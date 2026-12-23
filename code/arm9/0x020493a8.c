#pragma pseudocode raw

void FUN_020493a8(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  
  if (param_3 < 6) {
    uVar1 = param_2 - 0x7fU & 0xffff;
    switch(param_3) {
    case 0:
      *(ushort *)(param_1 + 0x82) =
           *(short *)(param_1 + 0x82) +
           (ushort)(byte)(&DAT_02075cc0)[uVar1 % 10];
      break;
    case 1:
      *(ushort *)(param_1 + 0x86) =
           *(short *)(param_1 + 0x86) +
           (ushort)(byte)(&DAT_02075cc0)[uVar1 % 10];
      break;
    case 2:
      *(ushort *)(param_1 + 0x88) =
           *(short *)(param_1 + 0x88) +
           (ushort)(byte)(&DAT_02075ccc)[uVar1 % 10];
      break;
    case 3:
      *(ushort *)(param_1 + 0x8a) =
           *(short *)(param_1 + 0x8a) +
           (ushort)(byte)(&DAT_02075ccc)[uVar1 % 10];
      break;
    case 4:
      *(ushort *)(param_1 + 0x8c) =
           *(short *)(param_1 + 0x8c) +
           (ushort)(byte)(&DAT_02075ccc)[uVar1 % 10];
      break;
    case 5:
      *(ushort *)(param_1 + 0x8e) =
           *(short *)(param_1 + 0x8e) +
           (ushort)(byte)(&DAT_02075ccc)[uVar1 % 10];
    }
  }
  else if ((param_3 < 6) || (6 < param_3)) {
    if (param_3 == 7) {
      switch(param_2) {
      case 0:
        break;
      case 1:
        *(byte *)(param_1 + 0x9b) = *(byte *)(param_1 + 0x9b) & 0xfe | 1;
        break;
      case 2:
        *(byte *)(param_1 + 0x9b) = *(byte *)(param_1 + 0x9b) | 2;
        break;
      case 3:
        *(byte *)(param_1 + 0x9b) = *(byte *)(param_1 + 0x9b) | 4;
        break;
      case 4:
        *(byte *)(param_1 + 0x9b) = *(byte *)(param_1 + 0x9b) | 8;
        break;
      case 5:
        *(byte *)(param_1 + 0x9b) = *(byte *)(param_1 + 0x9b) | 0x10;
        break;
      case 6:
        *(byte *)(param_1 + 0x9b) = *(byte *)(param_1 + 0x9b) | 0x20;
        break;
      case 7:
        *(byte *)(param_1 + 0x9b) = *(byte *)(param_1 + 0x9b) | 0x40;
        break;
      case 8:
        *(byte *)(param_1 + 0x9b) = *(byte *)(param_1 + 0x9b) | 0x80;
        break;
      case 9:
        *(byte *)(param_1 + 0x9c) = *(byte *)(param_1 + 0x9c) & 0xfe | 1;
        break;
      case 10:
        *(byte *)(param_1 + 0x9c) = *(byte *)(param_1 + 0x9c) | 2;
        break;
      case 0xb:
        *(byte *)(param_1 + 0x9c) = *(byte *)(param_1 + 0x9c) | 4;
        break;
      case 0xc:
        *(byte *)(param_1 + 0x9c) = *(byte *)(param_1 + 0x9c) | 8;
        break;
      case 0xd:
        *(byte *)(param_1 + 0x9c) = *(byte *)(param_1 + 0x9c) | 0x10;
        break;
      case 0xe:
        *(byte *)(param_1 + 0x9c) = *(byte *)(param_1 + 0x9c) | 0x20;
        break;
      case 0xf:
        *(byte *)(param_1 + 0x9c) = *(byte *)(param_1 + 0x9c) | 0x40;
        break;
      case 0x10:
        *(byte *)(param_1 + 0x9c) = *(byte *)(param_1 + 0x9c) | 0x80;
        break;
      case 0x11:
        *(byte *)(param_1 + 0x9d) = *(byte *)(param_1 + 0x9d) & 0xfe | 1;
        break;
      case 0x12:
        *(byte *)(param_1 + 0x9d) = *(byte *)(param_1 + 0x9d) | 2;
        break;
      case 0x13:
        *(byte *)(param_1 + 0x9d) = *(byte *)(param_1 + 0x9d) | 4;
        break;
      case 0x14:
        *(byte *)(param_1 + 0x9d) = *(byte *)(param_1 + 0x9d) | 8;
        break;
      case 0x15:
        *(byte *)(param_1 + 0x9d) = *(byte *)(param_1 + 0x9d) | 0x10;
        break;
      case 0x16:
        *(byte *)(param_1 + 0x9d) = *(byte *)(param_1 + 0x9d) | 0x20;
        break;
      case 0x17:
        *(byte *)(param_1 + 0x9d) = *(byte *)(param_1 + 0x9d) | 0x40;
        break;
      case 0x18:
        *(byte *)(param_1 + 0x9d) = *(byte *)(param_1 + 0x9d) | 0x80;
        break;
      case 0x19:
        break;
      case 0x1a:
        break;
      case 0x1b:
        *(byte *)(param_1 + 0x9e) = *(byte *)(param_1 + 0x9e) | 4;
      }
    }
    else if ((param_3 + 0xf8 & 0xff) < 2) {
      if (param_3 == 9) {
        *(byte *)(param_1 + 0x9e) = *(byte *)(param_1 + 0x9e) & 0xfe | 2;
      }
      else if (param_3 == 8) {
        *(byte *)(param_1 + 0x9e) = *(byte *)(param_1 + 0x9e) & 0xfc | 1;
      }
    }
  }
  else {
    uVar3 = (param_2 - 0xbcU & 0xffff) + 1;
    uVar1 = uVar3 & 0xffff;
    if (*(byte *)(param_1 + (uVar3 & 0xffff) + 0x31) < 5) {
      param_1 = param_1 + 0x50;
      cVar2 = *(char *)(param_1 + uVar1);
      *(char *)(param_1 + uVar1) = cVar2 + 0x01;
      if (4 < (byte)(cVar2 + 1U)) {
        *(undefined1 *)(param_1 + uVar1) = 5;
      }
    }
  }
  FUN_0203d85c();
  return;
}
