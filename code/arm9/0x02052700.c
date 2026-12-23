#pragma pseudocode raw

void FUN_02052700(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4,undefined1 param_5,undefined2 param_6,
                 byte param_7,byte param_8,char param_9)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  uVar7 = param_4;
  iVar2 = FUN_02052280(0);
  FUN_02052294(iVar2,param_1);
  uVar4 = *(undefined4 *)(iVar2 + 0x2d0);
  uVar1 = *(undefined2 *)(iVar2 + 0x2d8);
  iVar3 = FUN_02054150(param_1);
  if (iVar3 != 0) {
    iVar5 = 0;
    iVar6 = 0x2052754;
    iVar3 = FUN_020540f4(param_1);
    if (iVar3 != 0) {
      if (param_9 == 0x02) {
        iVar6 = 2;
      }
      if (param_9 != 0x02) {
        iVar6 = 1;
      }
      iVar5 = ((param_1 + 5) % 6) *
              iVar6 * (int)(short)(ushort)param_7 * (int)(short)(ushort)param_8;
    }
    *(int *)(iVar2 + 0x2d0) = *(int *)(iVar2 + 0x2d4) + 0x5c00 + iVar5 * 0x20;
    *(short *)(iVar2 + 0x2d8) = *(short *)(iVar2 + 0x2da) + 0x2e0 + (short)iVar5
    ;
  }
  FUN_020525d0(iVar2,param_1,param_2,param_3,param_4,param_5,param_6,param_7,
               param_8,param_9,uVar7);
  iVar3 = FUN_02054150(param_1);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar2 + 0x2d0) = uVar4;
    *(undefined2 *)(iVar2 + 0x2d8) = uVar1;
  }
  return;
}
