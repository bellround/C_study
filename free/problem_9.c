#include <stdio.h>
struct student
{
    char name[20];
    int id;
    int semester;
    char class_name[10];
};

int main()
{
    struct student arr[8] =
    {
        {
            "jihyeon",
             2018001,
            8,
            "class1"
        },
        {
            "Sujung",
            2022015,
            2,
            "class2"
        },
        {
            "Minjung",
            2021016,
            3,
            "class2"
        },
        {
            "Minji",
            2021013,
            4,
            "class4",
        },
        {
            "Sujung",
            2020033,
            5,
            "class3"
        },
        {
            "Heejoon",
            2020010,
            6,
            "class4"
        },
        {
            "Ayoon",
            2019022,
            5,
            "class1"
        },
        {
            "Jihyeon",
            2019001,
            7,
            "class5"
        }
    };
    return 0;
}
