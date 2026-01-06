#include<iostream>
#include<conio.h>
#include<windows.h>
#include<iomanip>
using namespace std;

void setColor(int color);
void displayUniversalSet(string U[],int size);
int findIntersection(string A[],int sizeA,string B[],int sizeB,string intersection[]);
int findSymmetricDiff(string A[],int sizeA,string B[],int sizeB,string symdiff[]);
float jaccardIndex(int intercount,int unioncount);

int main()
{
    int check = 1;
    while(check != 0)
    {
        system("cls");
        system("color 0B"); // Cyan text on black background
        
        // Title Banner
        setColor(11); // Bright cyan
        cout << "\n";
        cout << "   =========================================================================" << endl;
        cout << "   |                                                                       |" << endl;
        setColor(14); // Yellow
        cout << "   |                         THE SOCIAL BRIDGE                             |" << endl;
        setColor(10); // Green
        cout << "   |                  Discover Your Perfect Connection!                    |" << endl;
        setColor(11);
        cout << "   |                                                                       |" << endl;
        cout << "   =========================================================================" << endl;
        setColor(7); // White
        
        // Universal Set
        string U[20]={"Coding","Robotics","Cricket","Music","Literature","Gaming","AI","Mathematics","Physics","Photography",
            "Travel","Cooking","Movies","Sports","Poetry","Design","Business","History","Psychology","Writing"};

        displayUniversalSet(U,20);

        int sizeA,sizeB;
        string A[10];
        string B[10];

        // Taking inputs for User A
        cout<<endl;
        setColor(13); // Magenta
        cout<<"   =============================================================="<<endl;
        cout<<"   |                    USER A INTERESTS                        |"<<endl;
        cout<<"   =============================================================="<<endl;
        setColor(7);
        cout<<"   Enter number of interests for User A (max 10): ";
        setColor(14);
        cin>>sizeA;
        setColor(7);
        cout<<"   Enter index numbers for User A: "<<endl;
        for(int i=0; i<sizeA; i++)
        {
            int index;
            bool duplicate = false;
            
            do
            {
                duplicate = false;
                setColor(10);
                cout<<"     Interest "<<i+1<<": ";
                setColor(14);
                cin>>index;
                
                // Check if index is valid
                if(index < 0 || index >= 20)
                {
                    setColor(12);
                    cout<<"     [!] Invalid index! Please enter a number between 0-19."<<endl;
                    duplicate = true;
                    continue;
                }
                
                // Check for duplicates
                for(int j=0; j<i; j++)
                {
                    if(A[j] == U[index])
                    {
                        setColor(12);
                        cout<<"     [!] You already selected this interest! Choose a different one."<<endl;
                        duplicate = true;
                        break;
                    }
                }
                
            } while(duplicate);
            
            A[i] = U[index];
        }

        // Taking inputs for User B
        cout<<endl;
        setColor(9); // Blue
        cout<<"   =============================================================="<<endl;
        cout<<"   |                    USER B INTERESTS                        |"<<endl;
        cout<<"   =============================================================="<<endl;
        setColor(7);
        cout<<"   Enter number of interests for User B (max 10): ";
        setColor(14);
        cin>>sizeB;
        setColor(7);
        cout<<"   Enter index numbers for User B: "<<endl;
        for(int i=0; i<sizeB; i++)
        {
            int index;
            bool duplicate = false;
            
            do
            {
                duplicate = false;
                setColor(10);
                cout<<"     Interest "<<i+1<<": ";
                setColor(14);
                cin>>index;
                
                // Check if index is valid
                if(index < 0 || index >= 20)
                {
                    setColor(12);
                    cout<<"     [!] Invalid index! Please enter a number between 0-19."<<endl;
                    duplicate = true;
                    continue;
                }
                
                // Check for duplicates
                for(int j=0; j<i; j++)
                {
                    if(B[j] == U[index])
                    {
                        setColor(12);
                        cout<<"     [!] You already selected this interest! Choose a different one."<<endl;
                        duplicate = true;
                        break;
                    }
                }
                
            } while(duplicate);
            
            B[i] = U[index];
        }

        string intersection[10];
        string symdiff[20];

        int intercount=findIntersection(A,sizeA, B,sizeB,intersection);
        int diffcount=findSymmetricDiff(A,sizeA,B,sizeB,symdiff);
        int unioncount=sizeA+sizeB-intercount;
        float compatibility=jaccardIndex(intercount,unioncount);

        cout<<endl;
        setColor(11);
        cout<<"   Press any key to view mathematical report....";
        getch();
        system("cls");
        
        // Mathematical Report
        setColor(14); // Yellow
        cout<<"\n\n";
        cout << "   =========================================================================" << endl;
        cout << "   |                 MATHEMATICAL CONNECTION REPORT                        |" << endl;
        cout << "   =========================================================================" << endl;
        
        // Common Interests
        cout<<endl;
        setColor(10); // Green
        cout<<"     =============================================================="<<endl;
        cout<<"     |              COMMON INTERESTS (A intersection B)           |"<<endl;
        cout<<"     =============================================================="<<endl;
        cout<<endl;
        if(intercount==0)
        {
            setColor(12); // Red
            cout<<"        [X] None found"<<endl;
        }
        else
        {
            setColor(10);
            for(int i=0; i<intercount; i++)
            {
                cout<<"        [+] "<<intersection[i]<<endl;
            }
        }

        // Unique Interests
        cout<<endl;
        setColor(13); // Magenta
        cout<<"     =============================================================="<<endl;
        cout<<"     |             UNIQUE INTERESTS (Symmetric Difference)        |"<<endl;
        cout<<"     =============================================================="<<endl;
        cout<<endl;
        if(diffcount==0)
        {
            setColor(12);
            cout<<"        [X] None found"<<endl;
        }
        else{
            setColor(13);
            for(int i=0; i<diffcount; i++)
            {
                cout<<"        [-] "<<symdiff[i]<<endl;
            }
        }
        
        // Statistics
        cout<<endl;
        setColor(11); // Cyan
        cout<<"     =============================================================="<<endl;
        cout<<"     |                      STATISTICS                            |"<<endl;
        cout<<"     =============================================================="<<endl;
        setColor(7);
        cout<<"        |A intersection B| = "<<intercount<<"   (Common interests)"<<endl;
        cout<<"        |A sym-diff B|     = "<<diffcount<<"   (Unique interests)"<<endl;
        cout<<"        |A union B|        = "<<unioncount<<"   (Total combined interests)"<<endl;
        
        cout<<endl;
        setColor(14); // Yellow
        cout<<"     =============================================================="<<endl;
        cout<<"     |                COMPATIBILITY SCORE                         |"<<endl;
        cout<<"     =============================================================="<<endl;
        
        // Color code based on compatibility
        if(compatibility >= 0.7) setColor(10); // Green - High
        else if(compatibility >= 0.4) setColor(14); // Yellow - Medium
        else setColor(12); // Red - Low
        
        cout<<endl;
        cout<<"        Jaccard Index: "<<fixed<<setprecision(4)<<compatibility<<endl;
        cout<<"        Compatibility: "<<fixed<<setprecision(2)<<compatibility*100<<"%"<<endl;
        
        cout<<endl;
        if(compatibility >= 0.7)
        {
            setColor(10);
            cout<<"        *** EXCELLENT MATCH! ***"<<endl;
        }
        else if(compatibility >= 0.4)
        {
            setColor(14);
            cout<<"        ** GOOD COMPATIBILITY **"<<endl;
        }
        else
        {
            setColor(12);
            cout<<"        * SOME COMMON GROUND *"<<endl;
        }
        
        cout<<endl;
        setColor(11);
        cout<<"   ========================================================================="<<endl;
        cout<<endl;
        setColor(7);
        
        cout<<"   Enter 1 to restart the program / Enter 0 to exit: ";
        setColor(14);
        cin>>check;
        setColor(7);
    }
    
    cout<<endl;
    setColor(10);
    cout<<"   Thank you for using The Social Bridge!"<<endl;
    setColor(7);
    return 0;
}

void setColor(int color)
{
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(hConsole, color);
}

void displayUniversalSet(string U[],int size)
{
    cout<<endl<<endl;
    setColor(14); // Yellow
    cout << "   =========================================================================" << endl;
    cout << "   |         UNIVERSAL SET OF INTERESTS - SELECT YOUR PASSIONS             |" << endl;
    cout << "   =========================================================================" << endl;
    cout<<endl;
    
    setColor(11); // Cyan box
    cout << "        +------------------------------------------------+" << endl;
    
    // Display in two columns
    for(int i=0; i<size; i+=2)
    { 
        setColor(11);
        cout<<"        |  ";
        setColor(10); // Green for index
        cout<<setw(2)<<i;
        setColor(7); // White for text
        cout<<" -> "<<setw(15)<<left<<U[i];
        
        if(i+1 < size)
        {
            setColor(10);
            cout<<"  "<<setw(2)<<i+1;
            setColor(7);
            cout<<" -> "<<setw(15)<<left<<U[i+1];
        }
        else
        {
            cout<<"                      ";
        }
        setColor(11);
        cout<<"  |"<<endl;
    }
    
    setColor(11);
    cout << "        +------------------------------------------------+" << endl;
    setColor(7);
    cout<<endl;
}

int findIntersection(string A[],int sizeA,string B[],int sizeB,string intersection[])
{
    int count=0;
    for(int i=0; i<sizeA; i++)
    {
        for(int j=0; j<sizeB; j++)
        {
            if(A[i]==B[j])
            {
                intersection[count]=A[i];
                count++;
                break;
            }
        }     
    }
    return count;
}

int findSymmetricDiff(string A[],int sizeA,string B[],int sizeB,string symdiff[])
{
    int count=0;
    bool found;

    // for (A-B)
    for(int i=0; i<sizeA; i++)
    {
        found=false;
        for(int j=0; j<sizeB; j++)
        {
             if(A[i]==B[j])
             {
                found=true;
                break;
             }
        }
        if(!found)
        {
            symdiff[count]=A[i];
            count++;
        }
    }

    // for B-A
    for(int i=0; i<sizeB; i++)
    {
        found=false;
        for(int j=0; j<sizeA; j++)
        {
             if(B[i]==A[j])
             {
                found=true;
                break;
             }
        }
        if(!found)
        {
            symdiff[count]=B[i];
            count++;
        }
    }
    return count;  
}

float jaccardIndex(int intercount,int unioncount)
{
    if(unioncount == 0) return 0.0;
    float j;
    j=(float)intercount/unioncount;
    return j;
}