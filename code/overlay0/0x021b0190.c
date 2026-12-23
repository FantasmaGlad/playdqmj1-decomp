#pragma pseudocode raw

bool FUN_021b0190(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)FUN_021b015c();
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = 1;
    *(undefined4 *)(puVar1 + 4) = param_1;
    *(undefined4 *)(puVar1 + 8) = param_2;
    *(undefined4 *)(puVar1 + 0xc) = param_3;
  }
  return puVar1 != (undefined1 *)0x0;
}
