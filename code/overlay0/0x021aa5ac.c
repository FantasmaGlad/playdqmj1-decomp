#pragma pseudocode raw

bool FUN_021aa5ac(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = FUN_021bcf10((int)*(short *)(param_1 + 0x232));
  bVar2 = *(char *)(iVar1 + 7) == 0x04;
  if (bVar2) {
    *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 600);
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x25c);
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x260);
    FUN_02037600(param_1,0,*(undefined4 *)(param_1 + 0x260),
                 (undefined4 *)(param_1 + 0x70),param_4);
    FUN_021a7de4(param_1,1);
  }
  return bVar2;
}
