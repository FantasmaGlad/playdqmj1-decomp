#pragma pseudocode raw

void FUN_02044914(int param_1)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  byte bVar6;
  undefined4 *puVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  
  uVar3 = FUN_02043de4(*(undefined1 *)(param_1 + 0x31));
  FUN_02043e18(*(undefined1 *)(param_1 + 0x31));
  switch(*(undefined1 *)(param_1 + 0x41)) {
  case 0xd0:
    *(uint *)(param_1 + 0xec) = *(uint *)(param_1 + 0xec) & 0xfffffffe | 1;
    return;
  case 0xd1:
    return;
  case 0xd2:
    return;
  case 0xd3:
    return;
  case 0xd4:
    return;
  case 0xd5:
    return;
  case 0xd6:
    return;
  case 0xd7:
    return;
  case 0xd8:
    return;
  case 0xd9:
    return;
  case 0xda:
    return;
  case 0xdb:
    return;
  case 0xdc:
    return;
  case 0xdd:
    return;
  case 0xde:
    return;
  case 0xdf:
    *(byte *)(param_1 + 0x2f) = *(byte *)(param_1 + 0x2f) | 0x10;
    *(undefined2 *)(param_1 + 0x32) = 0x42;
    return;
  case 0xe0:
    if ((*(byte *)(param_1 + 0x2f) & 0xf) >> 3 == 0) {
      if ((*(byte *)(param_1 + 0x2f) & 7) >> 2 == 0) {
        puVar5 = *(uint **)(param_1 + 0x20);
        *(undefined1 **)(param_1 + 0x20) = (undefined1 *)((int)puVar5 + 1);
      }
      else {
        bVar6 = *(byte *)(param_1 + 0x3c);
        *(byte *)(param_1 + 0x3c) = bVar6 + 1;
        puVar5 = (uint *)(&DAT_02099e04 + bVar6);
      }
    }
    else {
      puVar5 = *(uint **)(param_1 + 0x24);
      *(undefined1 **)(param_1 + 0x24) = (undefined1 *)((int)puVar5 + 1);
    }
    FUN_02045534(*puVar5 & 0xff);
    return;
  case 0xe1:
    return;
  case 0xe2:
    return;
  case 0xe3:
    return;
  case 0xe4:
    return;
  case 0xe5:
    if ((*(byte *)(param_1 + 0x2f) & 0xf) >> 3 == 0) {
      if ((*(byte *)(param_1 + 0x2f) & 7) >> 2 == 0) {
        puVar5 = *(uint **)(param_1 + 0x20);
        *(undefined1 **)(param_1 + 0x20) = (undefined1 *)((int)puVar5 + 1);
      }
      else {
        bVar6 = *(byte *)(param_1 + 0x3c);
        *(byte *)(param_1 + 0x3c) = bVar6 + 1;
        puVar5 = (uint *)(&DAT_02099e04 + bVar6);
      }
    }
    else {
      puVar5 = *(uint **)(param_1 + 0x24);
      *(undefined1 **)(param_1 + 0x24) = (undefined1 *)((int)puVar5 + 1);
    }
    FUN_020425cc(*puVar5 & 0xff);
    *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) & 7 | 0x7c;
    *(byte *)(param_1 + 0x2f) =
         *(byte *)(param_1 + 0x2f) & 0x3f |
         (byte)(((*(byte *)(param_1 + 0x2f) & 0x7f) >> 6) << 7);
    return;
  case 0xe6:
    if ((*(byte *)(param_1 + 0x2f) & 0xf) >> 3 == 0) {
      if ((*(byte *)(param_1 + 0x2f) & 7) >> 2 == 0) {
        puVar5 = *(uint **)(param_1 + 0x20);
        *(undefined1 **)(param_1 + 0x20) = (undefined1 *)((int)puVar5 + 1);
      }
      else {
        bVar6 = *(byte *)(param_1 + 0x3c);
        *(byte *)(param_1 + 0x3c) = bVar6 + 1;
        puVar5 = (uint *)(&DAT_02099e04 + bVar6);
      }
    }
    else {
      puVar5 = *(uint **)(param_1 + 0x24);
      *(undefined1 **)(param_1 + 0x24) = (undefined1 *)((int)puVar5 + 1);
    }
    uVar8 = *puVar5;
    FUN_02042460();
    FUN_020422b0(uVar8 & 0xff);
    *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) & 6 | 0x79;
    *(byte *)(param_1 + 0x2f) =
         *(byte *)(param_1 + 0x2f) & 0x3f |
         (byte)(((*(byte *)(param_1 + 0x2f) & 0x7f) >> 6) << 7);
    return;
  case 0xe7:
    if ((*(byte *)(param_1 + 0x2f) & 0xf) >> 3 == 0) {
      if ((*(byte *)(param_1 + 0x2f) & 7) >> 2 == 0) {
        puVar5 = *(uint **)(param_1 + 0x20);
        *(undefined1 **)(param_1 + 0x20) = (undefined1 *)((int)puVar5 + 1);
      }
      else {
        bVar6 = *(byte *)(param_1 + 0x3c);
        *(byte *)(param_1 + 0x3c) = bVar6 + 1;
        puVar5 = (uint *)(&DAT_02099e04 + bVar6);
      }
    }
    else {
      puVar5 = *(uint **)(param_1 + 0x24);
      *(undefined1 **)(param_1 + 0x24) = (undefined1 *)((int)puVar5 + 1);
    }
    FUN_02042550(*puVar5 & 0xff);
    *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) & 7 | 0x7a;
    *(byte *)(param_1 + 0x2f) =
         *(byte *)(param_1 + 0x2f) & 0x3f |
         (byte)(((*(byte *)(param_1 + 0x2f) & 0x7f) >> 6) << 7);
    return;
  case 0xe8:
    if ((*(byte *)(param_1 + 0x2f) & 0xf) >> 3 == 0) {
      if ((*(byte *)(param_1 + 0x2f) & 7) >> 2 == 0) {
        puVar5 = *(uint **)(param_1 + 0x20);
        *(uint **)(param_1 + 0x20) = (uint *)((int)puVar5 + 1);
        uVar8 = *puVar5;
        *(int *)(param_1 + 0x20) = (int)puVar5 + 2;
        uVar8 = uVar8 & 0xff;
        uVar10 = *(uint *)((int)puVar5 + 1) & 0xff;
      }
      else {
        bVar6 = *(byte *)(param_1 + 0x3c);
        uVar10 = bVar6 + 1;
        cVar2 = (char)uVar10;
        *(char *)(param_1 + 0x3c) = cVar2;
        uVar8 = *(uint *)(&DAT_02099e04 + bVar6);
        *(char *)(param_1 + 0x3c) = cVar2 + 0x01;
        uVar8 = uVar8 & 0xff;
        uVar10 = *(uint *)(&DAT_02099e04 + (uVar10 & 0xff)) & 0xff;
      }
    }
    else {
      puVar5 = *(uint **)(param_1 + 0x24);
      *(uint **)(param_1 + 0x24) = (uint *)((int)puVar5 + 1);
      uVar8 = *puVar5;
      *(int *)(param_1 + 0x24) = (int)puVar5 + 2;
      uVar8 = uVar8 & 0xff;
      uVar10 = *(uint *)((int)puVar5 + 1) & 0xff;
    }
    uVar10 = uVar10 * *(byte *)(param_1 + 0x28) + uVar8;
    *(char *)(param_1 + 0x3a) = (char)uVar10;
    *(short *)(param_1 + 0x3e) = (short)((uVar10 & 0xff) << 3);
    if (*(char *)(param_1 + 0x31) == 0x03) {
      *(short *)(param_1 + 0x3e) = *(short *)(param_1 + 0x3e) + (short)uVar8 * 4
      ;
      return;
    }
    return;
  case 0xe9:
    break;
  case 0xea:
    *(byte *)(param_1 + 0x2f) = *(byte *)(param_1 + 0x2f) | 0x10;
    *(undefined2 *)(param_1 + 0x32) = 0x40;
    return;
  case 0xeb:
    *(byte *)(param_1 + 0x2f) = *(byte *)(param_1 + 0x2f) | 0x10;
    *(undefined2 *)(param_1 + 0x32) = 0x41;
    return;
  case 0xec:
    if ((*(byte *)(param_1 + 0x2f) & 3) >> 1 == 0) {
      *(byte *)(param_1 + 0x2f) = *(byte *)(param_1 + 0x2f) & 0xbf | 2;
      *(undefined1 *)(param_1 + 0x2c) = 0;
      *(undefined1 *)(param_1 + 0x2d) = 0;
      FUN_02045c70();
      return;
    }
    if ((*(byte *)(param_1 + 0x2c) & 0x80) == 0) {
      FUN_0204589c();
      return;
    }
    if (*(char *)(param_1 + 0x2e) != 0x00) {
      *(char *)(param_1 + 0x2e) = *(char *)(param_1 + 0x2e) + -1;
      return;
    }
    bVar6 = *(char *)(param_1 + 0x2d) + 1;
    *(byte *)(param_1 + 0x2d) = bVar6;
    if (bVar6 < 9) {
      return;
    }
    *(byte *)(param_1 + 0x2c) = *(byte *)(param_1 + 0x2c) & 1;
    *(undefined1 *)(param_1 + 0x2d) = 0;
    *(byte *)(param_1 + 0x2f) = *(byte *)(param_1 + 0x2f) & 0xfd;
    FUN_02046018();
    return;
  case 0xed:
    FUN_02044784(param_1);
    return;
  case 0xee:
    FUN_0204467c(param_1);
    return;
  case 0xef:
    FUN_020445ec(param_1);
    return;
  case 0xf0:
    *(byte *)(param_1 + 0x2f) = *(byte *)(param_1 + 0x2f) | 8;
    pbVar9 = *(byte **)(param_1 + 0x20);
    *(byte **)(param_1 + 0x20) = pbVar9 + 1;
    *(uint *)(param_1 + 0x24) = param_1 + 0x6a + (uint)*pbVar9;
    *(undefined1 *)(param_1 + 0xfb) = 1;
    return;
  case 0xf1:
    FUN_02046174();
    return;
  case 0xf2:
    *(byte *)(param_1 + 0x2f) = *(byte *)(param_1 + 0x2f) | 0x10;
    return;
  case 0xf3:
    *(byte *)(param_1 + 0x2f) = *(byte *)(param_1 + 0x2f) & 0xef;
    return;
  case 0xf4:
    if (*(char *)(param_1 + 0x3b) == 0x00) {
      *(ushort *)(param_1 + 0x44) =
           (ushort)**(undefined4 **)(param_1 + 0x20) & 0xff;
      puVar7 = (undefined4 *)(*(int *)(param_1 + 0x20) + 1);
      *(undefined4 **)(param_1 + 0x20) = puVar7;
      *(short *)(param_1 + 0x44) =
           *(short *)(param_1 + 0x44) + (short)*puVar7 * 0x100;
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
      *(byte *)(param_1 + 0x2f) = *(byte *)(param_1 + 0x2f) & 0xbf | 2;
      *(undefined1 *)(param_1 + 0x3b) = 1;
      return;
    }
    if (*(short *)(param_1 + 0x44) == 0) {
      *(byte *)(param_1 + 0x2f) = *(byte *)(param_1 + 0x2f) & 0xfd;
      *(undefined1 *)(param_1 + 0x3b) = 0;
      FUN_0204638c();
      return;
    }
    *(short *)(param_1 + 0x44) = *(short *)(param_1 + 0x44) + -1;
    if (*(byte *)(param_1 + 0x3b) < 4) {
      *(byte *)(param_1 + 0x2f) = *(byte *)(param_1 + 0x2f) & 0xbf | 2;
      *(char *)(param_1 + 0x3b) = *(char *)(param_1 + 0x3b) + 0x01;
      return;
    }
    iVar4 = FUN_0204667c();
    if (iVar4 == 0) {
      FUN_02046248();
      return;
    }
    FUN_02042550(0x3c);
    *(undefined2 *)(param_1 + 0x44) = 0;
    *(byte *)(param_1 + 0x2f) = *(byte *)(param_1 + 0x2f) & 0xfd;
    *(undefined1 *)(param_1 + 0x3b) = 0;
    FUN_0204638c();
    return;
  case 0xf5:
    *(byte *)(param_1 + 0x2f) = *(byte *)(param_1 + 0x2f) | 4;
    *(undefined1 *)(param_1 + 0x3c) = 0;
    *(undefined1 *)(param_1 + 0xfb) = 1;
    return;
  case 0xf6:
    *(undefined1 *)(param_1 + 0x3a) = 0;
    *(undefined2 *)(param_1 + 0x3e) = 0;
    FUN_02042fb8(*(undefined1 *)(param_1 + 0x4c),*(undefined1 *)(param_1 + 0x4d)
                 ,*(undefined1 *)(param_1 + 0x4e),
                 *(undefined1 *)(param_1 + 0x4f),*(undefined1 *)(param_1 + 0x31)
                );
    return;
  case 0xf7:
    if ((*(byte *)(param_1 + 0x2f) & 0x3f) >> 5 != 0) {
      *(undefined1 *)(param_1 + 0x2a) = *(undefined1 *)(param_1 + 0x2b);
    }
    *(byte *)(param_1 + 0x2f) = *(byte *)(param_1 + 0x2f) & 0xdf;
    return;
  case 0xf8:
    if ((*(byte *)(param_1 + 0x2f) & 0x3f) >> 5 == 0) {
      *(undefined1 *)(param_1 + 0x2b) = *(undefined1 *)(param_1 + 0x2a);
    }
    *(undefined1 *)(param_1 + 0x2a) = 0;
    *(byte *)(param_1 + 0x2f) = *(byte *)(param_1 + 0x2f) | 0x20;
    return;
  case 0xf9:
    if ((*(byte *)(param_1 + 0x2f) & 0x3f) >> 5 == 0) {
      *(undefined1 *)(param_1 + 0x2b) = *(undefined1 *)(param_1 + 0x2a);
    }
    *(char *)(param_1 + 0x2a) = (char)**(undefined4 **)(param_1 + 0x20);
    *(byte *)(param_1 + 0x2f) = *(byte *)(param_1 + 0x2f) | 0x20;
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
    return;
  case 0xfa:
    FUN_02044474(param_1);
    return;
  case 0xfb:
    FUN_02044404(param_1);
    return;
  case 0xfc:
    FUN_020443f4(param_1);
    return;
  case 0xfd:
    FUN_020443c4(param_1);
    return;
  case 0xfe:
    FUN_02044344(param_1);
    return;
  case 0xff:
    FUN_0204416c(param_1,uVar3);
    return;
  default:
    return;
  }
  bVar6 = *(byte *)(param_1 + 0x2f);
  if ((bVar6 & 3) >> 1 == 0) {
    *(byte *)(param_1 + 0x2f) = bVar6 & 0xbf;
    if (DAT_02099f29 == 7) {
      *(byte *)(param_1 + 0x2f) = *(byte *)(param_1 + 0x2f) | 2;
      *(undefined1 *)(param_1 + 0x3b) = 0;
      FUN_02046174();
      return;
    }
    *(byte *)(param_1 + 0x2f) = *(byte *)(param_1 + 0x2f) | 2;
    *(undefined *)(param_1 + 0x3b) = (&DAT_0206dff0)[DAT_02099f29];
    return;
  }
  bVar1 = *(byte *)(param_1 + 0x3b);
  if (DAT_02099f29 != 7) {
    if (bVar1 == 0) {
      *(byte *)(param_1 + 0x2f) = bVar6 & 0xfd;
    }
    else {
      *(byte *)(param_1 + 0x3b) = bVar1 - 1;
    }
    return;
  }
  if (bVar1 < 4) {
    *(byte *)(param_1 + 0x2f) = bVar6 | 2;
    *(char *)(param_1 + 0x3b) = *(char *)(param_1 + 0x3b) + 0x01;
    return;
  }
  iVar4 = FUN_0204667c();
  if (iVar4 == 0) {
    FUN_02046248();
    return;
  }
  *(byte *)(param_1 + 0x2f) = *(byte *)(param_1 + 0x2f) & 0xfd;
  *(undefined1 *)(param_1 + 0x3b) = 0;
  FUN_0204638c();
  return;
}
