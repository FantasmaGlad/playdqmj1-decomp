#pragma pseudocode raw

undefined4 FUN_021ad674(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  DAT_021fd078 = (int *)FUN_0203ab78(&s_021e0b24,1);
  if ((DAT_021fd078 != (int *)0x0) && (*DAT_021fd078 == 0x4e54504d)) {
    uVar1 = 1;
  }
  return uVar1;
}
