#pragma pseudocode raw

void FUN_02194088(void)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint unaff_r4;
  
  uVar3 = FUN_0203ad74(0);
  uVar4 = FUN_02054650();
  bVar2 = false;
  if (uVar4 != 0) {
    if (uVar4 == 2) {
      if (DAT_021e31c8 == 0x00) {
        unaff_r4 = 3;
      }
      else if (DAT_021e31c8 == 0x03) {
        unaff_r4 = 10;
      }
      else if (DAT_021e31c8 == 0x01) {
        unaff_r4 = 5;
      }
      else {
        unaff_r4 = 4;
      }
    }
    else {
      uVar5 = 0;
      do {
        unaff_r4 = uVar5;
        if (uVar4 == (byte)(&DAT_021de0a8)[uVar5 * 0x10]) break;
        uVar5 = uVar5 + 1 & 0xff;
        unaff_r4 = 0;
      } while (uVar5 < 0xb);
    }
  }
  iVar6 = 0;
  iVar1 = unaff_r4 * 0x10;
  DAT_021e31aa = 0;
  do {
    if (*(char *)(*(int *)(&DAT_021de0b4 + iVar1) + iVar6) == 0x00) {
      bVar2 = true;
      *(undefined1 *)(DAT_021e31b0 + (uint)DAT_021e31aa) = 0;
    }
    else if ((*(byte *)(*(int *)(iVar1 + 0x21de0ac) + iVar6) <= uVar3) &&
            (uVar3 <= *(byte *)(*(int *)(iVar1 + 0x21de0b0) + iVar6))) {
      *(char *)(DAT_021e31b0 + (uint)DAT_021e31aa) =
           *(char *)(*(int *)(&DAT_021de0b4 + iVar1) + iVar6);
      DAT_021e31aa = DAT_021e31aa + 1;
    }
    iVar6 = iVar6 + 1;
  } while (!bVar2);
  DAT_021e31c4 = DAT_021e31b0;
  FUN_0204b824();
  return;
}
