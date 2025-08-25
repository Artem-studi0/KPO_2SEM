#pragma once
#define DICTNAMEMAXSIZE		20  //максимальный размер имени словаря
#define DICTMAXSIZE			100 //макисмальаня емкость словаря
#define ENTRYNAMEMAXSIZE	30  //максимальная длина имени в словаре

#define THROW01 "Create: превышен размер словаря"
#define THROW02 "Create: превышен размер максимальной емкости словаря"
#define THROW03 "AddEntry: переполнение словаря"
#define THROW04 "AddEntry: дублирование идентификатора"
#define THROW05 "GetEntry: не найдне элемент"
#define THROW06 "DelEntry: не найден элемент"
#define THROW07 "UpdEntry: не найден элемент"
#define THROW08 "UpdEntry: дублирование идентификатора"

namespace Dictionary
{
	struct Entry 
	{
		int id;                     
		char name[ENTRYNAMEMAXSIZE]; 
	};
	struct Instance  //экземпляр словаря
	{
		char name[ENTRYNAMEMAXSIZE]; //название словаря
		int maxsize = DICTMAXSIZE;   //макисмальаня емкость словаря
		int size;          //текущий размер словаря < DICTMAXSIZE
		int  entrysize= 0;
		Entry* dictionary; //массив элементов словаря
	};

	Instance Create(        //создать словарь
		const char* name,   //имя словаря
		int size            //емкость словаря < DICTNAMEMAXSIZE
	);
	void addEntry(      //добавить элемент словаря
		Instance& inst, //экзампляр словаря
		Entry ed        //элемент словря
	);
	void DelEntry(      //удалить элемент словаря
		Instance& inst, //экзампляр словаря
		int id          //инентификатор удаляемого элемента
	);
	void UpdEntry(      //изменить элемент словаря
		Instance& inst, //экзампляр словаря
		int id,         //инентификатор изменяемого элемента
		Entry new_ed    //новый элемент словаря
	);
	Entry GetEntry(     //получить эдмент словаря
		Instance& inst, //экзампляр словаря
		int id          //инентификатор получамого элемента
	);
	void Print(Instance& d); 
	void Delete(Instance& d); 
};