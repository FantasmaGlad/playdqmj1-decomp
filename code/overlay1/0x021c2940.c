#pragma pseudocode raw

void FUN_021c2940(int param_1)

{
  byte bVar1;
  int iVar2;
  
  param_1 = param_1 * 0x1f8;
  bVar1 = (&DAT_0221d4f7)[param_1];
  (&DAT_0221d4f7)[param_1] = bVar1 & 0xfc;
  (&DAT_0221d4f7)[param_1] = bVar1 & 0xf0;
  (&DAT_0221d4f7)[param_1] = bVar1 & 0xc0;
  (&DAT_0221d4f7)[param_1] = 0;
  bVar1 = (&DAT_0221d4f8)[param_1];
  (&DAT_0221d4f8)[param_1] = bVar1 & 0xfc;
  (&DAT_0221d4f8)[param_1] = bVar1 & 0xf0;
  (&DAT_0221d4f8)[param_1] = bVar1 & 0xc0;
  (&DAT_0221d4f8)[param_1] = 0;
  bVar1 = (&DAT_0221d4f9)[param_1];
  iVar2 = 0;
  (&DAT_0221d4f9)[param_1] = bVar1 & 0xfc;
  (&DAT_0221d4f9)[param_1] = bVar1 & 0xf0;
  (&DAT_0221d4f9)[param_1] = bVar1 & 0xc0;
  (&DAT_0221d4f9)[param_1] = 0;
  bVar1 = (&DAT_0221d4fa)[param_1];
  (&DAT_0221d4fa)[param_1] = bVar1 & 0xfe;
  (&DAT_0221d4fa)[param_1] = bVar1 & 0xf8;
  do {
    switch((&DAT_0221d57e)[param_1 + iVar2]) {
    case 0:
      break;
    case 1:
      (&DAT_0221d4f7)[param_1] = (&DAT_0221d4f7)[param_1] & 0xfe | 1;
      break;
    case 2:
      (&DAT_0221d4f7)[param_1] = (&DAT_0221d4f7)[param_1] | 2;
      break;
    case 3:
      (&DAT_0221d4f7)[param_1] = (&DAT_0221d4f7)[param_1] | 4;
      break;
    case 4:
      (&DAT_0221d4f7)[param_1] = (&DAT_0221d4f7)[param_1] | 8;
      break;
    case 5:
      (&DAT_0221d4f7)[param_1] = (&DAT_0221d4f7)[param_1] | 0x10;
      break;
    case 6:
      (&DAT_0221d4f7)[param_1] = (&DAT_0221d4f7)[param_1] | 0x20;
      break;
    case 7:
      (&DAT_0221d4f7)[param_1] = (&DAT_0221d4f7)[param_1] | 0x40;
      break;
    case 8:
      (&DAT_0221d4f7)[param_1] = (&DAT_0221d4f7)[param_1] | 0x80;
      break;
    case 9:
      (&DAT_0221d4f8)[param_1] = (&DAT_0221d4f8)[param_1] & 0xfe | 1;
      break;
    case 10:
      (&DAT_0221d4f8)[param_1] = (&DAT_0221d4f8)[param_1] | 2;
      break;
    case 0xb:
      (&DAT_0221d4f8)[param_1] = (&DAT_0221d4f8)[param_1] | 4;
      break;
    case 0xc:
      (&DAT_0221d4f8)[param_1] = (&DAT_0221d4f8)[param_1] | 8;
      break;
    case 0xd:
      (&DAT_0221d4f8)[param_1] = (&DAT_0221d4f8)[param_1] | 0x10;
      break;
    case 0xe:
      (&DAT_0221d4f8)[param_1] = (&DAT_0221d4f8)[param_1] | 0x20;
      break;
    case 0xf:
      (&DAT_0221d4f8)[param_1] = (&DAT_0221d4f8)[param_1] | 0x40;
      break;
    case 0x10:
      (&DAT_0221d4f8)[param_1] = (&DAT_0221d4f8)[param_1] | 0x80;
      break;
    case 0x11:
      (&DAT_0221d4f9)[param_1] = (&DAT_0221d4f9)[param_1] & 0xfe | 1;
      break;
    case 0x12:
      (&DAT_0221d4f9)[param_1] = (&DAT_0221d4f9)[param_1] | 2;
      break;
    case 0x13:
      (&DAT_0221d4f9)[param_1] = (&DAT_0221d4f9)[param_1] | 4;
      break;
    case 0x14:
      (&DAT_0221d4f9)[param_1] = (&DAT_0221d4f9)[param_1] | 8;
      break;
    case 0x15:
      (&DAT_0221d4f9)[param_1] = (&DAT_0221d4f9)[param_1] | 0x10;
      break;
    case 0x16:
      (&DAT_0221d4f9)[param_1] = (&DAT_0221d4f9)[param_1] | 0x20;
      break;
    case 0x17:
      (&DAT_0221d4f9)[param_1] = (&DAT_0221d4f9)[param_1] | 0x40;
      break;
    case 0x18:
      (&DAT_0221d4f9)[param_1] = (&DAT_0221d4f9)[param_1] | 0x80;
      break;
    case 0x19:
      (&DAT_0221d4fa)[param_1] = (&DAT_0221d4fa)[param_1] & 0xfe | 1;
      break;
    case 0x1a:
      (&DAT_0221d4fa)[param_1] = (&DAT_0221d4fa)[param_1] | 2;
      break;
    case 0x1b:
      (&DAT_0221d4fa)[param_1] = (&DAT_0221d4fa)[param_1] | 4;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x28);
  return;
}
