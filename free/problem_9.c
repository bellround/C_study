#include <stdio.h>
#include <string.h>
# define BUF_SIZE 50

typedef struct student
{
    char name[BUF_SIZE];
    char id[BUF_SIZE];
    int semester;
    char class_name[BUF_SIZE];
}student;

int sizeOf(student *jo, int n)
{
    while (jo -> semester != 0)
    {
        n+=1;
        jo += 1;
    }
    return n;
}

void print_student_list(student *jo, int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if ((jo + i) -> semester > (jo + j) -> semester)
            {
                student temp = *(jo + i);
                *(jo + i) = *(jo + j);
                *(jo + j) = temp;
            }
        }
    }
    for (int i = 0; i < n; i++)
    {
        printf("no. %d: %s    %s    %d    %s\n",i + 1, (jo + i) -> name, (jo + i) -> id, (jo + i) -> semester, (jo + i) -> class_name);
    }
}

int print_presentation_list(student *jo)
{
    int cheak;
    int gesu = 0;
    int memo[3] = {0};
    while (1)
    {
        printf("발표리스트에 추가하려면 1번, 삭제하려면 2번 종료하려면 3번을 누르세요 :  ");
        scanf("%d",&cheak);
        if (cheak == 3 || gesu == 3)
        {
            return 0;
        }
        if (cheak == 1)
        {
            int temp;
            printf("발표리스트에 추가할 학생 번호를 입력하세요 : ");
            scanf("%d", &temp);
            for (int i = 0; i < gesu; i++)
            {
                if (memo[i] == temp)
                {
                    cheak = 100;
                    break;
                }
            }
            if (cheak == 100)
            {
                printf("이미 발표리스트에 있는 학생입니다\n");
                continue;
            }
            else
            {
                memo[gesu] = temp;
                gesu +=1;
            }
        }
        if (cheak == 2)
        {
            int temp;
            printf("delete");
            scanf("%d", &temp);
            if (gesu == 0)
            {
                printf("none\n");
                continue;
            }
            memo[temp-1] = 0;
            gesu -=1;
        }
        printf("<<list>>\n");
        for (int i = 0; i <gesu; i++)
        {
            printf("no. %d: %s    %s    %d    %s\n",i+1, (jo + memo[i]-1) -> name, (jo + memo[i]-1) -> id, (jo + memo[i]-1) -> semester, (jo + memo[i]-1) -> class_name);
        }
        printf("%d\n",gesu);
    }
    return 0;
}



int find_student(int n, student *jo)
{
    char nc[BUF_SIZE];
    while (1)
    {
        printf("찾으려는 학생의 이름 또은 수강과목을 입력하세요(종료는 exit): ");
        scanf("%s",nc);
        if (!strcmp("exit",nc))
        {
            break;
        }
       if (nc[0] == 'c' && nc[1] == 'l')
       {
           for (int i = 0; i < n; i++)
           {
               if (!strcmp((jo + i) -> class_name, nc))
               {
                   printf("no. %d: %s    %s    %d    %s\n",i + 1, (jo + i) -> name, (jo + i) -> id, (jo + i) -> semester, (jo + i) -> class_name);
               }
           }
       }
       else
       {
           for (int i = 0; i < n; i++)
           {
               if (!strcmp((jo + i) -> name, nc))
               {
                   printf("no. %d: %s    %s    %d    %s\n",i + 1, (jo + i) -> name, (jo + i) -> id, (jo + i) -> semester, (jo + i) -> class_name);
               }
           }
       }
    }
    return 0;
}

int main()
{
    student arr[8] =
    {
        {
            "Jihyeon",
             "2018001",
            8,
            "class1"
        },
        {
            "Sujung",
            "2022015",
            2,
            "class2"
        },
        {
            "Minjung",
            "2021016",
            3,
            "class2"
        },
        {
            "Minji",
            "2021013",
            4,
            "class4",
        },
        {
            "Sujung",
            "2020033",
            5,
            "class3"
        },
        {
            "Heejoon",
            "2020010",
            6,
            "class4"
        },
        {
            "Ayoon",
            "2019022",
            5,
            "class1"
        },
        {
            "Jihyeon",
            "2019001",
            7,
            "class5"
        }
    };
    int n = 0;
    n = sizeOf(&arr[0], 0);
    print_student_list(&arr[0], n);
    find_student(n, &arr[0]);
    print_presentation_list(&arr[0]);
    return 0;
}
