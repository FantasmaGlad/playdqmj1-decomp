#pragma pseudocode raw

bool FUN_021a915c(int param_1,undefined4 param_2,undefined4 param_3,
                 undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 0x235) == 0x00) {
    FUN_020380a8(6,param_1,1,param_4,param_4);
    FUN_02054dc0(0x7b);
    uVar2 = FUN_021bb248(0);
    FUN_02036d14(param_1,uVar2);
    *(undefined2 *)(param_1 + 0x236) = 0;
    *(undefined1 *)(param_1 + 0x235) = 10;
  }
  if (*(char *)(param_1 + 0x235) != 0x0a) goto LAB_021a9228;
  iVar3 = FUN_021bcf10((int)*(short *)(param_1 + 0x232));
  cVar1 = *(char *)(iVar3 + 5);
  if (cVar1 == 0x00) {
LAB_021a9204:
    iVar3 = FUN_021a9114(param_1);
  }
  else if (cVar1 == 0x01) {
    iVar3 = FUN_021a8fc4(param_1);
  }
  else {
    if (cVar1 != 0x02) goto LAB_021a9204;
    iVar3 = FUN_021a9060(param_1);
  }
  if (iVar3 != 0) {
    *(undefined2 *)(param_1 + 0x236) = 0x1f;
    *(undefined1 *)(param_1 + 0x235) = 0x14;
  }
LAB_021a9228:
  return *(char *)(param_1 + 0x235) == 0x14;
}
