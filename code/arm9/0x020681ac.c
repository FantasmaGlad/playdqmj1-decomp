#pragma pseudocode raw

bool FUN_020681ac(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_02047dd8(*(undefined2 *)(param_1 + 0xc));
  return (*(ushort *)(iVar1 + 4) & 0xf) != (ushort)*(byte *)(param_1 + 0xe);
}
