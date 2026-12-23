#pragma pseudocode raw

void FUN_02047578(int param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  ushort uVar5;
  int iVar6;
  ushort *puVar7;
  ushort *puVar8;
  
  sVar1 = *(short *)(param_1 + 6);
  uVar3 = (uint)*(byte *)(param_1 + 2);
  puVar7 = *(ushort **)(param_1 + 0xc);
  if (uVar3 + *(byte *)(param_1 + 4) <= uVar3) {
    return;
  }
  iVar4 = uVar3 << 5;
  do {
    iVar2 = 0;
    iVar6 = (uint)*(byte *)(param_1 + 1) + iVar4;
    puVar8 = puVar7;
    if (*(char *)(param_1 + 3) != 0x00) {
      do {
        puVar7 = puVar8 + 1;
        uVar5 = *puVar8;
        if ((*(byte *)(param_1 + 8) & 1) != 0) {
          uVar5 = uVar5 & 0xfff | sVar1 << 0xc;
        }
        *(ushort *)(DAT_02166c90 + iVar6 * 2) = uVar5;
        iVar2 = iVar2 + 1;
        iVar6 = iVar6 + 1;
        puVar8 = puVar7;
      } while (iVar2 < (int)(uint)*(byte *)(param_1 + 3));
    }
    uVar3 = uVar3 + 1;
    iVar4 = iVar4 + 0x20;
  } while ((int)uVar3 <
           (int)((uint)*(byte *)(param_1 + 2) + (uint)*(byte *)(param_1 + 4)));
  return;
}
