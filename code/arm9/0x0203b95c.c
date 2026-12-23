#pragma pseudocode raw

undefined4 * FUN_0203b95c(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if ((param_1 < (int)(uint)DAT_02099f30) &&
     ((byte)(&DAT_02099f32)[param_1] != 0xff)) {
    puVar1 = &DAT_0208f850 + (uint)(byte)(&DAT_02099f32)[param_1] * 0x65;
  }
  return puVar1;
}
