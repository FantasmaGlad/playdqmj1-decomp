#pragma pseudocode raw

void FUN_021a8b74(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  char cVar1;
  ushort uVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  
  cVar1 = *(char *)(param_1 + 0x235);
  if (cVar1 == 0x00) {
    uVar4 = FUN_0203e650();
    *(short *)(param_1 + 0x236) = (short)(uVar4 % 0x3c) + 0x1e;
    uVar4 = FUN_0203e650();
    if (((uVar4 & 3) == 0) && (*(short *)(param_1 + 0x236) < 0x3c)) {
      FUN_021a8138(param_1,0,0);
      *(undefined4 *)(param_1 + 0x238) = 0;
    }
    else {
      FUN_021a8138(param_1,1,0);
      uVar4 = FUN_0203e650();
      iVar6 = uVar4 % 0x168 - 0xb4;
      if (uVar4 % 0x168 - 0xa0 < 0x28) {
        iVar6 = 0;
      }
      uVar5 = FUN_020273e8(iVar6 << 0xc,(int)*(short *)(param_1 + 0x236));
      *(undefined4 *)(param_1 + 0x238) = uVar5;
    }
    *(undefined4 *)(param_1 + 0x110) = 0x1000;
    *(undefined1 *)(param_1 + 0x235) = 10;
    return;
  }
  if (cVar1 == 0x0a) {
    uVar5 = FUN_0203ea68(*(int *)(param_1 + 0x8c) + *(int *)(param_1 + 0x238));
    FUN_02036c80(param_1,uVar5,0);
    *(short *)(param_1 + 0x236) = *(short *)(param_1 + 0x236) + -1;
    if (0 < *(short *)(param_1 + 0x236)) {
      return;
    }
    uVar4 = FUN_0203e650();
    if ((uVar4 & 7) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0x14;
    }
    *(undefined1 *)(param_1 + 0x235) = uVar3;
    return;
  }
  if (cVar1 == 0x14) {
    FUN_021a8138(param_1,0,0);
    *(undefined2 *)(param_1 + 0x236) = 0;
    *(undefined1 *)(param_1 + 0x235) = 0x16;
    return;
  }
  if (cVar1 == 0x16) {
    uVar4 = 0x1f - (int)*(short *)(param_1 + 0x236);
    if ((int)uVar4 < 1) {
      *(undefined1 *)(param_1 + 0x235) = 0x18;
    }
    else {
      FUN_02037600(param_1,uVar4 & 0xff,param_3,param_4,param_4);
      *(short *)(param_1 + 0x236) = *(short *)(param_1 + 0x236) + 1;
    }
    *(bool *)(param_1 + 0x272) = (int)uVar4 < 0x14;
    return;
  }
  if (cVar1 == 0x18) {
    FUN_021a8a88();
    *(undefined2 *)(param_1 + 0x236) = 0;
    *(undefined1 *)(param_1 + 0x235) = 0x1a;
    return;
  }
  if (cVar1 != 0x1a) {
    if (cVar1 == 0x1c) {
      *(undefined1 *)(param_1 + 0x235) = 0;
    }
    return;
  }
  uVar2 = *(ushort *)(param_1 + 0x236);
  FUN_02037600(param_1,uVar2 & 0xff,param_3,param_4,param_4);
  if ((short)uVar2 < 0x1f) {
    *(short *)(param_1 + 0x236) = *(short *)(param_1 + 0x236) + 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x235) = 0x1c;
  }
  *(bool *)(param_1 + 0x272) = (short)uVar2 < 0x14;
  return;
}
