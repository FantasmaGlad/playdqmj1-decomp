#pragma pseudocode raw

void FUN_02204b44(int param_1)

{
  char *pcVar1;
  ushort uVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  uint uVar9;
  ushort *puVar10;
  
  uVar9 = (uint)DAT_0221e46a;
  (&DAT_0221e48e)[param_1] = 0;
  uVar5 = (int)(uint)DAT_0221e46a >> 2;
  pcVar1 = &DAT_0221e508 + uVar5;
  if (*pcVar1 != 0x01) {
    uVar5 = (uint)(byte)(&DAT_0221e508)[uVar5];
  }
  iVar7 = (&DAT_0221d4ec)[uVar9 * 0x7e];
  if (*pcVar1 != 0x01 && uVar5 != 2) {
    (&DAT_0221e48e)[param_1] =
         (&DAT_0221e48e)[param_1] +
         *(short *)(DAT_0221ea54 + (iVar7 + (uint)DAT_0221e46b * 4) * 2);
  }
  else {
    (&DAT_0221e48e)[param_1] =
         (&DAT_0221e48e)[param_1] +
         *(short *)(DAT_0221ea54 + ((uint)DAT_0221e46b * 4 + 3) * 2);
  }
  puVar10 = (ushort *)
            ((short)(ushort)*(byte *)(DAT_0221ea4c + (uint)DAT_0221e46b) * 0xf0
            + DAT_0221ea50);
  if (((iVar7 == 1) &&
      ((uint)DAT_0221e46b ==
       (uint)(byte)(&DAT_0221d5da)[(uint)DAT_0221e46a * 0x1f8])) &&
     ((byte)(&DAT_0221d5da)[(uint)DAT_0221e46a * 0x1f8] != 0)) {
    (&DAT_0221e48e)[param_1] = 0x8000;
    return;
  }
  uVar5 = (uint)*puVar10;
  if (uVar5 == 0xffff) {
    return;
  }
  do {
    bVar8 = true;
    bVar4 = true;
    bVar3 = true;
    if ((DAT_0221e400 != -0x80 && DAT_0221e400 != 0x40) && (DAT_0221e400 != 0x41))
    {
      bVar3 = false;
    }
    if ((!bVar3) && (DAT_0221e400 != 0x02)) {
      bVar4 = false;
    }
    if ((!bVar4) && ((DAT_0221e46a & 4) != DAT_0221e402)) {
      bVar8 = false;
    }
    if (bVar8) {
      uVar9 = (uint)(byte)(&DAT_0221d5db)[(uint)DAT_0221e46a * 0x1f8];
    }
    else {
      uVar9 = ((byte)(&DAT_0221d5dc)[(uint)DAT_0221e46a * 0x1f8] & 7) << 1;
    }
    if (*(char *)(DAT_0221ea48 + (uVar5 * 5 + uVar9 & 0xffff)) != 0x00) {
      iVar7 = (*(code *)(&PTR_FUN_0221a8f0)[uVar5])();
      uVar2 = *puVar10;
      if (iVar7 == 0) {
        if (uVar2 < 0x130) {
          if (puVar10[2] == 0x8000) {
            (&DAT_0221e48e)[param_1] = 0x8000;
            return;
          }
          (&DAT_0221e48e)[param_1] = (&DAT_0221e48e)[param_1] + puVar10[2];
        }
      }
      else if (uVar2 < 0x130) {
        if (puVar10[1] == 0x8000) {
          (&DAT_0221e48e)[param_1] = 0x8000;
          return;
        }
        (&DAT_0221e48e)[param_1] = (&DAT_0221e48e)[param_1] + puVar10[1];
      }
      else if (uVar2 == 0x130) {
        iVar7 = FUN_02035edc(DAT_0221e46b,DAT_0221e46a);
        iVar6 = FUN_020273e8(0x32,iVar7);
        iVar7 = iVar6 + iVar7 * -2 + 0x32;
        if (iVar7 < 1) {
          iVar7 = 0;
        }
        (&DAT_0221e48e)[param_1] = (&DAT_0221e48e)[param_1] + (short)iVar7;
      }
    }
    puVar10 = puVar10 + 3;
    uVar5 = (uint)*puVar10;
  } while (uVar5 != 0xffff);
  return;
}
