#pragma pseudocode raw

void FUN_021a3d00(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  
  bVar8 = false;
  bVar1 = false;
  uVar6 = 0;
  iVar4 = 0;
  uVar2 = FUN_0203ad74(0);
  iVar3 = DAT_021efd10;
  if (0x19 < uVar2) {
    uVar6 = 1;
    do {
      uVar2 = uVar6 + 1 & 0xff;
      (&DAT_0209a0f8)[uVar6] = 0;
      uVar6 = uVar2;
    } while (uVar2 < 0x1a);
    iVar4 = 5;
    do {
      uVar6 = FUN_0203e650();
      iVar3 = uVar6 % 0x19 + 1;
      if ((&DAT_0209a0f8)[iVar3] == 0) {
        (&DAT_0209a1c0)[iVar3] = 1;
        (&DAT_0209a0f8)[iVar3] = 1;
        iVar4 = (iVar4 + -1) * 0x1000000 >> 0x18;
      }
    } while (iVar4 != 0);
    return;
  }
  uVar7 = 1;
  while ((uVar2 < *(byte *)(DAT_021efd10 + uVar7 * 0x20) ||
         (*(byte *)(DAT_021efd10 + uVar7 * 0x20 + 1) < uVar2))) {
    uVar7 = uVar7 + 1 & 0xff;
    if (0x19 < uVar7) {
LAB_021a3e04:
      if (!bVar1) {
        return;
      }
      if (bVar8) {
        uVar2 = 0;
        do {
          (&DAT_0209a1c0)[uVar2] = 0;
          uVar7 = uVar2 + 1 & 0xff;
          (&DAT_0209a0f8)[uVar2] = 0;
          uVar2 = uVar7;
        } while (uVar7 < 0x1a);
        uVar2 = uVar6 + 5;
        if (uVar2 <= uVar6) {
          return;
        }
        do {
          (&DAT_0209a1c0)[uVar6] = 1;
          uVar7 = uVar6 + 1 & 0xff;
          (&DAT_0209a0f8)[uVar6] = 1;
          uVar6 = uVar7;
        } while (uVar7 < uVar2);
        return;
      }
      uVar7 = 1;
      do {
        if (((*(byte *)(DAT_021efd10 + uVar7 * 0x20) <= uVar2) &&
            (uVar2 <= *(byte *)(DAT_021efd10 + uVar7 * 0x20 + 1))) &&
           ((&DAT_0209a0f8)[uVar7] != 0)) {
          iVar4 = (iVar4 + 1) * 0x1000000 >> 0x18;
        }
        uVar7 = uVar7 + 1 & 0xff;
      } while (uVar7 < 0x1a);
      iVar4 = (5 - iVar4) * 0x1000000 >> 0x18;
      if (iVar4 < 1) {
        return;
      }
      uVar7 = 0;
      if (iVar4 < 1) {
        return;
      }
      do {
        uVar5 = uVar6;
        while (*(byte *)(iVar3 + uVar5 * 0x20) <= uVar2) {
          if ((&DAT_0209a1c0)[uVar5] == 0) {
            (&DAT_0209a1c0)[uVar5] = 1;
            (&DAT_0209a0f8)[uVar5] = 1;
            break;
          }
          uVar5 = uVar5 + 1 & 0xff;
        }
        uVar7 = uVar7 + 1 & 0xff;
        if (iVar4 <= (int)uVar7) {
          return;
        }
      } while( true );
    }
  }
  bVar8 = (&DAT_0209a1c0)[uVar7] == 0;
  bVar1 = true;
  uVar6 = uVar7;
  goto LAB_021a3e04;
}
