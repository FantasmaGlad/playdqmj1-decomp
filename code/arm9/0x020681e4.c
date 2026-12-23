#pragma pseudocode raw

undefined4
FUN_020681e4(int param_1,undefined4 param_2,undefined4 param_3,
            undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 uVar6;
  uint uVar7;
  byte local_37 [4];
  byte local_33;
  undefined1 local_32;
  byte local_31;
  byte local_30;
  byte local_2f;
  undefined1 local_2e;
  byte local_2d;
  undefined1 local_2c;
  byte local_2b;
  undefined1 local_2a;
  byte local_29;
  byte local_28;
  byte local_27;
  undefined1 local_26;
  byte local_25;
  undefined1 local_24;
  byte local_23;
  undefined1 local_22;
  byte local_21;
  byte local_20;
  byte local_1f;
  undefined1 local_1e;
  byte local_1d;
  undefined1 local_1c;
  byte local_1b;
  undefined1 local_1a;
  undefined4 uStack_18;
  
  uVar6 = 0;
  uStack_18 = param_4;
  iVar2 = FUN_02047dd8(*(undefined2 *)(param_1 + 0xc));
  iVar4 = 0;
  local_37[0] = (byte)*(undefined4 *)(iVar2 + 0x44) & 0xf;
  local_37[1] = (char)((*(uint *)(iVar2 + 0x44) & 0xff) >> 4);
  local_37[2] = (byte)((uint)*(undefined4 *)(iVar2 + 0x44) >> 8) & 0xf;
  local_37[3] = (char)((*(uint *)(iVar2 + 0x44) & 0xffff) >> 0xc);
  local_33 = (byte)((uint)*(undefined4 *)(iVar2 + 0x44) >> 0x10) & 0xf;
  local_32 = (char)((*(uint *)(iVar2 + 0x44) & 0xffffff) >> 0x14);
  local_31 = (byte)((uint)*(undefined4 *)(iVar2 + 0x44) >> 0x18) & 0xf;
  local_30 = (byte)((uint)*(undefined4 *)(iVar2 + 0x44) >> 0x1c);
  local_2f = (byte)*(undefined4 *)(iVar2 + 0x48) & 0xf;
  local_2e = (char)((*(uint *)(iVar2 + 0x48) & 0xff) >> 4);
  local_2d = (byte)((uint)*(undefined4 *)(iVar2 + 0x48) >> 8) & 0xf;
  local_2c = (char)((*(uint *)(iVar2 + 0x48) & 0xffff) >> 0xc);
  local_2b = (byte)((uint)*(undefined4 *)(iVar2 + 0x48) >> 0x10) & 0xf;
  local_2a = (char)((*(uint *)(iVar2 + 0x48) & 0xffffff) >> 0x14);
  local_29 = (byte)((uint)*(undefined4 *)(iVar2 + 0x48) >> 0x18) & 0xf;
  local_28 = (byte)((uint)*(undefined4 *)(iVar2 + 0x48) >> 0x1c);
  local_27 = (byte)*(undefined4 *)(iVar2 + 0x4c) & 0xf;
  local_26 = (char)((*(uint *)(iVar2 + 0x4c) & 0xff) >> 4);
  local_25 = (byte)((uint)*(undefined4 *)(iVar2 + 0x4c) >> 8) & 0xf;
  pbVar5 = local_37;
  local_24 = (char)((*(uint *)(iVar2 + 0x4c) & 0xffff) >> 0xc);
  iVar3 = 1;
  local_23 = (byte)((uint)*(undefined4 *)(iVar2 + 0x4c) >> 0x10) & 0xf;
  local_22 = (char)((*(uint *)(iVar2 + 0x4c) & 0xffffff) >> 0x14);
  local_21 = (byte)((uint)*(undefined4 *)(iVar2 + 0x4c) >> 0x18) & 0xf;
  local_20 = (byte)((uint)*(undefined4 *)(iVar2 + 0x4c) >> 0x1c);
  local_1f = (byte)*(undefined4 *)(iVar2 + 0x50) & 0xf;
  local_1e = (char)((*(uint *)(iVar2 + 0x50) & 0xff) >> 4);
  local_1d = (byte)((uint)*(undefined4 *)(iVar2 + 0x50) >> 8) & 0xf;
  local_1c = (char)((*(uint *)(iVar2 + 0x50) & 0xffff) >> 0xc);
  local_1b = (byte)((uint)*(undefined4 *)(iVar2 + 0x50) >> 0x10) & 0xf;
  local_1a = (char)((*(uint *)(iVar2 + 0x50) & 0xffffff) >> 0x14);
  do {
    bVar1 = *(byte *)(param_1 + iVar3 + 0x31);
    if (bVar1 == *pbVar5) {
      uVar7 = (uint)(byte)(*(char *)(param_1 + iVar3 + 0x50) - bVar1);
      if (4 < uVar7) {
        uVar6 = 1;
      }
      iVar4 = iVar4 + uVar7;
    }
    else {
      uVar6 = 1;
    }
    iVar3 = iVar3 + 1;
    pbVar5 = pbVar5 + 1;
  } while (iVar3 < 0x1c);
  if (0xb < iVar4) {
    uVar6 = 1;
  }
  return uVar6;
}
