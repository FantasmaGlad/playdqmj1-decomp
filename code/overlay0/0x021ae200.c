#pragma pseudocode raw

bool FUN_021ae200(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  bool bVar4;
  
  bVar4 = false;
  iVar3 = FUN_021ad9ac(4);
  if (-1 < iVar3) {
    iVar1 = iVar3 * 0x34;
    bVar4 = true;
    (&DAT_021ff244)[iVar1] = 1;
    *(undefined1 *)(&DAT_021ff254 + iVar3 * 0xd) = 1;
    FUN_021ad9e0(&DAT_021ff228 + iVar3 * 0xd,param_1,4);
    iVar3 = FUN_0201e964(param_1 + 5,&DAT_021e0bbc,4);
    if (iVar3 == 0) {
      *(undefined1 *)((int)&DAT_021ff248 + iVar1 + 1) = 1;
      *(undefined1 *)((int)&DAT_021ff248 + iVar1 + 2) = 0;
    }
    else {
      iVar3 = FUN_0201e964(param_1 + 5,&DAT_021e0bc4,4);
      if (iVar3 == 0) {
        *(undefined1 *)((int)&DAT_021ff248 + iVar1 + 1) = 3;
        if (*(char *)(param_1 + 9) == 0x00) {
          uVar2 = 0;
        }
        else {
          uVar2 = FUN_02020710(param_1 + 9);
        }
        *(undefined1 *)((int)&DAT_021ff248 + iVar1 + 2) = uVar2;
      }
      else {
        iVar3 = FUN_0201e964(param_1 + 5,&DAT_021e0bcc,4);
        if (iVar3 == 0) {
          *(undefined1 *)((int)&DAT_021ff248 + iVar1 + 1) = 2;
          *(undefined1 *)((int)&DAT_021ff248 + iVar1 + 2) = 0;
        }
        else {
          iVar3 = FUN_0201e964(param_1 + 5,&DAT_021e0bd4,3);
          if (iVar3 == 0) {
            *(undefined1 *)((int)&DAT_021ff248 + iVar1 + 1) = 5;
            *(undefined1 *)((int)&DAT_021ff248 + iVar1 + 2) = 0;
          }
          else {
            iVar3 = FUN_0201e964(param_1 + 5,&s_021e0bd8,8);
            if (iVar3 == 0) {
              *(undefined1 *)((int)&DAT_021ff248 + iVar1 + 1) = 4;
              *(undefined1 *)((int)&DAT_021ff248 + iVar1 + 2) = 0;
            }
            else {
              iVar3 = FUN_0201e964(param_1 + 5,&s_021e0be4,6);
              if (iVar3 == 0) {
                *(undefined1 *)((int)&DAT_021ff248 + iVar1 + 1) = 0x13;
                *(undefined1 *)((int)&DAT_021ff248 + iVar1 + 2) = 0;
              }
              else {
                iVar3 = FUN_0201e964(param_1 + 5,&s_021e0bec,5);
                if (iVar3 == 0) {
                  *(undefined1 *)((int)&DAT_021ff248 + iVar1 + 1) = 0x17;
                  *(undefined1 *)((int)&DAT_021ff248 + iVar1 + 2) = 0;
                }
                else {
                  iVar3 = FUN_0201e964(param_1 + 5,&s_021e0bf4,5);
                  if (iVar3 == 0) {
                    *(undefined1 *)((int)&DAT_021ff248 + iVar1 + 1) = 0xc;
                    *(undefined1 *)((int)&DAT_021ff248 + iVar1 + 2) = 0;
                  }
                  else {
                    iVar3 = FUN_0201e964(param_1 + 5,&DAT_021e0bfc,3);
                    bVar4 = iVar3 == 0;
                    if (bVar4) {
                      *(undefined1 *)((int)&DAT_021ff248 + iVar1 + 1) = 0xb;
                      *(undefined1 *)((int)&DAT_021ff248 + iVar1 + 2) = 0;
                    }
                    else {
                      (&DAT_021ff244)[iVar1] = 0;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return bVar4;
}
