#pragma pseudocode raw

void FUN_021af238(void)

{
  undefined1 uVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  
  uVar7 = (uint)DAT_0221e402;
  if (uVar7 + DAT_0221e404 <= uVar7) {
    return;
  }
  puVar9 = &DAT_0221d438 + uVar7 * 0x1f8;
  puVar8 = &DAT_02099e04 + uVar7;
  do {
    uVar6 = (uint)(byte)puVar8[0x12e];
    iVar5 = *(int *)(puVar9 + 0xb4);
    iVar4 = uVar6 * 0x194;
    uVar1 = puVar9[0x86];
    (&DAT_0208f8c2)[iVar4] = puVar9[0x85];
    (&DAT_0208f8c3)[iVar4] = uVar1;
    uVar3 = *(undefined2 *)(puVar9 + 0x98);
    (&DAT_0208f8c4)[uVar6 * 0xca] = *(undefined2 *)(puVar9 + 0x88);
    (&DAT_0208f8d2)[uVar6 * 0xca] = uVar3;
    uVar3 = *(undefined2 *)(puVar9 + 0x9c);
    (&DAT_0208f8c6)[uVar6 * 0xca] = *(undefined2 *)(puVar9 + 0x8a);
    (&DAT_0208f8d6)[uVar6 * 0xca] = uVar3;
    uVar3 = *(undefined2 *)(puVar9 + 0x9e);
    (&DAT_0208f8c8)[uVar6 * 0xca] = *(undefined2 *)(puVar9 + 0x8c);
    (&DAT_0208f8d8)[uVar6 * 0xca] = uVar3;
    uVar3 = *(undefined2 *)(puVar9 + 0xa0);
    (&DAT_0208f8ca)[uVar6 * 0xca] = *(undefined2 *)(puVar9 + 0x8e);
    (&DAT_0208f8da)[uVar6 * 0xca] = uVar3;
    uVar3 = *(undefined2 *)(puVar9 + 0xa2);
    (&DAT_0208f8cc)[uVar6 * 0xca] = *(undefined2 *)(puVar9 + 0x90);
    (&DAT_0208f8dc)[uVar6 * 0xca] = uVar3;
    uVar3 = *(undefined2 *)(puVar9 + 0xa4);
    (&DAT_0208f8ce)[uVar6 * 0xca] = *(undefined2 *)(puVar9 + 0x92);
    (&DAT_0208f8de)[uVar6 * 0xca] = uVar3;
    uVar3 = *(undefined2 *)(puVar9 + 0x9a);
    (&DAT_0208f8d0)[uVar6 * 0xca] = *(undefined2 *)(puVar9 + 0x96);
    (&DAT_0208f8d4)[uVar6 * 0xca] = uVar3;
    if (iVar5 == 4) {
      *(undefined4 *)(puVar9 + 0xb4) = *(undefined4 *)(puVar9 + 0xb8);
    }
    cVar2 = puVar9[0x82];
    (&DAT_0208f8e4)[uVar6 * 0x65] = *(undefined4 *)(puVar9 + 0xb4);
    uVar3 = *(undefined2 *)(puVar9 + 0xea);
    (&DAT_0208f8e0)[uVar6 * 0x65] = *(undefined4 *)(puVar9 + 0xa8);
    (&DAT_0208f8fa)[uVar6 * 0xca] = uVar3;
    if (cVar2 == 0x00) {
      (&DAT_0208f8c1)[iVar4] = 0;
    }
    else if (cVar2 == 0x01) {
      if (DAT_0221e43c == 0x20) {
        FUN_0203b99c(puVar8[0x12e]);
      }
      else {
        (&DAT_0208f8c1)[iVar4] = 0x80;
      }
    }
    FUN_0203d85c(&DAT_0208f850 + uVar6 * 0x65);
    uVar7 = uVar7 + 1;
    puVar8 = puVar8 + 1;
    puVar9 = puVar9 + 0x1f8;
  } while ((int)uVar7 < (int)((uint)DAT_0221e402 + (uint)DAT_0221e404));
  return;
}
