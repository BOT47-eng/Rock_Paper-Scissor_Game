// The Program will ask for the resolution of the screen and will print out the result 

#include <iostream>
#include <string>
#include <stdlib.h>
#include <ctime>


using namespace std;
int main()
{
    srand(time(NULL)) ;
    int n  ;
    cout << "Input the Game Resolution Scale, > 0 : " ;
    cin >> n ;
    cout << endl ;
    cout << "Enter your Choice\n1.Rock\n2.Paper\n3.Scissors\n" ;
    int choice  ;
    cout << "Choice : " ;
    cin >> choice ;
    int comp_choice = (rand() % (3 - 1 + 1)) + 1 ;
    string user_choice = ""  ;
    string comp = "" ;
    switch (choice)
    {
    case 1:// Rock
        {
            user_choice = "Rock" ;
            if(comp_choice == 1) // Done
            {
                comp  = "Rock" ;
                cout << "Player's Choice : " << user_choice << endl ;
                cout << "AI Choice : " << comp << endl ;
                for(int st =  1 ; st <= n ; st += 1)
                {
                    //Rock 
                    for(int st2 = 1 ; st2 <= n ; st2 += 1)
                    {
                        if(st % 2 == 1) // decideds between the odd and even rows
                        {
                            cout << "* " ;
                        }
                        else{
                            cout << "  " ;
                        }
                    }
                    // Now printing the mid spaces + signs
                    for(int st2 = 1 ; st2 <= n ; st2 += 1)
                    {
                      if(st2 == n  / 2)
                      {
                        if(st == (n / 2) + 1) // if it reaches the middle of line
                        {
                            cout << "V" ;
                            continue; 
                        }
                         cout << "|" ;
                      }
                      else
                      {
                        cout << " " ;
                      }
                    }
                    // Mid Spaces and Signs ends here 

                    // Rock Starts here 
                    for(int st2 = 1 ; st2 <= n ; st2 += 1)
                    {
                        if(st % 2 == 1) // decideds between the odd and even rows
                        {
                            cout << "* " ;
                        }
                        else{
                            cout << " " ;
                        }
                    }
                    // Ends here for the Rock part
                    cout << endl ;
                }    // Outer For Loop Ends
                cout << "Draw!!!" ;
            }
            else if(comp_choice == 2)// Done
            {
                comp = "Paper" ;
                cout << "Player's Choice : " << user_choice << endl ;
                cout << "AI Choice : " << comp << endl ;
                for(int st =  1 ; st <= n ; st += 1)
                {
                    //Rock 
                    for(int st2 = 1 ; st2 <= n ; st2 += 1)
                    {
                        if(st % 2 == 1) // decideds between the odd and even rows
                        {
                            cout << "* " ;
                        }
                        else{
                            cout << "  " ;
                        }
                    }
                    // Now printing the mid spaces + signs
                    for(int st2 = 1 ; st2 <= n ; st2 += 1)
                    {
                      if(st2 == n  / 2)
                      {
                        if(st == (n / 2) + 1) // if it reaches the middle of line
                        {
                            cout << "V" ;
                            continue; 
                        }
                         cout << "|" ;
                      }
                      else
                      {
                        cout << " " ;
                      }
                    }
                    // Mid Spaces and Signs ends here 

                    // Paper Part Starts Heres
                    if(st == 1 || st == n)
                    {
                        for(int  st2 =  1 ; st2 <= n  ; st2 += 1)
                        {
                            cout << "* " ;   
                        }
                    }
                    else 
                    {
                        for(int st2 = 1  ;  st2 <= n ; st2 += 1)
                        {
                            if(st2 == 1 || st2 == n)
                            {
                                cout << "* " ;  
                            }
                            else 
                            {
                                cout << "  " ;
                            }
                        }
                    }
                    cout << endl ;
                }
                cout << "Ai Won\n" ;


            }
            else 
            {
                 comp = "Scissors" ;
                 cout << "Player's Choice : " << user_choice << endl ;
                cout << "AI Choice : " << comp << endl ;
                 for(int st =  1 ; st <= n ; st += 1) // Done
                {
                    //Rock 
                    for(int st2 = 1 ; st2 <= n ; st2 += 1)
                    {
                        if(st % 2 == 1) // decideds between the odd and even rows
                        {
                            cout << "* " ;
                        }
                        else{
                            cout << "  " ;
                        }
                    }
                    // Now printing the mid spaces + signs
                    for(int st2 = 1 ; st2 <= n ; st2 += 1)
                    {
                      if(st2 == n  / 2)
                      {
                        if(st == (n / 2) + 1) // if it reaches the middle of line
                        {
                            cout << "V" ;
                            continue; 
                        }
                         cout << "|" ;
                      }
                      else
                      {
                        cout << " " ;
                      }
                    }
                    // Mid Spaces and Signs ends here 

                    // Scissor  Part Starts Heres
                    for(int st2 = 1  ; st2 <= st  ; st2 += 1)
                    {
                        cout << " " ;
                    }
                    if(st == n)
                    {
                        cout << "O" ;
                    }
                    else
                    {cout << "*" ;}
                    for(int st2 = st ; st2 <= n ; st2 += 1)
                    {
                        cout << " "; 
                    }
                    for(int st2 = st ; st2 <= n ; st2 += 1)
                    {
                        cout << " "; 
                    }
                    if(st  == n)
                    {
                        cout << "O" ;
                    }
                    else
                    {cout << "*" ;}

                    // Scissors ends

                    cout << endl ;
                }
                cout << "Player 1 Won!!!" ;

                 
            }
          break;
        }
    case 2:// Paper
        {
            user_choice = "Paper" ;
            if(comp_choice == 1) // Done
            {
                comp = "Rock" ;
                cout << "Player's Choice : " << user_choice << endl ;
                cout << "AI Choice : " << comp << endl ;
                for(int st =  1 ; st <= n ; st += 1)
                {
                    // Paper Part Starts Heres
                    if(st == 1 || st == n)
                    {
                        for(int  st2 =  1 ; st2 <= n  ; st2 += 1)
                        {
                            cout << "* " ;   
                        }
                    }
                    else 
                    {
                        for(int st2 = 1  ;  st2 <= n ; st2 += 1)
                        {
                            if(st2 == 1 || st2 == n)
                            {
                                cout << "* " ;  
                            }
                            else 
                            {
                                cout << "  " ;
                            }
                        }
                    }
                    // Now printing the mid spaces + signs
                    for(int st2 = 1 ; st2 <= n ; st2 += 1)
                    {
                      if(st2 == n  / 2)
                      {
                        if(st == (n / 2) + 1) // if it reaches the middle of line
                        {
                            cout << "V" ;
                            continue; 
                        }
                         cout << "|" ;
                      }
                      else
                      {
                        cout << " " ;
                      }
                    }
                    // Mid Spaces and Signs ends here 
                    // Rock Starts here 
                    for(int st2 = 1 ; st2 <= n ; st2 += 1)
                    {
                        if(st % 2 == 1) // decideds between the odd and even rows
                        {
                            cout << "* " ;
                        }
                        else{
                            cout << " " ;
                        }
                    }

                    
                    // Ends here for the Rock part
                    cout << endl ;
                }    // Outer For Loop Ends
                cout << "PLayer 1 Won!!!" ;

            }
            else if(comp_choice == 2) // Done
            {
                comp =  "Paper" ;
                cout << "Player's Choice : " << user_choice << endl ;
                cout << "AI Choice : " << comp << endl ;
                for(int st =  1 ; st <= n ; st += 1)
                {
                    // Paper Part Starts Heres
                    if(st == 1 || st == n)
                    {
                        for(int  st2 =  1 ; st2 <= n  ; st2 += 1)
                        {
                            cout << "* " ;   
                        }
                    }
                    else 
                    {
                        for(int st2 = 1  ;  st2 <= n ; st2 += 1)
                        {
                            if(st2 == 1 || st2 == n)
                            {
                                cout << "* " ;  
                            }
                            else 
                            {
                                cout << "  " ;
                            }
                        }
                    }
                    // Now printing the mid spaces + signs
                    for(int st2 = 1 ; st2 <= n ; st2 += 1)
                    {
                      if(st2 == n  / 2)
                      {
                        if(st == (n / 2) + 1) // if it reaches the middle of line
                        {
                            cout << "V" ;
                            continue; 
                        }
                         cout << "|" ;
                      }
                      else
                      {
                        cout << " " ;
                      }
                    }
                    // Mid Spaces and Signs ends here 

                    if(st == 1 || st == n)
                    {
                        for(int  st2 =  1 ; st2 <= n  ; st2 += 1)
                        {
                            cout << "* " ;   
                        }
                    }
                    else 
                    {
                        for(int st2 = 1  ;  st2 <= n ; st2 += 1)
                        {
                            if(st2 == 1 || st2 == n)
                            {
                                cout << "* " ;  
                            }
                            else 
                            {
                                cout << "  " ;
                            }
                        }
                    }
                    // Ends here for the Paper part
                    cout << endl ;
                }    // Outer For Loop Ends
                cout << "Draw!!!" ;

            }
            else // Done
            {
                comp = "Scissors" ;
                cout << "Player's Choice : " << user_choice << endl ;
                cout << "AI Choice : " << comp << endl ;
                for(int st =  1 ; st <= n ; st += 1)
                {
                    // Paper Part Starts Heres
                    if(st == 1 || st == n)
                    {
                        for(int  st2 =  1 ; st2 <= n  ; st2 += 1)
                        {
                            cout << "* " ;   
                        }
                    }
                    else 
                    {
                        for(int st2 = 1  ;  st2 <= n ; st2 += 1)
                        {
                            if(st2 == 1 || st2 == n)
                            {
                                cout << "* " ;  
                            }
                            else 
                            {
                                cout << "  " ;
                            }
                        }
                    }
                    // Now printing the mid spaces + signs
                    for(int st2 = 1 ; st2 <= n ; st2 += 1)
                    {
                      if(st2 == n  / 2)
                      {
                        if(st == (n / 2) + 1) // if it reaches the middle of line
                        {
                            cout << "V" ;
                            continue; 
                        }
                         cout << "|" ;
                      }
                      else
                      {
                        cout << " " ;
                      }
                    }
                    // Mid Spaces and Signs ends here 

                   // Scissor  Part Starts Heres
                    for(int st2 = 1  ; st2 <= st  ; st2 += 1)
                    {
                        cout << " " ;
                    }
                    if(st == n)
                    {
                        cout << "O" ;
                    }
                    else
                    {cout << "*" ;}
                    for(int st2 = st ; st2 <= n ; st2 += 1)
                    {
                        cout << " "; 
                    }
                    for(int st2 = st ; st2 <= n ; st2 += 1)
                    {
                        cout << " "; 
                    }
                    if(st  == n)
                    {
                        cout << "O" ;
                    }
                    else
                    {cout << "*" ;}

                    // Scissors ends


                    
                    // Ends here for the Paper part
                    cout << endl ;
                }    // Outer For Loop Ends
                cout << "Ai Won !!!\n" ;
            }
          break;
        }
    case 3:// Scissors
        {
            user_choice = "Scissors" ; 
            if(comp_choice == 1) // Done
            {
                comp = "Rock" ;
                cout << "Player's Choice : " << user_choice << endl ;
                cout << "AI Choice : " << comp << endl ;
                for(int st =  1 ; st <= n ; st += 1)
                {
                    // Scissor  Part Starts Heres
                    for(int st2 = 1  ; st2 <= st  ; st2 += 1)
                    {
                        cout << " " ;
                    }
                    if(st == n)
                    {
                        cout << "O" ;
                    }
                    else
                    {cout << "*" ;}
                    for(int st2 = st ; st2 <= n ; st2 += 1)
                    {
                        cout << " "; 
                    }
                    for(int st2 = st ; st2 <= n ; st2 += 1)
                    {
                        cout << " "; 
                    }
                    if(st  == n)
                    {
                        cout << "O" ;
                    }
                    else
                    {cout << "*" ;}
                    for(int st2 = 1 ; st2 <= st ; st2 += 1)
                    {
                        cout << " "; 
                    }

                    // Scissors ends
                    // Now printing the mid spaces + signs
                    for(int st2 = 1 ; st2 <= n ; st2 += 1)
                    {
                      if(st2 == n  / 2)
                      {
                        if(st == (n / 2) + 1) // if it reaches the middle of line
                        {
                            cout << "V" ;
                            continue; 
                        }
                         cout << "|" ;
                      }
                      else
                      {
                        cout << " " ;
                      }
                    }
                    // Mid Spaces and Signs ends here 

                    // Rock Starts here 
                    for(int st2 = 1 ; st2 <= n ; st2 += 1)
                    {
                        if(st % 2 == 1) // decideds between the odd and even rows
                        {
                            cout << "* " ;
                        }
                        else{
                            cout << " " ;
                        }
                    }
                    // Ends here for the Rock part
                    cout << endl ;
                }    // Outer For Loop Ends
                cout << "Ai Won!!\n" ;
                
            }
            else if(comp_choice == 2) // Done
            {
                comp = "Paper" ;
                cout << "Player's Choice : " << user_choice << endl ;
                cout << "AI Choice : " << comp << endl ;
                for(int st =  1 ; st <= n ; st += 1)
                {
                    // Scissor  Part Starts Heres
                    for(int st2 = 1  ; st2 <= st  ; st2 += 1)
                    {
                        cout << " " ;
                    }
                    if(st == n)
                    {
                        cout << "O" ;
                    }
                    else
                    {cout << "*" ;}
                    for(int st2 = st ; st2 <= n ; st2 += 1)
                    {
                        cout << " "; 
                    }
                    for(int st2 = st ; st2 <= n ; st2 += 1)
                    {
                        cout << " "; 
                    }
                    if(st  == n)
                    {
                        cout << "O" ;
                    }
                    else
                    {cout << "*" ;}
                    for(int st2 = 1 ; st2 <= st ; st2 += 1)
                    {
                        cout << " "; 
                    }

                    // Scissors ends
                    // Now printing the mid spaces + signs
                    for(int st2 = 1 ; st2 <= n ; st2 += 1)
                    {
                      if(st2 == n  / 2)
                      {
                        if(st == (n / 2) + 1) // if it reaches the middle of line
                        {
                            cout << "V" ;
                            continue; 
                        }
                         cout << "|" ;
                      }
                      else
                      {
                        cout << " " ;
                      }
                    }
                    // Mid Spaces and Signs ends here 
                    if(st == 1 || st == n)
                    {
                        for(int  st2 =  1 ; st2 <= n  ; st2 += 1)
                        {
                            cout << "* " ;   
                        }
                    }
                    else 
                    {
                        for(int st2 = 1  ;  st2 <= n ; st2 += 1)
                        {
                            if(st2 == 1 || st2 == n)
                            {
                                cout << "* " ;  
                            }
                            else 
                            {
                                cout << "  " ;
                            }
                        }
                    }
                    // Ends here for the Paper part
                    
                    // Ends here for the Paper part
                    cout << endl ;
                } 
                cout << "Player  1 Won!!\n" ;
            }// Else if Ends
            else 
            {
                comp = "Scissors" ; 
                cout << "Player's Choice : " << user_choice << endl ;
                cout << "AI Choice : " << comp << endl ;
                for(int st =  1 ; st <= n ; st += 1)
                {
                    // Scissor  Part Starts Heres
                    for(int st2 = 1  ; st2 <= st  ; st2 += 1)
                    {
                        cout << " " ;
                    }
                    if(st == n)
                    {
                        cout << "O" ;
                    }
                    else
                    {cout << "*" ;}
                    for(int st2 = st ; st2 <= n ; st2 += 1)
                    {
                        cout << " "; 
                    }
                    for(int st2 = st ; st2 <= n ; st2 += 1)
                    {
                        cout << " "; 
                    }
                    if(st  == n)
                    {
                        cout << "O" ;
                    }
                    else
                    {cout << "*" ;}
                    for(int st2 = 1 ; st2 <= st ; st2 += 1)
                    {
                        cout << " "; 
                    }

                    // Scissors ends
                    // Now printing the mid spaces + signs
                    for(int st2 = 1 ; st2 <= n ; st2 += 1)
                    {
                      if(st2 == n  / 2)
                      {
                        if(st == (n / 2) + 1) // if it reaches the middle of line
                        {
                            cout << "V" ;
                            continue; 
                        }
                         cout << "|" ;
                      }
                      else
                      {
                        cout << " " ;
                      }
                    }
                    // Mid Spaces and Signs ends here 
                    for(int st2 = 1  ; st2 <= st  ; st2 += 1)
                    {
                        cout << " " ;
                    }
                    if(st == n)
                    {
                        cout << "O" ;
                    }
                    else
                    {cout << "*" ;}
                    for(int st2 = st ; st2 <= n ; st2 += 1)
                    {
                        cout << " "; 
                    }
                    for(int st2 = st ; st2 <= n ; st2 += 1)
                    {
                        cout << " "; 
                    }
                    if(st  == n)
                    {
                        cout << "O" ;
                    }
                    else
                    {cout << "*" ;}
                    for(int st2 = 1 ; st2 <= st ; st2 += 1)
                    {
                        cout << " "; 
                    }
                    // Ends here for the Paper part
                    cout << endl ;
                }
                cout << "Draw!!!" ;
            }
            break;
        }   
    default:
     cout << "Wrong Input \n" ;
        break;
    }

    return 0;
}