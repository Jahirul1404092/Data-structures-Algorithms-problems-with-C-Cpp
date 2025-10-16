CFG= {'S': ['ABC'], 'A': ['aA', 'a'], 'B': ['Bb', 'b'], 'C': ['Ac']}
def parser(production,input_string):
	if production==input_string:
		return True
	l=len(production)
	if l>len(input_string):
		#print('length exceeded')
		return False
	for i in range(l):
		if production[i] in CFG:
			for j in range(len(CFG[production[i]])):
				#print(' ',production[i],'\n',production)
				word=production[:i] + CFG[production[i]][j] + production[i+1:]
				#print(word,'\n')
				if parser(word,input_string):
					return True

temp= True
while temp:
	check=input("Input String: ")
	if check=="exit":
		break
	if parser(CFG["S"][0],check):
		print("Verdict: String is Accepted")
	else:
		print("Verdict: String Not Accepted")
	temp = False