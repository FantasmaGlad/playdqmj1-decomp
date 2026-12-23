#pragma pseudocode raw

undefined4
FUN_021ba758(short *param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (((0 < *param_1) &&
      (iVar1 = FUN_02037610((int)*param_1,&DAT_02208668,0xc,param_4,param_4),
      *(char *)(iVar1 + 0x39) != 0x00)) &&
     (iVar1 = FUN_020390b4(param_1 + 8,iVar1,0), iVar1 != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}
