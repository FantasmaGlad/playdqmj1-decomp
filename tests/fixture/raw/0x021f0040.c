#pragma pseudocode raw

int FUN_021f0040(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  iVar4 = 0;
  uVar1 = 0;
  if (param_2 != 0) {
    do {
      iVar4 = iVar4 + (uint)*(ushort *)
              ((int)param_1 + uVar1 * 4 + 10);
      uVar1 = uVar1 + 1;
    } while (uVar1 < param_2);
  }
  if (iVar4 != 0) {
    uVar1 = FUN_02000040(iVar4);
    uVar3 = 0;
    if (param_2 != 0) {
      do {
        uVar2 = (uint)*(ushort *)((int)param_1 + uVar3 * 4 + 10);
        if (uVar1 < uVar2) {
          (*(code *)*param_1)(param_1,uVar3);
          return uVar3;
        }
        uVar1 = uVar1 - uVar2;
        uVar3 = uVar3 + 1;
      } while (uVar3 < param_2);
    }
  }
  return 0xffffffff;
}
