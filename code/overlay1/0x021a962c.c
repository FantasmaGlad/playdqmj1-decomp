#pragma pseudocode raw

undefined1 * FUN_021a962c(int param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  
  iVar4 = 0;
  puVar3 = param_3;
  switch(param_2) {
  case 0x20:
    break;
  case 0x21:
    break;
  case 0x22:
    break;
  case 0x23:
    break;
  case 0x24:
    break;
  default:
    goto switchD_021a9644_default;
  }
  puVar3 = &DAT_0221d438;
  if ((char)(&DAT_0221d4f8)[param_1 * 0x1f8] < 0x00) {
    puVar3 = (undefined1 *)((int)param_3 * 0x66666667);
    iVar4 = (int)(((int)param_3 / 10 +
                  (uint)(param_3 != (undefined1 *)(((int)param_3 / 10) * 10))) *
                 0x10000) >> 0x10;
  }
  puVar1 = param_3 + iVar4;
  param_3 = puVar3;
  puVar3 = (undefined1 *)((int)puVar1 * 0x10000 >> 0x10);
switchD_021a9644_default:
  uVar2 = FUN_020488dc(param_2,param_2,param_3);
  switch(uVar2) {
  case 0:
    break;
  case 1:
    if (((&DAT_0221d4f9)[param_1 * 0x1f8] & 1) != 0) {
      iVar4 = (int)(((int)puVar3 / 10 +
                    (uint)(puVar3 != (undefined1 *)(((int)puVar3 / 10) * 10))) *
                   0x10000) >> 0x10;
    }
    puVar3 = (undefined1 *)((int)(puVar3 + iVar4) * 0x10000 >> 0x10);
    break;
  case 2:
    if (((byte)(&DAT_0221d4f9)[param_1 * 0x1f8] & 3) >> 1 != 0) {
      iVar4 = (int)(((int)puVar3 / 10 +
                    (uint)(puVar3 != (undefined1 *)(((int)puVar3 / 10) * 10))) *
                   0x10000) >> 0x10;
    }
    puVar3 = (undefined1 *)((int)(puVar3 + iVar4) * 0x10000 >> 0x10);
    break;
  case 3:
    if (((byte)(&DAT_0221d4f9)[param_1 * 0x1f8] & 7) >> 2 != 0) {
      iVar4 = (int)(((int)puVar3 / 10 +
                    (uint)(puVar3 != (undefined1 *)(((int)puVar3 / 10) * 10))) *
                   0x10000) >> 0x10;
    }
    puVar3 = (undefined1 *)((int)(puVar3 + iVar4) * 0x10000 >> 0x10);
    break;
  case 4:
    if (((byte)(&DAT_0221d4f9)[param_1 * 0x1f8] & 0xf) >> 3 != 0) {
      iVar4 = (int)(((int)puVar3 / 10 +
                    (uint)(puVar3 != (undefined1 *)(((int)puVar3 / 10) * 10))) *
                   0x10000) >> 0x10;
    }
    puVar3 = (undefined1 *)((int)(puVar3 + iVar4) * 0x10000 >> 0x10);
    break;
  case 5:
    if (((byte)(&DAT_0221d4f9)[param_1 * 0x1f8] & 0x1f) >> 4 != 0) {
      iVar4 = (int)(((int)puVar3 / 10 +
                    (uint)(puVar3 != (undefined1 *)(((int)puVar3 / 10) * 10))) *
                   0x10000) >> 0x10;
    }
    puVar3 = (undefined1 *)((int)(puVar3 + iVar4) * 0x10000 >> 0x10);
    break;
  case 6:
    if (((byte)(&DAT_0221d4f9)[param_1 * 0x1f8] & 0x3f) >> 5 != 0) {
      iVar4 = (int)(((int)puVar3 / 10 +
                    (uint)(puVar3 != (undefined1 *)(((int)puVar3 / 10) * 10))) *
                   0x10000) >> 0x10;
    }
    puVar3 = (undefined1 *)((int)(puVar3 + iVar4) * 0x10000 >> 0x10);
  }
  return puVar3;
}
