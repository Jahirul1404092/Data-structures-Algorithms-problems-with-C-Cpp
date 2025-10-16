
#include <fstream>
#include <algorithm>
//#include <element.h>
//#include <reader.h>


#ifndef APRIORY_H
#define APRIORY_H

#include <vector>
#include <map>
#include <set>
#include <list>
//#include <rule.h>
//#include <element.h>

#ifndef RULE_H
#define RULE_H

#include <vector>




#ifndef READER_H
#define READER_H

#include <vector>
#include <set>
#include <fstream>

class Reader
{
public:
   Reader( const std::string &path );
   void Read( std::vector<std::set<int> > &input, int &transaction_number, int & a_max_number );
   ~Reader();

private:
   std::fstream r_fstrm;

};

#endif READER_H






#ifndef ELEMENT_H
#define ELEMENT_H

#include <vector>
#include <set>

class Element
{
public:
                           Element(){}
                           Element( const std::vector<int> &items, const std::set<int> &transaction, int max_transaction_number );
                           Element( const std::vector<int> &items1,  const std::vector<int> &items2, const std::set<int> &transaction, double support );

   double                  GetSupport(){ return e_support; }
   const std::set<int>&    GetTransaction(){ return e_transaction; }
   const std::vector<int>& GetItems(){ return e_items; }

   bool                    operator == ( const Element &outside_ele) const
   {
      return hash == outside_ele.hash;
   }

private:
   //для того, чтобы генерировать правила надо брать текущий e_items.size() - 1 элемент из e_items
   //и сравнивать с другими Element.e_items елементами( также e_items.size() - 1 ), Т.е отрезать хвост от вектора.
   //Для это хэшируем 'Голову'. Так как элементов может быть много.
   //Перестановки на этом этапе не важны.
   void                    CalcHash( std::vector<int> &items );

   std::set<int> e_transaction;
   double e_support;
   std::size_t hash;
   std::vector<int> e_items;
};

#endif ELEMENT_H









class Rule
{
public:
   Rule( double support, const std::vector<int>& items )  : r_support( support ), r_items( items ){}

   double GetSupport(){ return r_support; }

   bool operator < ( const Rule& rr)
   {
      return r_support < rr.r_support;
   }

private:
   double r_support;
   std::vector<int> r_items;
};
#endif RULE_H


class Apriory
{
public:
   Apriory( double min_support );
   std::list<Rule> Run();

private:
   void GenerateBaseElements();// первичная инициализация
   void GenerateNextElements();
   //число элементов в векторе верхнего уровня = число товаров, а элементы товары.
   //числа в векторе нижнего уровня = номера значимых транзакция
   /////////////////////////////////////////////
   //[ [0], [1], [ 2], [3], [4]  ] - товары
   // [43]
   // [64]
   // не нулевые транзакции
   std::vector<std::set<int> > a_input;
   std::list<Rule> a_result;
   std::vector<Element> a_elements;
   double a_min_support;// минимальная поддержка
   int a_transaction_number;// количество транзакций
   int a_max_number;// размер максимального набора.
};

#endif







Apriory::Apriory( double min_support )
{
   a_min_support = min_support;
   Reader reader( std::string("resources\\association_rules.data") );
   reader.Read( a_input, a_transaction_number, a_max_number );
}

void Apriory::GenerateBaseElements()
{
   for( int i = 0; i < a_input.size(); ++i )
   {
      double support = static_cast<double>( a_input[i].size() ) /  a_transaction_number;
      if( support >= a_min_support )
      {
         std::vector<int> items;
         items.emplace_back( i );
         Element elem( items, a_input[i], a_transaction_number );
         a_elements.push_back( elem );
      }
   }
}

// Здесь не совсем алгоритм Априори. Считаем поддержку сначала, а потом добавляем элемент.
void Apriory::GenerateNextElements()
{
   std::vector<Element> tmp = a_elements;
   a_elements.clear();
   for( int i = 0; i < tmp.size(); ++i )
   {
      for( int j = i+1; j < tmp.size(); ++j )
         if( tmp[i] == tmp[j] )
         {
            std::set<int> tmp_set;
            std::set_intersection( tmp[i].GetTransaction().begin(), tmp[i].GetTransaction().end(),
                                   tmp[j].GetTransaction().begin(), tmp[j].GetTransaction().end(), std::inserter(tmp_set, tmp_set.begin() ) );
            double support = double( tmp_set.size() ) / a_transaction_number;
            if( support > a_min_support )
            {
               Element element( tmp[i].GetItems(), tmp[j].GetItems(), tmp_set, support);
               a_elements.push_back( element );
               Rule rule( support, element.GetItems() );
               a_result.push_back( rule );
            }
         }
   }
}

std::list<Rule> Apriory::Run()
{
   GenerateBaseElements();
   int i = 1;
   for( i; i < a_max_number && a_elements.size(); ++i )
      GenerateNextElements();
   return a_result;
}
