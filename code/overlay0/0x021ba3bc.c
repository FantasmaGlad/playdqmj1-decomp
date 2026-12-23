#pragma pseudocode raw

bool FUN_021ba3bc(undefined2 param_1,undefined4 *param_2,undefined4 *param_3,
                 undefined2 param_4)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined2 *)FUN_021ba37c();
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = param_1;
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    *(undefined4 *)(puVar1 + 0x88) = *param_2;
    *(undefined4 *)(puVar1 + 0x8a) = uVar2;
    *(undefined4 *)(puVar1 + 0x8c) = uVar3;
    uVar2 = param_3[1];
    uVar3 = param_3[2];
    *(undefined4 *)(puVar1 + 0x8e) = *param_3;
    *(undefined4 *)(puVar1 + 0x90) = uVar2;
    *(undefined4 *)(puVar1 + 0x92) = uVar3;
    puVar1[1] = param_4;
    *(undefined1 *)((int)puVar1 + 9) = 1;
    *(undefined1 *)(puVar1 + 5) = 0;
  }
  return puVar1 != (undefined2 *)0x0;
}
