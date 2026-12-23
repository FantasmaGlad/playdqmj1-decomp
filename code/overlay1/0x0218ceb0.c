#pragma pseudocode raw

void FUN_0218ceb0(void)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined2 uVar7;
  uint *puVar8;
  undefined4 in_r3;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  bool bVar13;
  
  iVar4 = _LAB_0218d1b4;
  if ((((int)*(char *)((uint)*(byte *)(_LAB_0218d1b4 + 9) * 0x1f8 +
                       _LAB_0218d1b8 + 0x1e4) << 0x18) >> 0x1c < -1) ||
     (*(short *)(_LAB_0218d1bc + (uint)*(byte *)(_LAB_0218d1b4 + 9) * 0x1f8) ==
      0)) {
    iVar6 = FUN_02186b5c(*(undefined1 *)(_LAB_0218d1b4 + 9));
    iVar10 = _LAB_0218d1c4;
    iVar12 = _LAB_0218d1c0;
    if (iVar6 == 0) {
      uVar9 = (uint)*(byte *)(iVar4 + 9);
      iVar10 = _LAB_0218d1c0 + uVar9 * 8;
      *(byte *)(iVar10 + 4) = *(byte *)(iVar10 + 4) & 0xc0;
      *(uint *)(iVar12 + uVar9 * 8) = *(uint *)(iVar12 + uVar9 * 8) & 0xfffffffe
      ;
    }
    else {
      uVar9 = (uint)*(byte *)(iVar4 + 9);
      iVar6 = _LAB_0218d1c0 + uVar9 * 8;
      *(byte *)(iVar6 + 4) = *(byte *)(iVar6 + 4) & 0xc0 | 6;
      *(undefined2 *)(iVar10 + uVar9 * 8) = 0;
      *(uint *)(iVar12 + uVar9 * 8) =
           *(uint *)(iVar12 + uVar9 * 8) & 0xfffffffe | 1;
    }
  }
  else {
    iVar10 = FUN_02186b5c();
    iVar12 = _LAB_0218d1c0;
    if (iVar10 == 0) {
      uVar9 = (uint)*(byte *)(iVar4 + 9);
      iVar10 = _LAB_0218d1c0 + uVar9 * 8;
      *(byte *)(iVar10 + 4) = *(byte *)(iVar10 + 4) & 0xc0;
      *(uint *)(iVar12 + uVar9 * 8) = *(uint *)(iVar12 + uVar9 * 8) & 0xfffffffe
      ;
    }
    else {
      uVar9 = (uint)*(byte *)(iVar4 + 9);
      iVar12 = _LAB_0218d1c0 + uVar9 * 8;
      cVar2 = *(char *)(uVar9 * 0x1f8 + _LAB_0218d1b8 + 0x1e4);
      uVar7 = 0xfffe;
      *(byte *)(iVar12 + 4) = *(byte *)(iVar12 + 4) & 0xc0 | 6;
      iVar10 = _LAB_0218d1c4;
      iVar12 = _LAB_0218d1c0;
      bVar1 = *(byte *)(iVar4 + 9);
      if ((((int)cVar2 << 0x18) >> 0x1c) + -2 < -2) {
        uVar7 = 0xffff;
      }
      *(undefined2 *)(_LAB_0218d1c4 + uVar9 * 8) = uVar7;
      puVar8 = (uint *)(iVar12 + (uint)bVar1 * 8);
      uVar3 = (byte)puVar8[1] & 0x3f;
      bVar13 = uVar3 != 3;
      if (bVar13) {
        uVar3 = *(ushort *)(iVar10 + (uint)bVar1 * 8);
      }
      if (bVar13 && uVar3 != 0) {
        *puVar8 = *puVar8 & 0xfffffffe | 1;
      }
    }
  }
  uVar9 = (uint)*(byte *)(iVar4 + 9);
  cVar2 = *(char *)(_LAB_0218d1b8 + uVar9 * 0x1f8 + 0x1e4);
  *(undefined2 *)(iVar4 + 0x2a) = 1;
  *(undefined2 *)(iVar4 + 0x24) = 1;
  uVar11 = 0xffffffff;
  *(undefined2 *)(iVar4 + 0x2c) = 2;
  *(undefined2 *)(iVar4 + 0x26) = 2;
  uVar5 = _LAB_0218d1c8;
  if ((((int)cVar2 << 0x18) >> 0x1c < -1) ||
     (uVar11 = 0, *(short *)(_LAB_0218d1bc + uVar9 * 0x1f8) == 0)) {
    if ((uVar9 & 4) == (uint)*(byte *)(iVar4 + 2)) {
      *(undefined2 *)(iVar4 + 0x28) = 0x36;
      FUN_020361e4(0,*(undefined1 *)(iVar4 + 9),0x36,uVar11,in_r3);
    }
    else {
      *(short *)(iVar4 + 0x28) = (short)_LAB_0218d1c8;
      FUN_020361e4(0,*(undefined1 *)(iVar4 + 9),uVar5,uVar11,in_r3);
    }
    *(undefined2 *)(iVar4 + 0x2e) = 0x13;
    FUN_020361e4(0,*(undefined1 *)(iVar4 + 9));
    return;
  }
  if (*(short *)(_LAB_0218d1c4 + uVar9 * 8) == -2) {
    if ((uVar9 & 4) == (uint)*(byte *)(iVar4 + 2)) {
      *(undefined2 *)(iVar4 + 0x28) = 0x33;
      FUN_020361e4(0);
    }
    else {
      *(undefined2 *)(iVar4 + 0x28) = 0x11a;
      FUN_020361e4(0);
    }
  }
  else if ((uVar9 & 4) == (uint)*(byte *)(iVar4 + 2)) {
    *(undefined2 *)(iVar4 + 0x28) = 0x34;
    FUN_020361e4(0);
  }
  else {
    *(undefined2 *)(iVar4 + 0x28) = 0x119;
    FUN_020361e4(0);
  }
  *(undefined2 *)(iVar4 + 0x2e) = 0x13;
  FUN_020361e4(0,*(undefined1 *)(iVar4 + 9));
  iVar12 = (uint)*(byte *)(iVar4 + 9) * 0x1f8;
  if ((int)*(short *)(_LAB_0218d1c4 + (uint)*(byte *)(iVar4 + 9) * 8) +
      (((int)*(char *)(_LAB_0218d1b8 + iVar12 + 0x1e4) << 0x18) >> 0x1c) != 0) {
    return;
  }
  if (*(ushort *)(_LAB_0218d1bc + iVar12) < 2) {
    return;
  }
  *(undefined2 *)(iVar4 + 0x28) = 0x37;
  FUN_020361e4(0);
  return;
}
