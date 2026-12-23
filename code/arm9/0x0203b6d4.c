#pragma pseudocode raw

void FUN_0203b6d4(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  char cVar5;
  uint uVar6;
  uint uVar7;
  
  uVar2 = FUN_0203e650();
  uVar6 = (uint)*(byte *)(param_1 + 0x72);
  iVar3 = FUN_0205aa4c(param_1 + 0x15,uVar6);
  iVar4 = FUN_0205aa4c(param_1 + 0x15,uVar6 - 1 & 0xff);
  FUN_020275f4(uVar2,(iVar3 + -1) - iVar4);
  cVar5 = 0x00;
  iVar3 = 0;
  *(int *)(param_1 + 0x90) = iVar4 + extraout_r1;
  do {
    iVar4 = param_1 + iVar3;
    iVar3 = iVar3 + 1;
    if (*(char *)(iVar4 + 0xa0) != 0x00) {
      cVar5 = cVar5 + 0x01;
    }
  } while (iVar3 < 3);
  uVar7 = 0;
  if (uVar6 == 0) {
    return;
  }
  do {
    sVar1 = FUN_0205aab8(uVar7 & 0xff,cVar5);
    uVar7 = uVar7 + 1;
    *(short *)(param_1 + 0xaa) = *(short *)(param_1 + 0xaa) + sVar1;
  } while ((int)uVar7 < (int)uVar6);
  return;
}
