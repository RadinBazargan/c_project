#include <stdio.h>


  long long int NumberInFingilish(long long int n) {
    char *units[] = {
         "", "yek", "doo", "se", "chahar", "panj", "shesh", "haft", "hasht", "nooh"
    };
    char *teens[] = {
        "dah", "yazdah", "davazdah", "sizdah", "chahardah", 
        "panzdah", "shanzdah", "hefdah", "hejdah", "nozdah"
    };
  char *tens[] = {
       "", "" , "bist", "si", "chehel", "panjah", 
        "shast", "haftad", "hashtad", "navad"
    };
      char *hundreds[] = {

         "", "yeksad", "devist", "sisad", 
        "chaharsad", "pansad","sheshsad",
        "haftsad","hashtsad","nohsad"
    };
    
    if (n == 0) {
        printf("sefr");
        return 0;
    }

    if (n >= 1000000000000) {
        printf("Adad bayad kamtar az dah be tavan davazdah bashad.");
        return 0;
    }
     if (n >= 1000000000) {
        NumberInFingilish(n / 1000000000);
        if(n%1000000000 == 0)
        printf(" milyard  ");
        else printf(" milyard va ");
        n %= 1000000000;
    }


    if (n >= 1000000) {
        NumberInFingilish(n / 1000000);
        if(n%1000000 == 0)
        printf(" milyoon  ");
        else printf(" milyoon va ");
        n %= 1000000;
    }

    if (n >= 1000) {
        NumberInFingilish(n / 1000);
        if(n%1000 == 0)
        printf(" hezar ");
        else printf(" hezar va ");
        n %= 1000;
    }

    if (n >= 100) {
        printf("%s", hundreds[n / 100]);
        n %= 100;
        if (n > 0) {
            printf(" va ");
        }
    }

    if (n >= 20) {
        printf("%s", tens[n / 10]);
        n %= 10;
        if (n > 0) {
            printf(" va ");
        }
    } else if (n >= 10) {
        printf("%s", teens[n - 10]);
        return 0;
    }

    if (n > 0) {
        printf("%s", units[n]);
    }
}

int main() {
    long long int number;

    printf("Addi kamtar az dah be tavan davazdah vared konid: ");
    scanf("%lld", &number);
    
    printf("Adad be hrof: ");
        NumberInFingilish(number);
    printf("\n");

    return 0;
}