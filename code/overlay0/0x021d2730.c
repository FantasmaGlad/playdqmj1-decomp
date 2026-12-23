#pragma pseudocode raw

void FUN_021d2730(undefined4 param_1,uint param_2)

{
  undefined2 uVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((*(uint *)(&DAT_02210218 + ((int)param_2 >> 5) * 4) &
      1 << (param_2 & 0x1f)) == 0) {
    FUN_020523f4(0);
  }
  else {
    FUN_020523f4(5);
  }
  uVar1 = FUN_021d6174(param_2);
  uVar3 = FUN_0203b95c((int)DAT_022102ac);
  sVar2 = FUN_021d73fc(uVar1,uVar3);
  iVar4 = (int)sVar2;
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  FUN_021d6a20(param_1,uVar1,0,1);
  FUN_02053458(param_1,iVar4,0,0xb,0);
  FUN_020523f4(0);
  return;
}
