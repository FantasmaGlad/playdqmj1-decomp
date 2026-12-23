#pragma pseudocode raw

void FUN_020469ac(undefined4 param_1,undefined2 param_2,int param_3,
                 undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = param_4;
  iVar2 = FUN_02046fb8();
  uVar3 = *(undefined4 *)(iVar2 + 0xc);
  *(undefined4 *)(iVar2 + 0x5c) = param_1;
  *(undefined2 *)(iVar2 + 0x60) = param_2;
  *(short *)(iVar2 + 0x62) = (short)param_4;
  if (param_3 == 0) {
    *(undefined1 *)(iVar2 + 0x58) = 0;
    *(undefined4 *)(iVar2 + 0x54) = 0;
  }
  else {
    uVar1 = FUN_020471b8(param_3,1);
    *(undefined1 *)(iVar2 + 0x58) = uVar1;
    *(undefined4 *)(iVar2 + 0x54) = 1;
    FUN_02042f48(*(undefined4 *)(iVar2 + 0x5c));
    FUN_02043b48(param_3,*(undefined1 *)(iVar2 + 0x58),1,1,uVar4);
  }
  *(undefined4 *)(iVar2 + 0xc) = uVar3;
  return;
}
