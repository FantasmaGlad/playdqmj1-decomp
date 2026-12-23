#pragma pseudocode raw

undefined4
FUN_02063370(undefined4 param_1,uint param_2,undefined2 param_3,
            undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  pcVar1 = (char *)FUN_020394c4(param_2);
  if (*pcVar1 == 0x00) {
    FUN_02052b24(param_1,0xa8,0x1e,param_3,param_4);
  }
  else if (*pcVar1 == 0x01) {
    FUN_02052b24(param_1,0xa8,0x1f,param_3,param_4);
  }
  else {
    iVar2 = FUN_020394c4(param_2 & 0xffff);
    FUN_02052b24(param_1,0xa8,*(byte *)(iVar2 + 8) + 0x13,param_3,param_4);
    uVar3 = 0;
  }
  return uVar3;
}
