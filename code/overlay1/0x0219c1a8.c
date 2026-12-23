#pragma pseudocode raw

void FUN_0219c1a8(void)

{
  int iVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  uint *puVar5;
  undefined4 in_r3;
  uint uVar6;
  int iVar7;
  bool bVar8;
  
  iVar1 = _LAB_0219c470;
  uVar6 = (uint)DAT_0221e408;
  iVar7 = _LAB_0219c470 + uVar6 * 8;
  cVar2 = (&DAT_0221d623)[(uint)DAT_0221e409 * 0x1f8];
  *(byte *)(iVar7 + 4) = *(byte *)(iVar7 + 4) & 0xc0;
  *(uint *)(iVar1 + uVar6 * 8) = *(uint *)(iVar1 + uVar6 * 8) & 0xfffffffe;
  if (-1 < cVar2) {
    if ((((int)(char)(&DAT_0221d61b)[(uint)DAT_0221e409 * 0x1f8] << 0x18) >>
         0x1c < -1) ||
       (*(ushort *)(_LAB_0219c474 + (uint)DAT_0221e409 * 0x1f8) < 2)) {
      iVar4 = FUN_02186b28();
      iVar7 = _LAB_0219c478;
      iVar1 = _LAB_0219c470;
      if (iVar4 == 0) {
        uVar6 = (uint)DAT_0221e408;
        iVar7 = _LAB_0219c470 + uVar6 * 8;
        *(byte *)(iVar7 + 4) = *(byte *)(iVar7 + 4) & 0xc0;
        *(uint *)(iVar1 + uVar6 * 8) = *(uint *)(iVar1 + uVar6 * 8) & 0xfffffffe
        ;
      }
      else {
        uVar6 = (uint)DAT_0221e408;
        iVar4 = _LAB_0219c470 + uVar6 * 8;
        *(byte *)(iVar4 + 4) = *(byte *)(iVar4 + 4) & 0xc0 | 6;
        *(undefined2 *)(iVar7 + uVar6 * 8) = 0;
        *(uint *)(iVar1 + uVar6 * 8) =
             *(uint *)(iVar1 + uVar6 * 8) & 0xfffffffe | 1;
      }
    }
    else {
      iVar4 = FUN_02186b28();
      iVar7 = _LAB_0219c478;
      iVar1 = _LAB_0219c470;
      uVar6 = (uint)DAT_0221e408;
      if (iVar4 == 0) {
        iVar7 = _LAB_0219c470 + uVar6 * 8;
        *(byte *)(iVar7 + 4) = *(byte *)(iVar7 + 4) & 0xc0;
        *(uint *)(iVar1 + uVar6 * 8) = *(uint *)(iVar1 + uVar6 * 8) & 0xfffffffe
        ;
      }
      else {
        puVar5 = (uint *)(_LAB_0219c470 + uVar6 * 8);
        *(byte *)(puVar5 + 1) = (byte)puVar5[1] & 0xc0 | 6;
        *(undefined2 *)(iVar7 + uVar6 * 8) = 0xffff;
        uVar3 = (byte)puVar5[1] & 0x3f;
        bVar8 = uVar3 != 3;
        if (bVar8) {
          uVar3 = *(ushort *)(iVar7 + uVar6 * 8);
        }
        if (bVar8 && uVar3 != 0) {
          *puVar5 = *puVar5 & 0xfffffffe | 1;
        }
      }
    }
  }
  uVar6 = (uint)DAT_0221e409;
  DAT_0221e42a = 1;
  DAT_0221e424 = 1;
  iVar1 = (int)(char)(&DAT_0221d61b)[uVar6 * 0x1f8] << 0x18;
  DAT_0221e42c = 2;
  DAT_0221e426 = 2;
  if ((iVar1 >> 0x1c < -1) || (*(ushort *)(_LAB_0219c474 + uVar6 * 0x1f8) < 2))
  {
    if ((uVar6 & 4) == (uint)DAT_0221e402) {
      DAT_0221e428 = 0x2f;
      FUN_020361e4(0,DAT_0221e409,0x2f,iVar1,in_r3);
    }
    else {
      DAT_0221e428 = 0x118;
      FUN_020361e4(0,DAT_0221e409,0x118,iVar1,in_r3);
    }
    DAT_0221e42e = 0x13;
    FUN_020361e4(0,DAT_0221e409);
    return;
  }
  if ((uVar6 & 4) == (uint)DAT_0221e402) {
    DAT_0221e428 = 0x2d;
    FUN_020361e4(0);
  }
  else {
    DAT_0221e428 = 0x116;
    FUN_020361e4(0);
  }
  DAT_0221e42e = 0x13;
  FUN_020361e4(0,DAT_0221e409);
  if ((int)*(short *)(_LAB_0219c478 + (uint)DAT_0221e408 * 8) +
      (((int)(char)(&DAT_0221d61b)[(uint)DAT_0221e409 * 0x1f8] << 0x18) >> 0x1c)
      != 0) {
    return;
  }
  if (*(ushort *)(_LAB_0219c474 + (uint)DAT_0221e409 * 0x1f8) < 2) {
    return;
  }
  DAT_0221e428 = 0x30;
  FUN_020361e4(0);
  return;
}
