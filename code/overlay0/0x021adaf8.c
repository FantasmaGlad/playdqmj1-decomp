#pragma pseudocode raw

undefined4
FUN_021adaf8(int param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 auStack_34 [32];
  undefined4 uStack_14;
  
  uVar5 = 0;
  uStack_14 = param_4;
  iVar3 = FUN_021ad9ac(0);
  if (-1 < iVar3) {
    iVar1 = iVar3 * 0x34;
    puVar4 = &DAT_021ff228 + iVar3 * 0xd;
    FUN_021ad9e0(puVar4,param_1,0);
    FUN_0201ae48(auStack_34,0,0x20);
    FUN_0201e7d0(auStack_34,param_1 + 2,4);
    (&DAT_021ff246)[iVar1] = *(char *)(param_1 + 7) + -0x61;
    uVar2 = FUN_021ac818(auStack_34);
    (&DAT_021ff247)[iVar1] = uVar2;
    iVar3 = FUN_0201e964(param_1 + 8,&DAT_021e0b44,4);
    if (iVar3 == 0) {
      FUN_021ada20(puVar4,4,0,1,3,0,0,0,0);
    }
    else {
      iVar3 = FUN_0201e964(param_1 + 8,&s_021e0b4c,6);
      if (iVar3 == 0) {
        FUN_021ada20(puVar4,6,3,1,1,0,0,0,0xbb);
        FUN_021ada58(puVar4,param_1 + 0xe);
        FUN_021adaa8(puVar4,param_1 + 0xe);
      }
      else {
        iVar3 = FUN_0201e964(param_1 + 8,&s_021e0b54,6);
        if (iVar3 == 0) {
          FUN_021ada20(puVar4,7,3,1,1,0,0,0,0xbc);
          FUN_021ada58(puVar4,param_1 + 0xe);
          FUN_021adaa8(puVar4,param_1 + 0xe);
        }
        else {
          iVar3 = FUN_0201e964(param_1 + 8,&s_021e0b5c,6);
          if (iVar3 == 0) {
            FUN_021ada20(puVar4,8,3,1,1,0,0,0,0xbc);
          }
          else {
            iVar3 = FUN_0201e964(param_1 + 8,&s_021e0b64,5);
            if (iVar3 == 0) {
              FUN_021ada20(puVar4,5,0,1,3,0,0,0,0);
            }
            else {
              iVar3 = FUN_0201e964(param_1 + 8,&s_021e0b6c,6);
              if (iVar3 == 0) {
                FUN_021ada20(puVar4,1,0,1,3,0,0,0,0);
                FUN_021ada58(puVar4,param_1 + 0xe);
                FUN_021adaa8(puVar4,param_1 + 0xe);
              }
              else {
                iVar3 = FUN_0201e964(param_1 + 8,&s_021e0b74,8);
                if (iVar3 == 0) {
                  FUN_021ada20(puVar4,0xb,0,0,3,1,0,0,0xc5);
                }
                else {
                  iVar3 = FUN_0201e964(param_1 + 8,&s_021e0b80,8);
                  if (iVar3 == 0) {
                    FUN_021ada20(puVar4,0xe,0,0,3,2,0,0,0xc5);
                  }
                  else {
                    iVar3 = FUN_0201e964(param_1 + 8,&s_021e0b8c,7);
                    if (iVar3 == 0) {
                      FUN_021ada20(puVar4,1,0,1,3,0,0,0,0);
                    }
                    else {
                      iVar3 = FUN_0201e964(param_1 + 8,&s_021e0b94,5);
                      if (iVar3 == 0) {
                        FUN_021ada20(puVar4,0x1f,0,0,3,0,0,0,200);
                        FUN_021ada58(puVar4,param_1 + 0xd);
                        FUN_021adaa8(puVar4,param_1 + 0xd);
                      }
                      else {
                        iVar3 = FUN_0201e964(param_1 + 8,&DAT_021e0b9c,4);
                        if (iVar3 == 0) {
                          FUN_021ada20(puVar4,1,3,1,3,0,1,0,0xc6);
                          FUN_021ada58(puVar4,param_1 + 0xc);
                          FUN_021adaa8(puVar4,param_1 + 0xc);
                        }
                        else {
                          iVar3 = FUN_0201e964(param_1 + 8,&DAT_021e0ba4,4);
                          if (iVar3 == 0) {
                            FUN_021ada20(puVar4,3,3,0,1,0,0,0,0xc5);
                            FUN_021ada58(puVar4,param_1 + 0xc);
                            FUN_021adaa8(puVar4,param_1 + 0xc);
                          }
                          else {
                            FUN_021ada20(puVar4,3,3,0,1,0,0,0,0);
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
      }
    }
    if (0 < *(short *)((int)&DAT_021ff254 + iVar1 + 2)) {
      FUN_02054c84();
    }
    uVar5 = 1;
    (&DAT_021ff244)[iVar1] = 1;
  }
  return uVar5;
}
