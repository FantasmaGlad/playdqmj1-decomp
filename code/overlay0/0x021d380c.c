#pragma pseudocode raw

undefined4 FUN_021d380c(void)

{
  int iVar1;
  int iVar2;
  uint in_r3;
  undefined4 uVar3;
  uint local_10;
  
  uVar3 = 0;
  local_10 = in_r3 & 0xffffff00;
  iVar1 = FUN_021d3698();
  if (((-1 < iVar1) && (iVar2 = FUN_0203b95c(), iVar2 != 0)) &&
     (*(short *)(iVar2 + 0x80) == 0)) {
    DAT_022102ac = FUN_021d36e4(&local_10);
    if ((-1 < DAT_022102ac) &&
       (iVar1 = FUN_021d3238(local_10 & 0xff,iVar1,0), iVar1 == 7)) {
      uVar3 = 1;
    }
  }
  return uVar3;
}
