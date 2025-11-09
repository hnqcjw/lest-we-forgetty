#include <iostream>
#include <unistd.h>

#ifdef __linux__
void clear() {
    system("clear");
}
#elif _WIN32
void clear() {
    system("cls");
}
#else
void clear() {
    system("clear");
}
#endif

int main() {
    clear();
    std::string rememberanceday_wiki = "Remembrance Day (also known as Poppy Day owing to the tradition of wearing a remembrance poppy) is a memorial day observed in Commonwealth member states since the end of\n the First World War to honour armed forces members who have died in the line of duty. The day is also marked by war remembrances in several other non-Commonwealth countries.\nIn most countries, Remembrance Day is observed on 11 November to recall the end of First World War hostilities. Hostilities ended at the 11th hour\nof the 11th day of the 11th month of 1918, in accordance with the armistice signed by representatives of Germany and the Entente between 5:12 and 5:20 that morning. (\"At the 11th hour\" refers to the passing of the 11th hour, or 11:00 am.) The First World War formally\nended with the signing of the Treaty of Versailles on 28 June 1919.";

    for (int i=0; i<3; i++) {
        std::cout << "\033[31m /^\\\n< O >\n \\v/" << std::endl;
        std::cout << "LEST WE FORGET" << std::endl;
        sleep(1);
        clear();
        sleep(1);
        clear();
        std::cout << rememberanceday_wiki  << std::endl;
        sleep(1);
        clear();
        sleep(1);
    }
    std::string walkingemoji = "_i=_";

    for (int i=0; i<3; i++) {
        for (int j=0; j<2; j++) {
            std::cout << walkingemoji << std::flush;
            sleep(1);
        }
        std::cout << "\n";
    }
    sleep(1);
    clear();
    std::cout << "\033[0m";
    std::cout << "\033[31m /^\\\n< O >\n \\v/" << std::endl;
    return 0;
}
