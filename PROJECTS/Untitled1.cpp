#include<iostream>
#include<cstdlib>
#include<unistd.h>
using namespace std;
bool election=false;
int loggedin=-1;
int chek=0;
void menue();
void design(string n);
void v_menue();
void c_menue();
void a_menue();
class reg {
public:
    string v_name[3], v_gender[3];
    int v_id[3], v_age[3];
    int voteCount[2]; // Assuming there are two candidates    
   	string c_name[2], c_party[2], c_symbol[2];
    int c_id[2];
    reg() {
        for (int i = 0; i < 2; i++) {
            voteCount[i] = 0;
        }
    }   
    bool hasVoted[3];
    bool set_v_data(int i) {
        cout << "\n\n\t\t\tEnter your name : ";
        cin>>v_name[i];        
		cout << "\t\t\tEnter your ID : ";
        cin >> v_id[i];
        cout << "\t\t\tEnter your Age : ";
        cin >> v_age[i];
        cout << "\t\t\tEnter your gender : ";
        cin >> v_gender[i];
        if(v_age[i]>=18)
        return true;
        else 
        return false;
    }
    void show_v_data(int i) {
        cout << "\n \t\tVoter name : " << v_name[i];
        cout << "\n \t\tvoter ID : " << v_id[i];
        cout << "\n \t\tVoter Age : " << v_age[i];
        cout << "\n \t\tVoter Gender : " << v_gender[i];
    }
    void set_c_data(int i) {
        cout << "\n\n\t\t\tEnter your name : ";
        cin>>c_name[i];
        cout << "\t\t\tEnter your Party : ";
        cin>>c_party[i];
        cout << "\t\t\tEnter your Symbol : ";
        cin>>c_symbol[i];
        cout << "\t\t\tEnter your ID : ";
        cin >> c_id[i];
        cout<<"\n\t\t\tRemember your Username is "<<c_name[i]<<" and candidate ID is "<<c_id[i];
    }
    void show_c_data(int i) {
        cout << "\n \t\tCandidate name : " << c_name[i];
        cout << "\n \t\tCandidate Party : " << c_party[i];
        cout << "\n \t\tCandidate symbol : " << c_symbol[i];
        cout << "\n \t\tCandidate ID : " << c_id[i];
    }
    void setVotingStatus(int i, bool status) {
        hasVoted[i] = status;
    }
    void castVote(int candidateIndex) {
        voteCount[candidateIndex]++;
    }
};
class admin {
private:
    string name, password;
    int maxLoginAttempts;
public:
    admin() {
        name = "raza";
        password = "raza";
        maxLoginAttempts = 3;
    }
    void a_menue();
    int login() {
        string uname, pass;
        int attempts = 0;
        do {
        	system("cls");
			design("LOGIN TO ADMIN PORTAL");
            cout << "\t\t\tEnter admin name -->";
        	cin>>uname;
            cout << "\t\t\tEnter Password -->";
        	cin>>pass;
		    if (uname == name && pass == password) {
                return 1;
            } 
			else {
                attempts++;
                cout << "\n\t\t\tInvalid login attempt. Remaining attempts: " << maxLoginAttempts - attempts << "\n\t\t\twait for 3 seconds\n";
            }
            sleep(3);
        } while (attempts < maxLoginAttempts);
        cout << "\n\t\t\tExceeded maximum login attempts. Exiting program.\n";
        return 0;
    }

    void seeCandidates(reg candidates, int numCandidates) {
		design("LIST OF CANDIDATE");
		if(numCandidates!=0){
      	  for (int i = 0; i < numCandidates; i++) {
            cout << "candidate " << i + 1;
            candidates.show_c_data(i);
            cout << endl;
      	  }
  		}
  		else
  		cout<<"\nNo Data availabele!";
        cout << "\nPress any key to continue-->";
        cin.get();
    }
    void seeVoters(reg Voters, int numVoters) {
		design("LIST OF VOTERS");
		if(numVoters!=0){
        	for (int i = 0; i < numVoters; i++) {
            	cout << "Voter " << i + 1;
            	Voters.show_v_data(i);
            	cout << endl;
        	}
    	}
  		else
  		cout<<"\nNo Data availabele!";
        cout << "\nPress any key to continue-->";
        cin.get();
    }
    void startVoting(reg &voters, reg &candidates, int numVoters, int numCandidates, int loggedin) {
        // Check if there are registered voters and candidates
        if (numVoters <3 || numCandidates <2) {
            cout << "Not enough voters or candidates to start voting.\n";
            return;
        }
        // Check if an voter is logged in
        if (loggedin == -1) {
            cout << "No voter is currently logged in. Please log in a voter first.\n";
            return;
        }

        // Display candidates for voting
        cout << "Candidates for voting:\n";
        for (int i = 0; i < numCandidates; i++) {
            candidates.show_c_data(i);
            cout << endl;
        }

        // Allow the logged-in voter to cast a vote
        if (!voters.hasVoted[loggedin]) {
            cout << "\nVoter " << loggedin + 1 << ": Cast your vote (enter candidate ID) --> ";
            int candidateId;
            cin >> candidateId;
       		 // Adjust candidate index to match array indices
        	candidateId--;
            // Check if the candidate ID is valid
            if (candidateId >= 0 && candidateId < numCandidates) {
                cout << "Vote cast successfully!\n";
                voters.setVotingStatus(loggedin, true);
        	    candidates.castVote(candidateId);  // Update the vote count
            } else {
                cout << "Invalid candidate ID. Vote not cast.\n";
            }

        } else {
            cout << "This voter has already cast a vote.\n";
        }
    }
    void showResults(reg candidates) {
        design("ELECTION RESULTS");

        // Assuming there are two candidates
        for (int i = 0; i < 2; i++) {
            cout << "\nCandidate " << i + 1 << " - Votes: " << candidates.voteCount[i] << endl;
        }

        // Determine the winner
        int winnerIndex = 0;
        for (int i = 1; i < 2; i++) {
            if (candidates.voteCount[i] > candidates.voteCount[winnerIndex]) {
                winnerIndex = i;
            }
        }

        cout << "\nWinner: Candidate " << winnerIndex + 1 << endl;
        cout << "\nPress any key to continue-->";
        cin.get();
    }
};
class voter {
    string uname;
    int Id;
public:
	v_menue();
    void log(){
			design("LOGIN TO VOTER PORTAL");
   			cout << "\t\t\tEnter Voter name -->";
    	    cin>>uname;
 			cout << "\t\t\tEnter Voter ID -->";
  			cin >> Id;
  	  		cin.ignore();
	}
	bool check(string n, int id) {
   	 if (uname==n && Id==id ) {
        return true;
   	 }
   	 return false;
	}
};
class candidate {
    string uname;
    int Id;
public:
    c_menue();
    void log(){
			design("LOGIN TO CANDIDATE PORTAL");
   			cout << "\t\t\tEnter Voter name -->";
    	    cin>>uname;
 			cout << "\t\t\tEnter Voter ID -->";
  			cin >> Id;
//  	  		cin.ignore();
	}
	bool check(string n, int id) {
   	 if (uname==n && Id==id ) {
        return true;
   	 }
   	 return false;
	}
};
int main() {
	system("color AF");
    int choice, countv=0, countc=0;
    reg v;
    admin a;
    voter vot;
    candidate cand;
    do {
    	menue:
        system("cls");
        menue();
        cin >> choice;
        if (choice == 1) {
        	system("cls");
        	int maxLoginAttempts = 3, attempts=0;
			do{
  				system("cls");
  				vot.log();
  				for (int i = 0; i < 3; i++) {
        			chek = 0;
        			if (vot.check(v.v_name[i], v.v_id[i])) {
            			chek = 1;
            			loggedin=i;
           				break;
        			}
   				}
   				attempts++;
    			if (chek == 1) 
      			    break;
    			else if (attempts < maxLoginAttempts) {
        		    cout << "\n\t\t\tInvalid login attempt. Remaining attempts: " << maxLoginAttempts - attempts;
       				int a;
        			cout << "\n\t\t\tpress 1 to try again:";
        			cout << "\n\t\t\tpress 2 to go back to the main menu:";
        			cin >> a;
        			if (a == 2)
    			        goto menue;
    			}
			} while (attempts < maxLoginAttempts);

			if (chek == 1) {   
    			char ch;
    			do {
        			system("cls");
        			v_menue();
        			cin >> ch;
        			if (ch == '1') {
                        system("cls");
                        if(election){
                       	design("CASTING VOTE");
                        cout << "\nPress any key to continue-->";
                        cin.get();
                        a.startVoting(v, v, countv, countc, loggedin); 
        				}
        				else
        				cout<<"\n\t\tElection is not started yet! or finished! \n\n\t\twait for admin to start the election";
        				sleep(2);
                        cout << "\nPress any key to continue-->";
                        cin.get();
						}
        			
					else if (ch == '2') {
            			system("cls");
                        a.seeCandidates(v, countc);
                        sleep(3);
                        cin.get();
        			}
    			} while (ch != '4');
			}
		}
        else if (choice == 2) {
        	system("cls");
        	int maxLoginAttempts = 3, attempts=0;
			do{
  				system("cls");
  				cand.log();
  				for (int i = 0; i < 2; i++) {
        			chek = 0;
        			if (cand.check(v.c_name[i], v.c_id[i])) {
            			chek = 1;
           				break;
        			}
   				}
   				attempts++;
    			if (chek == 1) 
      			    break; // candidate login successful, exit the loop
    			else if (attempts < maxLoginAttempts) {
        		    cout << "\n\t\t\tInvalid login attempt. Remaining attempts: " << maxLoginAttempts - attempts;
       				int a;
        			cout << "\n\t\t\tpress 1 to try again:";
        			cout << "\n\t\t\tpress 2 to go back to the main menu:";
        			cin >> a;
        			if (a == 2)
    			        goto menue;
    			}
			} while (attempts < maxLoginAttempts);

			if (chek == 1) {    // Voter login successful, proceed with the voter menu
    			char ch;
    			do {
        			system("cls");
        			c_menue();
        			cin >> ch;
        			if (ch == '1') {
            			system("cls");
            			cout << "hi";
            			cout << "\nPress any key to continue-->";
            			cin.get();
        			}
					else if (ch == '2') {
            			system("cls");
            			cout << "hello";
        			}
    			} while (ch != '4');
			}
        } 
		else if (choice == 4) {
			if(countv<=2){
            	for (int i = 0; i < 3; i++) {
            		i=countv;
                	system("cls");
					design("REGISTER VOTER");
            	    cout << "Enter Details of Voter " << i + 1 << endl;
            	   	if(v.set_v_data(i)){
    	    	    cout << "\nVoter is Registered successfully!\n";
     				cout<<"\nRemember your Username is "<<v.v_name[i]<<" and voter ID is "<<v.v_id[i];
            	    countv++;
            		}
            		else
            		cout<<"\nsorry you can't be registered due to under age!\n";
            	    char c;
            	    cout<<"\nDo you want to add another voter (Y/N)?";
            	    cin>>c;
            	    if(!(c=='y'||c=='Y')||countv>2)
            	    break;
            	}
       		}
       		else{
       		cout<<"\n\t\t\tVoter registration Limit Reached!";
       		sleep(3);
		   }
            cout << "\nPress any key to continue-->";
            cin.get();
        } 
		else if (choice == 5) {
			if(countc<=1){
            	for (int i = 0; i < 2; i++) {
            		i=countc;
            	    system("cls");
					design("REGISTER CANDIDATE");
            	    cout << "Enter Details of Candidate " << i + 1 << endl;
            	    v.set_c_data(i);
    	    	    cout << "\nCandidate Registered successfully!\n";
            	    countc++;
    				char c;
                	cout<<"\nDo you want to add another candidate (Y/N)?";
            	    cin>>c;
            	    if(!(c=='y'||c=='Y')||countc>1)
            	    break;
         	   }
    		}
       		else{
       		cout<<"\n\t\t\tCandidate registration Limit Reached!";
       		sleep(3);
		   }
            cout << "\nPress any key to continue-->";
            cin.get();
        }
		else if (choice == 3) {
  		    char ch;
            system("cls");
            if (a.login()) {
                do {
                    system("cls");
            		a_menue();
                    cin >> ch;
                    cin.ignore();
                    if (ch == '1') {
                        system("cls");
                        a.seeVoters(v, countv);
                    } 
					else if (ch == '2') {
                        system("cls");
                        a.seeCandidates(v, countc);
                    }
                    else if (ch == '3') {
                        system("cls");
                        if(!election){
                        cout<<"\n\n\t\tElection is started! go and vote by logging in your voter portal";
                        cout<<"\n\npress any key to continue-->";
                        cin.get();
                        election=true;
                    	}
                   		else{
                        cout<<"\n\t\telection is already started!";
                        cout<<"\n\npress any key to continue-->";
                        cin.get();                   			
						}
                    }
                    else if (ch == '4') {
                        system("cls");
                        if(election){
                        cout<<"\n\t\tElection is stopped!\n\t\tgo and check out the results by logging in your voter portal";
                        cout<<"\n\npress any key to continue-->";
                        cin.get();
						election=false;
                   		}
                   		else{
                        cout<<"\n\t\tNo election is going on right now!";
                        cout<<"\n\npress any key to continue-->";
                        cin.get();                   			
						}
                    }
        			else if (ch == '5') {
                        system("cls");
                        if(election==0)
            			a.showResults(v);
            			else{
            			cout<<"Either Election is not ended OR not started";
       					cout << "\nPress any key to continue-->";
        				cin.get();
						}
        			}
                } while (ch != '6');
            }
			else
                choice = 6;
        }
    } while (choice != 6);
    return 0;
}
void menue() {
	design("GENERAL ELECTIONS 2023");
    cout << "\t\t\t-------------------------------------------------------------------------\n";
    cout << "\t\t\t|                                                                       |\n";
    cout << "\t\t\t|  1). Voter Portal                                                     |\n";
    cout << "\t\t\t|  2). Candidate Portal                                                 |\n";
    cout << "\t\t\t|  3). Admin Portal                                                     |\n";
    cout << "\t\t\t|  4). Register Voter                                                   |\n";
    cout << "\t\t\t|  5). Register Candidate                                               |\n";
    cout << "\t\t\t|  6). Exit the program!                                                |\n";
    cout << "\t\t\t|                                                                       |\n";
    cout << "\t\t\t-------------------------------------------------------------------------\n";
    cout << "\n\t\t\tEnter your choice--->";
}
void design(string n){
	string txt=n;
	int size=txt.length();
	cout<<"\t\t\t";
	for(int i=0;i<=72;i++){
		cout<<"=";
	}
	cout<<"\n\t\t\t";
	if(size%2!=0)
	size++;
	int z=(72/2)-(size/2);
	int x;
	for(int i=0;i<z;i++){
		if(i==0)
		cout<<"|";
		else
		cout<<" ";
		x=i;
	}
	x+=size;
	cout<<txt;
	for(x;x<72;x++){
		if(x==71)
		cout<<"|";
		else
		cout<<" ";
	}
	cout<<"\n\t\t\t";
	for(int i=0;i<=72;i++){
		cout<<"=";
	}
	cout<<endl<<endl;
}
    void v_menue() {
	design("LOGIN TO VOTERS PORTAL");
    cout << "\t\t\t--------------------------------------------------------------------------\n";
    cout << "\t\t\t|                                                                        |\n";
    cout << "\t\t\t|  1). Caste Vote                                                        |\n";
    cout << "\t\t\t|  2). View Candidates                                                   |\n";
    cout << "\t\t\t|  3). View Results                                                      |\n";
    cout << "\t\t\t|  4). Logout!                                                           |\n";
    cout << "\t\t\t|                                                                        |\n";
    cout << "\t\t\t--------------------------------------------------------------------------\n";
    cout << "\n\t\t\tEnter your choice--->";
    }
    void c_menue() {
	design("LOGIN TO CANDIDATE PORTAL");
    cout << "\t\t\t--------------------------------------------------------------------------\n";
    cout << "\t\t\t|                                                                        |\n";
    cout << "\t\t\t|  1). View Voters                                                       |\n";
    cout << "\t\t\t|  2). View Candidates                                                   |\n";
    cout << "\t\t\t|  3). View Results                                                      |\n";
    cout << "\t\t\t|  4). Logout!                                                           |\n";
    cout << "\t\t\t|                                                                        |\n";
    cout << "\t\t\t--------------------------------------------------------------------------\n";
    cout << "\n\t\t\tEnter your choice--->";
    }
    void a_menue() {
		design("ADMIN PAGE");
        cout << "\t\t\t--------------------------------------------------------------------------\n";
        cout << "\t\t\t|                                                                        |\n";
        cout << "\t\t\t|  1). Show Voter List                                                   |\n";
        cout << "\t\t\t|  2). Show Candidate List                                               |\n";
        cout << "\t\t\t|  3). Start Voting                                                      |\n";
        cout << "\t\t\t|  4). Stop Voting                                                       |\n";
        cout << "\t\t\t|  5). Show Results                                                      |\n";
        cout << "\t\t\t|  6). Back to the main page                                             |\n";
        cout << "\t\t\t|                                                                        |\n";
        cout << "\t\t\t--------------------------------------------------------------------------\n";
        cout << "\n\t\t\tEnter your choice--->";
    }
