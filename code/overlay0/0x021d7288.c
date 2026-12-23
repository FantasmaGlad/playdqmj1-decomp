#pragma pseudocode raw

undefined4 FUN_021d7288(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar1 = FUN_0203dce0();
  if (param_1 == 2) {
    for (; iVar1 = param_2, param_2 <= param_3; param_2 = param_2 + 1) {
      while (iVar1 = iVar1 + 1, iVar1 <= param_3) {
        uVar5 = (&DAT_02210c80)[param_2];
        uVar6 = (&DAT_02210c80)[iVar1];
        iVar2 = FUN_020394c4(uVar5);
        iVar3 = FUN_020394c4(uVar6);
        if (*(ushort *)(iVar3 + 0x20) < *(ushort *)(iVar2 + 0x20)) {
          (&DAT_02210c80)[param_2] = uVar6;
          (&DAT_02210c80)[iVar1] = uVar5;
        }
      }
    }
  }
  else if (param_1 == 3) {
    if (param_2 <= param_3) {
      iVar2 = param_2;
      do {
        while (param_2 = param_2 + 1, param_2 <= param_3) {
          uVar5 = (&DAT_02210c80)[iVar2];
          uVar6 = (&DAT_02210c80)[param_2];
          iVar3 = FUN_020394c4(uVar5);
          iVar4 = FUN_020394c4(uVar6);
          if (*(byte *)(iVar1 * 7 + iVar4 + 0x3e) <
              *(byte *)(iVar1 * 7 + iVar3 + 0x3e)) {
            (&DAT_02210c80)[iVar2] = uVar6;
            (&DAT_02210c80)[param_2] = uVar5;
          }
        }
        param_2 = iVar2 + 1;
        iVar2 = param_2;
      } while (param_2 <= param_3);
    }
  }
  else {
    for (; iVar1 = param_2, param_2 <= param_3; param_2 = param_2 + 1) {
      while (iVar1 = iVar1 + 1, iVar1 <= param_3) {
        uVar5 = (&DAT_02210c80)[param_2];
        uVar6 = (&DAT_02210c80)[iVar1];
        iVar2 = FUN_020394c4(uVar5);
        iVar3 = FUN_020394c4(uVar6);
        if (*(ushort *)(iVar3 + 0x22) < *(ushort *)(iVar2 + 0x22)) {
          (&DAT_02210c80)[param_2] = uVar6;
          (&DAT_02210c80)[iVar1] = uVar5;
        }
      }
    }
  }
  return 1;
}
