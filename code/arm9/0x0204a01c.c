#pragma pseudocode raw

void FUN_0204a01c(int param_1,uint param_2)

{
  byte bVar1;
  ushort uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint local_48;
  uint local_40;
  uint local_3c;
  uint local_38;
  char local_34 [4];
  int local_30 [3];
  
  uVar11 = 0;
  do {
    iVar9 = FUN_020492f8(*(undefined1 *)(param_1 + uVar11 + 0xa0));
    local_30[uVar11] = iVar9;
    uVar11 = uVar11 + 1 & 0xff;
  } while (uVar11 < 3);
  local_3c = 0;
  do {
    iVar9 = param_1 + local_3c;
    local_40 = 0;
    if (*(char *)(iVar9 + 0xa0) != 0x00) {
      local_40 = FUN_0204a3c8(*(char *)(iVar9 + 0xa0),
                              *(undefined1 *)(iVar9 + 0xa3));
    }
    local_48 = 0;
    if (local_40 != 0) {
      do {
        bVar6 = false;
        iVar10 = FUN_020492f8(*(undefined1 *)(iVar9 + 0xa0));
        iVar10 = local_48 * 0xc + iVar10;
        uVar2 = *(ushort *)(iVar10 + 0x2c);
        uVar4 = (undefined2)local_48;
        DAT_0216bd68._0_2_ = uVar4;
        if (uVar2 != 0) {
          local_38 = 0;
          do {
            uVar11 = 0;
            iVar12 = param_1 + local_38;
            do {
              cVar7 = FUN_0204a41c(*(undefined1 *)(param_1 + uVar11 + 0xa0),
                                   *(undefined1 *)(iVar12 + 0xac));
              local_34[uVar11] = cVar7 + -1;
              uVar11 = uVar11 + 1 & 0xff;
            } while (uVar11 < 3);
            bVar1 = *(byte *)(iVar12 + 0xac);
            uVar8 = (ushort)bVar1;
            uVar3 = (undefined1)uVar2;
            if (uVar8 == 0) {
              if (!bVar6) {
                *(undefined1 *)(iVar12 + 0xac) = uVar3;
              }
              if (param_2 == local_3c) {
                DAT_0216bd60 = 10;
                DAT_0216bd64 = 0;
                DAT_0216bd5c._0_2_ = 0;
                DAT_0216bd66 = 0;
                DAT_0216bd5a = uVar2;
                DAT_0216bd68._0_2_ = uVar4;
              }
              break;
            }
            if (uVar2 == uVar8) {
              if (param_2 == local_3c) {
                DAT_0216bd60 = 10;
                DAT_0216bd64 = 0;
                DAT_0216bd5c._0_2_ = 0;
                DAT_0216bd66 = 0;
                DAT_0216bd5a = uVar2;
                DAT_0216bd68._0_2_ = uVar4;
              }
              break;
            }
            if (uVar8 == *(ushort *)(iVar10 + 0x2e)) {
              DAT_0216bd58 = (ushort)bVar1;
              DAT_0216bd60 = 10;
              DAT_0216bd64 = 0;
              DAT_0216bd5c._0_2_ = 0;
              DAT_0216bd66 = 0;
              if (param_2 == local_3c) {
                DAT_0216bd68._0_2_ = uVar4;
              }
              DAT_0216bd5a = uVar2;
              *(undefined1 *)(iVar12 + 0xac) = uVar3;
              break;
            }
            if (uVar8 == *(ushort *)(iVar10 + 0x30)) {
              DAT_0216bd60 = 10;
              DAT_0216bd64 = 0;
              DAT_0216bd5c._0_2_ = 0;
              DAT_0216bd66 = 0;
              if (param_2 == local_3c) {
                DAT_0216bd68._0_2_ = uVar4;
              }
              DAT_0216bd58 = (ushort)bVar1;
              DAT_0216bd5a = uVar2;
              *(undefined1 *)(iVar12 + 0xac) = uVar3;
              break;
            }
            if (uVar8 == *(ushort *)(iVar10 + 0x32)) {
              DAT_0216bd60 = 10;
              DAT_0216bd64 = 0;
              DAT_0216bd5c._0_2_ = 0;
              DAT_0216bd66 = 0;
              if (param_2 == local_3c) {
                DAT_0216bd68._0_2_ = uVar4;
              }
              DAT_0216bd58 = (ushort)bVar1;
              DAT_0216bd5a = uVar2;
              *(undefined1 *)(iVar12 + 0xac) = uVar3;
              break;
            }
            bVar5 = true;
            uVar11 = 0;
            do {
              if (-1 < local_34[uVar11]) {
                iVar12 = local_34[uVar11] * 0xc + local_30[uVar11];
                if (uVar2 == *(ushort *)(iVar12 + 0x2e)) {
                  bVar5 = false;
                  break;
                }
                if (uVar2 == *(ushort *)(iVar12 + 0x30)) {
                  bVar5 = false;
                  break;
                }
                if (uVar2 == *(ushort *)(iVar12 + 0x32)) {
                  bVar5 = false;
                  break;
                }
              }
              uVar11 = uVar11 + 1 & 0xff;
            } while (uVar11 < 3);
            if (!bVar5) {
              if (param_2 == local_3c) {
                DAT_0216bd60 = 10;
                DAT_0216bd64 = 0;
                DAT_0216bd5c._0_2_ = 0;
                DAT_0216bd66 = 0;
                DAT_0216bd5a = uVar2;
                DAT_0216bd68._0_2_ = uVar4;
              }
              if (param_2 == uVar11) {
                bVar6 = true;
              }
              local_38 = 0x1e;
            }
            local_38 = local_38 + 1 & 0xff;
          } while (local_38 < 0x1e);
        }
        local_48 = local_48 + 1 & 0xff;
      } while (local_48 < local_40);
    }
    local_3c = local_3c + 1 & 0xff;
    if (2 < local_3c) {
      return;
    }
  } while( true );
}
