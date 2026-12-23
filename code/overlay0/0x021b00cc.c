#pragma pseudocode raw

undefined4
FUN_021b00cc(undefined1 param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4,undefined1 param_5)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  iVar1 = FUN_021b0010();
  if ((iVar1 == 0) &&
     (puVar2 = (undefined1 *)FUN_021b0054(), puVar2 != (undefined1 *)0x0)) {
    uVar3 = 1;
    *puVar2 = 1;
    puVar2[1] = param_1;
    *(undefined4 *)(puVar2 + 4) = param_2;
    *(undefined4 *)(puVar2 + 8) = param_3;
    *(undefined4 *)(puVar2 + 0xc) = param_4;
    puVar2[2] = param_5;
  }
  return uVar3;
}
