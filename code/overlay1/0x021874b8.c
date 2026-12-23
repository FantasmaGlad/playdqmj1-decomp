#pragma pseudocode raw

int FUN_021874b8(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined *extraout_r1;
  undefined *puVar9;
  int extraout_r1_00;
  
  iVar2 = FUN_02048864(DAT_0221e40a);
  iVar3 = FUN_0204888c(DAT_0221e40a);
  iVar4 = FUN_020488b4(DAT_0221e40a);
  if ((((DAT_0221e400 == -0x80 || DAT_0221e400 == 0x40) || DAT_0221e400 == 0x41)
       || DAT_0221e400 == 0x02) || ((DAT_0221e408 & 4) != DAT_0221e403)) {
    iVar5 = FUN_02048814(DAT_0221e40a);
    iVar6 = FUN_0204883c(DAT_0221e40a);
  }
  else {
    iVar5 = FUN_020487c4(DAT_0221e40a);
    iVar6 = FUN_020487ec(DAT_0221e40a);
  }
  if (iVar2 == 0 && iVar3 == 0) {
    uVar7 = FUN_02035830();
    FUN_020275f4(uVar7,(iVar6 - iVar5) + 1);
    uVar8 = (int)(extraout_r1 + iVar5) * 0x10000;
    puVar9 = extraout_r1;
    iVar5 = (int)uVar8 >> 0x10;
  }
  else {
    puVar9 = &DAT_0221d4dc;
    uVar8 = (uint)*(ushort *)(&DAT_0221d4dc + (uint)DAT_0221e408 * 0x1f8);
    if (iVar2 <= (int)uVar8) {
      if (iVar3 < (int)uVar8) {
        iVar5 = iVar6;
      }
      else {
        sVar1 = FUN_020273e8((short)(*(ushort *)
                                      (&DAT_0221d4dc +
                                      (uint)DAT_0221e408 * 0x1f8) - (short)iVar2
                                    ) * 100,iVar3 - iVar2);
        iVar2 = (int)sVar1 * (iVar6 - iVar5);
        puVar9 = (undefined *)(iVar2 * 0x51eb851f);
        uVar8 = (iVar5 + iVar2 / 100) * 0x10000;
        iVar5 = (int)uVar8 >> 0x10;
      }
    }
  }
  uVar7 = FUN_02035830(uVar8,puVar9);
  FUN_020275f4(uVar7,iVar4 * 2 + 1);
  iVar2 = (iVar5 + (extraout_r1_00 - iVar4)) * 0x10000 >> 0x10;
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  uVar7 = FUN_021a962c(DAT_0221e408,DAT_0221e40a,iVar2);
  iVar2 = FUN_021a9448(DAT_0221e408,param_1,uVar7);
  uVar8 = FUN_020489f8(DAT_0221e40a);
  if ((uVar8 & 0x10000) != 0) {
    if (((&DAT_0221d62c)[(uint)DAT_0221e408 * 0x1f8] & 7) != 0) {
      (&DAT_0221d62c)[(uint)DAT_0221e408 * 0x1f8] =
           (&DAT_0221d62c)[(uint)DAT_0221e408 * 0x1f8] | 8;
    }
  }
  uVar8 = FUN_020489f8(DAT_0221e40a);
  if (((uVar8 & 0xffff) != 0xffffffff) &&
     (uVar8 = FUN_020489f8(DAT_0221e40a), (int)(uVar8 & 0xffff) < iVar2)) {
    sVar1 = FUN_020489f8(DAT_0221e40a);
    iVar2 = (int)sVar1;
  }
  return iVar2;
}
