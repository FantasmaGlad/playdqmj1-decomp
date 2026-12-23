#pragma pseudocode raw

int FUN_02204474(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  
  DAT_0221ea50 = FUN_0203ab78(&s_0221b94c,param_1);
  DAT_0221ea4c = FUN_0203ab78(&s_0221b960,param_1);
  DAT_0221ea54 = (undefined4 *)FUN_0203ab78(&s_0221b974,param_1);
  iVar3 = FUN_0203ab78(&s_0221b988,param_1);
  DAT_0221ea48 = iVar3;
  bVar4 = DAT_0221ea4c == 0;
  iVar1 = 0;
  if (!bVar4) {
    iVar1 = DAT_0221ea50;
  }
  bVar5 = iVar1 == 0;
  puVar2 = &DAT_0221ea48;
  if (!bVar4 && !bVar5) {
    puVar2 = DAT_0221ea54;
  }
  bVar6 = iVar3 != 0;
  if (((!bVar4 && !bVar5) && puVar2 != (undefined4 *)0x0) && bVar6) {
    iVar3 = 1;
  }
  if (((bVar4 || bVar5) || puVar2 == (undefined4 *)0x0) || !bVar6) {
    iVar3 = 0;
  }
  return iVar3;
}
