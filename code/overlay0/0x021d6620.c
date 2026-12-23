#pragma pseudocode raw

undefined4 FUN_021d6620(undefined4 param_1,int param_2,short param_3)

{
  FUN_02052b24(param_1,0x89,0xb,param_3);
  FUN_02053114(param_1,*(undefined2 *)(param_2 + 0x84),param_3 + 4,0);
  FUN_02052b24(param_1,0x89,0x65,param_3 + 5);
  FUN_02053114(param_1,*(undefined2 *)(param_2 + 0x86),param_3 + 8,0);
  return 1;
}
