
#include <algorithm> // эта библиотека нужна для функции transform
#include <string> 
#include <vector>
#include <iostream>
using namespace std;

void PrintResultParsing(vector<vector<string>> text)
{
	for ()
	{

	}
}

bool IsLetter(string l)
{
	if ((l >= "A" && l <= "Z") || (l >= "a" && l <= "z")
		|| (l >= "А" && l <= "Я")
		|| (l >= "а" && l <= "я")
		|| (l == "ё")
		|| (l == "Ё")
		|| (l == "\'"))
		return true;
	return false;
}

vector<vector<string>> SentencesParser(string text)
{
	vector<vector<string>> result;
	string word;
	string x;
	for (size_t i = 0; i < text.length(); i++)
	{
		vector<string> temp;
		while (text[i] != '.' || text[i] != '!' || text[i] != '?' || text[i] != ';' || text[i] != ':' || text[i] != '(' || text[i] != ')')
		{
			x = text[i];
			if (IsLetter(x)) word = word + text[i];
			else if (text[i] == ' ' || text[i] == '\t' || text[i] == '\n') temp.push_back(word);
		}
		result.push_back(temp);

	}
	return result;
}

void main()
{
	vector<vector<string>> result;
	setlocale(LC_ALL, "Russian");
	string source = "Harry Potter and the Sorcerer's Stone For Jessica, who loves stories, For Anne, who loved them too; And for Di, who heard this one first.";
	transform(source.begin(), source.end(), source.begin(), tolower);
	result = SentencesParser(source);
	PrintResultParsing(result);
	// первый 2 параметра source.begin(), source.end() - итераторы на начало и конец строки - 
	// укзывают диапазон преобразования - вся строка от первого и до последнего символа
	// третий параметр source.begin() - указывает куда помещать результат - в ту же строку начиная с начала
	// tolower - операция, прменяемая к каждому символу строки - в данном случае перевод в нижний регистр
}
