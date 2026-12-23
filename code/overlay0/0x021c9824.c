#pragma pseudocode raw

undefined4 FUN_021c9824(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0xc);
  iVar1 = *(int *)((uint)*(byte *)(param_1 + 3) * 0x10c + param_1 + 0x470);
  uVar2 = 1;
  switch(*(undefined4 *)(iVar3 + iVar1)) {
  case 0x1f:
    FUN_021c0f58(param_1,iVar3 + iVar1);
    break;
  case 0x20:
    FUN_021c10f4(param_1,iVar3 + iVar1);
    break;
  case 0x21:
    FUN_021c1230(param_1,iVar3 + iVar1);
    break;
  case 0x22:
    FUN_021c12cc(param_1,iVar3 + iVar1);
    break;
  case 0x23:
    FUN_021c138c(param_1,iVar3 + iVar1);
    break;
  case 0x24:
    FUN_021c48a4(param_1,iVar3 + iVar1);
    break;
  case 0x25:
    FUN_021c155c(param_1,iVar3 + iVar1);
    break;
  case 0x26:
    FUN_021c192c(param_1,iVar3 + iVar1);
    break;
  case 0x27:
    FUN_021c199c(param_1,iVar3 + iVar1);
    break;
  case 0x28:
    FUN_021c4540(param_1,iVar3 + iVar1);
    break;
  case 0x29:
    FUN_021c15fc(param_1,iVar3 + iVar1);
    break;
  case 0x2a:
    FUN_021c1660(param_1,iVar3 + iVar1);
    break;
  case 0x2b:
    FUN_021c1bfc(param_1,iVar3 + iVar1);
    break;
  case 0x2c:
    FUN_021c1c70(param_1,iVar3 + iVar1);
    break;
  case 0x2d:
    FUN_021c1cd0(param_1,iVar3 + iVar1);
    break;
  case 0x2e:
    FUN_021c6670(param_1,iVar3 + iVar1,0);
    break;
  case 0x2f:
    FUN_021c66f4(param_1,iVar3 + iVar1,0);
    break;
  case 0x30:
    FUN_021c677c(param_1,iVar3 + iVar1,0);
    break;
  case 0x31:
    FUN_021c6834(param_1,iVar3 + iVar1);
    break;
  case 0x32:
    FUN_021c6908(param_1,iVar3 + iVar1);
    break;
  case 0x33:
    FUN_021c69e4(param_1,iVar3 + iVar1);
    break;
  case 0x34:
    FUN_021c6a38(param_1,iVar3 + iVar1);
    break;
  case 0x35:
    FUN_021c6aa0(param_1,iVar3 + iVar1);
    break;
  case 0x36:
    FUN_021c6af4(param_1,iVar3 + iVar1);
    break;
  case 0x37:
    FUN_021c18d4(param_1,iVar3 + iVar1);
    break;
  case 0x38:
    FUN_021c6b5c(param_1,iVar3 + iVar1);
    break;
  case 0x39:
    FUN_021c6bb0(param_1,iVar3 + iVar1);
    break;
  case 0x3a:
    FUN_021c6c08(param_1,iVar3 + iVar1);
    break;
  case 0x3b:
    FUN_021c6c98(param_1,iVar3 + iVar1);
    break;
  case 0x3c:
    FUN_021c6d90(param_1,iVar3 + iVar1);
    break;
  case 0x3d:
    FUN_021c1d24(param_1,iVar3 + iVar1);
    break;
  case 0x3e:
    FUN_021c1eac(param_1,iVar3 + iVar1);
    break;
  case 0x3f:
    FUN_021c209c(param_1,iVar3 + iVar1);
    break;
  case 0x40:
    FUN_021c229c(param_1,iVar3 + iVar1);
    break;
  case 0x41:
    FUN_021c2320(param_1,iVar3 + iVar1);
    break;
  case 0x42:
    FUN_021c243c(param_1,iVar3 + iVar1);
    break;
  case 0x43:
    FUN_021c24c0(param_1,iVar3 + iVar1);
    break;
  case 0x44:
    FUN_021c2530(param_1,iVar3 + iVar1);
    break;
  case 0x45:
    FUN_021c2ba0(param_1,iVar3 + iVar1);
    break;
  case 0x46:
    FUN_021c2c48(param_1,iVar3 + iVar1);
    break;
  case 0x47:
    FUN_021c2d9c(param_1,iVar3 + iVar1);
    break;
  case 0x48:
    FUN_021c2de8(param_1,iVar3 + iVar1);
    break;
  case 0x49:
    FUN_021c2e38(param_1,iVar3 + iVar1);
    break;
  case 0x4a:
    FUN_021c32d0(param_1,iVar3 + iVar1);
    break;
  case 0x4b:
    FUN_021c3658(param_1,iVar3 + iVar1);
    break;
  case 0x4c:
    FUN_021c36ac(param_1,iVar3 + iVar1);
    break;
  case 0x4d:
    FUN_021c3964(param_1,iVar3 + iVar1);
    break;
  case 0x4e:
    FUN_021c3a50(param_1,iVar3 + iVar1);
    break;
  case 0x4f:
    FUN_021c3964(param_1,iVar3 + iVar1);
    break;
  case 0x50:
    FUN_021c3ac4(param_1,iVar3 + iVar1);
    break;
  case 0x51:
    FUN_021c3b34(param_1,iVar3 + iVar1);
    break;
  case 0x52:
    FUN_021c3b94(param_1,iVar3 + iVar1);
    break;
  case 0x53:
    FUN_021c3bdc(param_1,iVar3 + iVar1);
    break;
  case 0x54:
    FUN_021c1acc(param_1,iVar3 + iVar1);
    break;
  case 0x55:
    FUN_021c3c24(param_1,iVar3 + iVar1);
    break;
  case 0x56:
    FUN_021c3c78(param_1,iVar3 + iVar1);
    break;
  case 0x57:
    FUN_021c3cd8(param_1,iVar3 + iVar1);
    break;
  case 0x58:
    FUN_021c3d68(param_1,iVar3 + iVar1);
    break;
  case 0x59:
    FUN_021c3e00(param_1,iVar3 + iVar1);
    break;
  case 0x5a:
    FUN_021c3eec(param_1,iVar3 + iVar1);
    break;
  case 0x5b:
    FUN_021c3f40(param_1,iVar3 + iVar1);
    break;
  case 0x5c:
    FUN_021c42fc(param_1,iVar3 + iVar1);
    break;
  case 0x5d:
    FUN_021c4070(param_1,iVar3 + iVar1);
    break;
  case 0x5e:
    FUN_021c40c4(param_1,iVar3 + iVar1);
    break;
  case 0x5f:
    FUN_021c4148(param_1,iVar3 + iVar1);
    break;
  case 0x60:
    FUN_021c8d38(param_1,iVar3 + iVar1);
    break;
  case 0x61:
    FUN_021c132c(param_1,iVar3 + iVar1);
    break;
  case 0x62:
    FUN_021c1f00(param_1,iVar3 + iVar1);
    break;
  case 99:
    FUN_021c4430(param_1,iVar3 + iVar1);
    break;
  case 100:
    FUN_021c6d28(param_1,iVar3 + iVar1);
    break;
  case 0x65:
    FUN_021c45c4(param_1,iVar3 + iVar1);
    break;
  case 0x66:
    FUN_021c38f4(param_1,iVar3 + iVar1);
    break;
  case 0x67:
    FUN_021c1734(param_1,iVar3 + iVar1,0);
    break;
  case 0x68:
    FUN_021c1734(param_1,iVar3 + iVar1,0x10);
    break;
  case 0x69:
    FUN_021c1734(param_1,iVar3 + iVar1,0x20);
    break;
  case 0x6a:
    FUN_021c1780(param_1,iVar3 + iVar1);
    break;
  case 0x6b:
    FUN_021c17e0(param_1,iVar3 + iVar1);
    break;
  case 0x6c:
    FUN_021c1854(param_1,iVar3 + iVar1);
    break;
  case 0x6d:
    FUN_021c20f8(param_1,iVar3 + iVar1);
    break;
  case 0x6e:
    FUN_021c3764(param_1,iVar3 + iVar1);
    break;
  case 0x6f:
    FUN_021c2e98(param_1,iVar3 + iVar1);
    break;
  case 0x70:
    FUN_021c2f3c(param_1,iVar3 + iVar1);
    break;
  case 0x71:
    FUN_021c460c(param_1,iVar3 + iVar1);
    break;
  case 0x72:
    FUN_021c4658(param_1,iVar3 + iVar1);
    break;
  case 0x73:
    FUN_021c46b0(param_1,iVar3 + iVar1);
    break;
  case 0x74:
    FUN_021c47f8(param_1,iVar3 + iVar1);
    break;
  case 0x75:
    FUN_021c4850(param_1,iVar3 + iVar1);
    break;
  case 0x76:
    FUN_021c48f0(param_1,iVar3 + iVar1);
    break;
  case 0x77:
    FUN_021c4974(param_1,iVar3 + iVar1);
    break;
  case 0x78:
    FUN_021c4aa4(param_1,iVar3 + iVar1);
    break;
  case 0x79:
    FUN_021c4714(param_1,iVar3 + iVar1);
    break;
  case 0x7a:
    FUN_021c475c(param_1,iVar3 + iVar1);
    break;
  case 0x7b:
    FUN_021c4b38(param_1,iVar3 + iVar1);
    break;
  case 0x7c:
    FUN_021c4be4(param_1,iVar3 + iVar1);
    break;
  case 0x7d:
    FUN_021c4c38(param_1,iVar3 + iVar1);
    break;
  case 0x7e:
    FUN_021c4ca8(param_1,iVar3 + iVar1);
    break;
  case 0x7f:
    FUN_021c4cf4(param_1,iVar3 + iVar1);
    break;
  case 0x80:
  default:
    uVar2 = 0;
    break;
  case 0x81:
    FUN_021c4d44(param_1,iVar3 + iVar1);
    break;
  case 0x82:
    FUN_021c4d98(param_1,iVar3 + iVar1);
    break;
  case 0x83:
    FUN_021c4e24(param_1,iVar3 + iVar1);
    break;
  case 0x84:
    FUN_021c54b8(param_1,iVar3 + iVar1);
    break;
  case 0x85:
    FUN_021c55c0(param_1,iVar3 + iVar1);
    break;
  case 0x86:
    FUN_021c6578(param_1,iVar3 + iVar1);
    break;
  case 0x87:
    FUN_021c661c(param_1,iVar3 + iVar1);
    break;
  case 0x88:
    FUN_021c7afc(param_1,iVar3 + iVar1);
    break;
  case 0x89:
    FUN_021c7b50(param_1,iVar3 + iVar1);
    break;
  case 0x8a:
    FUN_021c7bcc(param_1,iVar3 + iVar1);
    break;
  case 0x8b:
    FUN_021c7e84(param_1,iVar3 + iVar1);
    break;
  case 0x8c:
    FUN_021c7fdc(param_1,iVar3 + iVar1);
    break;
  case 0x8d:
    FUN_021c7d48(param_1,iVar3 + iVar1);
    break;
  case 0x8e:
    FUN_021c7f30(param_1,iVar3 + iVar1);
    break;
  case 0x8f:
    FUN_021c6e14(param_1,iVar3 + iVar1);
    break;
  case 0x90:
    FUN_021c6f88(param_1,iVar3 + iVar1);
    break;
  case 0x91:
    FUN_021c7214(param_1,iVar3 + iVar1);
    break;
  case 0x92:
    FUN_021c72b4(param_1,iVar3 + iVar1);
    break;
  case 0x93:
    FUN_021c73ac(param_1,iVar3 + iVar1);
    break;
  case 0x94:
    FUN_021c7520(param_1,iVar3 + iVar1);
    break;
  case 0x95:
    FUN_021c7694(param_1,iVar3 + iVar1);
    break;
  case 0x96:
    FUN_021c78c8(param_1,iVar3 + iVar1);
    break;
  case 0x97:
    FUN_021c7818(param_1,iVar3 + iVar1);
    break;
  case 0x98:
    FUN_021c7a4c(param_1,iVar3 + iVar1);
    break;
  case 0x99:
    FUN_021c65cc(param_1,iVar3 + iVar1);
    break;
  case 0x9a:
    FUN_021c80ac(param_1,iVar3 + iVar1);
    break;
  case 0x9b:
    FUN_021c6508(param_1,iVar3 + iVar1);
    break;
  case 0x9c:
    FUN_021c8228(param_1,iVar3 + iVar1);
    break;
  case 0x9d:
    FUN_021c841c(param_1,iVar3 + iVar1);
    break;
  case 0x9e:
    FUN_021c8504(param_1,iVar3 + iVar1);
    break;
  case 0x9f:
    FUN_021c847c(param_1,iVar3 + iVar1);
    break;
  case 0xa0:
    FUN_021c868c(param_1,iVar3 + iVar1);
    break;
  case 0xa1:
    FUN_021c8704(param_1,iVar3 + iVar1);
    break;
  case 0xa2:
    FUN_021c8350(param_1,iVar3 + iVar1);
    break;
  case 0xa3:
    FUN_021c888c(param_1,iVar3 + iVar1);
    break;
  case 0xa4:
    FUN_021c88dc(param_1,iVar3 + iVar1);
    break;
  case 0xa5:
    FUN_021c89f4(param_1,iVar3 + iVar1);
    break;
  case 0xa6:
    FUN_021c7354(param_1,iVar3 + iVar1);
    break;
  case 0xa7:
    FUN_021c70fc(param_1,iVar3 + iVar1);
    break;
  case 0xa8:
    FUN_021c7188(param_1,iVar3 + iVar1);
    break;
  case 0xa9:
    FUN_021c8b08(param_1,iVar3 + iVar1);
    break;
  case 0xaa:
    FUN_021c8d9c(param_1,iVar3 + iVar1);
    break;
  case 0xab:
    FUN_021c4eb0(param_1,iVar3 + iVar1);
    break;
  case 0xac:
    FUN_021c5614(param_1,iVar3 + iVar1);
    break;
  case 0xad:
    FUN_021c5674(param_1,iVar3 + iVar1);
    break;
  case 0xae:
    FUN_021c56c8(param_1,iVar3 + iVar1);
    break;
  case 0xaf:
    FUN_021c571c(param_1,iVar3 + iVar1);
    break;
  case 0xb0:
    FUN_021c5770(param_1,iVar3 + iVar1);
    break;
  case 0xb1:
    FUN_021c5828(param_1,iVar3 + iVar1);
    break;
  case 0xb2:
    FUN_021c5b2c(param_1,iVar3 + iVar1);
    break;
  case 0xb3:
    FUN_021c5cc0(param_1,iVar3 + iVar1);
    break;
  case 0xb4:
    FUN_021c5d1c(param_1,iVar3 + iVar1);
    break;
  case 0xb5:
    FUN_021c5d70(param_1,iVar3 + iVar1);
    break;
  case 0xb6:
    FUN_021c5dec(param_1,iVar3 + iVar1);
    break;
  case 0xb7:
    FUN_021c5de8(param_1,iVar3 + iVar1);
    break;
  case 0xb8:
    FUN_021c5df0(param_1,iVar3 + iVar1);
    break;
  case 0xb9:
    FUN_021c5ea0(param_1,iVar3 + iVar1);
    break;
  case 0xba:
    FUN_021c8758(param_1,iVar3 + iVar1);
    break;
  case 0xbb:
    FUN_021c2fe8(param_1,iVar3 + iVar1);
    break;
  case 0xbc:
    FUN_021c3040(param_1,iVar3 + iVar1);
    break;
  case 0xbd:
    FUN_021c6670(param_1,iVar3 + iVar1,1);
    break;
  case 0xbe:
    FUN_021c66f4(param_1,iVar3 + iVar1,1);
    break;
  case 0xbf:
    FUN_021c677c(param_1,iVar3 + iVar1,1);
    break;
  case 0xc0:
    FUN_021c87f0(param_1,iVar3 + iVar1);
    break;
  case 0xc1:
    FUN_021c83b8(param_1,iVar3 + iVar1);
    break;
  case 0xc2:
    FUN_021c5e4c(param_1,iVar3 + iVar1);
    break;
  case 0xc3:
    FUN_021c5f30(param_1,iVar3 + iVar1);
    break;
  case 0xc4:
    FUN_021c5f80(param_1,iVar3 + iVar1);
    break;
  case 0xc5:
    FUN_021c5fcc(param_1,iVar3 + iVar1);
    break;
  case 0xc6:
    FUN_021c6018(param_1,iVar3 + iVar1);
    break;
  case 199:
    FUN_021c16c8(param_1,iVar3 + iVar1);
    break;
  case 200:
    FUN_021c8b68(param_1,iVar3 + iVar1);
    break;
  case 0xc9:
    FUN_021c6064(param_1,iVar3 + iVar1);
    break;
  case 0xca:
    FUN_021c60cc(param_1,iVar3 + iVar1);
    break;
  case 0xcb:
    FUN_021c6134(param_1,iVar3 + iVar1);
    break;
  case 0xcc:
    FUN_021c6204(param_1,iVar3 + iVar1);
    break;
  case 0xcd:
    FUN_021c8c18(param_1,iVar3 + iVar1);
    break;
  case 0xce:
    FUN_021c8cf4(param_1,iVar3 + iVar1);
    break;
  case 0xcf:
    FUN_021c3fbc(param_1,iVar3 + iVar1);
    break;
  case 0xd0:
    FUN_021c3ff4(param_1,iVar3 + iVar1);
    break;
  case 0xd1:
    FUN_021c5888(param_1,iVar3 + iVar1);
    break;
  case 0xd2:
    FUN_021c58e8(param_1,iVar3 + iVar1);
    break;
  case 0xd3:
    FUN_021c597c(param_1,iVar3 + iVar1);
    break;
  case 0xd4:
    FUN_021c2e98(param_1,iVar3 + iVar1);
    break;
  case 0xd5:
    FUN_021c2ef8(param_1,iVar3 + iVar1);
    break;
  case 0xd6:
    FUN_021c82b0(param_1,iVar3 + iVar1);
    break;
  case 0xd7:
    FUN_021c5b90(param_1,iVar3 + iVar1);
    break;
  case 0xd8:
    FUN_021c5c28(param_1,iVar3 + iVar1);
    break;
  case 0xd9:
    FUN_021c619c(param_1,iVar3 + iVar1);
    break;
  case 0xda:
    FUN_021c8dd4(param_1,iVar3 + iVar1);
    break;
  case 0xdb:
    FUN_021c8e60(param_1,iVar3 + iVar1);
    break;
  case 0xdc:
    FUN_021c8ee0(param_1,iVar3 + iVar1);
    break;
  case 0xdd:
    FUN_021c5ee8(param_1,iVar3 + iVar1);
    break;
  case 0xde:
    FUN_021c8f78(param_1,iVar3 + iVar1);
    break;
  case 0xdf:
    FUN_021c9264(param_1,iVar3 + iVar1);
    break;
  case 0xe0:
    FUN_021c92d8(param_1,iVar3 + iVar1);
    break;
  case 0xe1:
    FUN_021c9008(param_1,iVar3 + iVar1);
    break;
  case 0xe2:
    FUN_021c907c(param_1,iVar3 + iVar1);
    break;
  case 0xe3:
    FUN_021c9168(param_1,iVar3 + iVar1);
    break;
  case 0xe4:
    FUN_021c4a60(param_1,iVar3 + iVar1);
    break;
  case 0xe5:
    FUN_021c2f9c(param_1,iVar3 + iVar1);
    break;
  case 0xe6:
    FUN_021c49bc(param_1,iVar3 + iVar1);
    break;
  case 0xe7:
    FUN_021c4a08(param_1,iVar3 + iVar1);
    break;
  case 0xe8:
    FUN_021c939c(param_1,iVar3 + iVar1);
    break;
  case 0xe9:
    FUN_021c9490(param_1,iVar3 + iVar1);
    break;
  case 0xea:
    FUN_021c9350(param_1,iVar3 + iVar1);
    break;
  case 0xeb:
    FUN_021c9600(param_1,iVar3 + iVar1);
    break;
  case 0xec:
    FUN_021c31f8(param_1,iVar3 + iVar1);
    break;
  case 0xed:
    FUN_021c3244(param_1,iVar3 + iVar1);
    break;
  case 0xee:
    FUN_021c3e84(param_1,iVar3 + iVar1);
    break;
  case 0xef:
    FUN_021c6258(param_1,iVar3 + iVar1);
    break;
  case 0xf0:
    FUN_021c308c(param_1,iVar3 + iVar1);
    break;
  case 0xf1:
    FUN_021c30ec(param_1,iVar3 + iVar1);
    break;
  case 0xf2:
    FUN_021c3198(param_1,iVar3 + iVar1);
    break;
  case 0xf3:
    FUN_021c314c(param_1,iVar3 + iVar1);
    break;
  case 0xf4:
    FUN_021c62dc(param_1,iVar3 + iVar1);
    break;
  case 0xf5:
    FUN_021c6330(param_1,iVar3 + iVar1);
    break;
  case 0xf6:
    FUN_021c6384(param_1,iVar3 + iVar1);
    break;
  case 0xf7:
    FUN_021c47a0(param_1,iVar3 + iVar1);
    break;
  case 0xf8:
    FUN_021c9644(param_1,iVar3 + iVar1);
    break;
  case 0xf9:
    FUN_021c9710(param_1,iVar3 + iVar1);
    break;
  case 0xfa:
    FUN_021c975c(param_1,iVar3 + iVar1);
    break;
  case 0xfb:
    FUN_021c96bc(param_1,iVar3 + iVar1);
    break;
  case 0xfc:
    FUN_021c97d8(param_1,iVar3 + iVar1);
  }
  return uVar2;
}
