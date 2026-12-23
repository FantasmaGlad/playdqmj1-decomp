#pragma pseudocode raw

undefined4 FUN_021bcfc0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_20 [16];
  
  iVar3 = param_1 * 0x60;
  uVar4 = 0;
  if ((*(int *)(&DAT_02209d94 + iVar3) == 0) &&
     (iVar1 = FUN_021acd54(param_1,0), iVar1 != 0)) {
    FUN_0201d200(auStack_20,&s_021e0d28,iVar1);
    iVar2 = FUN_02038f00(&DAT_02209d98 + iVar3,auStack_20,1);
    if (iVar2 != 0) {
      if ((&DAT_02209d9c)[iVar3] != 0x01) {
        FUN_0201d200(auStack_20,&s_021e0d34,iVar1);
        FUN_02038fb8(&DAT_02209d98 + iVar3,auStack_20);
      }
      FUN_0201d200(auStack_20,&s_021e0d40,iVar1);
      FUN_0203913c(&DAT_02209df0 + iVar3,auStack_20);
      uVar4 = 1;
      *(undefined4 *)(&DAT_02209d94 + iVar3) = 1;
    }
  }
  return uVar4;
}
