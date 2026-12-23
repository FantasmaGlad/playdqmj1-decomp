#pragma pseudocode raw

void FUN_021a880c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 0x235) == 0x00) {
    uVar1 = FUN_0203e650();
    *(short *)(param_1 + 0x236) = (short)(uVar1 % 0x3c) + 0x1e;
    uVar1 = FUN_0203e650();
    if (((uVar1 & 3) == 0) && (*(short *)(param_1 + 0x236) < 0x3c)) {
      FUN_021a8138(param_1,0,0);
      *(undefined4 *)(param_1 + 0x238) = 0;
    }
    else {
      FUN_021a8138(param_1,1,0);
      uVar1 = FUN_0203e650();
      iVar3 = uVar1 % 0x168 - 0xb4;
      if (uVar1 % 0x168 - 0xa0 < 0x28) {
        iVar3 = 0;
      }
      uVar2 = FUN_020273e8(iVar3 << 0xc,(int)*(short *)(param_1 + 0x236),iVar3,
                           0x168,param_4);
      *(undefined4 *)(param_1 + 0x238) = uVar2;
    }
    if (param_2 == 0) {
      uVar2 = 0x1000;
    }
    else {
      uVar2 = 0x1800;
    }
    *(undefined4 *)(param_1 + 0x110) = uVar2;
    *(undefined1 *)(param_1 + 0x235) = 10;
    return;
  }
  if (*(char *)(param_1 + 0x235) != 0x0a) {
    return;
  }
  uVar2 = FUN_0203ea68(*(int *)(param_1 + 0x8c) + *(int *)(param_1 + 0x238));
  FUN_02036c80(param_1,uVar2,0);
  *(short *)(param_1 + 0x236) = *(short *)(param_1 + 0x236) + -1;
  if (*(short *)(param_1 + 0x236) < 1) {
    *(undefined1 *)(param_1 + 0x235) = 0;
  }
  return;
}
