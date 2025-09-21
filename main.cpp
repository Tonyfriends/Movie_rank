#include <iostream>
#include <iomanip>
#include <string>
#include <list>
#include <iterator>

using namespace std;

void display_rankings(const list<string>& movies);
char get_choice();
void change_ranking(list<string>& movies, int current_ranking, int new_ranking);

int main() {
	list<string> movies {"The Barbie Movie", "Religulous", "Shrek", "WALL-E", "Wolverine", "I Saw The TV Glow", "Nimona", "The Hitman's Bodyguard", "Borderlands"};

	cout << "The Movie Rankings Program\n" << endl;
	display_rankings(movies);

	char choice = get_choice();

	while (tolower(choice) == 'y') {
		int current_ranking = 0, new_ranking = 0;
		cout << "Enter current ranking of a movie: ";
		cin >> current_ranking;

		cout << "Enter new ranking of the movie: ";
		cin >> new_ranking;

		change_ranking(movies, current_ranking, new_ranking);
		display_rankings(movies);
		choice = get_choice();
	}
}

void display_rankings(const list<string>& movies){
	cout << "\nMOVIE RANKINGS\n" <<"--------------" << endl;

	int rank = 1;
	for (string m : movies){
		cout << rank << " - " << m << endl;
		rank++;
	}
	cout << endl;
}

char get_choice(){
	char choice;
	cout << "Do you want to change any rankings? (y/n): ";
	cin >> choice;
	cin.ignore(100, '\n');
	return choice;
}

void change_ranking(list<string>& movies, int current_ranking, int new_ranking){
	//make sure rankings are in bounds
	if (current_ranking > 0 && new_ranking >0 && current_ranking <=movies.size() && new_ranking <= movies.size()) {
		// get iterator that points to first element
		auto iter = movies.begin();
		// increment iterator until it points to current ranking movie
		for (int it = 1; it < current_ranking; it++){
			iter++;
		}

		// store value of element to be moved
		string movie = *iter;

		// remove element/ movie
		movies.erase(iter);

		// get first iterator again and them increment to new ranking
		iter = movies.begin();

		for (int it = 1; it < new_ranking; it++){
			iter++;
		}

		// insert element at new location/ranking
		movies.insert(iter, movie);
	}
}
