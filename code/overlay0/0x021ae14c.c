#pragma pseudocode raw

undefined4 FUN_021ae14c(int param_1,int param_2)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar5 = 0;
  iVar3 = FUN_021ad9ac(3);
  if (-1 < iVar3) {
    iVar1 = iVar3 * 0x34;
    FUN_021ad9e0(&DAT_021ff228 + iVar3 * 0xd,param_1,3);
    *(char *)(&DAT_021ff248 + iVar3 * 0xd) = (char)param_2;
    iVar4 = FUN_0201e964(param_1 + 2,&s_021e0bb4,7);
    if (iVar4 == 0) {
      uVar2 = FUN_02020710(param_1 + 9);
      (&DAT_021ff246)[iVar1] = uVar2;
      *(undefined1 *)(&DAT_021ff250 + iVar3 * 0xd) = 0;
      if (param_2 == 0) {
        uVar2 = 0x10;
      }
      else {
        uVar2 = 0x11;
      }
      *(undefined1 *)((int)&DAT_021ff248 + iVar1 + 3) = uVar2;
      *(undefined1 *)(&DAT_021ff24c + iVar3 * 0xd) = 0x12;
      if (param_2 == 0) {
        uVar2 = 2;
      }
      else {
        uVar2 = 0;
      }
      *(undefined1 *)((int)&DAT_021ff24c + iVar1 + 3) = uVar2;
      *(undefined1 *)((int)&DAT_021ff250 + iVar1 + 1) = 0;
    }
    uVar5 = 1;
    (&DAT_021ff244)[iVar1] = 1;
  }
  return uVar5;
}
