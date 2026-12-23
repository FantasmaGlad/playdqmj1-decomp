#pragma pseudocode raw

void FUN_0205cc44(void)

{
  int iVar1;
  
  iVar1 = FUN_0205e440();
  if (iVar1 == 0) {
    FUN_0205cbec(8);
    return;
  }
  FUN_0205cbec(1);
  iVar1 = 0;
  do {
    FUN_0205d448(1);
    FUN_0205c8f8();
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0xf);
  return;
}
