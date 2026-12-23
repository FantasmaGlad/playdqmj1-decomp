#pragma pseudocode raw

void FUN_0219663c(int param_1)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  switch((&DAT_0221d2c0)[param_1 * 8] & 0x3f) {
  case 0:
    return;
  case 1:
    iVar4 = param_1 * 0x1f8;
    if ((int)(uint)*(ushort *)(&DAT_0221d4d2 + iVar4) <
        (int)(short)(&DAT_0221d2c2)[param_1 * 4]) {
      *(undefined2 *)(&DAT_0221d4d2 + iVar4) = 0;
    }
    else {
      *(ushort *)(&DAT_0221d4d2 + iVar4) =
           *(ushort *)(&DAT_0221d4d2 + iVar4) - (&DAT_0221d2c2)[param_1 * 4];
    }
    return;
  case 2:
    break;
  case 3:
    if ((int)((&DAT_0221d2bc)[param_1 * 2] << 0x1f) < 0) {
      *(undefined2 *)(&DAT_0221d4d2 + param_1 * 0x1f8) = 0;
      return;
    }
    return;
  case 4:
    break;
  case 5:
    iVar4 = param_1 * 0x1f8;
    sVar1 = (&DAT_0221d2c2)[param_1 * 4];
    uVar3 = (uint)DAT_0221e408;
    if ((int)(uint)*(ushort *)(&DAT_0221d4d2 + iVar4) < (int)sVar1) {
      sVar2 = 0;
    }
    else {
      sVar2 = *(ushort *)(&DAT_0221d4d2 + iVar4) - sVar1;
    }
    *(short *)(&DAT_0221d4d2 + iVar4) = sVar2;
    iVar5 = uVar3 * 0x1f8;
    *(short *)(&DAT_0221d4d2 + iVar5) =
         *(short *)(&DAT_0221d4d2 + iVar5) + sVar1;
    if (*(ushort *)(&DAT_0221d4d4 + iVar4) < *(ushort *)(&DAT_0221d4d2 + iVar5))
    {
      *(undefined2 *)(&DAT_0221d4d2 + iVar5) =
           *(undefined2 *)(&DAT_0221d4d4 + iVar5);
    }
    return;
  default:
    return;
  }
  iVar4 = param_1 * 0x1f8;
  *(short *)(&DAT_0221d4d2 + iVar4) =
       *(short *)(&DAT_0221d4d2 + iVar4) + (&DAT_0221d2c2)[param_1 * 4];
  if (*(ushort *)(&DAT_0221d4d4 + iVar4) < *(ushort *)(&DAT_0221d4d2 + iVar4)) {
    *(ushort *)(&DAT_0221d4d2 + iVar4) = *(ushort *)(&DAT_0221d4d4 + iVar4);
  }
  return;
}
