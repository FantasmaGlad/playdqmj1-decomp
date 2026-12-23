#pragma pseudocode raw

void FUN_02191f78(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_0204b868(param_2);
  uVar1 = FUN_02039668();
  if (DAT_02099e10 < uVar1) {
    FUN_020523f4(5);
    FUN_0204e730(param_2,1);
  }
  else {
    FUN_0204e730(param_2,0);
  }
  FUN_0204b868(param_2);
  pcVar2 = (char *)FUN_020394c4();
  if (*pcVar2 == 0x00) {
    FUN_02052e50(param_1,0x81,0x2f,0,0);
  }
  else if (*pcVar2 == 0x01) {
    FUN_02052e50(param_1,0x81,0x30,0,0);
  }
  else {
    FUN_0204b868(param_2);
    iVar3 = FUN_020394c4();
    FUN_02052e50(param_1,0x81,*(byte *)(iVar3 + 8) + 0x31,0,0);
  }
  uVar4 = FUN_0204b868(param_2);
  FUN_021d63a4(param_1,uVar4,1,0);
  return;
}
