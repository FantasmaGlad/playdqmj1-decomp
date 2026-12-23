#pragma pseudocode raw

void FUN_02215da0(void)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    FUN_02054010(iVar1 + 1U & 0xff,8,0);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 6);
  FUN_02054010(7,8,0);
  return;
}
