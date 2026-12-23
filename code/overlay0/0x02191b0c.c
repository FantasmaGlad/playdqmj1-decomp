#pragma pseudocode raw

void FUN_02191b0c(undefined4 param_1,int param_2,undefined4 param_3,
                 undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  pcVar1 = (char *)FUN_020394c4();
  if (*pcVar1 == 0x00) {
    FUN_02052b94(0x19,0x81,0x2f);
  }
  else if (*pcVar1 == 0x01) {
    FUN_02052b94(0x19,0x81,0x30);
  }
  else {
    iVar2 = FUN_020394c4(param_1);
    FUN_02052b94(0x19,0x81,*(byte *)(iVar2 + 8) + 0x31);
  }
  uVar3 = FUN_02053fb8(0x19,1,0);
  FUN_021d6330(0x19,param_1,uVar3,0,param_4);
  FUN_02052e50(0x19,0x81,0xe,9,2);
  FUN_02053458(0x19,(int)DAT_021e31c0,0,0xb,2);
  FUN_02052e50(0x19,0x81,0xd,9,4);
  if (param_2 == 0) {
    iVar2 = FUN_02039668();
    FUN_02053458(0x19,DAT_021e31c0 * iVar2,0,0xe,4);
    return;
  }
  iVar2 = FUN_020394c4(param_1);
  FUN_02053458(0x19,(int)DAT_021e31c0 * *(int *)(iVar2 + 0x10),0,0xe,4);
  return;
}
