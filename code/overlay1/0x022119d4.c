#pragma pseudocode raw

void FUN_022119d4(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_0205d4dc();
  if (iVar2 == 0) {
    return;
  }
  FUN_0204a728(0);
  FUN_0204a8c0(&DAT_0221ea58,0);
  FUN_0204a900(&DAT_0221ea58,10);
  cVar1 = FUN_0205d4b4();
  FUN_0204a984(&DAT_0221ea58,cVar1 + 0x26,param_1,param_2);
  return;
}
