#pragma pseudocode raw

bool FUN_021afb54(undefined2 param_1,undefined4 *param_2,undefined4 *param_3,
                 undefined4 *param_4,undefined4 *param_5,undefined1 param_6)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined1 *)FUN_021afb20();
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = 1;
    *(undefined2 *)(puVar1 + 2) = param_1;
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    *(undefined4 *)(puVar1 + 0x10) = *param_2;
    *(undefined4 *)(puVar1 + 0x14) = uVar2;
    *(undefined4 *)(puVar1 + 0x18) = uVar3;
    uVar2 = param_3[1];
    uVar3 = param_3[2];
    *(undefined4 *)(puVar1 + 0x1c) = *param_3;
    *(undefined4 *)(puVar1 + 0x20) = uVar2;
    *(undefined4 *)(puVar1 + 0x24) = uVar3;
    uVar2 = param_4[1];
    uVar3 = param_4[2];
    *(undefined4 *)(puVar1 + 0x28) = *param_4;
    *(undefined4 *)(puVar1 + 0x2c) = uVar2;
    *(undefined4 *)(puVar1 + 0x30) = uVar3;
    uVar2 = param_5[1];
    uVar3 = param_5[2];
    *(undefined4 *)(puVar1 + 0x34) = *param_5;
    *(undefined4 *)(puVar1 + 0x38) = uVar2;
    *(undefined4 *)(puVar1 + 0x3c) = uVar3;
    puVar1[1] = param_6;
  }
  return puVar1 != (undefined1 *)0x0;
}
