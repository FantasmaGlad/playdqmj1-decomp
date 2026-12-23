#pragma pseudocode raw

void FUN_02192598(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_0204b868(param_2);
  pcVar1 = (char *)FUN_020394c4();
  if (*pcVar1 == 0x00) {
    FUN_02052e50(param_1,0x81,0x2f,0,0);
  }
  else if (*pcVar1 == 0x01) {
    FUN_02052e50(param_1,0x81,0x30,0,0);
  }
  else {
    FUN_0204b868(param_2);
    iVar2 = FUN_020394c4();
    FUN_02052e50(param_1,0x81,*(byte *)(iVar2 + 8) + 0x31,0,0);
  }
  uVar3 = FUN_0204b868(param_2);
  FUN_021d63a4(param_1,uVar3,1,0);
  return;
}
