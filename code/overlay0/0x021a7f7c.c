#pragma pseudocode raw

longlong FUN_021a7f7c(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = (int *)FUN_021bb248(0);
  iVar4 = *(int *)(param_1 + 0x74) - piVar1[1];
  iVar3 = *(int *)(param_1 + 0x70) - *piVar1;
  iVar2 = *(int *)(param_1 + 0x78) - piVar1[2];
  return (longlong)iVar2 * (longlong)iVar2 +
         (longlong)iVar3 * (longlong)iVar3 + (longlong)iVar4 * (longlong)iVar4
         >> 0xc;
}
