#pragma pseudocode raw

int FUN_021ce3fc(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar3 = FUN_0203dce0();
  iVar8 = 0;
  iVar7 = 0;
  do {
    if ((&DAT_02099e18)[iVar7] == 0x00) break;
    iVar7 = iVar7 + 1;
    iVar8 = iVar8 + 1;
  } while (iVar7 < 0x10);
  if (param_1 == 2) {
    iVar7 = 0;
    iVar3 = iVar7;
    if (0 < iVar8) {
      do {
        while (iVar2 = iVar3, iVar3 = iVar2 + 1, iVar3 < iVar8) {
          uVar1 = (&DAT_02099e19)[iVar2];
          iVar4 = FUN_020394c4((&DAT_02099e18)[iVar7]);
          iVar5 = FUN_020394c4(uVar1);
          if (*(ushort *)(iVar5 + 0x20) < *(ushort *)(iVar4 + 0x20)) {
            uVar1 = (&DAT_02099e18)[iVar7];
            (&DAT_02099e18)[iVar7] = (&DAT_02099e19)[iVar2];
            (&DAT_02099e19)[iVar2] = uVar1;
          }
        }
        iVar7 = iVar7 + 1;
        iVar3 = iVar7;
      } while (iVar7 < iVar8);
    }
  }
  else if (param_1 == 3) {
    iVar7 = 0;
    if (0 < iVar8) {
      iVar2 = iVar7;
      do {
        while (iVar4 = iVar2, iVar2 = iVar4 + 1, iVar2 < iVar8) {
          uVar1 = (&DAT_02099e19)[iVar4];
          iVar5 = FUN_020394c4((&DAT_02099e18)[iVar7]);
          iVar6 = FUN_020394c4(uVar1);
          if (*(byte *)(iVar3 * 7 + iVar6 + 0x3e) <
              *(byte *)(iVar3 * 7 + iVar5 + 0x3e)) {
            uVar1 = (&DAT_02099e18)[iVar7];
            (&DAT_02099e18)[iVar7] = (&DAT_02099e19)[iVar4];
            (&DAT_02099e19)[iVar4] = uVar1;
          }
        }
        iVar7 = iVar7 + 1;
        iVar2 = iVar7;
      } while (iVar7 < iVar8);
    }
  }
  else {
    iVar7 = 0;
    iVar3 = iVar7;
    if (0 < iVar8) {
      do {
        while (iVar2 = iVar3, iVar3 = iVar2 + 1, iVar3 < iVar8) {
          uVar1 = (&DAT_02099e19)[iVar2];
          iVar4 = FUN_020394c4((&DAT_02099e18)[iVar7]);
          iVar5 = FUN_020394c4(uVar1);
          if (*(ushort *)(iVar5 + 0x22) < *(ushort *)(iVar4 + 0x22)) {
            uVar1 = (&DAT_02099e18)[iVar7];
            (&DAT_02099e18)[iVar7] = (&DAT_02099e19)[iVar2];
            (&DAT_02099e19)[iVar2] = uVar1;
          }
        }
        iVar7 = iVar7 + 1;
        iVar3 = iVar7;
      } while (iVar7 < iVar8);
    }
  }
  return iVar8;
}
