#pragma pseudocode raw

void FUN_021c4350(void)

{
  undefined4 in_r3;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = in_r3;
  if (DAT_0221bb70 != 0) {
    switch(DAT_0221bb74) {
    case 0:
      if (*(int *)(&DAT_0221bb78 + DAT_0221bc98 * 0x24) == 0) {
        DAT_0221bb70 = 0;
      }
      break;
    case 1:
      if (*(int *)(&DAT_0221bb78 + DAT_0221bc98 * 0x24) == 0) {
        DAT_0221bb70 = 0;
      }
      break;
    case 2:
      FUN_021c4740();
      break;
    case 3:
      if (*(int *)(&DAT_0221bb78 + DAT_0221bc98 * 0x24) == 0) {
        DAT_0221bb70 = 0;
      }
      FUN_021c622c(&local_20,&DAT_0221bcf4 + (uint)DAT_0221bca4 * 0x26c);
      local_14 = local_20;
      uStack_10 = uStack_1c;
      uStack_c = uStack_18;
      FUN_021c3818();
      FUN_021c3804(&local_14);
      break;
    case 4:
      if (*(int *)(&DAT_0221bb78 + DAT_0221bc98 * 0x24) == 0) {
        DAT_0221bb70 = 0;
      }
      break;
    case 5:
      if (*(int *)(&DAT_0221bb78 + DAT_0221bc98 * 0x24) == 0) {
        DAT_0221bb70 = 0;
      }
      break;
    case 6:
      FUN_021c5804();
      if (DAT_0221bc9c == 0) {
        DAT_0221bb70 = 0;
      }
      break;
    case 7:
      FUN_021c5954();
      if (DAT_0221bc9c == 0) {
        DAT_0221bb70 = 0;
      }
      break;
    case 8:
      FUN_021c5c30();
      if (DAT_0221bc9c == 0) {
        DAT_0221bb70 = 0;
      }
      break;
    case 9:
      FUN_021c5d78();
      if (DAT_0221bc9c == 0) {
        DAT_0221bb70 = 0;
      }
      break;
    case 10:
      FUN_021c5e84();
      if (DAT_0221bc9c == 0) {
        DAT_0221bb70 = 0;
      }
      break;
    case 0xb:
      FUN_021c5e84();
      if (DAT_0221bc9c == 0) {
        DAT_0221bb70 = 0;
      }
      break;
    case 0xc:
      if (*(int *)(&DAT_0221bb78 + DAT_0221bc98 * 0x24) == 0) {
        DAT_0221bb70 = 0;
      }
      break;
    case 0xd:
      FUN_021c487c();
      if (DAT_0221bc9c == 0) {
        DAT_0221bb70 = 0;
      }
      break;
    case 0xe:
      FUN_021c5388();
      if (DAT_0221bc9c == 0) {
        DAT_0221bb70 = 0;
      }
      break;
    case 0xf:
      if (DAT_0221bcb8 == DAT_0221e408) {
        FUN_021c547c();
        if (DAT_0221bc9c == 0) {
          DAT_0221bb70 = 0;
        }
      }
      else {
        DAT_0221bc9c = 0;
        DAT_0221bb70 = 0;
      }
      break;
    case 0x10:
      FUN_021c5674();
      if (DAT_0221bc9c == 0) {
        DAT_0221bb70 = 0;
      }
      break;
    case 0x11:
      FUN_021c5f58();
      if (DAT_0221bc9c == 0) {
        DAT_0221bb70 = 0;
      }
      break;
    case 0x12:
      FUN_021c60ec();
      if (DAT_0221bc9c == 0) {
        DAT_0221bb70 = 0;
      }
      break;
    default:
      DAT_0221bb70 = 0;
    }
  }
  FUN_021c62d0();
  return;
}
