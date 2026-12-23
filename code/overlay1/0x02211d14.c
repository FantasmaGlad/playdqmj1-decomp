#pragma pseudocode raw

void FUN_02211d14(void)

{
  FUN_0205404c(8,0x88,*(byte *)(DAT_0221ea84 + 0x23) + 0x44,0,0);
  FUN_020540c0(8,DAT_0221ea84,1,0);
  FUN_0205404c(8,0xaf,0xf,0xc,0);
  FUN_02053458(8,*(undefined1 *)(DAT_0221ea84 + 0x85),1,0xf,0);
  FUN_0205404c(8,0xaf,0x10,0,1);
  FUN_02053458(8,*(undefined2 *)(DAT_0221ea84 + 0x96),0,5,1);
  FUN_0205404c(8,0xaf,1,6,1);
  FUN_02053458(8,*(undefined2 *)(DAT_0221ea84 + 0x98),0,9,1);
  FUN_0205404c(8,0xaf,0x11,0xc,1);
  FUN_02053458(8,*(undefined2 *)(DAT_0221ea84 + 0x9a),0,0x11,1);
  FUN_0205404c(8,0xaf,1,0x12,1);
  FUN_02053458(8,*(undefined2 *)(DAT_0221ea84 + 0x9c),0,0x15,1);
  FUN_0205404c(8,0xb0,9,0,3);
  FUN_02053458(8,*(undefined2 *)(DAT_0221ea84 + 0x9e),0,9,3);
  FUN_0205404c(8,0xb0,0xb,0xc,3);
  FUN_02053458(8,*(undefined2 *)(DAT_0221ea84 + 0xa2),0,0x15,3);
  FUN_0205404c(8,0xb0,10,0,4);
  FUN_02053458(8,*(undefined2 *)(DAT_0221ea84 + 0xa0),0,9,4);
  FUN_0205404c(8,0xb0,0xc,0xc,4);
  FUN_02053458(8,*(undefined2 *)(DAT_0221ea84 + 0xa4),0,0x15,4);
  FUN_0205404c(8,0xaf,0x19,1,6);
  FUN_0205404c(8,0xaf,0,2,6);
  if (*(char *)(DAT_0221ea84 + 0xdc) == 0x00) {
    FUN_0205404c(8,0x8a,0xf,3,6);
    return;
  }
  FUN_0205404c(8,8,*(char *)(DAT_0221ea84 + 0xdc),3,6);
  return;
}
