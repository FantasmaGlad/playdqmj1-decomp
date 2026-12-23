#pragma pseudocode raw

bool FUN_021aa094(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  
  if (*(char *)(param_1 + 0x235) == 0x00) {
    FUN_021a8138(param_1,2,0,param_4,param_4);
    uVar2 = FUN_021bb248(0);
    FUN_02036d14(param_1,uVar2);
    iVar3 = FUN_021bcf10((int)*(short *)(param_1 + 0x232));
    *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(iVar3 + 0xc);
    uVar1 = FUN_0203e650();
    *(ushort *)(param_1 + 0x236) = (uVar1 & 0x3f) + 0x3c;
    *(undefined1 *)(param_1 + 0x235) = 10;
  }
  if ((*(char *)(param_1 + 0x235) == 0x0a) &&
     (*(short *)(param_1 + 0x236) = *(short *)(param_1 + 0x236) + -1,
     *(short *)(param_1 + 0x236) < 1)) {
    *(undefined1 *)(param_1 + 0x235) = 0x14;
  }
  bVar4 = *(char *)(param_1 + 0x235) == 0x14;
  if (bVar4) {
    FUN_021a8138(param_1,0,0);
    uVar2 = FUN_021bb248(0);
    FUN_02036d14(param_1,uVar2);
    FUN_021a7de4(param_1,1);
  }
  return bVar4;
}
