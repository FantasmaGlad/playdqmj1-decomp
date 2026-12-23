#pragma pseudocode raw

void FUN_020472b0(int param_1,undefined4 param_2,ushort param_3,short param_4)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  
  iVar2 = 0;
  DAT_02166c98 = DAT_02166c98 & 0xc00 | param_3 & 0x3ff | param_4 << 0xc;
  DAT_02166c90 = param_1;
  DAT_02166c94 = param_2;
  do {
    iVar1 = iVar2 * 2;
    iVar2 = iVar2 + 1;
    *(ushort *)(DAT_02166c90 + iVar1) = DAT_02166c98;
  } while (iVar2 < 0x400);
  iVar2 = 0;
  puVar3 = &DAT_02166c9c;
  do {
    *puVar3 = 0;
    puVar3[0x10] = 0;
    iVar2 = iVar2 + 1;
    *(undefined4 *)(puVar3 + 0xc) = 0;
    puVar3 = puVar3 + 0x28;
  } while (iVar2 < 0x20);
  return;
}
