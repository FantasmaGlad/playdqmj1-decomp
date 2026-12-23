#pragma pseudocode raw

undefined4
FUN_021a96b4(int param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  if (*(char *)(param_1 + 0x235) == 0x00) {
    iVar1 = FUN_021a86f8(param_1,0,param_3,param_4,param_4);
    if (iVar1 == 0) {
      iVar1 = FUN_021bcf10((int)*(short *)(param_1 + 0x232));
      if (*(char *)(iVar1 + 6) == 0x06) {
        FUN_021a7de4(param_1,5);
      }
      else {
        FUN_021a7de4(param_1,1);
      }
      uVar3 = 0;
    }
    else {
      uVar2 = FUN_0203e650();
      *(short *)(param_1 + 0x236) =
           (short)uVar2 + (short)(uVar2 / 0x3c) * -0x3c + 0x1e;
      FUN_021a8138(param_1,2,0);
      iVar1 = FUN_021bcf10((int)*(short *)(param_1 + 0x232));
      *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(iVar1 + 0xc);
      *(undefined1 *)(param_1 + 0x235) = 10;
    }
  }
  else if (*(char *)(param_1 + 0x235) == 0x0a) {
    if ((*(ushort *)(param_1 + 0x236) & 3) == 0) {
      iVar1 = FUN_021a8ef4();
      FUN_02036d54(param_1,iVar1 >> 2,0);
    }
    *(short *)(param_1 + 0x236) = *(short *)(param_1 + 0x236) + -1;
    if (*(short *)(param_1 + 0x236) < 1) {
      *(undefined1 *)(param_1 + 0x235) = 0;
    }
  }
  return uVar3;
}
