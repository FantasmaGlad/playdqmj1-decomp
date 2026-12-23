#pragma pseudocode raw

void FUN_021d05bc(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  byte local_c0 [36];
  undefined1 local_9c [30];
  undefined1 local_7e [90];
  
  uVar5 = 0;
  do {
    local_c0[uVar5 + 3] = *(byte *)(param_1 + uVar5 + 0xa6);
    local_c0[uVar5] = *(byte *)(param_1 + uVar5 + 0xa0);
    uVar5 = uVar5 + 1 & 0xff;
  } while (uVar5 < 3);
  uVar5 = 0;
  uVar3 = 0;
  do {
    iVar4 = uVar3 * 3;
    local_7e[iVar4] = 0;
    local_7e[iVar4 + 1] = 0;
    local_c0[uVar3 + 6] = 0;
    uVar6 = uVar3 + 1 & 0xff;
    local_9c[uVar3] = 0;
    local_7e[iVar4 + 2] = 0;
    uVar3 = uVar6;
  } while (uVar6 < 0x1e);
  do {
    local_c0[uVar5 + 6] = *(byte *)(param_1 + uVar5 + 0xac);
    uVar3 = uVar5 + 1 & 0xff;
    local_9c[uVar5] = *(undefined1 *)(param_1 + uVar5 + 0xca);
    uVar5 = uVar3;
  } while (uVar3 < 0x1e);
  uVar5 = 0;
  do {
    iVar4 = param_1 + uVar5;
    *(undefined1 *)(iVar4 + 0xac) = 0;
    uVar5 = uVar5 + 1 & 0xff;
    *(undefined1 *)(iVar4 + 0xca) = 0;
  } while (uVar5 < 0x1e);
  FUN_021d0358(param_1,DAT_0220f2dc & 0xff);
  iVar4 = FUN_020394c4((int)DAT_021e116a);
  *(undefined1 *)(param_1 + DAT_0220f2dc + 0xa0) = *(undefined1 *)(iVar4 + 0x16)
  ;
  FUN_0203b060(*(undefined1 *)(param_1 + DAT_0220f2dc + 0xa0));
  FUN_0203b0a0(*(undefined1 *)(param_1 + DAT_0220f2dc + 0xa0),0);
  FUN_0203da88(param_1);
  FUN_0204a5e8(param_1,(int)DAT_0220f4cd);
  uVar5 = 0;
  do {
    if (local_c0[uVar5 + 6] == 0) break;
    uVar3 = 0;
    do {
      iVar4 = FUN_020492f8(local_c0[uVar3]);
      bVar1 = local_c0[uVar3 + 3];
      uVar6 = 0;
      if (bVar1 != 0) {
        do {
          iVar7 = uVar6 * 0xc + iVar4;
          if ((ushort)local_c0[uVar5 + 6] == *(ushort *)(iVar7 + 0x2c)) {
            iVar2 = uVar5 * 3;
            local_7e[iVar2] = (char)*(undefined2 *)(iVar7 + 0x2e);
            uVar5 = uVar5 + 1 & 0xff;
            local_7e[iVar2 + 1] = (char)*(undefined2 *)(iVar7 + 0x30);
            local_7e[iVar2 + 2] = (char)*(undefined2 *)(iVar7 + 0x32);
          }
          uVar6 = uVar6 + 1 & 0xff;
        } while (uVar6 < bVar1);
      }
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < 3);
  } while (uVar5 < 0x1e);
  FUN_021d044c(local_c0 + 6,param_1 + 0xac,local_7e);
  FUN_021d0548(local_9c,param_1 + 0xca);
  return;
}
