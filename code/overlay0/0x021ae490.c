#pragma pseudocode raw

char FUN_021ae490(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char cVar6;
  char local_38;
  char local_37;
  undefined1 auStack_36 [18];
  
  cVar6 = 0x00;
  if (param_1 == -1) {
    param_1 = FUN_021b6370();
  }
  FUN_0200956c(0,&DAT_021ff228,0xd00);
  FUN_021ac73c(param_1,&local_37,&local_38);
  FUN_0201d200(auStack_36,&s_021e0c04,(int)local_37,(int)local_38);
  uVar1 = FUN_021b63ec();
  piVar2 = (int *)FUN_02038994(uVar1,auStack_36);
  piVar5 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    piVar5 = piVar2;
    if (*piVar2 == 0x534f50) {
      cVar6 = 0x01;
    }
    else {
      cVar6 = 0x00;
    }
  }
  if (cVar6 != 0x00) {
    piVar2 = piVar5 + 2;
    iVar4 = 0;
    if (0 < piVar5[1]) {
      do {
        iVar3 = FUN_0201e964(piVar2,&DAT_021e0c10,2);
        if (iVar3 == 0) {
          FUN_021adaf8();
        }
        else {
          iVar3 = FUN_0201e964(piVar2,&DAT_021e0c14,2);
          if (iVar3 == 0) {
            FUN_021adff0();
          }
          else {
            iVar3 = FUN_0201e964(piVar2,&DAT_021e0c18,2);
            if (iVar3 == 0) {
              FUN_021ae080(piVar2,0);
            }
            else {
              iVar3 = FUN_0201e964(piVar2,&DAT_021e0c1c,2);
              if (iVar3 == 0) {
                FUN_021ae080(piVar2,1);
              }
              else {
                iVar3 = FUN_0201e964(piVar2,&DAT_021e0c20,2);
                if (iVar3 == 0) {
                  FUN_021ae14c(piVar2,0);
                }
                else {
                  iVar3 = FUN_0201e964(piVar2,&DAT_021e0c24,2);
                  if (iVar3 == 0) {
                    FUN_021ae14c(piVar2,1);
                  }
                  else {
                    iVar3 = FUN_0201e964(piVar2,&DAT_021e0c28,2);
                    if (iVar3 == 0) {
                      FUN_021ae14c(piVar2,2);
                    }
                    else {
                      iVar3 = FUN_0201e964(piVar2,&s_021e0c2c,5);
                      if (iVar3 == 0) {
                        FUN_021ae200();
                      }
                      else {
                        iVar3 = FUN_0201e964(piVar2,&DAT_021e0c34,2);
                        if (iVar3 == 0) {
                          FUN_021ae418(piVar2);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        iVar4 = iVar4 + 1;
        piVar2 = piVar2 + 0x12;
      } while (iVar4 < piVar5[1]);
    }
  }
  return cVar6;
}
