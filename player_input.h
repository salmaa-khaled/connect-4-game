#ifndef PLAYER_INPUT_H
#define PLAYER_INPUT_H
struct player {
    std::string name;
    char type;
    int row, col;
};
void input_info(player input[2]);
bool make_move(player p[], int index, char arr[7][7]);
#endif