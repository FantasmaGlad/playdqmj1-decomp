#pragma pseudocode raw

undefined4 FUN_02210b78(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar2 = 0;
  cVar3 = -1;
  do {
    switch((&DAT_0221d5e6)[iVar2 + (uint)DAT_0221e46a * 0x1f8]) {
    case 0x48:
      break;
    case 0x49:
      break;
    case 0x4a:
      break;
    case 0x4b:
      break;
    case 0x4c:
      break;
    case 0x4d:
      break;
    case 0x4e:
      break;
    case 0x4f:
      break;
    default:
      goto switchD_02210bb0_default;
    }
    iVar1 = FUN_02035edc();
    if (iVar4 < iVar1) {
      cVar3 = (&DAT_0221d5e6)[iVar2 + (uint)DAT_0221e46a * 0x1f8];
      iVar4 = iVar1;
    }
switchD_02210bb0_default:
    iVar2 = iVar2 + 1;
    if (0x20 < iVar2) {
      iVar2 = FUN_02035edc(DAT_0221e46b,DAT_0221e46a);
      if ((cVar3 == -1) ||
         ((int)(((uint)*(ushort *)(&DAT_0221d4d2 + (uint)DAT_0221e46a * 0x1f8) -
                iVar2) * 0x10000) >> 0x10 < iVar4)) {
        return 0;
      }
      return 1;
    }
  } while( true );
}
