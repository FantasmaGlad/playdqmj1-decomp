#pragma pseudocode raw

undefined4
FUN_020666b4(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    param_2 = (uint)*(byte *)(param_1 + 0x41);
  }
  switch(param_2) {
  case 0:
    break;
  case 1:
    uVar1 = FUN_020651b4();
    return uVar1;
  case 2:
    break;
  case 3:
    break;
  case 4:
    break;
  case 5:
    break;
  case 6:
    break;
  case 7:
    break;
  case 8:
    uVar1 = FUN_020654a0(param_1,0x20);
    return uVar1;
  case 9:
    uVar1 = FUN_0206534c(param_1,0x20);
    return uVar1;
  case 10:
    uVar1 = FUN_020654a0(param_1,0x40);
    return uVar1;
  case 0xb:
    uVar1 = FUN_0206534c(param_1,0x40);
    return uVar1;
  case 0xc:
    break;
  case 0xd:
    break;
  case 0xe:
    break;
  case 0xf:
    break;
  case 0x10:
    uVar1 = FUN_020651d0(param_1,0,0,0xff);
    return uVar1;
  case 0x11:
    uVar1 = FUN_020651d0(param_1,0,1,0xff);
    return uVar1;
  case 0x12:
    uVar1 = FUN_020651d0(param_1,2,0,0xff);
    return uVar1;
  case 0x13:
    uVar1 = FUN_020651d0(param_1,1,0,0xff);
    return uVar1;
  case 0x14:
    uVar1 = FUN_020651d0(param_1,2,1,0xff);
    return uVar1;
  case 0x15:
    uVar1 = FUN_020651d0(param_1,1,1,0xff);
    return uVar1;
  case 0x16:
    break;
  case 0x17:
    break;
  case 0x18:
    break;
  case 0x19:
    uVar1 = FUN_0206523c();
    return uVar1;
  case 0x1a:
    break;
  case 0x1b:
    break;
  case 0x1c:
    uVar1 = FUN_02065aec();
    return uVar1;
  case 0x1d:
    break;
  case 0x1e:
    break;
  case 0x1f:
    break;
  case 0x20:
    uVar1 = FUN_020652e0(param_1,0,0,0xff);
    return uVar1;
  case 0x21:
    uVar1 = FUN_020652e0(param_1,0,1,0xff);
    return uVar1;
  case 0x22:
    uVar1 = FUN_020652e0(param_1,2,0,0xff);
    return uVar1;
  case 0x23:
    uVar1 = FUN_020652e0(param_1,1,0,0xff);
    return uVar1;
  case 0x24:
    uVar1 = FUN_020652e0(param_1,2,1,0xff);
    return uVar1;
  case 0x25:
    uVar1 = FUN_020652e0(param_1,1,1,0xff);
    return uVar1;
  case 0x26:
    break;
  case 0x27:
    break;
  case 0x28:
    break;
  case 0x29:
    uVar1 = FUN_02065b18();
    return uVar1;
  case 0x2a:
    break;
  case 0x2b:
    break;
  case 0x2c:
    uVar1 = FUN_02065a94();
    return uVar1;
  case 0x2d:
    break;
  case 0x2e:
    break;
  case 0x2f:
    break;
  case 0x30:
    uVar1 = FUN_02065b9c(param_1,0,0xff);
    return uVar1;
  case 0x31:
    uVar1 = FUN_02065b9c(param_1,2,0xff);
    return uVar1;
  case 0x32:
    uVar1 = FUN_02065b9c(param_1,1,0xff);
    return uVar1;
  case 0x33:
    uVar1 = FUN_02065c6c();
    return uVar1;
  case 0x34:
    break;
  case 0x35:
    break;
  case 0x36:
    break;
  case 0x37:
    uVar1 = FUN_02065ac0();
    return uVar1;
  case 0x38:
    break;
  case 0x39:
    break;
  case 0x3a:
    uVar1 = FUN_02066554();
    return uVar1;
  case 0x3b:
    break;
  case 0x3c:
    break;
  case 0x3d:
    uVar1 = FUN_02065d60();
    return uVar1;
  case 0x3e:
    break;
  case 0x3f:
    break;
  case 0x40:
    uVar1 = FUN_02065644(param_1,0,0xff);
    return uVar1;
  case 0x41:
    uVar1 = FUN_02065644(param_1,2,0xff);
    return uVar1;
  case 0x42:
    uVar1 = FUN_02065644(param_1,1,0xff);
    return uVar1;
  case 0x43:
    uVar1 = FUN_02065930();
    return uVar1;
  case 0x44:
    break;
  case 0x45:
    break;
  case 0x46:
    uVar1 = FUN_0206585c();
    return uVar1;
  case 0x47:
    break;
  case 0x48:
    break;
  case 0x49:
    break;
  case 0x4a:
    uVar1 = FUN_02066528();
    return uVar1;
  case 0x4b:
    break;
  case 0x4c:
    break;
  case 0x4d:
    break;
  case 0x4e:
    break;
  case 0x4f:
    break;
  case 0x50:
    uVar1 = FUN_02065eb4(param_1,0);
    return uVar1;
  case 0x51:
    uVar1 = FUN_02065eb4(param_1,1);
    return uVar1;
  case 0x52:
    uVar1 = FUN_02065eb4(param_1,2);
    return uVar1;
  case 0x53:
    uVar1 = FUN_02065dec();
    return uVar1;
  case 0x54:
    break;
  case 0x55:
    break;
  case 0x56:
    break;
  case 0x57:
    uVar1 = FUN_020664f8();
    return uVar1;
  case 0x58:
    break;
  case 0x59:
    break;
  case 0x5a:
    uVar1 = FUN_02066580();
    return uVar1;
  case 0x5b:
    break;
  case 0x5c:
    break;
  case 0x5d:
    uVar1 = FUN_02066618();
    return uVar1;
  case 0x5e:
    break;
  case 0x5f:
    break;
  case 0x60:
    uVar1 = FUN_02065f2c();
    return uVar1;
  case 0x61:
    uVar1 = FUN_02065f90();
    return uVar1;
  case 0x62:
    uVar1 = FUN_02066014();
    return uVar1;
  case 99:
    uVar1 = FUN_02065ff0();
    return uVar1;
  case 100:
    uVar1 = FUN_02066038();
    return uVar1;
  case 0x65:
    uVar1 = FUN_0206605c();
    return uVar1;
  case 0x66:
    break;
  case 0x67:
    break;
  case 0x68:
    break;
  case 0x69:
    uVar1 = FUN_02066144();
    return uVar1;
  case 0x6a:
    break;
  case 0x6b:
    break;
  case 0x6c:
    break;
  case 0x6d:
    break;
  case 0x6e:
    break;
  case 0x6f:
    break;
  case 0x70:
    uVar1 = FUN_020654a0(param_1,0x80);
    return uVar1;
  case 0x71:
    uVar1 = FUN_020654a0(param_1,0x88);
    return uVar1;
  case 0x72:
    uVar1 = FUN_020654a0(param_1,0x90);
    return uVar1;
  case 0x73:
    uVar1 = FUN_020654a0(param_1,0x98);
    return uVar1;
  case 0x74:
    uVar1 = FUN_020654a0(param_1,0xa0);
    return uVar1;
  case 0x75:
    uVar1 = FUN_020654a0(param_1,0xa8);
    return uVar1;
  case 0x76:
    uVar1 = FUN_020654a0(param_1,0xb0);
    return uVar1;
  case 0x77:
    uVar1 = FUN_020654a0(param_1,0xb8);
    return uVar1;
  case 0x78:
    uVar1 = FUN_0206621c();
    return uVar1;
  case 0x79:
    break;
  case 0x7a:
    break;
  case 0x7b:
    uVar1 = FUN_020662a0();
    return uVar1;
  case 0x7c:
    break;
  case 0x7d:
    break;
  case 0x7e:
    break;
  case 0x7f:
    break;
  case 0x80:
    uVar1 = FUN_020651d0(param_1,2,0,0);
    return uVar1;
  case 0x81:
    uVar1 = FUN_020651d0(param_1,2,0,1);
    return uVar1;
  case 0x82:
    uVar1 = FUN_020651d0(param_1,2,0,2);
    return uVar1;
  case 0x83:
    uVar1 = FUN_020651d0(param_1,2,0,3);
    return uVar1;
  case 0x84:
    uVar1 = FUN_020651d0(param_1,1,0,0);
    return uVar1;
  case 0x85:
    uVar1 = FUN_020651d0(param_1,1,0,1);
    return uVar1;
  case 0x86:
    uVar1 = FUN_020651d0(param_1,1,0,2);
    return uVar1;
  case 0x87:
    uVar1 = FUN_020651d0(param_1,1,0,3);
    return uVar1;
  case 0x88:
    uVar1 = FUN_020651d0(param_1,2,1,0);
    return uVar1;
  case 0x89:
    uVar1 = FUN_020651d0(param_1,2,1,1);
    return uVar1;
  case 0x8a:
    uVar1 = FUN_020651d0(param_1,2,1,2);
    return uVar1;
  case 0x8b:
    uVar1 = FUN_020651d0(param_1,2,1,3);
    return uVar1;
  case 0x8c:
    uVar1 = FUN_020651d0(param_1,1,1,0);
    return uVar1;
  case 0x8d:
    uVar1 = FUN_020651d0(param_1,1,1,1);
    return uVar1;
  case 0x8e:
    uVar1 = FUN_020651d0(param_1,1,1,2);
    return uVar1;
  case 0x8f:
    uVar1 = FUN_020651d0(param_1,1,1,3);
    return uVar1;
  case 0x90:
    uVar1 = FUN_020652e0(param_1,2,0,0);
    return uVar1;
  case 0x91:
    uVar1 = FUN_020652e0(param_1,2,0,1);
    return uVar1;
  case 0x92:
    uVar1 = FUN_020652e0(param_1,2,0,2);
    return uVar1;
  case 0x93:
    uVar1 = FUN_020652e0(param_1,2,0,3);
    return uVar1;
  case 0x94:
    uVar1 = FUN_020652e0(param_1,1,0,0);
    return uVar1;
  case 0x95:
    uVar1 = FUN_020652e0(param_1,1,0,1);
    return uVar1;
  case 0x96:
    uVar1 = FUN_020652e0(param_1,1,0,2);
    return uVar1;
  case 0x97:
    uVar1 = FUN_020652e0(param_1,1,0,3);
    return uVar1;
  case 0x98:
    uVar1 = FUN_020652e0(param_1,2,1,0);
    return uVar1;
  case 0x99:
    uVar1 = FUN_020652e0(param_1,2,1,1);
    return uVar1;
  case 0x9a:
    uVar1 = FUN_020652e0(param_1,2,1,2);
    return uVar1;
  case 0x9b:
    uVar1 = FUN_020652e0(param_1,2,1,3);
    return uVar1;
  case 0x9c:
    uVar1 = FUN_020652e0(param_1,1,1,0);
    return uVar1;
  case 0x9d:
    uVar1 = FUN_020652e0(param_1,1,1,1);
    return uVar1;
  case 0x9e:
    uVar1 = FUN_020652e0(param_1,1,1,2);
    return uVar1;
  case 0x9f:
    uVar1 = FUN_020652e0(param_1,1,1,3);
    return uVar1;
  case 0xa0:
    uVar1 = FUN_02065b9c(param_1,3,0);
    return uVar1;
  case 0xa1:
    uVar1 = FUN_02065b9c(param_1,3,1);
    return uVar1;
  case 0xa2:
    uVar1 = FUN_02065b9c(param_1,3,2);
    return uVar1;
  case 0xa3:
    uVar1 = FUN_02065b9c(param_1,3,3);
    return uVar1;
  case 0xa4:
    uVar1 = FUN_02065b9c(param_1,4,0);
    return uVar1;
  case 0xa5:
    uVar1 = FUN_02065b9c(param_1,4,1);
    return uVar1;
  case 0xa6:
    uVar1 = FUN_02065b9c(param_1,4,2);
    return uVar1;
  case 0xa7:
    uVar1 = FUN_02065b9c(param_1,4,3);
    return uVar1;
  case 0xa8:
    uVar1 = FUN_02065b9c(param_1,1,0);
    return uVar1;
  case 0xa9:
    uVar1 = FUN_02065b9c(param_1,1,1);
    return uVar1;
  case 0xaa:
    uVar1 = FUN_02065b9c(param_1,1,2);
    return uVar1;
  case 0xab:
    uVar1 = FUN_02065b9c(param_1,1,3);
    return uVar1;
  case 0xac:
    uVar1 = FUN_02065b9c(param_1,2,0);
    return uVar1;
  case 0xad:
    uVar1 = FUN_02065b9c(param_1,2,1);
    return uVar1;
  case 0xae:
    uVar1 = FUN_02065b9c(param_1,2,2);
    return uVar1;
  case 0xaf:
    uVar1 = FUN_02065b9c(param_1,2,3);
    return uVar1;
  case 0xb0:
    uVar1 = FUN_02065644(param_1,3,0);
    return uVar1;
  case 0xb1:
    uVar1 = FUN_02065644(param_1,3,1);
    return uVar1;
  case 0xb2:
    uVar1 = FUN_02065644(param_1,3,2);
    return uVar1;
  case 0xb3:
    uVar1 = FUN_02065644(param_1,3,3);
    return uVar1;
  case 0xb4:
    uVar1 = FUN_02065644(param_1,4,0);
    return uVar1;
  case 0xb5:
    uVar1 = FUN_02065644(param_1,4,1);
    return uVar1;
  case 0xb6:
    uVar1 = FUN_02065644(param_1,4,2);
    return uVar1;
  case 0xb7:
    uVar1 = FUN_02065644(param_1,4,3);
    return uVar1;
  case 0xb8:
    uVar1 = FUN_02065644(param_1,1,0);
    return uVar1;
  case 0xb9:
    uVar1 = FUN_02065644(param_1,1,1);
    return uVar1;
  case 0xba:
    uVar1 = FUN_02065644(param_1,1,2);
    return uVar1;
  case 0xbb:
    uVar1 = FUN_02065644(param_1,1,3);
    return uVar1;
  case 0xbc:
    uVar1 = FUN_02065644(param_1,2,0);
    return uVar1;
  case 0xbd:
    uVar1 = FUN_02065644(param_1,2,1);
    return uVar1;
  case 0xbe:
    uVar1 = FUN_02065644(param_1,2,2);
    return uVar1;
  case 0xbf:
    uVar1 = FUN_02065644(param_1,2,3);
    return uVar1;
  case 0xc0:
    uVar1 = FUN_02065b70();
    return uVar1;
  case 0xc1:
    break;
  case 0xc2:
    break;
  case 0xc3:
    uVar1 = FUN_02065b44();
    return uVar1;
  case 0xc4:
    break;
  case 0xc5:
    break;
  case 0xc6:
    uVar1 = FUN_020652e0(param_1,4,0,0);
    return uVar1;
  case 199:
    uVar1 = FUN_020653dc(param_1,0x20,param_3,param_4,param_4);
    return uVar1;
  case 200:
    break;
  case 0xc9:
    break;
  case 0xca:
    break;
  case 0xcb:
    break;
  case 0xcc:
    break;
  case 0xcd:
    break;
  case 0xce:
    break;
  case 0xcf:
    break;
  case 0xd0:
    break;
  case 0xd1:
    break;
  case 0xd2:
    break;
  case 0xd3:
    break;
  case 0xd4:
    break;
  case 0xd5:
    break;
  case 0xd6:
    break;
  case 0xd7:
    break;
  case 0xd8:
    break;
  case 0xd9:
    break;
  case 0xda:
    break;
  case 0xdb:
    break;
  case 0xdc:
    break;
  case 0xdd:
    break;
  case 0xde:
    break;
  case 0xdf:
    break;
  case 0xe0:
    break;
  case 0xe1:
    break;
  case 0xe2:
    break;
  case 0xe3:
    break;
  case 0xe4:
    break;
  case 0xe5:
    break;
  case 0xe6:
    break;
  case 0xe7:
    break;
  case 0xe8:
    break;
  case 0xe9:
    break;
  case 0xea:
    break;
  case 0xeb:
    goto LAB_02067244;
  case 0xec:
    goto LAB_02067244;
  case 0xed:
    goto LAB_02067244;
  case 0xee:
    goto LAB_02067244;
  case 0xef:
    goto LAB_02067244;
  case 0xf0:
    goto LAB_02067244;
  case 0xf1:
LAB_02067244:
    uVar1 = FUN_0206664c();
    return uVar1;
  case 0xf2:
    goto LAB_0206724c;
  case 0xf3:
    goto LAB_0206724c;
  case 0xf4:
    goto LAB_0206724c;
  case 0xf5:
    goto LAB_0206724c;
  case 0xf6:
    goto LAB_0206724c;
  case 0xf7:
    goto LAB_0206724c;
  case 0xf8:
    goto LAB_0206724c;
  case 0xf9:
    goto LAB_0206724c;
  case 0xfa:
    goto LAB_0206724c;
  case 0xfb:
    goto LAB_0206724c;
  case 0xfc:
    goto LAB_0206724c;
  case 0xfd:
    goto LAB_0206724c;
  case 0xfe:
LAB_0206724c:
    uVar1 = FUN_0206664c();
    return uVar1;
  }
  return 0;
}
