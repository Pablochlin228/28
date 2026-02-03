#include <atomic>
#include <thread>
#include <mutex>
#include <iostream>
#include <fstream>
using namespace std;

//atomic<int> mas[20]{ 0 };   
//atomic<int> counter{ 0 };

mutex m;

//void evenCount()
//{
//    for (int i = 0; i < 20; i++)
//    {
//        if (mas[i] % 2 == 0)
//        {
//            counter.fetch_add(1);
//        }
//    }
//}
//
//void negativeCount()
//{
//    for (int i = 0; i < 20; i++)
//    {
//        if (mas[i] < 0)
//        {
//            counter.fetch_add(1);
//        }
//    }
//}

void writeInFile()
{
    m.lock();

    const int size = 600;
    char buffer[size] = {};
    cout << "Enter something: " << endl;
    cin.getline(buffer, size);

    ofstream out("LogFile.txt", ios::app);

    if (out.is_open())
    {
        out << buffer << endl;
        out.close();
    }

    cout << "Done!" << endl;

    m.unlock();
}

void findForbiddenWords()
{
    ifstream in("input.txt");
    ifstream forb("forbidden.txt");
    ofstream out("report.txt", ios::app);

    if (in.is_open())
    {
        /*const int size = 600;
        char buffer[size] = {};

        while (in.getline(buffer, size))
        {
            cout << buffer << endl;
        }*/
        in.close();
    }
}

int main()
{
    setlocale(0, "ru");
    /*srand(unsigned(time(0)));
    for (int i = 0; i < 20; i++)
    {
        mas[i] = -20 + rand() % 40;
    }

    for (int i = 0; i < 20; i++)
    {
        cout << mas[i] << endl;
    }

    thread t1(evenCount);
    thread t2(negativeCount);

    t1.join();
    t2.join();*/
   /* cout << "Counter: " << counter.load() << endl;*/

    //1

    thread t1(writeInFile);
    thread t2(writeInFile);
    thread t3(writeInFile);
    thread t4(writeInFile);
    thread t5(writeInFile);

    t1.join();
    t2.join();
    t3.join();
    t4.join();
    t5.join();

    ifstream in("LogFile.txt");

    if (in.is_open())
    {
        const int size = 600;
        char buffer[size] = {};

        while (in.getline(buffer, size))
        {
            cout << buffer << endl;
        }
        in.close();
    }

    //2


}