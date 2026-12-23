#pragma pseudocode raw

void FUN_0219216c(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_02052b94(0x19,8,0);
  FUN_020528d4(0x19,1);
  uVar1 = FUN_0204b868(param_1);
  FUN_02052b94(0x19,0x80,uVar1);
  FUN_020528d4(0x19,2);
  FUN_0204b868(param_1);
  iVar2 = FUN_020394c4();
  if ((*(byte *)(iVar2 + 2) & 3) >> 1 == 0) {
    FUN_02052e50(0x19,0x81,6,8,5);
    FUN_0204b868(param_1);
    iVar2 = FUN_020394c4();
    FUN_02053458(0x19,*(undefined4 *)(iVar2 + 0x10),0,0xe,5);
  }
  else {
    FUN_02052e50(0x19,0x81,0x42,6,5);
  }
  FUN_020528d4(0x19,1);
  FUN_0204b868(param_1);
  FUN_02191c6c();
  FUN_020528d4(0x19,2);
  return;
}
