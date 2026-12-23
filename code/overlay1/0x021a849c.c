#pragma pseudocode raw

void FUN_021a849c(uint param_1,undefined4 param_2)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  
  bVar1 = (&DAT_0221e50a)[(int)(uint)DAT_0221e408 >> 2];
  if ((((&DAT_0221e508)[(int)(uint)DAT_0221e408 >> 2] == 0x02) &&
      (iVar3 = FUN_02048984(DAT_0221e40a), iVar3 != 0)) && (param_1 == bVar1)) {
    sVar2 = FUN_021a81ac(param_2);
    (&DAT_0221e51c)[(int)(uint)DAT_0221e408 >> 2] =
         (&DAT_0221e51c)[(int)(uint)DAT_0221e408 >> 2] + sVar2;
    if (DAT_0221e530 <= (ushort)(&DAT_0221e51c)[(int)(uint)DAT_0221e408 >> 2]) {
      (&DAT_0221e51c)[(int)(uint)DAT_0221e408 >> 2] = DAT_0221e530;
    }
  }
  DAT_0221e514 = 0;
  return;
}
