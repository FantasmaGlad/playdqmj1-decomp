#pragma pseudocode raw

void FUN_021a432c(int param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  
  switch((&DAT_0221d2c0)[param_1 * 8] & 0x3f) {
  case 0:
    return;
  case 1:
    iVar3 = (uint)DAT_0221e409 * 0x1f8;
    if ((int)(uint)*(ushort *)(&DAT_0221d4d2 + iVar3) <
        (int)(short)(&DAT_0221d2c2)[param_1 * 4]) {
      *(undefined2 *)(&DAT_0221d4d2 + iVar3) = 0;
    }
    else {
      *(ushort *)(&DAT_0221d4d2 + iVar3) =
           *(ushort *)(&DAT_0221d4d2 + iVar3) - (&DAT_0221d2c2)[param_1 * 4];
    }
    return;
  case 2:
    break;
  case 3:
    if ((int)((&DAT_0221d2bc)[param_1 * 2] << 0x1f) < 0) {
      *(undefined2 *)(&DAT_0221d4d2 + (uint)DAT_0221e409 * 0x1f8) = 0;
      return;
    }
    return;
  case 4:
    break;
  case 5:
    sVar1 = (&DAT_0221d2c2)[param_1 * 4];
    if ((int)(uint)*(ushort *)(&DAT_0221d4d2 + (uint)DAT_0221e409 * 0x1f8) <
        (int)sVar1) {
      sVar2 = 0;
    }
    else {
      sVar2 = *(ushort *)(&DAT_0221d4d2 + (uint)DAT_0221e409 * 0x1f8) - sVar1;
    }
    *(short *)(&DAT_0221d4d2 + (uint)DAT_0221e409 * 0x1f8) = sVar2;
    iVar3 = (uint)DAT_0221e409 * 0x1f8;
    *(short *)(&DAT_0221d4d2 + iVar3) =
         *(short *)(&DAT_0221d4d2 + iVar3) + sVar1;
    if (*(ushort *)(&DAT_0221d4d4 + iVar3) < *(ushort *)(&DAT_0221d4d2 + iVar3))
    {
      *(ushort *)(&DAT_0221d4d2 + iVar3) = *(ushort *)(&DAT_0221d4d4 + iVar3);
    }
    return;
  default:
    return;
  }
  iVar3 = (uint)DAT_0221e409 * 0x1f8;
  *(short *)(&DAT_0221d4d2 + iVar3) =
       *(short *)(&DAT_0221d4d2 + iVar3) + (&DAT_0221d2c2)[param_1 * 4];
  if (*(ushort *)(&DAT_0221d4d4 + iVar3) < *(ushort *)(&DAT_0221d4d2 + iVar3)) {
    *(ushort *)(&DAT_0221d4d2 + iVar3) = *(ushort *)(&DAT_0221d4d4 + iVar3);
  }
  return;
}
