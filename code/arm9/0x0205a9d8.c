#pragma pseudocode raw

int FUN_0205a9d8(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  
  DAT_0217d724 = FUN_0203ab78(&s_02078168,param_1);
  DAT_0217d720 = (undefined4 *)FUN_0203ab78(&s_0207817c,param_1);
  iVar2 = FUN_0203ab78(&s_0207818c,param_1);
  DAT_0217d728 = iVar2;
  bVar3 = DAT_0217d724 == 0;
  puVar1 = &DAT_0217d720;
  if (!bVar3) {
    puVar1 = DAT_0217d720;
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
