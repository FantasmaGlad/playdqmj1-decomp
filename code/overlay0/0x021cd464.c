#pragma pseudocode raw

uint FUN_021cd464(uint param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = 7;
  iVar1 = FUN_0203b95c(param_2);
  if (iVar1 != 0) {
    iVar2 = FUN_021d73ec(iVar1,param_1 & 0xff);
    if (iVar2 == 0) {
      uVar4 = 8;
    }
    else {
      if (*(byte *)(iVar1 + 0x9f) == 0) {
        uVar4 = 0;
      }
      else {
        DAT_021e116c = (ushort)*(byte *)(iVar1 + 0x9f);
        uVar4 = 4;
        if ((byte)(&DAT_02099e28)[(short)DAT_021e116c] < 99) {
          (&DAT_02099e28)[(short)DAT_021e116c] =
               (&DAT_02099e28)[(short)DAT_021e116c] + 1;
        }
      }
      *(char *)(iVar1 + 0x9f) = (char)param_1;
      FUN_0203da88(iVar1);
      (&DAT_02099e28)[param_1] = (&DAT_02099e28)[param_1] + -1;
      FUN_02051e5c();
    }
  }
  if (uVar4 < 5) {
    uVar3 = 0x44;
  }
  else {
    uVar3 = 0x3a;
  }
  FUN_02054dc0(uVar3);
  return uVar4;
}
