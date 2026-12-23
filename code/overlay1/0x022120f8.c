#pragma pseudocode raw

void FUN_022120f8(void)

{
  int iVar1;
  undefined4 in_r3;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  
  bVar2 = *(char *)(DAT_0221ea84 + 0x82) == 0x01;
  if (bVar2) {
    FUN_02212014(0x44,0,0,0,in_r3);
  }
  bVar3 = (*(byte *)(DAT_0221ea84 + 0x1de) & 0x1f) >> 4 != 0;
  if (bVar3) {
    FUN_02212014(0x2e,0xc,0,(*(byte *)(DAT_0221ea84 + 0x1df) & 0xf) + 1,in_r3);
  }
  bVar4 = (*(byte *)(DAT_0221ea84 + 500) & 7) != 0;
  if (bVar4) {
    FUN_02212014(0x1e - (*(byte *)(DAT_0221ea84 + 500) & 7),0,1,0,in_r3);
  }
  bVar5 = *(char *)(DAT_0221ea84 + 0x1dd) < 0x00;
  if (bVar5) {
    FUN_02212014(0x2f,0xc,1,(*(byte *)(DAT_0221ea84 + 0x1de) & 0xf) + 1,in_r3);
  }
  bVar5 = bVar5 || (bVar4 || (bVar3 || bVar2));
  iVar1 = ((int)*(char *)(DAT_0221ea84 + 0x1e2) << 0x18) >> 0x1c;
  if (iVar1 < 1) {
    if (iVar1 < 0) {
      FUN_02212014(0x38 - iVar1,0,2,(*(byte *)(DAT_0221ea84 + 0x1e3) & 0xf) + 1,
                   in_r3);
      bVar5 = true;
    }
  }
  else {
    FUN_02212014(0x28 - iVar1,0,2,(*(byte *)(DAT_0221ea84 + 0x1e3) & 0xf) + 1,
                 in_r3);
    bVar5 = true;
  }
  if ((*(byte *)(DAT_0221ea84 + 0x1df) & 0x1f) >> 4 != 0) {
    FUN_02212014(0x30,0xc,2,(*(byte *)(DAT_0221ea84 + 0x1e0) & 0xf) + 1);
    bVar5 = true;
  }
  iVar1 = ((int)*(char *)(DAT_0221ea84 + 0x1e3) << 0x18) >> 0x1c;
  if (iVar1 < 1) {
    if (iVar1 < 0) {
      FUN_02212014(0x3c - iVar1,0,3,(*(byte *)(DAT_0221ea84 + 0x1e4) & 0xf) + 1)
      ;
      bVar5 = true;
    }
  }
  else {
    FUN_02212014(0x2c - iVar1,0,3,(*(byte *)(DAT_0221ea84 + 0x1e4) & 0xf) + 1);
    bVar5 = true;
  }
  if ((*(byte *)(DAT_0221ea84 + 0x1dd) & 0x7f) >> 6 == 0) {
    if ((*(byte *)(DAT_0221ea84 + 0x1dd) & 0x3f) >> 5 != 0) {
      FUN_02212014(0x41,0xc,3,0);
      bVar5 = true;
    }
  }
  else {
    FUN_02212014(0x42,0xc,3,0);
    bVar5 = true;
  }
  iVar1 = ((int)*(char *)(DAT_0221ea84 + 0x1e4) << 0x18) >> 0x1c;
  if (iVar1 < 1) {
    if (iVar1 < 0) {
      FUN_02212014(0x3e - iVar1,0,4,(*(byte *)(DAT_0221ea84 + 0x1e5) & 0xf) + 1)
      ;
      bVar5 = true;
    }
  }
  else {
    FUN_02212014(0x2e - iVar1,0,4,(*(byte *)(DAT_0221ea84 + 0x1e5) & 0xf) + 1);
    bVar5 = true;
  }
  if ((*(byte *)(DAT_0221ea84 + 0x1e0) & 0x3f) >> 4 != 0) {
    FUN_02212014(0x36,0xc,4,(*(byte *)(DAT_0221ea84 + 0x1e1) & 0xf) + 1);
    bVar5 = true;
  }
  iVar1 = ((int)*(char *)(DAT_0221ea84 + 0x1e5) << 0x18) >> 0x1c;
  if (iVar1 < 1) {
    if (iVar1 < 0) {
      FUN_02212014(0x3a - iVar1,0,5,(*(byte *)(DAT_0221ea84 + 0x1e6) & 0xf) + 1)
      ;
      bVar5 = true;
    }
  }
  else {
    FUN_02212014(0x2a - iVar1,0,5,(*(byte *)(DAT_0221ea84 + 0x1e6) & 0xf) + 1);
    bVar5 = true;
  }
  if (bVar5) {
    return;
  }
  FUN_0205404c(9,0x8a,0x4c,0,0);
  return;
}
