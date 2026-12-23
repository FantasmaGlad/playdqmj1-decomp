#pragma pseudocode raw

void FUN_021c5770(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  
  puVar2 = &DAT_0208f850;
  uVar7 = 0;
  if (DAT_02099f31 != 0) {
    do {
      if (*(char *)((int)puVar2 + 0xf) == 0x08) {
        puVar6 = &DAT_0208f850 + uVar7 * 0x65;
        puVar2 = &DAT_0208e880;
        iVar8 = 0x19;
        do {
          uVar1 = *puVar6;
          uVar3 = puVar6[1];
          uVar4 = puVar6[2];
          uVar5 = puVar6[3];
          puVar6 = puVar6 + 4;
          *puVar2 = uVar1;
          puVar2[1] = uVar3;
          puVar2[2] = uVar4;
          puVar2[3] = uVar5;
          puVar2 = puVar2 + 4;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
        *puVar2 = *puVar6;
        FUN_0203b77c(uVar7 & 0xff);
        break;
      }
      uVar7 = uVar7 + 1;
      puVar2 = puVar2 + 0x65;
    } while ((int)uVar7 < (int)(uint)DAT_02099f31);
  }
  iVar8 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar8) =
       *(int *)(param_1 + 0x470 + iVar8) + *(int *)(param_2 + 4);
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
