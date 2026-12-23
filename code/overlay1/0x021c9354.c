#pragma pseudocode raw

void FUN_021c9354(uint param_1,int param_2,int param_3)

{
  byte bVar1;
  ushort *puVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  uint uVar10;
  int iVar11;
  undefined4 local_30;
  int local_2c;
  undefined4 uStack_28;
  
  iVar8 = param_1 * 0x26c;
  local_30 = *(undefined4 *)(&DAT_0221bddc + iVar8);
  local_2c = *(int *)(&DAT_0221bde0 + iVar8);
  uStack_28 = *(undefined4 *)(&DAT_0221bde4 + iVar8);
  iVar11 = 0;
  iVar8 = 0;
  while( true ) {
    while( true ) {
      if (DAT_0221d328 <= iVar11) {
        (&DAT_0221d2fc)[DAT_0221d328] = iVar8;
        iVar8 = (&DAT_0221d2fc)[DAT_0221d328];
        (&DAT_0221d32c)[iVar8] = 1;
        (&DAT_0221d338)[iVar8] = param_3;
        (&DAT_0221d344)[iVar8] = (short)param_1;
        (&DAT_0221d34a)[iVar8] = (short)param_2;
        if ((0 < param_2) &&
           (bVar1 = (&DAT_0221d2c0)[param_1 * 8] & 0x3f,
           (bVar1 != 2 && bVar1 != 4) && bVar1 != 5)) {
          if ((param_1 & 4) == (uint)DAT_0221e402) {
            FUN_02217680(param_1 & 3);
          }
          else {
            FUN_02217680(param_1 & 0xff | 4);
          }
        }
        uVar9 = 10;
        iVar11 = iVar8 * 10;
        (&DAT_0221d350)[iVar8 * 5] = 10;
        if (999 < param_2) {
          uVar9 = (undefined2)((param_2 % 10000) / 1000);
        }
        (&DAT_0221d352)[iVar8 * 5] = uVar9;
        iVar7 = (param_2 % 10000) % 1000;
        if (param_2 < 100) {
          uVar9 = 10;
        }
        else {
          uVar9 = (undefined2)(iVar7 / 100);
        }
        *(undefined2 *)(&DAT_0221d354 + iVar11) = uVar9;
        iVar7 = iVar7 % 100;
        if (param_2 < 10) {
          uVar9 = 10;
        }
        else {
          uVar9 = (undefined2)(iVar7 / 10);
        }
        local_2c = local_2c + 0x1000;
        *(undefined2 *)(&DAT_0221d356 + iVar8 * 10) = uVar9;
        *(short *)(&DAT_0221d358 + iVar8 * 10) =
             (short)iVar7 + (short)(iVar7 / 10) * -10;
        FUN_02040bc8(&local_30,&DAT_0221d370 + iVar8,&DAT_0221d37c + iVar8);
        uVar10 = 0;
        iVar7 = 0;
        if (0 < iVar8) {
          do {
            puVar2 = &DAT_0221d344 + iVar7;
            iVar7 = iVar7 + 1;
            if (param_1 == *puVar2) {
              uVar10 = uVar10 + 1;
            }
          } while (iVar7 < iVar8);
        }
        (&DAT_0221d388)[iVar8] = uVar10 << 4;
        (&DAT_0221d394)[iVar8] = uVar10 << 4;
        if ((uVar10 & 1) != 0) {
          (&DAT_0221d394)[iVar8] = -(&DAT_0221d394)[iVar8];
        }
        iVar7 = 0;
        (&DAT_0221d3a0)[iVar8] = 0;
        uVar10 = (uint)DAT_0221e402;
        DAT_0221d328 = DAT_0221d328 + 1;
        iVar8 = (int)uVar10 >> 2;
        cVar3 = (&DAT_0221e508)[(int)(uint)DAT_0221e403 >> 2];
        cVar4 = (&DAT_0221e508)[iVar8];
        bVar5 = (&DAT_0221e50a)[iVar8];
        bVar6 = (&DAT_0221e50a)[(int)(uint)DAT_0221e403 >> 2];
        bVar1 = (&DAT_0221d2c0)[param_1 * 8] & 0x3f;
        do {
          iVar8 = iVar7 * 2 + iVar11;
          if (*(short *)((int)&DAT_0221d2fc + iVar8 + 0x54) == 10) {
            if ((cVar4 == 0x02 && param_1 == bVar5) ||
               (cVar3 == 0x02 && param_1 == bVar6)) {
              iVar8 = iVar7 * 2 + iVar11;
              *(undefined2 *)((int)&DAT_0221d2fc + iVar8 + 0xc) = 9;
              *(undefined2 *)((int)&DAT_0221d2fc + iVar8 + 0x54) = 0xd;
            }
            else if ((param_3 == 0) && (bVar1 != 2 && bVar1 != 5)) {
              iVar8 = iVar7 * 2 + iVar11;
              if ((param_1 & 4) == uVar10) {
                *(undefined2 *)((int)&DAT_0221d2fc + iVar8 + 0xc) = 8;
                *(undefined2 *)((int)&DAT_0221d2fc + iVar8 + 0x54) = 0xb;
              }
              else {
                *(undefined2 *)((int)&DAT_0221d2fc + iVar8 + 0xc) = 7;
                *(undefined2 *)((int)&DAT_0221d2fc + iVar8 + 0x54) = 10;
              }
            }
            else {
              iVar8 = iVar7 * 2 + iVar11;
              *(undefined2 *)((int)&DAT_0221d2fc + iVar8 + 0xc) = 7;
              *(undefined2 *)((int)&DAT_0221d2fc + iVar8 + 0x54) = 0xc;
            }
          }
          else if ((param_3 == 0) && (bVar1 != 2 && bVar1 != 5)) {
            *(undefined2 *)((int)&DAT_0221d2fc + iVar8 + 0xc) = 7;
          }
          else {
            *(undefined2 *)((int)&DAT_0221d2fc + iVar7 * 2 + iVar11 + 0xc) = 8;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < 5);
        return;
      }
      if (iVar8 == (&DAT_0221d2fc)[iVar11]) break;
      iVar11 = iVar11 + 1;
    }
    iVar8 = iVar8 + 1;
    if (2 < iVar8) break;
    iVar11 = 0;
  }
  return;
}
