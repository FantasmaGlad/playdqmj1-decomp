#pragma pseudocode raw

void FUN_021ca888(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  int iVar4;
  
  puVar1 = (undefined4 *)FUN_021c0e44(param_1,param_2[2],param_2[3]);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  uVar2 = FUN_021c0de4(param_1,param_2[4],param_2[5]);
  uVar3 = FUN_021c0de4(param_1,param_2[6],param_2[7]);
  switch(*param_2) {
  case 0x16:
    uVar2 = FUN_020260b0(uVar2,uVar3);
    *puVar1 = uVar2;
    break;
  case 0x17:
    uVar2 = FUN_02026f48(uVar2,uVar3);
    *puVar1 = uVar2;
    break;
  case 0x18:
    uVar2 = FUN_02026d5c(uVar2,uVar3);
    *puVar1 = uVar2;
    break;
  case 0x19:
    uVar2 = FUN_0202681c(uVar2,uVar3);
    *puVar1 = uVar2;
    break;
  case 0x1a:
    uVar2 = FUN_02026c58(uVar2);
    uVar3 = FUN_02026c58(uVar3);
    FUN_020273e8(uVar2,uVar3);
    uVar2 = FUN_02026ccc(extraout_r1);
    *puVar1 = uVar2;
  }
  iVar4 = (uint)*(byte *)(param_1 + 3) * 0x10c;
  *(int *)(param_1 + 0x470 + iVar4) =
       *(int *)(param_1 + 0x470 + iVar4) + param_2[1];
  *(undefined1 *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x477) = 0;
  return;
}
