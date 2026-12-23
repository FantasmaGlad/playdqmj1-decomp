#pragma pseudocode raw

char FUN_02043e84(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  
  cVar2 = 0x00;
  if (*param_1 == 10) {
    cVar2 = FUN_02047154(10);
    param_1 = param_1 + 1;
  }
  for (; (bVar1 = *param_1, bVar1 != 10 && (bVar1 < 0xd0));
      param_1 = param_1 + 1) {
    cVar3 = FUN_02047154(bVar1,param_2);
    cVar2 = cVar2 + cVar3;
  }
  return cVar2;
}
