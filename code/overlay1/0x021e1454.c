#pragma pseudocode raw

void FUN_021e1454(void)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  
  iVar2 = 0;
  puVar3 = &DAT_0221d438;
  do {
    *(undefined2 *)(puVar3 + 0x1a6) = DAT_0221e406;
    switch((byte)puVar3[0x1a4] >> 3) {
    case 0:
      break;
    case 1:
      break;
    case 2:
      break;
    case 3:
      break;
    case 4:
      uVar1 = FUN_02035830();
      *(short *)(puVar3 + 0x1a8) = (short)(uVar1 % 6);
      goto LAB_021e14f0;
    case 5:
      *(undefined2 *)(puVar3 + 0x1a8) = 0;
      goto LAB_021e14f0;
    case 6:
      *(undefined2 *)(puVar3 + 0x1a8) = 0;
      goto LAB_021e14f0;
    }
    *(undefined2 *)(puVar3 + 0x1a8) = 0;
LAB_021e14f0:
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 0x1f8;
    if (7 < iVar2) {
      FUN_021e19d8();
      return;
    }
  } while( true );
}
