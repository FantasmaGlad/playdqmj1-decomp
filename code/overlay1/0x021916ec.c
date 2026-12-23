#pragma pseudocode raw

void FUN_021916ec(void)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  ushort uVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  short sVar10;
  bool bVar11;
  
  iVar9 = (uint)(byte)(&DAT_0221d4bd)[(uint)DAT_0221e408 * 0x1f8] * 2 + 0x19;
  uVar7 = FUN_02035830();
  uVar7 = iVar9 * (uVar7 % 0xb);
  sVar10 = (short)(uVar7 / 100);
  uVar7 = FUN_02035830(uVar7 * 0x51eb851f);
  bVar3 = DAT_0221e408;
  iVar8 = _LAB_02191940;
  if ((uVar7 & 1) != 0) {
    sVar10 = -sVar10;
  }
  iVar1 = (uint)DAT_0221e409 * 8;
  iVar2 = (uint)DAT_0221e409 * 8;
  *(short *)(_LAB_02191940 + iVar2) = (short)iVar9 + sVar10;
  uVar5 = DAT_0221e40a;
  (&DAT_0221d2c0)[iVar1] = (&DAT_0221d2c0)[iVar1] & 0xc0 | 1;
  uVar6 = FUN_021a962c(bVar3,uVar5,(int)*(short *)(iVar8 + iVar2));
  iVar9 = _LAB_02191940;
  uVar7 = (uint)DAT_0221e409;
  iVar8 = uVar7 * 8;
  *(undefined2 *)(_LAB_02191940 + iVar8) = uVar6;
  uVar6 = FUN_021a9448(DAT_0221e408,uVar7,(int)*(short *)(iVar9 + iVar8));
  uVar7 = (uint)DAT_0221e409;
  *(undefined2 *)(_LAB_02191940 + uVar7 * 8) = uVar6;
  uVar6 = FUN_021a7c8c(uVar7);
  *(undefined2 *)(_LAB_02191940 + (uint)DAT_0221e409 * 8) = uVar6;
  uVar7 = FUN_020489f8(DAT_0221e40a);
  if ((uVar7 & 0x10000) != 0) {
    iVar8 = (uint)DAT_0221e408 * 0x1f8 + _LAB_02191944;
    bVar3 = *(byte *)(iVar8 + 500);
    if ((bVar3 & 7) != 0) {
      *(byte *)(iVar8 + 500) = bVar3 | 8;
    }
  }
  uVar7 = FUN_020489f8(DAT_0221e40a);
  if (((uVar7 & 0xffff) != 0xffffffff) &&
     (uVar7 = FUN_020489f8(DAT_0221e40a),
     (int)(uVar7 & 0xffff) <
     (int)*(short *)(_LAB_02191940 + (uint)DAT_0221e409 * 8))) {
    uVar6 = FUN_020489f8(DAT_0221e40a);
    *(undefined2 *)(_LAB_02191940 + (uint)DAT_0221e409 * 8) = uVar6;
  }
  if (*(short *)(_LAB_02191940 + (uint)DAT_0221e409 * 8) < 0) {
    *(undefined2 *)(_LAB_02191940 + (uint)DAT_0221e409 * 8) = 0;
  }
  uVar7 = (uint)DAT_0221e409;
  uVar4 = (byte)(&DAT_0221d2c0)[uVar7 * 8] & 0x3f;
  bVar11 = uVar4 != 3;
  if (bVar11) {
    uVar4 = *(ushort *)(_LAB_02191940 + uVar7 * 8);
  }
  if (bVar11 && uVar4 != 0) {
    (&DAT_0221d2bc)[uVar7 * 2] = (&DAT_0221d2bc)[uVar7 * 2] & 0xfffffffe | 1;
  }
  FUN_021a60b4(DAT_0221e40a);
  return;
}
