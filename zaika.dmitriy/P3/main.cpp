#include <iostream>
#include <fstream>

int main(int n_of_args, char* args[])
{
  if (n_of_args < 4)
  {
    std::cerr << "Not enough arguments\n";
    return 1;
  }
  if (n_of_args > 4)
  {
    std::cerr << "Too many arguments\n";
    return 1;
  }

  std::ifstream mtxfile(args[2])

  if (!mtxfile.is_open())
  {
    std::cerr << "File not opened\n";
    return 2;
  }

  int num = 0;
  int n = 0;
  int m = 0;
  size_t size = 0;

  if (!(mtxfile >> n))
  {
    std::cerr << "Incorrect matrix\n";
    return 2;
  }

  if (!(mtxfile >> m))
  {
    std::cerr << "INcorrect matrix\n";
    return 2;
  }

  //if 1
  int mtx[n * m];

  while (mtxfile >> num)
  {
    mtx[size++] = num;
  }

  if (size != n * m)
  {
    std::cerr << "Wrong matrix\n";
    return 2;
  }

  int buff = 0;
  int res = m;

  for (size_t i = 0; i < m; ++i)
  {
    buff = mtx[i];
    for (size_t j = 1; j < n; ++j)
    {
      if (buff = mtx[j * m + 1])
      {
        res--;
        break;
      }

    buff = mtx[j * m + 1];
    }
  }

  std::cout << res << "/n";

  mtxfile.close();
  return 0;
}
