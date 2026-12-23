#pragma pseudocode raw

undefined4 FUN_02036b48(int param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  if (*(char *)(param_1 + 0x100) == 0x00) {
    iVar2 = FUN_02037b2c(param_2);
    iVar2 = FUN_0203677c((int)*(short *)(iVar2 + 2));
    if (*(char *)(iVar2 + 0x39) != 0x00) {
      FUN_020390b4(param_1,iVar2,0);
      FUN_0203fd94(param_1,&s_02077690);
      *(short *)(param_1 + 0x10e) = (short)param_2;
      puVar3 = (undefined2 *)FUN_02037b2c(param_2);
      *(char *)(param_1 + 0x101) = (char)*puVar3;
      *(undefined4 *)(param_1 + 0x108) = 0xffffffff;
      *(undefined2 *)(param_1 + 0x10c) = 0xffff;
      *(undefined1 *)(param_1 + 0x104) = 0x1f;
      *(undefined4 *)(param_1 + 0x7c) = 0x19a;
      *(undefined4 *)(param_1 + 0x80) = 0x19a;
      *(undefined4 *)(param_1 + 0x84) = 0x19a;
      bVar1 = FUN_0203e650();
      *(byte *)(param_1 + 0x105) = bVar1 & 7;
      uVar4 = 1;
      *(undefined1 *)(param_1 + 0x102) = 1;
      *(undefined4 *)(param_1 + 0x110) = 0x1000;
      *(undefined2 *)(param_1 + 0x114) = 0;
      *(undefined2 *)(param_1 + 0x116) = 0;
      *(undefined2 *)(param_1 + 0x118) = 0;
      *(undefined2 *)(param_1 + 0x11a) = 0;
      *(undefined1 *)(param_1 + 0x100) = 1;
    }
  }
  return uVar4;
}
