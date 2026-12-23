#pragma pseudocode raw

undefined4 FUN_021cb240(int param_1)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  *(short *)(param_1 + 0x244) = *(short *)(param_1 + 0x244) + -1;
  if (*(short *)(param_1 + 0x244) < 1) {
    uVar1 = FUN_0203e650();
    *(ushort *)(param_1 + 0x244) = (uVar1 & 0x3f) + 0x1e;
    uVar2 = FUN_0203e650();
    if ((uVar2 & 7) < 2) {
      FUN_021cb11c(param_1,0,0);
      *(undefined4 *)(param_1 + 0x248) = 0;
      *(undefined2 *)(param_1 + 0x246) = 0;
    }
    else {
      FUN_021cb11c(param_1,1,0);
      uVar2 = FUN_0203e650();
      if ((int)((uVar2 & 7) - 4) < 1) {
        uVar2 = FUN_0203e650();
        uVar3 = FUN_02026ccc(((uVar2 & 7) - 4) * 0x1000);
        FUN_02026f48(uVar3,0x3f000000);
      }
      else {
        uVar2 = FUN_0203e650();
        uVar3 = FUN_02026ccc(((uVar2 & 7) - 4) * 0x1000);
        FUN_020260b0(0x3f000000,uVar3);
      }
      uVar3 = FUN_02026c58();
      *(undefined4 *)(param_1 + 0x248) = uVar3;
      *(undefined2 *)(param_1 + 0x246) = 0x20;
    }
  }
  else {
    *(short *)(param_1 + 0x246) = *(short *)(param_1 + 0x246) + -1;
    if (0 < *(short *)(param_1 + 0x246)) {
      FUN_02036c80(param_1,*(int *)(param_1 + 0x8c) + *(int *)(param_1 + 0x248),
                   0);
    }
  }
  return 0;
}
