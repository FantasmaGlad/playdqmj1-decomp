#pragma pseudocode raw

void FUN_02049e44(int param_1)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar2 = 0;
  do {
    iVar4 = param_1 + uVar2;
    uVar2 = uVar2 + 1 & 0xff;
    *(undefined1 *)(iVar4 + 0x50) = *(undefined1 *)(iVar4 + 0x31);
  } while (uVar2 < 0x1f);
  *(undefined2 *)(param_1 + 0x82) = *(undefined2 *)(param_1 + 0x74);
  *(undefined2 *)(param_1 + 0x86) = *(undefined2 *)(param_1 + 0x76);
  *(undefined2 *)(param_1 + 0x88) = *(undefined2 *)(param_1 + 0x78);
  *(undefined2 *)(param_1 + 0x8a) = *(undefined2 *)(param_1 + 0x7a);
  *(undefined2 *)(param_1 + 0x8c) = *(undefined2 *)(param_1 + 0x7c);
  *(undefined2 *)(param_1 + 0x8e) = *(undefined2 *)(param_1 + 0x7e);
  bVar1 = *(byte *)(param_1 + 0x9b);
  *(byte *)(param_1 + 0x9b) = bVar1 & 0xfc;
  *(byte *)(param_1 + 0x9b) = bVar1 & 0xf0;
  *(byte *)(param_1 + 0x9b) = bVar1 & 0xc0;
  *(undefined1 *)(param_1 + 0x9b) = 0;
  bVar1 = *(byte *)(param_1 + 0x9c);
  *(byte *)(param_1 + 0x9c) = bVar1 & 0xfe;
  *(byte *)(param_1 + 0x9c) = bVar1 & 0xf8;
  *(byte *)(param_1 + 0x9c) = bVar1 & 0xe0;
  *(byte *)(param_1 + 0x9c) = bVar1 & 0x80;
  uVar2 = 0;
  *(byte *)(param_1 + 0x9c) = *(byte *)(param_1 + 0x9c) & 0x7f;
  bVar1 = *(byte *)(param_1 + 0x9d);
  *(byte *)(param_1 + 0x9d) = bVar1 & 0xfc;
  *(byte *)(param_1 + 0x9d) = bVar1 & 0xf0;
  *(byte *)(param_1 + 0x9d) = bVar1 & 0xc0;
  *(undefined1 *)(param_1 + 0x9d) = 0;
  bVar1 = *(byte *)(param_1 + 0x9e);
  *(byte *)(param_1 + 0x9e) = bVar1 & 0xfb;
  *(byte *)(param_1 + 0x9e) = bVar1 & 0xf8;
  do {
    if (*(char *)(param_1 + uVar2 + 0xca) != 0x00) {
      uVar3 = FUN_0204932c();
      FUN_020493a8(param_1,*(undefined1 *)(param_1 + uVar2 + 0xca),uVar3);
    }
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 0x28);
  return;
}
