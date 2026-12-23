#pragma pseudocode raw

undefined4 FUN_021c0874(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint in_stack_ffffffd0;
  
  puVar4 = (uint *)(DAT_0220a804 + 8);
  if ((DAT_0220a7fc == (uint *)0x0 || puVar4 == (uint *)0x0) ||
      DAT_0220a800 == (uint *)0x0) {
    return 0;
  }
  iVar6 = 0x5fff;
  puVar3 = DAT_0220a7fc;
  puVar5 = DAT_0220a800;
  do {
    uVar1 = *puVar4;
    uVar2 = *puVar3;
    in_stack_ffffffd0 =
         in_stack_ffffffd0 & 0x80008000 |
         (param_1 * ((uVar1 & 0x1f) - (uVar2 & 0x1f)) >> 5) + (uVar2 & 0x1f) &
         0x1f | ((param_1 * (((uVar1 & 0x3ff) >> 5) - ((uVar2 & 0x3ff) >> 5)) >>
                 5) + ((uVar2 & 0x3ff) >> 5) & 0x1f) << 5 |
         ((param_1 * (((uVar1 & 0x7fff) >> 10) - ((uVar2 & 0x7fff) >> 10)) >> 5)
          + ((uVar2 & 0x7fff) >> 10) & 0x1f) << 10 |
         ((param_1 * (((uVar1 & 0x1fffff) >> 0x10) -
                     ((uVar2 & 0x1fffff) >> 0x10)) >> 5) +
          ((uVar2 & 0x1fffff) >> 0x10) & 0x1f) << 0x10 |
         ((param_1 * (((uVar1 & 0x3ffffff) >> 0x15) -
                     ((uVar2 & 0x3ffffff) >> 0x15)) >> 5) +
          ((uVar2 & 0x3ffffff) >> 0x15) & 0x1f) << 0x15 |
         ((param_1 * (((uVar1 & 0x7fffffff) >> 0x1a) -
                     ((uVar2 & 0x7fffffff) >> 0x1a)) >> 5) +
          ((uVar2 & 0x7fffffff) >> 0x1a) & 0x1f) << 0x1a;
    *puVar5 = in_stack_ffffffd0;
    iVar6 = iVar6 + -1;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  } while (-1 < iVar6);
  FUN_020095fc(DAT_0220a800,0x6840000,0x18000,in_stack_ffffffd0,
               in_stack_ffffffd0,uVar1,uVar2);
  FUN_02007c80(0x6840000,0x18000);
  return 1;
}
