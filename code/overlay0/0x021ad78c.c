#pragma pseudocode raw

int FUN_021ad78c(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = 0;
  while( true ) {
    iVar1 = FUN_021ad70c((int)(char)iVar2,*(undefined1 *)(param_2 + iVar2),
                         param_3);
    if ((iVar1 != 0) &&
       (iVar3 = iVar3 + (uint)*(byte *)(param_1 + iVar2), param_4 < iVar3))
    break;
    iVar2 = iVar2 + 1;
    if (4 < iVar2) {
      return -1;
    }
  }
  return (int)(char)iVar2;
}
