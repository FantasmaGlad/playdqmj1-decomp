#pragma pseudocode raw

void FUN_021caa60(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  
  uVar1 = FUN_021c0de4(param_1,param_2[2],param_2[3]);
  uVar2 = FUN_021c0de4(param_1,param_2[4],param_2[5]);
  uVar3 = *param_2 - 0xf;
  uVar6 = 4 < uVar3;
  uVar5 = uVar3 == 5;
  switch(uVar3) {
  case 0:
    FUN_02026740(uVar1);
    *(undefined1 *)(param_1 + 2) = uVar5;
    break;
  case 1:
    FUN_020267a8(uVar1);
    *(bool *)(param_1 + 2) = !(bool)uVar5;
    break;
  case 2:
    FUN_02026620(uVar1);
    *(bool *)(param_1 + 2) = (bool)uVar6 && !(bool)uVar5;
    break;
  case 3:
    FUN_020266e4(uVar1);
    *(bool *)(param_1 + 2) = !(bool)uVar6;
    break;
  case 4:
    FUN_020265c4(uVar1);
    *(undefined1 *)(param_1 + 2) = uVar6;
    break;
  case 5:
    FUN_0202667c(uVar1,uVar2);
    *(bool *)(param_1 + 2) = !(bool)uVar6 || (bool)uVar5;
    break;
  default:
    *(undefined1 *)(param_1 + 2) = 0;
  }
  iVar4 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar4) =
       *(int *)(param_1 + 0x470 + iVar4) + param_2[1];
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
