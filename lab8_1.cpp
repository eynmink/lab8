#include <iostream>
using namespace std;

int main()
{
  char rank;
  cout << "Input your rank: ";
  cin >> rank;
  if(rank == 'S'){
    cout << "You have received Super Ultra Rare Unit!!!\n";
    cout << "You have received 5 gems.\n";
    cout << "You have received 1 gems.\n";
    cout << "You have received 2000 coins.\n";
    cout << "You have received very KAK items.\n";
  }else if(rank == 'A'){
    cout << "You have received 5 gems.\n";
    cout << "You have received 1 gems.\n";
    cout << "You have received 2000 coins.\n";
    cout << "You have received very KAK items.\n";
  }else if(rank == 'B'){
    cout << "You have received 1 gems.\n";
    cout << "You have received 2000 coins.\n";
    cout << "You have received very KAK items.\n";
  }else if(rank == 'C'){
    cout << "You have received 2000 coins.\n";
    cout << "You have received very KAK items.\n";
  }else if(rank == 'D'){
    cout << "You have received very KAK items.\n";
  }
  return 0;
}

/*
int main()
{
  char rank;
  cout << "Input your rank: ";
  cin >> rank;

    if (rank == 'S'){
      cout << "You have received Super Ultra Rare Unit!!!\n";
    }
    if (rank == 'S' || rank == 'A'){
      cout << "You have received 5 gems.\n";
    }
    if (rank == 'S' || rank == 'A' || rank == 'B'){
      cout << "You have received 1 gems.\n";
    }
    if (rank == 'S' || rank == 'A' || rank == 'B' || rank == 'C'){
      cout << "You have received 2000 coins.\n";
    }
    if (rank == 'S' || rank == 'A' || rank == 'B' || rank == 'C' || rank == 'D'){
      cout << "You have received very KAK items.\n";
    }
}*/