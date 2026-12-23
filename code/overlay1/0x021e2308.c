#pragma pseudocode raw

int FUN_021e2308(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  
  DAT_0221ea40 = FUN_0203ab78(&s_0221b8f8,param_1);
  DAT_0221ea44 = (undefined4 *)FUN_0203ab78(&s_0221b914,param_1);
  iVar2 = FUN_0203ab78(&s_0221b930,param_1);
  DAT_0221ea3c = iVar2;
  bVar3 = DAT_0221ea40 == 0;
  puVar1 = &DAT_0221ea3c;
  if (!bVar3) {
    puVar1 = DAT_0221ea44;
  }
  bVar4 = iVar2 != 0;
  if ((!bVar3 && puVar1 != (undefined4 *)0x0) && bVar4) {
    iVar2 = 1;
  }
  if ((bVar3 || puVar1 == (undefined4 *)0x0) || !bVar4) {
    iVar2 = 0;
  }
  return iVar2;
}
