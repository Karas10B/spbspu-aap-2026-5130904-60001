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
    mtx[size++] = num;
  }

  int buff = 0;
  int res = m;

  for (size_t i = 0; i < m; ++i)
  {
    buff = mtx[i];
    for (size_t j = 1; j < n; ++j)
    {
      if (buff == mtx[j * m + i])
      {
        res--;
        break;
      }

      buff = mtx[j * m + i];
    }
  }

  std::cout << res << "\n";

  mtxfile.close();
  return 0;
}
