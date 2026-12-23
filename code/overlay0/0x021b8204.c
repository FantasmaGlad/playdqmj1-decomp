#pragma pseudocode raw

undefined4 FUN_021b8204(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  iVar1 = FUN_0205484c();
  if (((iVar1 == 0) && (uVar2 = FUN_0203ad74(0), 10 < uVar2)) &&
     (uVar2 = FUN_0203e650(), uVar2 % 100 < 10)) {
    uVar3 = 1;
  }
  return uVar3;
}
