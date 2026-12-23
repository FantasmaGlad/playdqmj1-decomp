#pragma pseudocode raw

undefined4 FUN_021d6564(undefined4 param_1,int param_2,short param_3)

{
  if (*(short *)(param_2 + 0x80) == 0) {
    FUN_0206774c(0,0,param_2,*(undefined2 *)(param_2 + 0xc));
    FUN_02052b24(param_1,0x8e,0x52,param_3);
  }
  else {
    FUN_02052b24(param_1,0x89,10,param_3);
    FUN_02053114(param_1,*(undefined2 *)(param_2 + 0x80),param_3 + 4,0);
    FUN_02052b24(param_1,0x89,0x65,param_3 + 5);
    FUN_02053114(param_1,*(undefined2 *)(param_2 + 0x82),param_3 + 8,0);
  }
  return 1;
}
