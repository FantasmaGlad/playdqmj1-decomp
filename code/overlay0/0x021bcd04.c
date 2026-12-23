#pragma pseudocode raw

int FUN_021bcd04(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar2 = 0;
  uVar1 = (uint)DAT_02099f31;
  iVar3 = 0;
  if (uVar1 != 0) {
    puVar4 = &DAT_0208f850;
    do {
      iVar3 = iVar3 + 1;
      *(undefined2 *)(puVar4 + 0x20) = *(undefined2 *)((int)puVar4 + 0x82);
      iVar2 = iVar2 + 1;
      *(undefined2 *)(puVar4 + 0x21) = *(undefined2 *)((int)puVar4 + 0x86);
      *(undefined1 *)((int)puVar4 + 0x71) = 0;
      puVar4 = puVar4 + 0x65;
    } while (iVar3 < (int)uVar1);
  }
  if ((0 < iVar2) && (param_1 != 0)) {
    FUN_0218d958();
  }
  return iVar2;
}
