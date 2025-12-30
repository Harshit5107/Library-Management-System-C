#include <stdio.h>
#include<string.h>
#include<stdlib.h>

void add_new_book();
void search_book();
void display_book();
void update_price(int id,float new_price);
void update_quantity(int id,int new_quantity);
void update_title(int id,char new_title[1000]);
void update_author(int id,char new_author[1000]);
void update_publication(int id,char new_publication[1000]);
void delete_book(int delete_id);
void student_book_issue_details();
void return_book();
int login_system();
void admin_login(char admin_username[1000],char admin_password[1000]);
int staff_login();
void update_book();
int managment_login();
void delete_book_issue_when_return();
void report_generation();


int main() 
{

    int n;//this is for the user what want to do
    int delete_id;
    char admin_username[1000];
    char admin_password[1000];


    do
    {
    
        //this code is for show the menu what user want to do

        printf("\n\n=====================================================         Menu         =====================================================\n\n");
        printf("1.  Add New Book\n");
        printf("2.  Display All Book\n");
        printf("3.  Search Book\n");
        printf("4.  Update Book Details\n");
        printf("5.  Delete Book Record\n");
        printf("6.  Issue Book to Student\n");
        printf("7.  Return Book\n");
        printf("8.  Report Generate Of Library Books\n");
        printf("9.  Add Staff Details\n");
        printf("0.  Exit\n\n");

        printf("Enter What You Want To Do :- ");
        scanf("%d",&n);
        printf("\n");

        if (n==1)
        {
            printf("\n\n==========================================     Only Managment Access That Feature     ==========================================\n\n");
            if (managment_login())
            {
                add_new_book();
            }
            else
            {
                printf("\n\n====================================================     Access Denied     ====================================================\n\n");
            }
            
            
        }

        else if (n==2)
        {
            if (login_system())
            {
                display_book();
            }
            else
            {
                printf("\n\n====================================================     Access Denied     ====================================================\n\n");
            }
            
        }
        
        else if (n==3)
        {
            if (login_system())
            {
                search_book();
            }
            else
            {
               printf("\n\n====================================================     Access Denied     ====================================================\n\n");
            }
            
        }

        else if (n==4)
        {
            if (login_system())
            {
                update_book();
            }
            else
            {
                printf("\n\n====================================================     Access Denied     ====================================================\n\n");
            }
             
        }

        else if (n==5)
        {
            printf("\n\n==========================================     Only Managment Access That Feature     ==========================================\n\n");

            if (managment_login())
            {
                printf("Enter Book ID Which You Want To Delete :- ");
                scanf("%d",&delete_id);

                delete_book(delete_id);
            }
            else
            {
               printf("\n\n====================================================     Access Denied     ====================================================\n\n");
            }
            
        }
        
        else if (n==6)
        {
            if (login_system())
            {
                student_book_issue_details();
            }
            else
            {
               printf("\n\n====================================================     Access Denied     ====================================================\n\n");
            }
        }
        
        else if (n==7)
        {
           if (login_system())
            {
                return_book();
            }
            else
            {
                printf("\n\n====================================================     Access Denied     ====================================================\n\n");
            }
        }

        else if (n==8)
        {
            printf("\n\n==========================================     Only Managment Access That Feature     ==========================================\n\n");

            if (managment_login())
            {
                report_generation();
            }
            else
            {
                printf("\n\n====================================================     Access Denied     ====================================================\n\n");
            }
        }
        

        else if (n==9)
        {
           printf("\n==========================================     Only Managment Access That Feature     ==========================================\n\n");

           admin_login(admin_username,admin_password);
        }
        
        
        
        
        
    } while (n!=0);
    
    return 0;
}

void add_new_book()
{
     int add_book_num;//this is for how many book user what to add
     int book_id[1000];//this code saves the book id
     char title[1000][100];//this code is for book store title 1000 book max 100 char per book
     float price[1000];//this array stores the price fo book
     char author[1000][100];//this code is for the author name 1000 book max 100 char author name
     char publication[1000][100];//this for book publication 1000 book max 100 char publication
     int quantity[1000];//this array store the quantity of book

     //this code enter how many new book user want to input
     printf("\n\n==========================================================     ADD BOOK     ===========================================================\n\n\n");
     printf("Enter How Many Book You Want To Add :- ");
     scanf("%d",&add_book_num);
     printf("\n");

     for (int i = 0; i < add_book_num; i++)
     {
        //this code is for the enter book id
        printf("Enter Book[%d] ID :- ",i+1);
        scanf("%d",&book_id[i]);
        printf("\n");

        //this code is for the enter title of book
        printf("Enter Book[%d] Title :- ",i+1);
        scanf(" %[^\n]",title[i]);
        printf("\n");

        //this code is for the enter author of book
        printf("Enter Book[%d] Author :- ",i+1);
        scanf(" %[^\n]",author[i]);
        printf("\n");

        //this code is for the enter publication of book
        printf("Enter Book[%d] Publication :- ",i+1);
        scanf(" %[^\n]",publication[i]);
        printf("\n");

        //this code is for the enter price of book
        printf("Enter Book[%d] Price :- ",i+1);
        scanf("%f",&price[i]);
        printf("\n");

        //this code is for the enter quantity of book
        printf("Enter Quantity Of Book[%d] :- ",i+1);
        scanf("%d",&quantity[i]);
        printf("\n");
     }
     


     //this code is for open Book.txt file it stores the book details
     FILE *book;
     book=fopen("Book.txt","a");

     printf("\n\n==========================================   Below Book Added Succesfully   ==========================================\n\n");
     for (int i = 0; i < add_book_num; i++)
     {
        printf("Book[%d] ID          :- %d\n",i+1,book_id[i]);
        printf("Book[%d] Title       :- %s\n",i+1,title[i]);
        printf("Book[%d] Author      :- %s\n",i+1,author[i]);
        printf("Book[%d] Publication :- %s\n",i+1,publication[i]);
        printf("Book[%d] Price       :- %.2f\n",i+1,price[i]);
        printf("Book[%d] Quantity    :- %d\n",i+1,quantity[i]);
        printf("\n");



        fprintf(book,"\n");
        fprintf(book,"Book[%d] ID          :- %d\n",i+1,book_id[i]);
        fprintf(book,"Book[%d] Title       :- %s\n",i+1,title[i]);
        fprintf(book,"Book[%d] Author      :- %s\n",i+1,author[i]);
        fprintf(book,"Book[%d] Publication :- %s\n",i+1,publication[i]);
        fprintf(book,"Book[%d] Price       :- %.2f\n",i+1,price[i]);
        fprintf(book,"Book[%d] Quantity    :- %d\n",i+1,quantity[i]);
        fprintf(book,"\n");
     }
     printf("\n==========================================        Thank You So Much        ==========================================\n\n");

     fclose(book);
     
}
void search_book()
{

    int search_book;
    int book_id;
    char line[10000];
    int Id;
    int index;
    int found=0;
    char author[1000];
    char title[1000];
    char publication[1000];
    float price;
    int quantity;
    int search_book_id;
    char search_title[1000];
    
     

    do
    {
     
    //this code is for the open Book.txt in reading mode
    FILE *book;
    book=fopen("Book.txt","r");

    if (book==NULL)
    {
        printf("Error For Opening File\n");
        return;
    }
    
    //this code is for the how to search book bye id or title
    printf("\n\n=========================================================     SEARCH BOOK     =========================================================\n\n");
    printf("1. Search By Book ID\n");
    printf("2. Search By Book Title\n");
    printf("0. Exit\n\n");

    printf("Enter How You Want To Search Book :- ");
    scanf("%d",&search_book);
    printf("\n");

    //this code is for search book by the id
    if (search_book==1)
    {
       printf("Enter Book ID :- ");
       scanf("%d",&search_book_id);
       printf("\n");


        while (fgets(line,sizeof(line),book))
        {
            if (sscanf(line,"Book[%d] ID          :- %d",&index,&Id)==2)
            {
                //this code is for if search id is matched  with id
                if (Id==search_book_id)
                {
                   printf("==========================================   Book Found   ==========================================\n\n");
                   printf("Book Id          :- %d\n",Id);
                   printf("Book Index       :- %d\n",index);
                   found++;
                

                //this code if search book id match with that then it give book full details

                //this code scanf the value from book.txt title
                fgets(line,sizeof(line),book);
                sscanf(line,"Book[%*d] Title       :-  %[^\n]",title);

                //this code scanf the value from book.txt author
                fgets(line,sizeof(line),book);
                sscanf(line,"Book[%*d] Author      :-  %[^\n]",author);

                //this code scanf the value from book.txt publition
                fgets(line,sizeof(line),book);
                sscanf(line,"Book[%*d] Publication :-  %[^\n]",publication);

                //this code scanf the value from book.txt price
                fgets(line,sizeof(line),book);
                sscanf(line,"Book[%*d] Price       :- %f",&price);

                //this code scanf the value from book.txt quantity
                fgets(line,sizeof(line),book);
                sscanf(line,"Book[%*d] Quantity :- %d",&quantity);

                //it will print the search book all details
                printf("Book Title       :- %s\n",title);
                printf("Book Author      :- %s\n",author);
                printf("Book Publication :- %s\n",publication);
                printf("Book Price       :- %.2f\n",price);
                printf("Book Quantity    :- %d\n\n\n",quantity);
                
                 found++;
                
                }
            }

            

        }
        
        if (found==0)
      {
        printf("\n\n==========================================   Book Not Found   ==========================================\n\n");
      }
        
    }


    //this code is for the search book by title of book
    else if (search_book==2)
    {
        printf("Enter Book Title :- ");
        scanf(" %[^\n]",search_title);
        printf("\n");

        while (fgets(line,sizeof(line),book))
        {
            if (sscanf(line,"Book[%d] Title       :- %[^\n]",&index,title)==2)
            {
                if (strcmp(title,search_title)==0)
                {
                    printf("==========================================   Book Found   ==========================================\n\n");
                    printf("Book Title       :- %s\n",title);
                    printf("Book Index       :- %d\n",index);
                    found++;

                
                //this code if search book title match with that then it give book full details
                fgets(line,sizeof(line),book);
                sscanf(line,"Book[%*d] Author      :- %s",author);

                //this code scanf the value from book.txt publication
                fgets(line,sizeof(line),book);
                sscanf(line,"Book[%*d] Publication :- %s",publication);

                //this code scanf the value from book.txt price
                fgets(line,sizeof(line),book);
                sscanf(line,"Book[%*d] Price       :- %f",&price);

                //this code scanf the value from book.txt quantity
                fgets(line,sizeof(line),book);
                sscanf(line,"Book[%*d] Quantity    :- %d",&quantity);

                //this code scanf the value from book.txt id
                fgets(line,sizeof(line),book);
                sscanf(line,"Book[%*d] ID          :- %d",&Id);

                printf("Book ID          :- %d\n",Id);
                printf("Book Author      :- %s\n",author);
                printf("Book Publication :- %s\n",publication);
                printf("Book Price       :- %.2f\n",price);
                printf("Book Quantity    :- %d\n\n\n",quantity);

                found++;
                }
                
            
            }

            
            
        }
        if (found==0)
        {
        printf("\n\n==========================================   Book Not Found   ==========================================\n\n");
        }
        
    }

    //if you enter 0 then it code exit you from the search book loop
    else if (search_book==0)
    {
        printf("\n==========================================   Exit From Search Book   ==========================================\n");
    }
    

    else
    {
        printf("\n==========================================   Enter Valid Input   ==========================================\n");
    }
    
    
    
    
    fclose(book);
    } while (search_book!=0);
}
void display_book()
{
    char line[1000];
    int id;
    char title[1000];
    char author[1000];
    char publication[1000];
    float price;
    int quantity;

    FILE *book;
    book=fopen("Book.txt","r");

    if (book==NULL)
    {
        printf("Error To Opening File\n");
        return;
    }
    
    printf("\n\n==========================================================     ALL BOOKS     ==========================================================\n\n");

    while (fgets(line,sizeof(line),book))
    {
       if (sscanf(line,"Book[%*d] ID          :- %d",&id))
       {
       }
       
       else if (sscanf(line,"Book[%*d] Title       :- %[^\n]",title))
       {
       }
       
       else if (sscanf(line,"Book[%*d] Author      :- %[^\n]",author))
       {
       }

       else if (sscanf(line,"Book[%*d] Publication :- %[^\n]",publication))
       {
       }
       
       else if (sscanf(line,"Book[%*d] Price       :- %f",&price))
       {
       }
       
       else if (sscanf(line,"Book[%*d] Quantity    :- %d",&quantity))
       {
        
        printf("Book Id          :- %d\n",id);
        printf("Book Title       :- %s\n",title);
        printf("Book Author      :- %s\n",author);
        printf("Book Publication :- %s\n",publication);
        printf("Book Price       :- %.2f\n",price);
        printf("Book Quantity    :- %d\n\n",quantity);
       }
    
       
    }

    printf("\n==========================================        Thank You So Much        ==========================================\n\n");

    
    
}
void update_price(int id,float new_price)
{
    char line[1000];
    char title[100];
    char author[100];
    char publication[100];
    int quantity;
    int search_id;
    float price;
    int book_num;
    int found=0;

    FILE *oldfile;
    FILE *newfile;

    //this code open book.txt file and read data and write temp.txt for temporary
    oldfile=fopen("Book.txt","r");
    newfile=fopen("temp.txt","w");

    //if file is empty than it will return
    if (oldfile==NULL||newfile==NULL)
    {
        printf("\nError Opening File\n");
        return;
    }

    //this code run the file and read line by line value
    while (fgets(line,sizeof(line),oldfile))
    {
       if (sscanf(line,"Book[%d] ID          :- %d",&book_num,&search_id)==2)
       {
        
        
        fgets(line,sizeof(line),oldfile);
        sscanf(line,"Book[%*d] Title       :- %[^\n]",title);

        fgets(line,sizeof(line),oldfile);
        sscanf(line,"Book[%*d] Author      :- %[^\n]",author);

        fgets(line,sizeof(line),oldfile);
        sscanf(line,"Book[%*d] Publication :- %[^\n]",publication);

        fgets(line,sizeof(line),oldfile);
        sscanf(line,"Book[%*d] Price       :- %f",&price);

        fgets(line,sizeof(line),oldfile);
        sscanf(line,"Book[%*d] Quantity    :- %d",&quantity);

        fgets(line,sizeof(line),oldfile);
                


        //is book id and search id is correct than price will change otherwise all data remain same
       if (id==search_id)
       {
        price=new_price;
        printf("\n=================================   Price Updated For Book ID %d   =================================\n\n",id);
        found++;
        
       }

       //this code print the value in tempfile
       fprintf(newfile,"Book[%d] ID          :- %d\n",book_num,search_id);
       fprintf(newfile,"Book[%d] Title       :- %s\n",book_num,title);
       fprintf(newfile,"Book[%d] Author      :- %s\n",book_num,author);
       fprintf(newfile,"Book[%d] Publication :- %s\n",book_num,publication);
       fprintf(newfile,"Book[%d] Price       :- %.2f\n",book_num,price);
       fprintf(newfile,"Book[%d] Quantity    :- %d\n",book_num,quantity);
       fprintf(newfile,"\n");
       }
       
       
        
    }
    fclose(newfile);
    fclose(oldfile);
    

    //if book id not match than it return not found
    if (found==0)
    {
        printf("\n\n==========     Book Not Found     ==========\n\n");
    }
    
    
    //this code change the name of temp.txt to book.txt
    remove("Book.txt");
    rename("temp.txt","Book.txt");
}
void update_quantity(int id,int new_quantity)
{
    char line[1000];
    char title[100];
    char author[100];
    char publication[100];
    int quantity;
    int search_id;
    float price;
    int book_num;
    int found=0;

    FILE *oldfile;
    FILE *newfile;

    //this code open book.txt file and read data and write temp.txt for temporary
    oldfile=fopen("Book.txt","r");
    newfile=fopen("temp.txt","w");

    //if file is empty than it will return
    if (oldfile==NULL||newfile==NULL)
    {
        printf("\nError Opening File\n");
        return;
    }

    //this code run the file and read line by line value
    while (fgets(line,sizeof(line),oldfile))
    {
       if (sscanf(line,"Book[%d] ID          :- %d",&book_num,&search_id)==2)
       {
        
        
        fgets(line,sizeof(line),oldfile);
        sscanf(line,"Book[%*d] Title       :- %[^\n]",title);

        fgets(line,sizeof(line),oldfile);
        sscanf(line,"Book[%*d] Author      :- %[^\n]",author);

        fgets(line,sizeof(line),oldfile);
        sscanf(line,"Book[%*d] Publication :- %[^\n]",publication);

        fgets(line,sizeof(line),oldfile);
        sscanf(line,"Book[%*d] Price       :- %f",&price);

        fgets(line,sizeof(line),oldfile);
        sscanf(line,"Book[%*d] Quantity    :- %d",&quantity);

        fgets(line,sizeof(line),oldfile);
                


        //is book id and search id is correct than price will change otherwise all data remain same
       if (id==search_id)
       {
        quantity=new_quantity;
        printf("\n=================================   Quantity Updated For Book ID %d   =================================\n\n",id);
        found++;
        
       }

       //this code print the value in tempfile
       fprintf(newfile,"Book[%d] ID          :- %d\n",book_num,search_id);
       fprintf(newfile,"Book[%d] Title       :- %s\n",book_num,title);
       fprintf(newfile,"Book[%d] Author      :- %s\n",book_num,author);
       fprintf(newfile,"Book[%d] Publication :- %s\n",book_num,publication);
       fprintf(newfile,"Book[%d] Price       :- %.2f\n",book_num,price);
       fprintf(newfile,"Book[%d] Quantity    :- %d\n",book_num,quantity);
       fprintf(newfile,"\n");
       }
       
       
        
    }
    fclose(newfile);
    fclose(oldfile);
    

    //if book id not match than it return not found
    if (found==0)
    {
        printf("\n\n==========     Book Not Found     ==========\n\n");
    }
    
    
    
    //this code change the name of temp.txt to book.txt
    remove("Book.txt");
    rename("temp.txt","Book.txt");

}
void update_title(int id,char new_title[1000])
{
    char line[1000];
    char title[100];
    char author[100];
    char publication[100];
    int quantity;
    int search_id;
    float price;
    int book_num;
    int found=0;

    FILE *oldfile;
    FILE *newfile;

    //this code open book.txt file and read data and write temp.txt for temporary
    oldfile=fopen("Book.txt","r");
    newfile=fopen("temp.txt","w");

    //if file is empty than it will return
    if (oldfile==NULL||newfile==NULL)
    {
        printf("\nError Opening File\n");
        return;
    }

    //this code run the file and read line by line value
    while (fgets(line,sizeof(line),oldfile))
    {
       if (sscanf(line,"Book[%d] ID          :- %d",&book_num,&search_id)==2)
       {
        
        
        fgets(line,sizeof(line),oldfile);
        sscanf(line,"Book[%*d] Title       :- %[^\n]",title);

        fgets(line,sizeof(line),oldfile);
        sscanf(line,"Book[%*d] Author      :- %[^\n]",author);

        fgets(line,sizeof(line),oldfile);
        sscanf(line,"Book[%*d] Publication :- %[^\n]",publication);

        fgets(line,sizeof(line),oldfile);
        sscanf(line,"Book[%*d] Price       :- %f",&price);

        fgets(line,sizeof(line),oldfile);
        sscanf(line,"Book[%*d] Quantity    :- %d",&quantity);

        fgets(line,sizeof(line),oldfile);
                


        //is book id and search id is correct than price will change otherwise all data remain same
       if (id==search_id)
       {
        strcpy(title,new_title);
        printf("\n=================================   Title Updated For Book ID %d   =================================\n\n",id);
        found++;
        
       }

       //this code print the value in tempfile
       fprintf(newfile,"Book[%d] ID          :- %d\n",book_num,search_id);
       fprintf(newfile,"Book[%d] Title       :- %s\n",book_num,title);
       fprintf(newfile,"Book[%d] Author      :- %s\n",book_num,author);
       fprintf(newfile,"Book[%d] Publication :- %s\n",book_num,publication);
       fprintf(newfile,"Book[%d] Price       :- %.2f\n",book_num,price);
       fprintf(newfile,"Book[%d] Quantity    :- %d\n",book_num,quantity);
       fprintf(newfile,"\n");
       }
       
       
        
    }
    fclose(newfile);
    fclose(oldfile);
    

    //if book id not match than it return not found
    if (found==0)
    {
        printf("\n\n==========     Book Not Found     ==========\n\n");
    }
    
    
    //this code change the name of temp.txt to book.txt
    remove("Book.txt");
    rename("temp.txt","Book.txt");
}
void update_author(int id,char new_author[1000])
{
    char line[1000];
    char title[100];
    char author[100];
    char publication[100];
    int quantity;
    int search_id;
    float price;
    int book_num;
    int found=0;

    FILE *oldfile;
    FILE *newfile;

    //this code open book.txt file and read data and write temp.txt for temporary
    oldfile=fopen("Book.txt","r");
    newfile=fopen("temp.txt","w");

    //if file is empty than it will return
    if (oldfile==NULL||newfile==NULL)
    {
        printf("\nError Opening File\n");
        return;
    }

    //this code run the file and read line by line value
    while (fgets(line,sizeof(line),oldfile))
    {
       if (sscanf(line,"Book[%d] ID          :- %d",&book_num,&search_id)==2)
       {
        
        
        fgets(line,sizeof(line),oldfile);
        sscanf(line,"Book[%*d] Title       :- %[^\n]",title);

        fgets(line,sizeof(line),oldfile);
        sscanf(line,"Book[%*d] Author      :- %[^\n]",author);

        fgets(line,sizeof(line),oldfile);
        sscanf(line,"Book[%*d] Publication :- %[^\n]",publication);

        fgets(line,sizeof(line),oldfile);
        sscanf(line,"Book[%*d] Price       :- %f",&price);

        fgets(line,sizeof(line),oldfile);
        sscanf(line,"Book[%*d] Quantity    :- %d",&quantity);

        fgets(line,sizeof(line),oldfile);
                


        //is book id and search id is correct than price will change otherwise all data remain same
       if (id==search_id)
       {
        strcpy(author,new_author);
        printf("\n=================================   Author Updated For Book ID %d   =================================\n\n",id);
        found++;
        
       }

       //this code print the value in tempfile
       fprintf(newfile,"Book[%d] ID          :- %d\n",book_num,search_id);
       fprintf(newfile,"Book[%d] Title       :- %s\n",book_num,title);
       fprintf(newfile,"Book[%d] Author      :- %s\n",book_num,author);
       fprintf(newfile,"Book[%d] Publication :- %s\n",book_num,publication);
       fprintf(newfile,"Book[%d] Price       :- %.2f\n",book_num,price);
       fprintf(newfile,"Book[%d] Quantity    :- %d\n",book_num,quantity);
       fprintf(newfile,"\n");
       }
       
       
        
    }
    fclose(newfile);
    fclose(oldfile);
    

    //if book id not match than it return not found
    if (found==0)
    {
        printf("\n\n==========     Book Not Found     ==========\n\n");
    }
    
    //this code change the name of temp.txt to book.txt
    remove("Book.txt");
    rename("temp.txt","Book.txt");
}
void update_publication(int id,char new_publication[1000])
{
    char line[1000];
    char title[100];
    char author[100];
    char publication[100];
    int quantity;
    int search_id;
    float price;
    int book_num;
    int found=0;

    FILE *oldfile;
    FILE *newfile;

    //this code open book.txt file and read data and write temp.txt for temporary
    oldfile=fopen("Book.txt","r");
    newfile=fopen("temp.txt","w");

    //if file is empty than it will return
    if (oldfile==NULL||newfile==NULL)
    {
        printf("\nError Opening File\n");
        return;
    }

    //this code run the file and read line by line value
    while (fgets(line,sizeof(line),oldfile))
    {
       if (sscanf(line,"Book[%d] ID          :- %d",&book_num,&search_id)==2)
       {
        
        
        fgets(line,sizeof(line),oldfile);
        sscanf(line,"Book[%*d] Title       :- %[^\n]",title);

        fgets(line,sizeof(line),oldfile);
        sscanf(line,"Book[%*d] Author      :- %[^\n]",author);

        fgets(line,sizeof(line),oldfile);
        sscanf(line,"Book[%*d] Publication :- %[^\n]",publication);

        fgets(line,sizeof(line),oldfile);
        sscanf(line,"Book[%*d] Price       :- %f",&price);

        fgets(line,sizeof(line),oldfile);
        sscanf(line,"Book[%*d] Quantity    :- %d",&quantity);

        fgets(line,sizeof(line),oldfile);
                


        //is book id and search id is correct than price will change otherwise all data remain same
       if (id==search_id)
       {
        strcpy(publication,new_publication);
        printf("\n=================================   Publication Updated For Book ID %d   =================================\n\n",id);
        found++;
        
       }

       //this code print the value in tempfile
       fprintf(newfile,"Book[%d] ID          :- %d\n",book_num,search_id);
       fprintf(newfile,"Book[%d] Title       :- %s\n",book_num,title);
       fprintf(newfile,"Book[%d] Author      :- %s\n",book_num,author);
       fprintf(newfile,"Book[%d] Publication :- %s\n",book_num,publication);
       fprintf(newfile,"Book[%d] Price       :- %.2f\n",book_num,price);
       fprintf(newfile,"Book[%d] Quantity    :- %d\n",book_num,quantity);
       fprintf(newfile,"\n");
       }
       
       
        
    }
    fclose(newfile);
    fclose(oldfile);
    

    //if book id not match than it return not found
    if (found==0)
    {
        printf("\n\n==========     Book Not Found     ==========\n\n");
    }

    
    //this code change the name of temp.txt to book.txt
    remove("Book.txt");
    rename("temp.txt","Book.txt");
}
void update_book()
{
    int update;//this is for the what user what to update
    int id;
    float new_price;
    int new_quantity;
    char new_title[1000];
    char new_author[1000];
    char new_publication[1000];

    printf("\n\n==================================================     UPDATE BOOK DETAILS     ==================================================\n\n");

    printf("Enter Book ID To Update :- ");
    scanf("%d",&id);
    printf("\n\n");

    printf("1. Update Book Title\n");
    printf("2. Update Book Author\n");
    printf("3. Update Book Publication\n");
    printf("4. Update Book Price\n");
    printf("5. Update Book Quantity\n\n\n");

    printf("Enter What You Want To Update :- ");
    scanf("%d",&update);
    printf("\n\n");

            
    if (update==1)
    {
        printf("Enter Book New Title :- ");
        scanf(" %[^\n]",new_title);

        update_title(id,new_title);
    }

    else if (update==2)
    {
        printf("Enter Book New Author :- ");
        scanf(" %[^\n]",new_author);

        update_author(id,new_author);
    }

    else if (update==3)
    {
        printf("Enter Book New Publication :- ");
        scanf(" %[^\n]",new_publication);

        update_publication(id,new_publication);
    }

    else if (update==4)
    {
        printf("Enter Book New Price :- ");
        scanf("%f",&new_price);

        update_price(id,new_price);
    }
        

    else if (update==5)
    {
        printf("Enter Book New Quantity :- ");
        scanf("%d",&new_quantity);

        update_quantity(id,new_quantity);
    }

    else
     {
        printf("\nInvalid Input\n");
    }
            
            

}
void delete_book(int delete_id)
{
    char line[1000];
    int idx;
    int id;
    char title[1000];
    char author[1000];
    char publication[1000];
    float price;
    int quantity;
    int found=0;
    int new_index=1;

    FILE *oldfile;
    FILE *newfile;

    oldfile=fopen("Book.txt","r");
    newfile=fopen("temp.txt","w");

    if (oldfile==NULL || newfile==NULL)
    {
        printf("\nError For Opening File\n\n");
        return;
    }
    

    while (fgets(line,sizeof(line),oldfile))
    {
       if (sscanf(line,"Book[%d] ID          :- %d",&idx,&id)==2)
       {

            if (id==delete_id)
            {
                found++;

                for (int i = 0; i < 5; i++)
                {
                    fgets(line,sizeof(line),oldfile);
                }
                
                continue;
            }

            else
            {
                fgets(line,sizeof(line),oldfile);
                sscanf(line,"Book[%*d] Title       :- %[^\n]",title);

                fgets(line,sizeof(line),oldfile);
                sscanf(line,"Book[%*d] Author      :- %[^\n]",author);

                fgets(line,sizeof(line),oldfile);
                sscanf(line,"Book[%*d] Publication :- %[^\n]",publication);

                fgets(line,sizeof(line),oldfile);
                sscanf(line,"Book[%*d] Price       :- %f",&price);

                fgets(line,sizeof(line),oldfile);
                sscanf(line,"Book[%*d] Quantity    :- %d",&quantity);

                
                fprintf(newfile,"Book[%d] ID          :- %d\n",new_index,id);
                fprintf(newfile,"Book[%d] Title       :- %s\n",new_index,title);
                fprintf(newfile,"Book[%d] Author      :- %s\n",new_index,author);
                fprintf(newfile,"Book[%d] Publication :- %s\n",new_index,publication);
                fprintf(newfile,"Book[%d] Price       :- %.2f\n",new_index,price);
                fprintf(newfile,"Book[%d] Quantity    :- %d\n",new_index,quantity);
                fprintf(newfile,"\n");
                
                new_index++;
            }
        
       }
       
    }

    if (found==0)
    {
        printf("\nBook Not Found\n\n");
    }

    else
    {
        printf("\nBook ID %d Details Deleted Succesfully\n\n",delete_id);
    }
    

    fclose(newfile);
    fclose(oldfile);

    remove("Book.txt");
    rename("temp.txt","Book.txt");
    
}
void student_book_issue_details()
{
    char name[1000];
    char student_id[1000];
    int book_issue_id;
    int date;
    int month;
    int year;
    char line[1000];
    int book_id;
    int book_quantity;
    char book_title[1000];
    char book_author[1000];
    char book_publication[1000];
    int id;
    char title[1000];
    char author[1000];
    char publication[1000];
    float price;
    int quantity;
    int book_num=1;
    int found=0;


    printf("\nEnter Your Name :- ");
    scanf(" %[^\n]",name);
    printf("\n");

    printf("Enter Your Student ID(No Space) :- ");
    scanf(" %[^\n]",student_id);
    printf("\n");

    printf("Enter The Book ID You Want to issue :- ");
    scanf("%d",&book_issue_id);
    printf("\n");

    printf("\nBook Issue Date Details\n\n");

    printf("Enter Only Date :- ");
    scanf("%d",&date);
    printf("\n");

    printf("Enter Only Month :- ");
    scanf("%d",&month);
    printf("\n");

    printf("Enter Only Year :- ");
    scanf("%d",&year);
    printf("\n");

    FILE *book;
    book=fopen("Book.txt","r");

    while (fgets(line,sizeof(line),book))
    {
        if (sscanf(line, "Book[%*d] ID          :- %d", &id) == 1)
        {
            if (id==book_issue_id)
            {
                fgets(line,sizeof(line),book);
                sscanf(line,"Book[%*d] Title       :- %[^\n]",book_title);

                fgets(line,sizeof(line),book);
                sscanf(line,"Book[%*d] Author      :- %[^\n]",book_author);

                fgets(line,sizeof(line),book);
                sscanf(line,"Book[%*d] Publication :- %[^\n]",book_publication);

                fgets(line,sizeof(line),book);
                

                fgets(line,sizeof(line),book);
                sscanf(line,"Book[%*d] Quantity    :- %d",&book_quantity);

                break;

                
            }
            
        }
        
    }
   
    if (book_quantity<=0)
    {
        printf("\nBook Not Available\n\n");
        return;
    }

    

    

    fclose(book);

    //this code is for the update book quantity

    FILE *oldfile;
    FILE *newfile;

    //this code open book.txt file and read data and write temp.txt for temporary
    oldfile=fopen("Book.txt","r");
    newfile=fopen("temp.txt","w");
    
    //if file is empty than it will return
    if (oldfile==NULL||newfile==NULL)
    {
        printf("\nError Opening File\n");
        return;
    }

    while (fgets(line,sizeof(line),oldfile))
    {
        if (sscanf(line,"Book[%*d] ID          :- %d",&book_id)==1)
        {
            fgets(line,sizeof(line),oldfile);
            sscanf(line,"Book[%*d] Title       :- %[^\n]",title);

            fgets(line,sizeof(line),oldfile);
            sscanf(line,"Book[%*d] Author      :- %[^\n]",author);

            fgets(line,sizeof(line),oldfile);
            sscanf(line,"Book[%*d] Publication :- %[^\n]",publication);

            fgets(line,sizeof(line),oldfile);
            sscanf(line,"Book[%*d] Price       :- %f",&price);

            fgets(line,sizeof(line),oldfile);
            sscanf(line,"Book[%*d] Quantity    :- %d",&quantity);

            fgets(line,sizeof(line),oldfile);

            if (book_id==book_issue_id)
            {
                quantity-=1;
                found++;
            }

            //this code print the value in tempfile
            fprintf(newfile,"Book[%d] ID          :- %d\n",book_num,book_id);
            fprintf(newfile,"Book[%d] Title       :- %s\n",book_num,title);
            fprintf(newfile,"Book[%d] Author      :- %s\n",book_num,author);
            fprintf(newfile,"Book[%d] Publication :- %s\n",book_num,publication);
            fprintf(newfile,"Book[%d] Price       :- %.2f\n",book_num,price);
            fprintf(newfile,"Book[%d] Quantity    :- %d\n",book_num,quantity);
            fprintf(newfile,"\n");
            book_num++;
            
        }
        
    }

    fclose(newfile);
    fclose(oldfile);


    //if book id not match than it return not found
    if (found==0)
    {
        printf("\n\n==========     Book Not Found     ==========\n\n");
    }

    else
    {
        printf("\n\n=========================     BOOK Available     =========================\n\n");
        printf("\n\n=========================     BOOK DETAILS     =========================\n\n");
        printf("Book ID          :- %d\n",book_issue_id);
        printf("Book Title       :- %s\n",book_title);
        printf("Book Author      :- %s\n",book_author);
        printf("Book Publication :- %s\n",book_publication);


        //Student Details

        FILE *book_issue;

        book_issue=fopen("issue.txt","a");

        book_issue = fopen("issue.txt","a");

        if (book_issue == NULL) {
            printf("Error opening issue.txt file!\n");
            return;
        }

        printf("\n\n\n=================================   Book Issue Details   =================================\n\n\n");
        printf("Date          :- (%d)/(%d)/(%d)\n",date,month,year);
        printf("Studen_Name   :- %s\n",name);
        printf("Student_ID    :- %s\n",student_id);
        printf("Book_Issue_ID :- %d\n\n\n",book_issue_id);
        printf("\nBook issue record has been successfully saved!\n\n\n");

        fprintf(book_issue,"\n-----------------------------------------------------------------------\n\n");
        fprintf(book_issue,"Date          :- (%d)/(%d)/(%d)\n",date,month,year);
        fprintf(book_issue,"Studen_Name   :- %s\n",name);
        fprintf(book_issue,"Student_ID    :- %s\n",student_id);
        fprintf(book_issue,"Book_Issue_ID :- %d\n",book_issue_id);
        

        fclose(book_issue);
    }
    
    
    //this code change the name of temp.txt to book.txt
    remove("Book.txt");
    rename("temp.txt","Book.txt");


    
    
}
void return_book()
{
    char name[1000];
    char student_id[1000];
    int book_return_id;
    int return_date;
    int return_month;
    int return_year;
    char line[1000];
    int book_id;
    int book_quantity;
    char book_title[1000];
    char book_author[1000];
    char book_publication[1000];
    int id;
    char title[1000];
    char author[1000];
    char publication[1000];
    float price;
    int quantity;
    int book_num=1;
    int found=0;
    int issue_book_id;
    int issue_date;
    int issue_month;
    int issue_year;
    char return_student_id[1000];
    int update=0;
    int total_issue_days;
    int total_return_days;
    int book_issue_days;
    int fine;


    printf("\nEnter Your Name :- ");
    scanf(" %[^\n]",name);
    printf("\n");

    printf("Enter Your Student ID(No Space) :- ");
    scanf(" %[^\n]",student_id);
    printf("\n");

    printf("Enter The Book ID You Want to Return :- ");
    scanf("%d",&book_return_id);
    printf("\n");

    printf("\nBook Return Date Details\n\n");

    printf("Enter Only Date :- ");
    scanf("%d",&return_date);
    printf("\n");

    printf("Enter Only Month :- ");
    scanf("%d",&return_month);
    printf("\n");

    printf("Enter Only Year :- ");
    scanf("%d",&return_year);
    printf("\n");

    FILE *book;
    book=fopen("Book.txt","r");

    if (book==NULL)
    {
        printf("\n===============================================   Error For Opening Book.txt   ===============================================\n");
    }
    

    while (fgets(line,sizeof(line),book))
    {
        if (sscanf(line, "Book[%*d] ID          :- %d", &id) == 1)
        {
            if (id==book_return_id)
            {
                fgets(line,sizeof(line),book);
                sscanf(line,"Book[%*d] Title       :- %[^\n]",book_title);

                fgets(line,sizeof(line),book);
                sscanf(line,"Book[%*d] Author      :- %[^\n]",book_author);

                fgets(line,sizeof(line),book);
                sscanf(line,"Book[%*d] Publication :- %[^\n]",book_publication);

                fgets(line,sizeof(line),book);
                

                fgets(line,sizeof(line),book);
                sscanf(line,"Book[%*d] Quantity    :- %d",&book_quantity);

                break;

                
            }
            
        }
        
    }

    fclose(book);

    //this code is for the update book quantity

    FILE *oldfile;
    FILE *newfile;

    //this code open book.txt file and read data and write temp.txt for temporary
    oldfile=fopen("Book.txt","r");
    newfile=fopen("temp.txt","w");
    
    //if file is empty than it will return
    if (oldfile==NULL||newfile==NULL)
    {
        printf("\nError Opening File\n");
        return;
    }

    while (fgets(line,sizeof(line),oldfile))
    {
        if (sscanf(line,"Book[%*d] ID          :- %d",&book_id)==1)
        {
            fgets(line,sizeof(line),oldfile);
            sscanf(line,"Book[%*d] Title       :- %[^\n]",title);

            fgets(line,sizeof(line),oldfile);
            sscanf(line,"Book[%*d] Author      :- %[^\n]",author);

            fgets(line,sizeof(line),oldfile);
            sscanf(line,"Book[%*d] Publication :- %[^\n]",publication);

            fgets(line,sizeof(line),oldfile);
            sscanf(line,"Book[%*d] Price       :- %f",&price);

            fgets(line,sizeof(line),oldfile);
            sscanf(line,"Book[%*d] Quantity    :- %d",&quantity);

            fgets(line,sizeof(line),oldfile);

            if (book_id==book_return_id)
            {
                quantity+=1;
                found++;
            }

            //this code print the value in tempfile
            fprintf(newfile,"Book[%d] ID          :- %d\n",book_num,book_id);
            fprintf(newfile,"Book[%d] Title       :- %s\n",book_num,title);
            fprintf(newfile,"Book[%d] Author      :- %s\n",book_num,author);
            fprintf(newfile,"Book[%d] Publication :- %s\n",book_num,publication);
            fprintf(newfile,"Book[%d] Price       :- %.2f\n",book_num,price);
            fprintf(newfile,"Book[%d] Quantity    :- %d\n",book_num,quantity);
            fprintf(newfile,"\n");
            book_num++;
            
        }
        
    }

    fclose(newfile);
    fclose(oldfile);

    remove("Book.txt");
    rename("temp.txt", "Book.txt");

    FILE *issue_book;

    issue_book=fopen("issue.txt","r");

        if (issue_book==NULL)
        {
            printf("\nError For Opening issue.txt File\n");
            return;
        }
        

        while (fgets(line,sizeof(line),issue_book))
        {

                if (sscanf(line,"Date          :- (%d)/(%d)/(%d)",&issue_date,&issue_month,&issue_year)==3)
                {
                continue;
                }

                if (sscanf(line,"Student_ID    :- %[^\n]",return_student_id)==1)
                {
                    continue;
                }
                
                
                if (sscanf(line,"Book_Issue_ID :- %d",&issue_book_id)==1)
                {
                    if (strcmp(student_id,return_student_id)==0)
                    {
                        if (book_return_id==issue_book_id)
                        {

                        update++;
                        break;

                        }
                    }
                
                    
                }
            
        }

        fclose(issue_book);



        //fine calculation

        total_issue_days=issue_date+issue_month*30+issue_year*365;
        total_return_days=return_date+return_month*30+return_year*365;

        book_issue_days=total_return_days-total_issue_days;

    //if book id not match than it return not found
    if (found==0)
    {
        printf("\n\n==============================================     Book Not Found     ==============================================\n\n");
    }

    else
    {
        printf("\n\n==============================================       Book Found      ==============================================\n\n");

        if (book_issue_days<=7)
        {
        printf("\n\n==============================================   Return Book Within 7 Days So No Fine   ==============================================\n\n");
        fine=0;
        }

        else 
        {
            fine=book_issue_days*10-70;
            printf("\n\n==============================================   Book Return Delay By %d Days   ==============================================\n\n",book_issue_days);
            printf("\n\n==============================================   Fine Amount  =  %d             ==============================================\n\n",fine);
        }


            printf("\n\n=========================     BOOK DETAILS     =========================\n\n");
            printf("Book ID          :- %d\n",book_return_id);
            printf("Book Title       :- %s\n",book_title);
            printf("Book Author      :- %s\n",book_author);
            printf("Book Publication :- %s\n",book_publication);

        //Student Details

    FILE *book_return;

    book_return=fopen("return.txt","a");

    if (book_return == NULL) {
        printf("Error opening Return.txt file!\n");
        return;
    }

    printf("\n\n\n=================================   Book Return Details   =================================\n\n\n");
    printf("Book Issue Date  :- (%d)/(%d)/(%d)\n",issue_date,issue_month,issue_year);
    printf("Book Return Date :- (%d)/(%d)/(%d)\n",return_date,return_month,return_year);
    printf("Studen_Name      :- %s\n",name);
    printf("Student_ID       :- %s\n",student_id);
    printf("Book_Return_ID   :- %d\n",book_return_id);
    printf("Fine Amount      :- %d\n\n",fine);
    
    printf("\n=======================================     Book return record has been successfully saved!     =======================================\n\n\n");

    fprintf(book_return,"\n-----------------------------------------------------------------------\n\n");
    fprintf(book_return,"Book Issue Date  :- (%d)/(%d)/(%d)\n",issue_date,issue_month,issue_year);
    fprintf(book_return,"Book Return Date :- (%d)/(%d)/(%d)\n",return_date,return_month,return_year);
    fprintf(book_return,"Studen_Name      :- %s\n",name);
    fprintf(book_return,"Student_ID       :- %s\n",student_id);
    fprintf(book_return,"Book_Return_ID   :- %d\n",book_return_id);
    fprintf(book_return,"Fine Amount      :- %d\n",fine);
    

    fclose(book_return);

    }
    
    delete_book_issue_when_return(book_return_id);
      
    
}
void delete_book_issue_when_return(int book_return_id)
{
    char line[1000];
    int issue_id;
    int found=0;
    int date;
    int month;
    int year;
    char name[1000];
    char student_id[1000];
    
    

    FILE *oldfile;
    FILE *newfile;

    oldfile=fopen("issue.txt","r");
    newfile=fopen("temp.txt","w");

    if (oldfile==NULL || newfile==NULL)
    {
        printf("\nError For Opening File\n\n");
        return;
    }
    
    while (fgets(line,sizeof(line),oldfile))
    {
       if (sscanf(line,"Date          :- (%d)/(%d)/(%d)",&date,&month,&year)==3)
       {

            fgets(line,sizeof(line),oldfile);
            sscanf(line,"Studen_Name   :- %[^\n]",name);

            fgets(line,sizeof(line),oldfile);
            sscanf(line,"Student_ID    :- %[^\n]",student_id);
            fgets(line,sizeof(line),oldfile);
            sscanf(line,"Book_Issue_ID :- %d",&issue_id);

            if (issue_id==book_return_id)
            {
                found++;
                continue;
            }


            fprintf(newfile,"\n-----------------------------------------------------------------------\n\n");
            fprintf(newfile,"Date          :- (%d)/(%d)/(%d)\n",date,month,year);
            fprintf(newfile,"Studen_Name   :- %s\n",name);
            fprintf(newfile,"Student_ID    :- %s\n",student_id);
            fprintf(newfile,"Book_Issue_ID :- %d\n",issue_id);

            

       }
    }

    if (found==0)
    {
        printf("\n\n========================================        Book Not Found In issue.txt File        ========================================\n\n");
    }

    else
    {
        printf("\n\n========================================   Book Deleted Succesfully In issue.txt File   ========================================\n\n");
    }
    
    
    fclose(newfile);
    fclose(oldfile);

    remove("issue.txt");
    rename("temp.txt","issue.txt");
    
}
void admin_login(char admin_username[1000],char admin_password[1000])
{
    char line[1000];
    char username[1000];
    char password[1000];
    int num;
    char staff_name[100][1000]; 
    char staff_id[100][1000];
    char staff_username[100][1000];
    char staff_password[100][1000];


    FILE *read;
    read=fopen("managment_login.txt","r");

    FILE *staff;
    staff=fopen("staff_login.txt","a");

    if (read==NULL)
    {
        printf("\n==========================================     Error For Opening managment_login.txt     ==========================================\n");
        return;
    }

    if (staff==NULL)
    {
        printf("\n==========================================     Error For Opening staff_login.txt     ==========================================\n");
        return;
    }
    
    while (fgets(line,sizeof(line),read))
    {
        if (sscanf(line,"Username :- %[^\n]",admin_username)==1)
        {
            /* code */
        }

        if (sscanf(line,"Password :- %[^\n]",admin_password)==1)
        {
            /* code */
        }
        
        
    }
    
    fclose(read);

    //this code for entry staff

    printf("\n");
    printf("Username :- ");
    scanf(" %[^\n]",username);

    printf("\n");
    printf("Password :- ");
    scanf(" %[^\n]",password);

    if (strcmp(username,admin_username)==0 && strcmp(password,admin_password)==0)
    {
        printf("\n\n==========================================     Access Granted      ==========================================\n\n");

        printf("Enter How many Person Data You Want To Import :- ");
        scanf("%d",&num);
        printf("\n\n");

        for (int i = 0; i < num; i++)
        {
            printf("Enter Name      :- ");
            scanf(" %[^\n]",staff_name[i]);

            printf("Enter Person Id :- ");
            scanf(" %[^\n]",staff_id[i]);

            printf("Enter Username  :- ");
            scanf(" %[^\n]",staff_username[i]);

            printf("Enter Password  :- ");
            scanf(" %[^\n]",staff_password[i]);

            printf("\n\n");
        }

        for (int i = 0; i < num; i++)
        {
            printf("\n========================================     Below Staff Record Saved Succesfully   ========================================\n\n");
            printf("Name     :- %s\n",staff_name[i]);
            printf("ID       :- %s\n",staff_id[i]);
            

            fprintf(staff,"\n-----------------------------------------------------------------------\n\n");
            fprintf(staff,"Name     :- %s\n",staff_name[i]);
            fprintf(staff,"ID       :- %s\n",staff_id[i]);
            fprintf(staff,"Username :- %s\n",staff_username[i]);
            fprintf(staff,"Password :- %s\n",staff_password[i]);

            
        }
        
        
        
    }

    else
    {
        printf("\n\n========== Log In Fail ==========\n\n");
        
    }
    
    fclose(staff);
    
    
}
int staff_login()
{
    char username[1000];
    char password[1000];
    char line[1000];
    char staff_username[1000];
    char staff_password[1000];
    int found=0;

    
    printf("Username :- ");
    scanf(" %[^\n]",username);

    printf("\n");
    printf("Password :- ");
    scanf(" %[^\n]",password);
    printf("\n");

    FILE *staff;
    staff=fopen("staff_login.txt","r");

    if (staff == NULL)
    {
        printf("\nError: Unable to open staff_login.txt\n");
        return 0;
    }

    while (fgets(line,sizeof(line),staff))
    {
        if (sscanf(line,"Username :- %[^\n]",staff_username)==1)
        {
            if (fgets(line,sizeof(line),staff))
            {
                if (sscanf(line,"Password :- %[^\n]",staff_password)==1)
                {
                    if (strcmp(username,staff_username)==0 && strcmp(password,staff_password)==0)
                    {
                        printf("\n===================================   Access Granted   ===================================\n");
                        found++;
                        return 1;
                        break;
                    }

                    
                    
                }
            }
            
            
        }
        
    }
    fclose(staff);

    if (found==0)
    {
         printf("\n===================================   Access Denied   ===================================\n");
    }
    
}
int login_system()
{
    int num;
    char admin_username[1000];
    char admin_password[1000];
    int result=0;

    

    

    do
    {

       

        printf("\n\n==========================================      Access Option      ==========================================\n\n");
        printf("1. Admin Access\n\n");
        printf("2. Staff Or Others Access\n\n");
        printf("0. Exit\n");
        printf("\n=============================================   Choose Access Option   ==========================================\n\n\n");


        printf("Enter Which Login You Want To Do :- ");
        scanf("%d",&num);
        printf("\n\n");


        if (num==1)
        {
           result=managment_login();
        }

        else if (num==2)
        {
            printf("\n==========================================   Staff Or Others Access   ==========================================\n\n");
            result=staff_login();
        }

        else if (num==0)
        {
            break;
        }

        else
        {
            printf("\nEnter Valid Input\n");
        }
        
        
        
    } while (num!=0 && result==0);
    
    return result;
}
int managment_login()
{
    char line[1000];
    char username[1000];
    char password[1000];
    char admin_username[1000];
    char admin_password[1000];


    FILE *read;
    read=fopen("managment_login.txt","r");

    

    if (read==NULL)
    {
        printf("\n==========================================     Error For Opening managment_login.txt     ==========================================\n");
        return 0;
    }

    
    
    while (fgets(line,sizeof(line),read))
    {
        if (sscanf(line,"Username :- %[^\n]",admin_username)==1)
        {
            
        }

        if (sscanf(line,"Password :- %[^\n]",admin_password)==1)
        {
            
        }
        
        
    }
    
    fclose(read);

    //this code for entry staff

    printf("\n");
    printf("Username :- ");
    scanf(" %[^\n]",username);

    printf("\n");
    printf("Password :- ");
    scanf(" %[^\n]",password);

    if (strcmp(username,admin_username)==0 && strcmp(password,admin_password)==0)
    {
        printf("\n\n==========================================     Access Granted      ==========================================\n\n");
        return 1;
    }

    else
    {
        printf("\n\n==========================================     Access Denied      ==========================================\n\n");
        return 0;
    }
}
void report_generation()
{

    char line[1000];
    int book_id;
    int total_books=0;
    int book_quantity;
    int available_issue=0;
    int book_issue_id;
    int total_issue_book=0;
    int Fine_amount=0;
    int fine;
    int total_book_quantity=0;

    FILE *book;
    book=fopen("Book.txt","r");

    FILE *issue;
    issue=fopen("issue.txt","r");

    FILE *return_books;
    return_books=fopen("return.txt","r");

    FILE *report;
    report=fopen("Library_report.txt","w");

    if (book==NULL || issue==NULL || return_books==NULL)
    {
        printf("\n\n====================================   Error For Opening book.txt or issue.txt or return.txt File   ====================================\n");
        return;
    }
    

    while (fgets(line,sizeof(line),book))
    {
        if (sscanf(line,"Book[%*d] ID          :- %d",&book_id)==1)
        {
            
            total_books++;
        }

        if (sscanf(line,"Book[%*d] Quantity    :- %d",&book_quantity)==1)
        {
            if (book_quantity>0)
            {
               available_issue++;
               total_book_quantity+=book_quantity;
            }
            
        }
        
        
    }

    while (fgets(line,sizeof(line),issue))
    {
        if (sscanf(line,"Book_Issue_ID :- %d",&book_issue_id)==1)
        {
            total_issue_book++;
        }
        
    }

    while (fgets(line,sizeof(line),return_books))
    {
        if (sscanf(line,"Fine Amount      :- %d",&fine)==1)
        {
            Fine_amount+=fine;
        }
        
    }
    
    
    

    printf("\n================================================          Library Report Summary          ================================================\n\n\n");
    printf("Total Books         :- %d\n\n",total_books);
    printf("Total Book Quantity :- %d\n\n",total_book_quantity);
    printf("Available Book      :- %d\n\n",available_issue);
    printf("Total Issue Book    :- %d\n\n",total_issue_book);
    printf("Total Fine Amount   :- %d\n\n",Fine_amount);
    printf("\n================================================    !!  Thank You So Much,Visit Again  !!    ================================================\n\n\n");

    fprintf(report,"\n================================================          Library Report Summary          ================================================\n\n\n");
    fprintf(report,"Total Books         :- %d\n\n",total_books);
    fprintf(report,"Total Book Quantity :- %d\n\n",total_book_quantity);
    fprintf(report,"Available Book      :- %d\n\n",available_issue);
    fprintf(report,"Total Issue Book    :- %d\n\n",total_issue_book);
    fprintf(report,"Total Fine Amount   :- %d\n\n",Fine_amount);
    fprintf(report,"\n===========================================    !!  Thank You So Much,Visit Again  !!    ==========================================\n\n\n");

    fclose(book);
    fclose(issue);
    fclose(return_books);
    fclose(report);
    
}