#pragma pseudocode raw

void FUN_021db46c(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  bool bVar7;
  
  puVar6 = (undefined4 *)(uint)DAT_0221e409;
  iVar1 = FUN_021a8704(puVar6);
  if (iVar1 != 0) {
    puVar6 = (undefined4 *)
             (uint)(byte)(&DAT_0221e446)[((int)(uint)DAT_0221e409 >> 2) * 2];
  }
  switch(DAT_0221d0d3) {
  case 0:
    DAT_0221d0d3 = 1;
    goto LAB_021db4cc;
  case 1:
LAB_021db4cc:
    if ((DAT_0221d0e1 != -1) ||
       (-1 < (int)((&DAT_0221d2bc)[(int)puVar6 * 2] << 0x1f)))
    goto switchD_021db574_default;
    uVar2 = FUN_020489b4(DAT_0221e40a);
    if ((uVar2 & 1) == 0) {
      FUN_02042550(0x96);
      goto switchD_021db574_default;
    }
    if (((byte)(&DAT_0221d4f7)[(int)puVar6 * 0x1f8] & 3) >> 1 != 0) {
      FUN_02042550(0x98);
      goto switchD_021db574_default;
    }
    if ((&DAT_0221d458)[(uint)DAT_0221e408 * 0xfc] == 0x91) {
      FUN_02042550(0x97);
      goto switchD_021db574_default;
    }
    if ((&DAT_0221d514)[(uint)DAT_0221e408 * 0x1f8] == 0x00) {
      FUN_02042550(0x96);
      goto switchD_021db574_default;
    }
    iVar1 = FUN_020394c4();
    switch(*(undefined1 *)(iVar1 + 8)) {
    case 0:
      break;
    case 1:
      break;
    case 2:
      break;
    case 3:
      goto LAB_021db5a4;
    case 4:
      break;
    case 5:
      break;
    case 6:
LAB_021db5a4:
      FUN_02042550(0x96);
    default:
      goto switchD_021db574_default;
    }
    FUN_02042550(0x94);
switchD_021db574_default:
    iVar1 = DAT_0221d0c0;
    puVar4 = (undefined4 *)
             (uint)(byte)(&DAT_0221e508)[(int)(uint)DAT_0221e408 >> 2];
    bVar7 = puVar4 != (undefined4 *)0x2;
    if (!bVar7) {
      puVar4 = (undefined4 *)
               (uint)(byte)(&DAT_0221e50a)[(int)(uint)DAT_0221e408 >> 2];
    }
    if (bVar7 || puVar6 != puVar4) {
      uVar5 = FUN_020380a8(1,&DAT_0221bcf4 + (int)puVar6 * 0x26c,1);
    }
    else {
      uVar5 = FUN_020380a8(0x3c,&DAT_0221bcf4 + (int)puVar6 * 0x26c,1);
    }
    iVar3 = (int)puVar6 * 0x26c;
    (&DAT_0221d040)[iVar1] = uVar5;
    FUN_021dee84(&DAT_0221bcf4 + iVar3,(&DAT_0221d040)[iVar1]);
    FUN_0203816c((&DAT_0221d040)[DAT_0221d0c0],
                 (&DAT_0221bec0)[(int)puVar6 * 0x9b]);
    puVar4 = &DAT_0221d0c0;
    iVar1 = DAT_0221d0c0 + 1;
    if ((&DAT_0221e508)[(int)(uint)DAT_0221e408 >> 2] == 0x02) {
      puVar4 = (undefined4 *)
               (uint)(byte)(&DAT_0221e50a)[(int)(uint)DAT_0221e408 >> 2];
    }
    DAT_0221d0c0 = iVar1;
    if ((&DAT_0221e508)[(int)(uint)DAT_0221e408 >> 2] != 0x02 ||
        puVar6 != puVar4) {
      uVar5 = FUN_020380a8(2,&DAT_0221bcf4 + iVar3,1);
    }
    else {
      uVar5 = FUN_020380a8(0x3d,&DAT_0221bcf4 + iVar3,1);
    }
    (&DAT_0221d040)[iVar1] = uVar5;
    FUN_021dee84(&DAT_0221bcf4 + iVar3,(&DAT_0221d040)[iVar1]);
    FUN_0203816c((&DAT_0221d040)[DAT_0221d0c0],
                 (&DAT_0221bec0)[(int)puVar6 * 0x9b]);
    puVar4 = &DAT_0221d0c0;
    iVar1 = DAT_0221d0c0 + 1;
    if ((&DAT_0221e508)[(int)(uint)DAT_0221e408 >> 2] == 0x02) {
      puVar4 = (undefined4 *)
               (uint)(byte)(&DAT_0221e50a)[(int)(uint)DAT_0221e408 >> 2];
    }
    DAT_0221d0c0 = iVar1;
    if ((&DAT_0221e508)[(int)(uint)DAT_0221e408 >> 2] != 0x02 ||
        puVar6 != puVar4) {
      uVar5 = FUN_020380a8(3,&DAT_0221bcf4 + iVar3,1);
    }
    else {
      uVar5 = FUN_020380a8(0x3e,&DAT_0221bcf4 + iVar3,1);
    }
    (&DAT_0221d040)[iVar1] = uVar5;
    FUN_021dee84(&DAT_0221bcf4 + iVar3,(&DAT_0221d040)[iVar1]);
    FUN_0203816c((&DAT_0221d040)[DAT_0221d0c0],
                 (&DAT_0221bec0)[(int)puVar6 * 0x9b]);
    DAT_0221d0d3 = 2;
    DAT_0221d0c0 = DAT_0221d0c0 + 1;
    return;
  case 2:
    iVar3 = FUN_021de790();
    iVar1 = DAT_0221d0c0;
    if (iVar3 == 0) {
      return;
    }
    puVar4 = (undefined4 *)
             (uint)(byte)(&DAT_0221e508)[(int)(uint)DAT_0221e408 >> 2];
    bVar7 = puVar4 == (undefined4 *)0x2;
    if (bVar7) {
      puVar4 = (undefined4 *)
               (uint)(byte)(&DAT_0221e50a)[(int)(uint)DAT_0221e408 >> 2];
    }
    if (bVar7 && puVar6 == puVar4) {
      uVar5 = FUN_020380a8(0x3f,&DAT_0221bcf4 + (int)puVar6 * 0x26c,1);
      (&DAT_0221d040)[iVar1] = uVar5;
      FUN_021dee84(&DAT_0221bcf4 + (int)puVar6 * 0x26c,uVar5);
      FUN_0203816c((&DAT_0221d040)[DAT_0221d0c0],
                   (&DAT_0221bec0)[(int)puVar6 * 0x9b]);
      DAT_0221d0c0 = DAT_0221d0c0 + 1;
    }
    DAT_0221d0d3 = 3;
    return;
  case 3:
    iVar1 = FUN_021de790();
    if (iVar1 != 0) {
      DAT_0221d0d3 = 4;
    }
    break;
  case 4:
  }
  return;
}
