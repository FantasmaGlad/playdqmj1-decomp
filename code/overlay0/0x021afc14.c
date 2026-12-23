#pragma pseudocode raw

undefined4 FUN_021afc14(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int local_7c;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  pcVar7 = &DAT_021fe528;
  local_7c = 0;
  do {
    if ((*pcVar7 != 0x00) &&
       ((param_1[1] - *(int *)(pcVar7 + 0x14)) + 0x1000U < 0x2000)) {
      iVar10 = *param_1;
      iVar11 = param_1[2];
      uVar8 = *(int *)(pcVar7 + 0x10) - iVar10;
      uVar14 = *(int *)(pcVar7 + 0x1c) - iVar10;
      uVar2 = *(int *)(pcVar7 + 0x24) - iVar11;
      uVar9 = *(int *)(pcVar7 + 0x18) - iVar11;
      uVar5 = (uint)((longlong)(int)uVar9 * (longlong)(int)uVar14);
      uVar12 = (uint)((longlong)(int)uVar8 * (longlong)(int)uVar2);
      iVar4 = (int)uVar8 >> 0x1f;
      iVar1 = (int)uVar9 >> 0x1f;
      if ((int)(((int)((ulonglong)((longlong)(int)uVar9 * (longlong)(int)uVar14)
                      >> 0x20) -
                ((int)((ulonglong)((longlong)(int)uVar8 * (longlong)(int)uVar2)
                      >> 0x20) + (uint)(uVar5 < uVar12))) +
               (uint)(0xfffff7ff < uVar5 - uVar12)) < 0) {
        iVar3 = 1;
      }
      else {
        uVar13 = *(int *)(pcVar7 + 0x28) - iVar10;
        uVar6 = *(int *)(pcVar7 + 0x30) - iVar11;
        uVar5 = (uint)((ulonglong)uVar13 * (ulonglong)uVar2);
        uVar12 = (uint)((ulonglong)uVar6 * (ulonglong)uVar14);
        if ((int)(((((int)uVar2 >> 0x1f) * uVar13 +
                   uVar2 * ((int)uVar13 >> 0x1f) +
                   (int)((ulonglong)uVar13 * (ulonglong)uVar2 >> 0x20)) -
                  (((int)uVar14 >> 0x1f) * uVar6 +
                   uVar14 * ((int)uVar6 >> 0x1f) +
                   (int)((ulonglong)uVar6 * (ulonglong)uVar14 >> 0x20) +
                  (uint)(uVar5 < uVar12))) + (uint)(0xfffff7ff < uVar5 - uVar12)
                 ) < 0) {
          iVar3 = 2;
        }
        else {
          uVar2 = (uint)((ulonglong)uVar8 * (ulonglong)uVar6);
          uVar5 = (uint)((ulonglong)uVar9 * (ulonglong)uVar13);
          if ((int)(((((int)uVar6 >> 0x1f) * uVar8 +
                     uVar6 * iVar4 +
                     (int)((ulonglong)uVar8 * (ulonglong)uVar6 >> 0x20)) -
                    (((int)uVar13 >> 0x1f) * uVar9 +
                     uVar13 * iVar1 +
                     (int)((ulonglong)uVar9 * (ulonglong)uVar13 >> 0x20) +
                    (uint)(uVar2 < uVar5))) + (uint)(0xfffff7ff < uVar2 - uVar5)
                   ) < 0) {
            iVar3 = 3;
          }
          else {
            iVar3 = 0;
          }
        }
      }
      if (iVar3 == 0) {
        iVar4 = 1;
      }
      else {
        uVar12 = *(int *)(pcVar7 + 0x28) - iVar10;
        uVar5 = *(int *)(pcVar7 + 0x30) - iVar11;
        uVar6 = *(int *)(pcVar7 + 0x3c) - iVar11;
        uVar2 = *(int *)(pcVar7 + 0x34) - iVar10;
        uVar13 = (uint)((longlong)(int)uVar12 * (longlong)(int)uVar6);
        uVar14 = (uint)((longlong)(int)uVar5 * (longlong)(int)uVar2);
        if ((int)(((int)((ulonglong)
                         ((longlong)(int)uVar5 * (longlong)(int)uVar2) >> 0x20)
                  - ((int)((ulonglong)
                           ((longlong)(int)uVar12 * (longlong)(int)uVar6) >>
                          0x20) + (uint)(uVar14 < uVar13))) +
                 (uint)(0xfffff7ff < uVar14 - uVar13)) < 0) {
          iVar4 = 1;
        }
        else {
          uVar14 = (uint)((ulonglong)uVar8 * (ulonglong)uVar6);
          uVar13 = (uint)((ulonglong)uVar9 * (ulonglong)uVar2);
          if ((int)(((((int)uVar6 >> 0x1f) * uVar8 +
                     uVar6 * iVar4 +
                     (int)((ulonglong)uVar8 * (ulonglong)uVar6 >> 0x20)) -
                    (((int)uVar2 >> 0x1f) * uVar9 +
                     uVar2 * iVar1 +
                     (int)((ulonglong)uVar9 * (ulonglong)uVar2 >> 0x20) +
                    (uint)(uVar14 < uVar13))) +
                   (uint)(0xfffff7ff < uVar14 - uVar13)) < 0) {
            iVar4 = 2;
          }
          else {
            uVar14 = (uint)((ulonglong)uVar12 * (ulonglong)uVar9);
            uVar2 = (uint)((ulonglong)uVar5 * (ulonglong)uVar8);
            if ((int)(((iVar1 * uVar12 +
                       uVar9 * ((int)uVar12 >> 0x1f) +
                       (int)((ulonglong)uVar12 * (ulonglong)uVar9 >> 0x20)) -
                      (iVar4 * uVar5 +
                       uVar8 * ((int)uVar5 >> 0x1f) +
                       (int)((ulonglong)uVar5 * (ulonglong)uVar8 >> 0x20) +
                      (uint)(uVar14 < uVar2))) +
                     (uint)(0xfffff7ff < uVar14 - uVar2)) < 0) {
              iVar4 = 3;
            }
            else {
              iVar4 = 0;
            }
          }
        }
        if (iVar4 == 0) {
          iVar4 = 2;
        }
        else {
          iVar4 = 0;
        }
      }
      if (iVar4 == 1) {
        if (pcVar7[1] == 0x00) {
          return 2;
        }
        local_48 = *(undefined4 *)(pcVar7 + 0x10);
        uStack_44 = *(undefined4 *)(pcVar7 + 0x14);
        uStack_40 = *(undefined4 *)(pcVar7 + 0x18);
        local_3c = *(undefined4 *)(pcVar7 + 0x1c);
        uStack_38 = *(undefined4 *)(pcVar7 + 0x20);
        uStack_34 = *(undefined4 *)(pcVar7 + 0x24);
        local_30 = *(undefined4 *)(pcVar7 + 0x28);
        uStack_2c = *(undefined4 *)(pcVar7 + 0x2c);
        uStack_28 = *(undefined4 *)(pcVar7 + 0x30);
        if (param_2 == 0) {
          return 2;
        }
        iVar4 = FUN_021b40d8(param_1,param_2,&local_48,&local_54,1);
        if (iVar4 == 0) {
          return 2;
        }
        *param_3 = local_54;
        param_3[1] = uStack_50;
        param_3[2] = uStack_4c;
        return 1;
      }
      if (iVar4 == 2) {
        if (pcVar7[1] == 0x00) {
          return 2;
        }
        local_48 = *(undefined4 *)(pcVar7 + 0x28);
        uStack_44 = *(undefined4 *)(pcVar7 + 0x2c);
        uStack_40 = *(undefined4 *)(pcVar7 + 0x30);
        local_3c = *(undefined4 *)(pcVar7 + 0x34);
        uStack_38 = *(undefined4 *)(pcVar7 + 0x38);
        uStack_34 = *(undefined4 *)(pcVar7 + 0x3c);
        local_30 = *(undefined4 *)(pcVar7 + 0x10);
        uStack_2c = *(undefined4 *)(pcVar7 + 0x14);
        uStack_28 = *(undefined4 *)(pcVar7 + 0x18);
        if (param_2 == 0) {
          return 2;
        }
        iVar4 = FUN_021b40d8(param_1,param_2,&local_48,&local_54,1);
        if (iVar4 == 0) {
          return 2;
        }
        *param_3 = local_54;
        param_3[1] = uStack_50;
        param_3[2] = uStack_4c;
        return 1;
      }
    }
    pcVar7 = pcVar7 + 0x40;
    local_7c = local_7c + 1;
    if (0x1f < local_7c) {
      return 0;
    }
  } while( true );
}
