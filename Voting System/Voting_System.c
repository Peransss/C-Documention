#include <stdio.h>      

struct voting_1 {
    const char name;
    int total_voting;
};

struct voting_2 {
    const char name;
    int total_voting;
};

int count_vote(struct voting_1, struct voting_2) {

}

int main() {
    struct voting_1 vote1;
    struct voting_2 vote2;

    printf("Vote based on you choice!");
    printf("==========================");
    printf("Candidate 1 : %c", vote1.name);
    printf("Candidate 2 : %c", vote2.name);
}
