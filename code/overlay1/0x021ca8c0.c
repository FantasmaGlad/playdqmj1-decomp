#pragma pseudocode raw

void FUN_021ca8c0(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined *puVar6;
  int *piVar7;
  uint uVar8;
  bool bVar9;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  iVar2 = 0;
  uVar8 = (uint)DAT_0221e409;
  bVar9 = (DAT_0221e409 & 4) == DAT_0221e402;
  if (bVar9) {
    param_3 = (uint)DAT_0221e404;
  }
  if (!bVar9) {
    param_3 = (uint)DAT_0221e405;
  }
  iVar3 = (uVar8 & 4) + param_3;
  if (DAT_0221d0d1 == 0x00) {
    if ((int)uVar8 < iVar3) {
      puVar5 = &DAT_0221d438 + uVar8 * 0x1f8;
      piVar7 = &DAT_0221d2bc + uVar8 * 2;
      do {
        if (((puVar5[0x82] == 0x00) && ((&DAT_0221d2c2)[uVar8 * 4] != 0)) &&
           (((*(byte *)(piVar7 + 1) & 0x3f) != 5 && (-1 < *piVar7 << 0x1e)))) {
          uVar4 = uVar8 & 0xff;
          iVar2 = FUN_021a8704(uVar4);
          if (iVar2 != 0) {
            uVar4 = (uint)(byte)(&DAT_0221e446)[((int)uVar8 >> 2) * 2];
          }
          FUN_021c6968(uVar4,5);
        }
        uVar8 = uVar8 + 1;
        puVar5 = puVar5 + 0x1f8;
        piVar7 = piVar7 + 2;
      } while ((int)uVar8 < iVar3);
    }
    DAT_0221d0d1 = 1;
    return;
  }
  if (DAT_0221d0d1 != 0x01) {
    return;
  }
  if ((int)uVar8 < iVar3) {
    puVar6 = &DAT_0221bcd8 + uVar8 * 0x26c;
    piVar7 = &DAT_0221d2bc + uVar8 * 2;
    do {
      if ((((*(int *)(puVar6 + 0x1ec) != 0) && ((&DAT_0221d2c2)[uVar8 * 4] != 0)
           ) && ((*(byte *)(piVar7 + 1) & 0x3f) != 5)) && (-1 < *piVar7 << 0x1e)
         ) {
        uVar4 = uVar8 & 0xff;
        iVar1 = FUN_021a8704(uVar4);
        if (iVar1 != 0) {
          uVar4 = (uint)(byte)(&DAT_0221e446)[((int)uVar8 >> 2) * 2];
        }
        iVar1 = uVar4 * 0x26c;
        if (*(int *)(&DAT_0221bec4 + iVar1) != 0) {
          if (**(int **)(&DAT_0221bd54 + iVar1) <
              (int)((uint)*(ushort *)((*(int **)(&DAT_0221bd54 + iVar1))[2] + 4)
                    * 0x1000 + -1)) {
            iVar2 = iVar2 + 1;
          }
          else if ((int)(short)(&DAT_0221d2c2)[uVar4 * 4] <
                   (int)(uint)(ushort)(&DAT_0221d4ce)[uVar4 * 0xfc]) {
            *(undefined4 *)(&DAT_0221bec4 + iVar1) = 0;
            FUN_021c78d4(&DAT_0221bcf4 + iVar1,&local_30);
            FUN_02036c24(&DAT_0221bcf4 + iVar1,local_30,local_2c,local_28);
            FUN_021c7680(&DAT_0221bcf4 + iVar1,0,0);
          }
        }
      }
      puVar6 = puVar6 + 0x26c;
      piVar7 = piVar7 + 2;
      uVar8 = uVar8 + 1;
    } while ((int)uVar8 < iVar3);
  }
  if (iVar2 < 1) {
    DAT_0221d0d1 = 0x02;
  }
  return;
}
