#include<iostream>
#include<fstream>
#include<windows.h>


const int MAX_SIZE = 100;

int** createArray(int r, int c)
{
	int **arr = new int * [r];
	for(int i = 0; i < r; i++)
	{
		arr[i] = new int [c];
	}
    return arr;	
}

int countNeightbors(int **field,int rows,int columns,int row,int col)
{
	int liveCell = 0;
	
	for(int i = row - 1; i <= row + 1; i++)
	{
		for(int j = col -1; j <= col + 1; j++)
		{
			if(i == row && j == col)
			{
				continue;
			}
			
			if(i >= 0 && i < rows && j >=0 && j < columns && field [i][j] == 1 )
			{
				liveCell++;
			}	
		}		
	}
	
	return liveCell;
}
 
void printField(int **field,int rows,int columns)
{
	for(int i = 0; i < rows; i++)
	{
		   for(int j = 0; j < columns; j++)
		   {
		   
			if(field[i][j] == 1)
			{
				std::cout<<'*'<<" ";
			}
			else
			{
				std::cout<<'-'<<" ";
			}
		
		}
		std::cout<<std::endl;	
	}	
}

bool loadField(const char* fileName,int**& field,int& rows,int& columns)
{
	std::ifstream file(fileName);
	
	if(!file.is_open()){
		std::cout<<"ERROR: file not opene\n";
		return false;
	}
	
	if(file >> rows >> columns && rows > 0  && rows <= MAX_SIZE && columns > 0 && columns <= MAX_SIZE){
		
	 field = createArray(rows,columns);	

   }
   else{
   	    std::cout<<"ERROR: array size not read correct";
   	    return false;
   }
   
   for(int i = 0; i < rows; i++){
   	for(int j = 0; j < columns; j++){
   		field[i][j] = 0;
	   }
   }
   
	int row,colum;
	while(file >> row >> colum)
	{ 
	   if(row >= 0 && row < rows && colum >= 0 && colum < columns)
	   {
	   	   field[row][colum] = 1;
	   	   
	   }else{
	   	std::cout<<"ERROR: Invalid coordinates (" << row << ", " << colum << ")\n";
	   	return false;
	   }
	}	
file.close();
return true;		
}

void nextGeneration(int **field,int **newField,int rows,int columns)
{   
	for(int i = 0; i < rows; i++)
	{
		for(int j = 0; j < columns; j++)
		{
			int neighbors = countNeightbors( field,rows,columns,i,j);
			
			if(field[i][j] == 1)
			{
				if(neighbors == 2 || neighbors == 3)
				
                        newField[i][j] = 1;
			else	
				        newField[i][j] = 0;
			}		
			else
			{
				if(neighbors == 3)
				
				newField[i][j] = 1;
			else
			
				newField[i][j] = 0;
			}	
        }			
	}
	
	
}

int countAlive(int **field,int rows, int columns)
{
	int liveCell = 0;
	
	for(int i = 0; i < rows; i++)
	{
		for(int j = 0; j < columns; j++)
		{
			if(field[i][j] == 1)
			{
				liveCell++;
			}	
		}		
	}
	return liveCell;	
}

bool stopChanges(int **field,int **newField,int rows,int columns)
{
		
	for(int i = 0; i < rows; i++)
	{
		for(int j = 0; j < columns; j++)
		{
			if(field[i][j] != newField[i][j])
			{
				return false;
			}	
		}		
	}
	return true;	
}


int main(int argc,char**argv)
{

int **field;
int **newField;
int rows,columns;
int generation = 1;
int reason = 0;

if(!loadField("in.txt",field,rows,columns))
{
	delete[] field;
	system("pause");
	return 0;	
}
newField = createArray(rows, columns);
while(true)
{
system("cls");	
printField(field,rows,columns);	
nextGeneration(field,newField,rows,columns);
generation++;
	
if(countAlive(field,rows,columns) == 0)
{
	reason = 1;
	break;
}	
if(stopChanges(field,newField,rows,columns))
{
	reason = 2;
	break;
}


for(int i = 0; i < rows; i++)
	{
		for(int j = 0; j < columns; j++)
		{
			field[i][j] = newField[i][j];
		}	
	}
Sleep(1000);				
}
std::cout<<"Generation:"<<generation<<" ";
std::cout<<"Alive cell:"<<countAlive(field,rows,columns)<<std::endl;

if(reason == 1)
{
	std::cout<<"All cells are dead.Game over"<<" ";
}

else if(reason == 2)
{
	std::cout<<"The world has stagnated.Game over"<<" ";
}
delete[] field;
delete[] newField;

return 0;	
}
