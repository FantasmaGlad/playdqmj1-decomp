#pragma pseudocode raw

void FUN_021c97f4(void)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 local_30;
  int local_2c;
  undefined4 uStack_28;
  
  iVar9 = 0;
  if (0 < DAT_0221d328) {
    do {
      iVar5 = 0;
      iVar7 = (&DAT_0221d2fc)[iVar9];
      if ((&DAT_0221d32c)[iVar7] != 0) {
        iVar6 = (uint)(ushort)(&DAT_0221d344)[iVar7] * 0x26c;
        local_30 = *(undefined4 *)(&DAT_0221bddc + iVar6);
        uStack_28 = *(undefined4 *)(&DAT_0221bde4 + iVar6);
        local_2c = *(int *)(&DAT_0221bde0 + iVar6) + 0x1000;
        FUN_02040bc8(&local_30,&DAT_0221d370 + iVar7,&DAT_0221d37c + iVar7);
        iVar6 = iVar7 * 10;
        iVar3 = 0;
        do {
          iVar1 = iVar3 * 2;
          iVar3 = iVar3 + 1;
          if (*(ushort *)((int)&DAT_0221d2fc + iVar1 + iVar6 + 0x54) < 10) {
            iVar5 = iVar5 + 1;
          }
        } while (iVar3 < 4);
        iVar5 = ((((&DAT_0221d370)[iVar7] + -0xc + (&DAT_0221d388)[iVar7]) *
                  0x10000 >> 0x10) - (iVar5 * 0x50000 >> 0x10)) * 0x10000 >>
                0x10;
        iVar3 = FUN_021c384c(&local_30);
        if (iVar3 != 0) {
          uVar8 = 0;
          do {
            uVar2 = *(ushort *)((int)&DAT_0221d2fc + uVar8 * 2 + iVar6 + 0x54);
            uVar4 = (&DAT_0221d3a0)[iVar7];
            iVar3 = ((&DAT_0221d37c)[iVar7] + -0x18 + (&DAT_0221d394)[iVar7]) *
                    0x10000 >> 0x10;
            if (uVar8 <= uVar4) {
              if (uVar4 < uVar8 + 2) {
                iVar3 = (int)((iVar3 - uVar4) * 0x10000) >> 0x10;
              }
              else if (uVar4 < uVar8 + 4) {
                iVar3 = (int)((iVar3 - ((uVar8 + 4) - uVar4)) * 0x10000) >> 0x10
                ;
              }
            }
            if (uVar2 < 10) {
              FUN_02211978(*(ushort *)
                            ((int)&DAT_0221d2fc + uVar8 * 2 + iVar6 + 0xc) &
                           0xff);
              FUN_02211990(uVar2 + 0x18 & 0xff,iVar5,iVar3,3);
              iVar5 = (iVar5 + 10) * 0x10000 >> 0x10;
            }
            uVar8 = uVar8 + 1;
          } while ((int)uVar8 < 5);
          uVar2 = (&DAT_0221d350)[iVar7 * 5];
          if (9 < uVar2) {
            FUN_02211978((&DAT_0221d308)[iVar7 * 5] & 0xff);
            FUN_02211990(uVar2 + 0x18 & 0xff,
                         ((&DAT_0221d370)[iVar7] + -0xc + (&DAT_0221d388)[iVar7]
                         ) * 0x10000 >> 0x10,
                         ((&DAT_0221d37c)[iVar7] + -0x18 +
                         (&DAT_0221d394)[iVar7]) * 0x10000 >> 0x10,3);
          }
        }
        (&DAT_0221d3a0)[iVar7] = (&DAT_0221d3a0)[iVar7] + 1;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < DAT_0221d328);
  }
  if (DAT_0221d328 == 0) {
    return;
  }
  iVar9 = DAT_0221d328 + -1;
  if (iVar9 < 0) {
    return;
  }
  do {
    iVar5 = (&DAT_0221d2fc)[iVar9];
    if (0x1d < (uint)(&DAT_0221d3a0)[iVar5]) {
      (&DAT_0221d32c)[iVar5] = 0;
      (&DAT_0221d34a)[iVar5] = 0;
      iVar7 = 0;
      do {
        iVar6 = iVar7 + 1;
        (&DAT_0221d350)[iVar7 + iVar5 * 5] = 0;
        iVar7 = iVar6;
      } while (iVar6 < 5);
      (&DAT_0221d370)[iVar5] = 0;
      (&DAT_0221d37c)[iVar5] = 0;
      (&DAT_0221d388)[iVar5] = 0;
      (&DAT_0221d394)[iVar5] = 0;
      (&DAT_0221d3a0)[iVar5] = 0;
      DAT_0221d328 = DAT_0221d328 + -1;
      iVar5 = iVar9;
      if (iVar9 < DAT_0221d328) {
        do {
          (&DAT_0221d2fc)[iVar5] = (&DAT_0221d300)[iVar5];
          iVar5 = iVar5 + 1;
        } while (iVar5 < DAT_0221d328);
      }
      (&DAT_0221d2fc)[iVar5] = 0xffffffff;
      if (DAT_0221d328 < 1) {
        return;
      }
    }
    iVar9 = iVar9 + -1;
    if (iVar9 < 0) {
      return;
    }
  } while( true );
}
