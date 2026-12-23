#pragma pseudocode raw

bool FUN_021a7a78(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0205cf6c(0x114);
  if (iVar1 == 1) {
    uVar2 = FUN_0205cf5c(0);
    FUN_02009550(uVar2,&DAT_021f3086,0x52);
    uVar2 = FUN_0205cf5c(1);
    FUN_02009550(uVar2,&DAT_021f30d8,0x52);
  }
  FUN_0205cef8(0x114,&DAT_021f312a,0x52);
  return iVar1 == 1;
}
