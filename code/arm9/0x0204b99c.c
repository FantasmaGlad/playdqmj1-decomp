#pragma pseudocode raw

void FUN_0204b99c(int *param_1,int param_2)

{
  int iVar1;
  undefined2 *extraout_r1;
  undefined2 *puVar2;
  
  FUN_020523f4(0);
  iVar1 = 0;
  puVar2 = extraout_r1;
  if (DAT_0216e4fc != 0) {
    puVar2 = &DAT_0216e4f6;
    iVar1 = (int)DAT_0216e4f6;
  }
  if (DAT_0216e4fc != 0 && iVar1 != param_2) {
    *puVar2 = (short)param_2;
    DAT_02077a0c = 1;
    (**(code **)(*param_1 + 8))(param_2);
  }
  FUN_020523f4(0);
  return;
}
