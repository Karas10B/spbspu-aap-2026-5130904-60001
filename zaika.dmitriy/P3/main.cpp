#include <iostream>
#include <fstream>

int main(int n_of_args, char* args[])
{
  std::ifstream mtxfile(args[2]);

  int num = 0;
  int n = 0;
  int m = 0;
  size_t size = 0;

  mtxfile >> n;
  mtxfile >> m;

  //if 1
  const size_t SIZE = 10000;
  int mtx[SIZE];

  while (mtxfile >> num)
  {
    mtx[size] = num;
    size++;
  }

  mtxfile.close();
  return 0;
}
