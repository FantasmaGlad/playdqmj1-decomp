#pragma pseudocode raw

void FUN_0204a5e8(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  (&DAT_0209a2e8)[param_2] = 0;
  *(byte *)(param_1 + 0x9e) = *(byte *)(param_1 + 0x9e) & 0xfb;
  *(byte *)(param_1 + 0x9d) = *(byte *)(param_1 + 0x9d) & 0x7f;
  *(byte *)(param_1 + 0x9c) = *(byte *)(param_1 + 0x9c) & 0x9f;
  *(byte *)(param_1 + 0x9b) = *(byte *)(param_1 + 0x9b) & 0xdf;
  do {
    iVar2 = param_1 + uVar1;
    if (*(char *)(iVar2 + 0xca) == 0x1b) {
      (&DAT_0209a2e8)[param_2] = (&DAT_0209a2e8)[param_2] | 0x40;
      *(byte *)(param_1 + 0x9e) = *(byte *)(param_1 + 0x9e) | 4;
    }
    if (*(char *)(iVar2 + 0xca) == 0x18) {
      (&DAT_0209a2e8)[param_2] = (&DAT_0209a2e8)[param_2] | 0x20;
      *(byte *)(param_1 + 0x9d) = *(byte *)(param_1 + 0x9d) | 0x80;
    }
    if (*(char *)(iVar2 + 0xca) == 0x0e) {
      (&DAT_0209a2e8)[param_2] = (&DAT_0209a2e8)[param_2] | 0x10;
      *(byte *)(param_1 + 0x9c) = *(byte *)(param_1 + 0x9c) | 0x20;
    }
    if (*(char *)(iVar2 + 0xca) == 0x0f) {
      (&DAT_0209a2e8)[param_2] = (&DAT_0209a2e8)[param_2] | 8;
      *(byte *)(param_1 + 0x9c) = *(byte *)(param_1 + 0x9c) | 0x40;
    }
    if (*(char *)(iVar2 + 0xca) == 0x06) {
      (&DAT_0209a2e8)[param_2] = (&DAT_0209a2e8)[param_2] | 4;
      *(byte *)(param_1 + 0x9b) = *(byte *)(param_1 + 0x9b) | 0x20;
    }
    uVar1 = uVar1 + 1 & 0xff;
    if (*(char *)(iVar2 + 0xca) == 0x1a) {
      (&DAT_0209a2e8)[param_2] = (&DAT_0209a2e8)[param_2] | 2;
    }
    if (*(char *)(iVar2 + 0xca) == 0x19) {
      (&DAT_0209a2e8)[param_2] = (&DAT_0209a2e8)[param_2] | 1;
    }
  } while (uVar1 < 0x28);
  return;
}
