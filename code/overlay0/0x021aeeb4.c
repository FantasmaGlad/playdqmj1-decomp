#pragma pseudocode raw

undefined4 *
FUN_021aeeb4(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)0x0;
  if (-1 < param_1) {
    uVar1 = FUN_020544a8();
    if (param_2 == 0) {
      puVar2 = (undefined4 *)FUN_021aee5c(uVar1,(int)(char)param_1);
    }
    else {
      puVar2 = (undefined4 *)FUN_021aee5c(uVar1,(int)(char)param_1);
    }
    if (puVar2 != (undefined4 *)0x0) {
      if (param_3 != (undefined4 *)0x0) {
        uVar1 = puVar2[1];
        uVar3 = puVar2[2];
        *param_3 = *puVar2;
        param_3[1] = uVar1;
        param_3[2] = uVar3;
      }
      if (param_4 != (undefined4 *)0x0) {
        uVar1 = puVar2[4];
        uVar3 = puVar2[5];
        *param_4 = puVar2[3];
        param_4[1] = uVar1;
        param_4[2] = uVar3;
      }
      puVar4 = puVar2;
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = puVar2[6];
      }
    }
  }
  return puVar4;
}
