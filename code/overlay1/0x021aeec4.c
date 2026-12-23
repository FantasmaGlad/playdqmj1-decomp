#pragma pseudocode raw

void FUN_021aeec4(void)

{
  byte *pbVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  
  uVar6 = 0;
  if (DAT_02099f31 == 0) {
    return;
  }
  puVar7 = &DAT_0208f850;
  do {
    puVar8 = &DAT_02099e04;
    bVar5 = false;
    iVar4 = 0;
    if (DAT_02099f30 != 0) {
      do {
        pbVar1 = puVar8 + 0x12e;
        iVar4 = iVar4 + 1;
        puVar8 = puVar8 + 1;
        if (uVar6 == *pbVar1) {
          bVar5 = true;
        }
      } while (iVar4 < (int)(uint)DAT_02099f30);
    }
    if (!bVar5) {
      if (*(byte *)((int)puVar7 + 0x72) < *(byte *)((int)puVar7 + 0x73)) {
        iVar4 = FUN_02063fb8((int)(short)uVar6);
        if (iVar4 == 0) {
          uVar3 = FUN_0205aa4c((int)puVar7 + 0x15,
                               *(char *)((int)puVar7 + 0x73) + -1);
          puVar7[0x24] = puVar7[0x24] +
                         (uint)(DAT_0221ba90 != (DAT_0221ba90 / 0x18) * 0x18) +
                         DAT_0221ba90 / 0x18;
        }
        else {
          uVar3 = FUN_0205aa4c((int)puVar7 + 0x15,
                               *(char *)((int)puVar7 + 0x73) + -1);
          if (((*(byte *)((int)puVar7 + 0x71) & 0x80) == 0) &&
             (*(short *)(puVar7 + 0x20) != 0)) {
            puVar7[0x24] = puVar7[0x24] +
                           (uint)(DAT_0221ba90 != (DAT_0221ba90 / 0xc) * 0xc) +
                           DAT_0221ba90 / 0xc;
          }
        }
        if (9999999 < (uint)puVar7[0x24]) {
          puVar7[0x24] = 9999999;
        }
        if (uVar3 < (uint)puVar7[0x24]) {
          puVar7[0x24] = uVar3;
        }
        iVar4 = FUN_021ad8e0(uVar6 & 0xff);
        sVar2 = DAT_0221e4fa;
        if (iVar4 != 0) {
          *(char *)((int)puVar7 + 0x72) =
               *(char *)((int)puVar7 + 0x72) + DAT_0221e4f8;
          *(short *)(puVar7 + 0x1d) = *(short *)(puVar7 + 0x1d) + sVar2;
          *(short *)((int)puVar7 + 0x82) =
               *(short *)((int)puVar7 + 0x82) + sVar2;
          sVar2 = DAT_0221e4fc;
          if (999 < *(ushort *)((int)puVar7 + 0x82)) {
            *(undefined2 *)((int)puVar7 + 0x82) = 999;
          }
          *(short *)((int)puVar7 + 0x76) =
               *(short *)((int)puVar7 + 0x76) + sVar2;
          *(short *)((int)puVar7 + 0x86) =
               *(short *)((int)puVar7 + 0x86) + sVar2;
          sVar2 = DAT_0221e4fe;
          if (999 < *(ushort *)((int)puVar7 + 0x86)) {
            *(undefined2 *)((int)puVar7 + 0x86) = 999;
          }
          *(short *)(puVar7 + 0x1e) = *(short *)(puVar7 + 0x1e) + sVar2;
          *(short *)(puVar7 + 0x22) = *(short *)(puVar7 + 0x22) + sVar2;
          if (999 < *(ushort *)(puVar7 + 0x22)) {
            *(undefined2 *)(puVar7 + 0x22) = 999;
          }
          sVar2 = DAT_0221e500;
          *(short *)((int)puVar7 + 0x7a) =
               *(short *)((int)puVar7 + 0x7a) + DAT_0221e500;
          *(short *)((int)puVar7 + 0x8a) =
               *(short *)((int)puVar7 + 0x8a) + sVar2;
          if (999 < *(ushort *)((int)puVar7 + 0x8a)) {
            *(undefined2 *)((int)puVar7 + 0x8a) = 999;
          }
          sVar2 = DAT_0221e502;
          *(short *)(puVar7 + 0x1f) = *(short *)(puVar7 + 0x1f) + DAT_0221e502;
          *(short *)(puVar7 + 0x23) = *(short *)(puVar7 + 0x23) + sVar2;
          if (999 < *(ushort *)(puVar7 + 0x23)) {
            *(undefined2 *)(puVar7 + 0x23) = 999;
          }
          sVar2 = DAT_0221e504;
          *(short *)((int)puVar7 + 0x7e) =
               *(short *)((int)puVar7 + 0x7e) + DAT_0221e504;
          *(short *)((int)puVar7 + 0x8e) =
               *(short *)((int)puVar7 + 0x8e) + sVar2;
          if (999 < *(ushort *)((int)puVar7 + 0x8e)) {
            *(undefined2 *)((int)puVar7 + 0x8e) = 999;
          }
          *(short *)((int)puVar7 + 0xaa) =
               *(short *)((int)puVar7 + 0xaa) + DAT_0221e506;
          if (999 < *(ushort *)((int)puVar7 + 0xaa)) {
            *(undefined2 *)((int)puVar7 + 0xaa) = 999;
          }
          iVar4 = FUN_02063fb8((int)(short)uVar6);
          if (iVar4 == 0) {
            *(undefined2 *)(puVar7 + 0x20) = *(undefined2 *)((int)puVar7 + 0x82)
            ;
            *(undefined2 *)(puVar7 + 0x21) = *(undefined2 *)((int)puVar7 + 0x86)
            ;
          }
        }
      }
      FUN_0203d85c(puVar7);
    }
    uVar6 = uVar6 + 1;
    puVar7 = puVar7 + 0x65;
  } while ((int)uVar6 < (int)(uint)DAT_02099f31);
  return;
}
