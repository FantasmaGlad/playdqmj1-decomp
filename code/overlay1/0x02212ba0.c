#pragma pseudocode raw

void FUN_02212ba0(void)

{
  char cVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 in_r3;
  int iVar4;
  undefined *puVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined *puVar11;
  
  iVar4 = 0;
  do {
    iVar2 = 0;
    puVar6 = &DAT_0221ea8c + iVar4;
    do {
      iVar2 = (iVar2 + 1) * 0x1000000 >> 0x18;
      *puVar6 = 0xff;
      puVar6 = puVar6 + 0x18;
    } while (iVar2 < 0x20);
    iVar4 = (iVar4 + 1) * 0x1000000 >> 0x18;
  } while (iVar4 < 0x18);
  puVar11 = &DAT_022205d0;
  iVar4 = 8;
  do {
    iVar9 = 0;
    iVar2 = (iVar4 / 3 + 10) * 0x1000000 >> 0x18;
    DAT_0221ed8c = puVar11;
    do {
      uVar10 = 0;
      puVar6 = &DAT_0221ea8c;
      iVar7 = 0;
      iVar8 = 0;
      do {
        puVar3 = DAT_0221ed8c + iVar7 + iVar9;
        cVar1 = puVar3[8];
        puVar5 = (undefined *)(int)cVar1;
        if (puVar5 != (undefined *)0xffffffff) {
          puVar3 = (undefined *)(int)(char)puVar6[iVar9];
        }
        if (puVar5 != (undefined *)0xffffffff && puVar3 != puVar5) {
          if (puVar5 == (undefined *)0x25) {
            if ((uVar10 & 1) == 0) {
              if (DAT_0221ed8c[iVar8 + iVar9 + -0x10] != 0x25) {
                FUN_02218518(0x25,uVar10,iVar9,iVar2,puVar11,iVar4,in_r3);
              }
            }
            else if (DAT_0221ed8c[iVar8 + iVar9 + 0x20] == 0x25) {
              FUN_02218518(0x2d,uVar10,iVar9,iVar2,puVar11,iVar4,in_r3);
            }
            else {
              FUN_02218518(0x25,uVar10,iVar9,iVar2,puVar11,iVar4,in_r3);
            }
          }
          else {
            FUN_02218518(puVar5,uVar10,iVar9,iVar2,puVar11,iVar4,in_r3);
          }
          puVar6[iVar9] = cVar1;
        }
        uVar10 = (int)((uVar10 + 1) * 0x1000000) >> 0x18;
        puVar6 = puVar6 + 0x18;
        iVar7 = iVar7 + 0x18;
        iVar8 = iVar8 + 0x18;
      } while ((int)uVar10 < 0x18);
      iVar9 = (iVar9 + 1) * 0x1000000 >> 0x18;
    } while (iVar9 < 0x18);
    puVar11 = puVar11 + -0x308;
    iVar4 = (iVar4 + -1) * 0x1000000 >> 0x18;
  } while (-1 < iVar4);
  return;
}
