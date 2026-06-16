#include <iostream>
#include <cstdio>
#include <stdio.h>
int main()
{
	const char* namelistfile = "list.txt";
	const char* nametextfile = "text.txt";
	const char* namenewfile = "newfile.txt";

	FILE* filelist;
	FILE* filenew;
	FILE* fileorigin;

	fopen_s(&fileorigin, nametextfile, "r");
	fopen_s(&filelist, nametextfile, "r");
	fopen_s(&filenew, namenewfile, "w");

	//std::cout << fgetc(filelist);

	fclose(filelist);
	fclose(filenew);
	fclose(fileorigin);
}
