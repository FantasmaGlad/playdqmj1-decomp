#pragma pseudocode raw

int FUN_021ad740(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = 0;
  do {
    iVar1 = FUN_021ad70c((int)(char)iVar2,*(undefined1 *)(param_2 + iVar2),
                         param_3);
    if (iVar1 != 0) {
      iVar3 = iVar3 + (uint)*(byte *)(param_1 + iVar2);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 5);
  return iVar3;
}
