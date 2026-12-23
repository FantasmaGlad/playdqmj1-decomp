#pragma pseudocode raw

short FUN_021ad1dc(uint param_1,uint param_2,uint param_3,uint param_4,
                  undefined1 *param_5)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  
  sVar3 = 0;
  if (param_5 != (undefined1 *)0x0) {
    *param_5 = 0;
  }
  if (DAT_021fd070 != 0) {
    iVar1 = DAT_021fd070 + 8;
    iVar4 = 0;
    if (0 < *(int *)(DAT_021fd070 + 4)) {
      do {
        uVar2 = (uint)*(byte *)(iVar1 + 8);
        bVar5 = uVar2 == param_1;
        if (bVar5) {
          uVar2 = (uint)*(byte *)(iVar1 + 9);
        }
        bVar6 = bVar5 && uVar2 == param_2;
        if (bVar5 && uVar2 == param_2) {
          bVar6 = *(ushort *)(iVar1 + 10) == param_3;
        }
        bVar5 = false;
        if (bVar6) {
          bVar5 = *(byte *)(iVar1 + 0xe) == param_4;
        }
        if (bVar5) {
          sVar3 = *(short *)(iVar1 + 0xc);
          if (param_5 != (undefined1 *)0x0) {
            FUN_0201d200(param_5);
          }
          break;
        }
        iVar4 = iVar4 + 1;
        iVar1 = iVar1 + 0x10;
      } while (iVar4 < *(int *)(DAT_021fd070 + 4));
    }
    if (sVar3 == 0) {
      iVar4 = 0;
      iVar1 = DAT_021fd070 + 8;
      if (0 < *(int *)(DAT_021fd070 + 4)) {
        do {
          uVar2 = (uint)*(byte *)(iVar1 + 8);
          bVar5 = uVar2 == param_1;
          if (bVar5) {
            uVar2 = (uint)*(byte *)(iVar1 + 9);
          }
          bVar6 = bVar5 && uVar2 == param_2;
          if (bVar5 && uVar2 == param_2) {
            bVar6 = *(ushort *)(iVar1 + 10) == param_3;
          }
          if (bVar6) {
            sVar3 = *(short *)(iVar1 + 0xc);
            if (param_5 == (undefined1 *)0x0) {
              return sVar3;
            }
            FUN_0201d200(param_5);
            return sVar3;
          }
          iVar4 = iVar4 + 1;
          iVar1 = iVar1 + 0x10;
        } while (iVar4 < *(int *)(DAT_021fd070 + 4));
      }
    }
  }
  return sVar3;
}
