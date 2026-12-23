#pragma pseudocode raw

void FUN_02053098(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4,undefined1 param_5)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  uint extraout_r1;
  char cVar4;
  
  iVar3 = FUN_02052294();
  uVar1 = *(undefined1 *)(iVar3 + 6);
  FUN_020273e8(param_4,uVar1);
  if (*(char *)(iVar3 + 1) == 0x02) {
    cVar4 = 0x02;
  }
  else {
    cVar4 = 0x01;
  }
  cVar2 = FUN_020273e8(param_4,uVar1);
  FUN_0205317c(param_1,param_2,param_3,param_5,extraout_r1 & 0xff,cVar2 * cVar4)
  ;
  return;
}
