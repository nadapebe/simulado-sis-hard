int sla(char di){
    di =  di - 29000;
    char al;
    if (di <= 2000){
        al = 1;
    }else{
        al = 0;
    }

    int eax = al;
    return eax;

}

func2(int edi, int esi){
    edi = edi * 250;
    edi = edi- esi;
    int eax;
    eax = -6 + (edi * 4);
    if (eax == 1914){
        al = 1;
    }else {
        al = 0;
    }
    eax = al
    return eax;
}

func3(){}