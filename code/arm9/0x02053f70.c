#pragma pseudocode raw

int FUN_02053f70(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  pcVar1 = (char *)FUN_02052294();
  if (*pcVar1 == 0x00) {
    FUN_02008db0();
  }
  if (pcVar1[1] == 0x02) {
    uVar3 = 2;
  }
  else {
    uVar3 = 1;
  }
  iVar2 = FUN_020273e8(param_4 * (uint)(byte)pcVar1[6],uVar3);
  return param_3 + iVar2;
}
