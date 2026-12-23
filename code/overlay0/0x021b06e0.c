#pragma pseudocode raw

undefined4 FUN_021b06e0(void)

{
  int iVar1;
  undefined4 in_r3;
  undefined4 uVar2;
  char local_20;
  char local_1f;
  undefined1 auStack_1e [18];
  undefined4 uStack_c;
  
  uVar2 = 0;
  if (DAT_021fffbc != 0) {
    uStack_c = in_r3;
    FUN_021ac73c((int)DAT_02201754,&local_1f,&local_20);
    FUN_0201d200(auStack_1e,&s_021e0c5c,(int)local_1f,(int)local_20);
    iVar1 = FUN_02038994(DAT_021fffbc,auStack_1e);
    if (iVar1 != 0) {
      uVar2 = FUN_020418d0(DAT_021fffbc,iVar1 - DAT_021fffbc);
    }
  }
  return uVar2;
}
