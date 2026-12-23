#pragma pseudocode raw

int FUN_0219d3cc(undefined2 *param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = (&DAT_02211874)[param_3];
  *(undefined2 *)(param_2 + 0xc) = *param_1;
  FUN_0203b168(param_2);
  FUN_020096bc(param_2,0xff,0xb);
  FUN_0205c444(0xfffffffe,param_2,*param_1,*(undefined1 *)(param_1 + 1));
  *(uint *)(param_2 + 0x10) = (uint)*(byte *)(param_1 + 1);
  *(undefined1 *)(param_2 + 0x72) = *(undefined1 *)((int)param_1 + 3);
  *(undefined1 *)(param_2 + 0x73) = 0x32;
  *(undefined2 *)(param_2 + 0x74) = param_1[2];
  *(undefined2 *)(param_2 + 0x76) = param_1[3];
  *(undefined2 *)(param_2 + 0x78) = param_1[4];
  *(undefined2 *)(param_2 + 0x7a) = param_1[5];
  *(undefined2 *)(param_2 + 0x7c) = param_1[6];
  *(undefined2 *)(param_2 + 0x7e) = param_1[7];
  *(undefined2 *)(param_2 + 0x82) = *(undefined2 *)(param_2 + 0x74);
  *(undefined2 *)(param_2 + 0x80) = *(undefined2 *)(param_2 + 0x74);
  *(undefined2 *)(param_2 + 0x86) = *(undefined2 *)(param_2 + 0x76);
  *(undefined2 *)(param_2 + 0x84) = *(undefined2 *)(param_2 + 0x76);
  *(undefined2 *)(param_2 + 0x88) = *(undefined2 *)(param_2 + 0x78);
  *(undefined2 *)(param_2 + 0x8a) = *(undefined2 *)(param_2 + 0x7a);
  *(undefined2 *)(param_2 + 0x8c) = *(undefined2 *)(param_2 + 0x7c);
  *(undefined2 *)(param_2 + 0x8e) = *(undefined2 *)(param_2 + 0x7e);
  *(undefined4 *)(param_2 + 0x90) = 0;
  FUN_0203b6d4(param_2);
  uVar2 = 0;
  uVar6 = 0;
  do {
    iVar4 = param_2 + uVar2;
    *(undefined1 *)(iVar4 + 0xa0) = *(undefined1 *)((int)param_1 + uVar2 + 0x11)
    ;
    iVar3 = uVar2 + 0x14;
    uVar2 = uVar2 + 1 & 0xff;
    *(undefined1 *)(iVar4 + 0xa3) = *(undefined1 *)((int)param_1 + iVar3);
    *(undefined1 *)(iVar4 + 0xa6) = 0;
  } while (uVar2 < 3);
  *(ushort *)(param_2 + 0xaa) = (ushort)*(byte *)(param_1 + 8);
  do {
    puVar1 = (undefined1 *)(iVar5 + uVar6);
    iVar3 = param_2 + uVar6;
    uVar6 = uVar6 + 1 & 0xff;
    *(undefined1 *)(iVar3 + 0xf8) = *puVar1;
  } while (uVar6 < 0xb);
  return param_2;
}
