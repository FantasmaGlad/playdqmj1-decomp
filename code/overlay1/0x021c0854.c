#pragma pseudocode raw

void FUN_021c0854(uint param_1,int param_2,undefined4 param_3,undefined4 param_4
                 )

{
  undefined4 *puVar1;
  undefined1 auStack_30 [32];
  undefined4 uStack_10;
  
  puVar1 = (undefined4 *)auStack_30;
  if (param_2 == 0xff) {
    puVar1 = &uStack_10;
  }
  (&DAT_0221d438)[param_1 * 0x1f8] = 0xff;
  if (param_2 == 0xff) {
    return;
  }
  uStack_10 = param_4;
  FUN_020359c0(param_1 & 0xffff,puVar1);
  FUN_02046ff0(&DAT_0221d438 + param_1 * 0x1f8,puVar1);
  return;
}
