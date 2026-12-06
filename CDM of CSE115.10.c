//Programmed by ©ALGOMINDS
//Database Management system of CSE115.10
//credit - Muhammad Sadaf Zaman, Farhan Tanvir Chowdhury, Abdullah Khalifa
#include<stdio.h>
#include<math.h>
#include<ctype.h>
#include<string.h>
#include<stdlib.h>
#define usercount 52
struct user{
 char name[100];
 long long int pass;
};
 void login(struct user s1[], int *count) //function of database
{
    //new users can be added here
  strcpy(s1[0].name, "Tanzilah Noor Shabnam");
  s1[0].pass = 2521553642;
  strcpy(s1[1].name, "Shahriar Zaman Hridoy");
  s1[1].pass = 2521553642;
  strcpy(s1[2].name, "Muhammad Sadaf Zaman");
  s1[2].pass = 2521553642;
  strcpy(s1[3].name, "Farhan Tanvir Chowdhury");
  s1[3].pass = 2521553642;
  strcpy(s1[4].name, "Ashpi Khandaker");
  s1[4].pass = 2521553642;
  strcpy(s1[5].name, "Md Ferdous Kabir");
  s1[5].pass = 2521553642;
  strcpy(s1[6].name, "Tamim Islam");
  s1[6].pass = 2521553642;
  strcpy(s1[7].name, "Md Abir Shahriar Chowdhury");
  s1[7].pass = 2521553642;
  strcpy(s1[8].name, "Maisha Haq Bhuiyan");
  s1[8].pass = 2521553642;
  strcpy(s1[9].name, "Arnom Das");
  s1[9].pass = 2521553642;
  strcpy(s1[10].name, "Tahsin Zaman Medha");
  s1[10].pass = 2521553642;
  strcpy(s1[11].name, "Akib Mahmood");
  s1[11].pass = 2521553642;
  strcpy(s1[12].name, "Md Zawwadul Islam");
  s1[12].pass = 2521553642;
  strcpy(s1[13].name, "Mirza Al Nahiyan");
  s1[13].pass = 2521553642;
  strcpy(s1[14].name, "Md Ariful Islam Sami");
  s1[14].pass = 2521553642;
  strcpy(s1[15].name, "Iftekher Ahmed");
  s1[15].pass = 2521553642;
  strcpy(s1[16].name, "Israt Jahan Arpa");
  s1[16].pass = 2521553642;
  strcpy(s1[17].name, "MD Rafi");
  s1[17].pass = 2521553642;
  strcpy(s1[18].name, "Naila Fairuza Sawmi");
  s1[18].pass = 2521553642;
  strcpy(s1[19].name, "Tanvir Ahmed");
  s1[19].pass = 2521553642;
  strcpy(s1[20].name, "Arham Abrar");
  s1[20].pass = 2521553642;
  strcpy(s1[21].name, "Shaekh Ahmad Abid Jawad");
  s1[21].pass = 2521553642;
  strcpy(s1[22].name, "Ahnaf Shahriar Hoque");
  s1[22].pass = 2521553642;
  strcpy(s1[23].name, "Ananna Afrin Borsa");
  s1[23].pass = 2521553642;
  strcpy(s1[24].name, "Md Ariful Islam");
  s1[24].pass = 2521553642;
  strcpy(s1[25].name, "Irfan Hossain Wafi");
  s1[25].pass = 2521553642;
  strcpy(s1[26].name, "Jakia Afroz Saima");
  s1[26].pass = 2521553642;
  strcpy(s1[27].name, "Md Jubaier Ibn Nasim");
  s1[27].pass = 2521553642;
  strcpy(s1[28].name, "Mahdin Muhammad Jakir");
  s1[28].pass = 2521553642;
  strcpy(s1[29].name, "Mashrafi Karim");
  s1[29].pass = 2521553642;
  strcpy(s1[30].name, "Md Asaduzzaman Munna");
  s1[30].pass = 2521553642;
  strcpy(s1[31].name, "Md Yasrib Imam");
  s1[31].pass = 2521553642;
  strcpy(s1[32].name, "Robiul Hasan Jisan");
  s1[32].pass = 2521553642;
  strcpy(s1[33].name, "Saadman Hasan");
  s1[33].pass = 2521553642;
  strcpy(s1[34].name, "Sami Mahmud");
  s1[34].pass = 2521553642;
  strcpy(s1[35].name, "Samiha Zareen");
  s1[35].pass = 2521553642;
  strcpy(s1[36].name, "Saraf Wamia Sunaina");
  s1[36].pass = 2521553642;
  strcpy(s1[37].name, "Shakib Sorwar Shimul");
  s1[37].pass = 2521553642;
  strcpy(s1[38].name, "Sirajul Islam");
  s1[38].pass = 2521553642;
  strcpy(s1[39].name, "Tanisha Alomgir");
  s1[39].pass = 2521553642;
  strcpy(s1[40].name, "Tanjiha Chowdhury");
  s1[40].pass = 2521553642;
  strcpy(s1[41].name, "Tasfiah Morshed Sneha");
  s1[41].pass = 2521553642;
  strcpy(s1[42].name, "Shahriar Islam Shekhon");
  s1[42].pass = 2521553642;
  strcpy(s1[43].name, "Md Sirajul Islam");
  s1[43].pass = 2521553642;
  strcpy(s1[44].name, "Abdullah Khalifa");
  s1[44].pass = 2521553642;
  strcpy(s1[45].name, "Md Khalilur Rahman");
  s1[45].pass = 2521553642;
  strcpy(s1[46].name, "Arif Nur Mahmud Sami");
  s1[46].pass = 2521553642;
  strcpy(s1[47].name, "Hasan Saadman Shamin");
  s1[47].pass = 2521553642;
  strcpy(s1[48].name, "Shakib Sorwar Shimul");
  s1[48].pass = 2521553642;
  strcpy(s1[49].name, "Sheikh Ahmad Tanjim");
  s1[49].pass = 2521553642;

  *count = 50;
} //End of that function

void adduser(struct user s1[], int *count) //function to add new user to database
{
    char addname[100];
    long long int addpass;

    if(*count >= usercount)
    {
        printf("User database full! Can not add more users");
        return;
    }

    printf("Enter new username: ");
    fgets(addname, sizeof(addname), stdin);
    addname[strcspn(addname, "\n")] = '\0'; //to remove newline

    printf("Enter password(id): ");
    scanf("%lld", &addpass);
    getchar();
    strcpy(s1[*count].name, addname);
    s1[*count].pass = addpass;
    (*count)++;

    printf("New user added successfully!\n");
    printf("\n");

} //End of that function

void studlist(struct user s1[], int count) //Function for list of students
{
    int select;
    char line[256], name[100], blood[5], address[100], phone[20];
    int attendance;

    printf("~~~List of students in CSE115.10~~~\n");
    for(int q=2; q<count; q++)
    {
        printf("%d. %s\n", q-1, s1[q].name);
    }

    printf("\nEnter serial number of any student to show their details or enter 0 to go back: ");
    scanf("%d", &select);
    getchar();

    if(select == 0)
    {
        return;
    }

    int index = select + 1;
    if(index >= 2 && index < count)
    {
        FILE *fp = fopen("C:/Users/USER/Desktop/PROJECT ALGOMINDS/Details.txt", "r");
        if(!fp)
        {
            printf("Error could not open details file\n");
            return;
        }

        int found = 0;
        while(fscanf(fp, "%s %s %s %s %d", name, blood, address, phone, &attendance) == 5)
        {
            for(int i = 0; name[i]; i++)
            {
                if(name[i] == '_')
                {
                    name[i] = ' ';
                }
            }
            if(strcmp(name, s1[index].name) == 0)
            {
                printf("\n--- Student Details ---\n");
                printf("Name       : %s\n", name);
                printf("Password   : %lld\n", s1[index].pass);
                printf("Blood Group: %s\n", blood);
                printf("Address    : %s\n", address);
                printf("Phone      : %s\n", phone);
                printf("Attendance : %d%%\n", attendance);
                printf("------------------------\n");
                found = 1;
                break;
            }
        }

        if(!found)
        {
            printf("Details not found for %s\n", s1[index].name);

        }
        fclose(fp);
    }


} //End of that function

void faclist(struct user s1[], int count) //Function for list of faculties
{
    int select;
    char line[256], name[100], blood[5], address[100], phone[20];

    printf("~~~List of faculties in CSE115.10~~~\n");
    for(int r=0; r<=1; r++)
    {
        printf("%d. %s\n", r+1, s1[r].name);
    }
    printf("\nEnter serial number of any faculty to show details or enter 0 to go back: ");
    scanf("%d", &select);
    getchar();

    if(select == 0)
    {
        return;
    }

    int index = select - 1;

    if(index >= 0 && index <= 1)
    {
        FILE *fp;
        fp = fopen("C:/Users/USER/Desktop/PROJECT ALGOMINDS/Details 2.txt", "r");

        if(!fp)
        {
            printf("Error could not open details 2 file\n");
            return;
        }
        int found = 0;
        while(fscanf(fp, "%s %s %s %s", name, blood, address, phone) == 4)
        {
            for(int i = 0; name[i]; i++)
            {
                if(name[i] == '_')
                {
                    name[i] = ' ';
                }
            }

            if(strcmp(name, s1[index].name) == 0)
            {
                printf("\n--- Faculty Details ---\n");
                printf("Name       : %s\n", name);
                printf("Password   : %lld\n", s1[index].pass);
                printf("Blood Group: %s\n", blood);
                printf("Address    : %s\n", address);
                printf("Phone      : %s\n", phone);
                printf("------------------------\n");
                found = 1;
                break;
            }
        }

        if(!found)
        {
            printf("Details not found for %s\n", s1[index].name);
        }

        fclose(fp);
    }
    else
    {
        printf("Invalid serial number\n");
    }
}//End of that function

void lessons() //Function for lessons
{
  printf("1. Number Systems\n");
  printf("2. Overview of Programming\n");
  printf("3. Intro to C Programming\n");
  printf("4. Operators and Expressions\n");
  printf("5. Selection Structures\n");
  printf("6. Repetition Structures\n");
  printf("7. Functions\n");
  printf("8. Recursions\n");
  printf("9. Arrays\n");
  printf("10. Strings\n");
  printf("11. 2D Arrays\n");
  printf("12. User Defined Types\n");
  printf("13. File Processing\n");
  printf("14. Pointers\n");

  int back;

  printf("\nEnter any number to go back: ");
  scanf("%d", &back);
  getchar();

  if(back == 0) return;

} //End of that function

void exams() //Function of exams
{
    printf("1. Quiz 1: If Else and Switch Case\n");
    printf("2. Quiz 2: Nested Loop and Functions\n");
    printf("2. Mid: Loop, Conditions, Functions\n");
    printf("3. Quiz 3: Array and Strings\n");
    printf("4. Final: All of the above\n");

    int back;

  printf("\nEnter any number to go back: ");
  scanf("%d", &back);
  getchar();

  if(back == 0) return;

} //End of that function

int main()
{
    struct user s1[usercount];
    char inputn[50];
    long long int inputp;
    int select, total = 0, a, loggedin = 0;

     printf("   ____     _____    _____    __    __   ______       __    _____     \n");
    printf("  /  __|   / ____|  |  ___|  /_ |  /_ |  | ____|     /_ |  /  _  \\    \n");
    printf("  |  |     | (__    | |_      | |   | |  | |__        | |  | | | |     \n");
    printf("  |  |     \\___ \\   |  _|     | |   | |  |___ \\       | |  | | | |   \n");
    printf("  |  |__    ___) |  | |___    | |   | |   ___) |  _   | |  | |_| |     \n");
    printf("  \\____|   |____/   |_____|   |_|   |_|  |____/  |_|  |_|  \\_____/   \n ");
    printf("\n");

    login(s1, &total);

    while(1)
 {
    printf("\n----------------------------------\n");
    printf("1. Login\n");
    printf("2. Add new user\n");
    printf("3. Exit\n");
    printf("----------------------------------\n\n");
    printf("Enter: ");
    scanf("%d", &select);
    printf("\n");
    getchar();

    if(select == 3)
    {
        return 0;
    }

    if(select == 2)
    {
        adduser(s1, &total);
        continue;
    }

    printf("Username: ");
    fgets(inputn, sizeof(inputn), stdin);
    inputn[strcspn(inputn, "\n")] = '\0'; //to remove newline

    printf("Password: ");
    scanf("%lld", &inputp);
    getchar();

    loggedin = 0;

    //login validation check
    for(int i=0; i<total; i++)
    {
        if(strcmp(s1[i].name, inputn) == 0 && s1[i].pass == inputp)
        {
            printf("\a\nLogin Successful! \n");
            printf("Welcome, %s! What do you want to access?\n", s1[i].name);
            printf("\n");
            loggedin = 1;

     while(1)
    {
        printf("\n--------------------------\n");
        printf("0. Logout\n");
        printf("1. List of Students\n");
        printf("2. List of Faculties\n");
        printf("3. Lessons\n");
        printf("4. Exams\n");
        printf("--------------------------\n");
        printf("\nEnter: ");
        scanf("%d", &a);
        getchar();

        if(a == 0)
        {
            printf("Logging out...\n");
            break;
        }

        if(a == 1)
        {
            studlist(s1, total);
        }
        if(a == 2)
        {
            faclist(s1, total);
        }
        if(a == 3)
        {
            lessons();
        }
        if(a == 4)
        {
            exams();
        }
   }//End of inner while loop
   break;

        }//End of login validation if statement
    }//End of for loop

     if(!loggedin)
      {
       printf("\n----------------------------------\n");
       printf("Login failed \n");
       printf("Check username and password again \n");
       printf("----------------------------------\n");
      }
 }//End of outer while loop

   return 0;
}

