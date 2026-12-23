#pragma pseudocode raw

void FUN_02052888(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 unaff_r5;
  
  pcVar2 = (char *)FUN_02052294();
  if (*pcVar2 == 0x00) {
    FUN_02008db0();
  }
  if (param_3 == 2) {
    unaff_r5 = 2;
  }
  if (param_3 != 2) {
    unaff_r5 = 1;
  }
  uVar3 = FUN_020275f4(*(undefined4 *)(pcVar2 + 8),pcVar2[6]);
  cVar1 = FUN_020275f4(uVar3,unaff_r5);
  pcVar2[7] = cVar1;
  pcVar2[1] = (char)param_3;
  return;
}
