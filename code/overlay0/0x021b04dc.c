#pragma pseudocode raw

void FUN_021b04dc(void)

{
  uint uVar1;
  undefined4 *puVar2;
  
  FUN_020095b0(0,&DAT_021fff5c,0x60);
  uVar1 = 0;
  puVar2 = &DAT_021fff5c;
  do {
    FUN_0203f820(puVar2 + 1,uVar1 & 0xff);
    FUN_021b0574(uVar1,0);
    uVar1 = uVar1 + 1;
    puVar2 = puVar2 + 6;
  } while ((int)uVar1 < 4);
  return;
}
