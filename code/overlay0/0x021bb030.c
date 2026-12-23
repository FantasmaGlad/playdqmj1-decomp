#pragma pseudocode raw

undefined4 *
FUN_021bb030(short param_1,short param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)0x0;
  iVar1 = FUN_021baf40((int)param_1,(int)param_2,param_3,param_4,param_4);
  if ((iVar1 != 0) &&
     (puVar4 = (undefined4 *)(iVar1 + 0x110), param_3 != (undefined4 *)0x0)) {
    uVar2 = *(undefined4 *)(iVar1 + 0x114);
    uVar3 = *(undefined4 *)(iVar1 + 0x118);
    *param_3 = *puVar4;
    param_3[1] = uVar2;
    param_3[2] = uVar3;
  }
  return puVar4;
}
