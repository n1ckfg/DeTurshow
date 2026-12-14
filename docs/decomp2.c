/* ===== FUN_1000_0000 @ 1000:0000 size=76 ===== */

undefined4 __stdcall16far FUN_1000_0000(byte *param_1)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined1 local_108 [2];
  byte local_106;
  byte abStack_105 [259];
  
  pbVar3 = (byte *)param_1;
  local_106 = *param_1;
  pbVar4 = abStack_105;
  for (uVar2 = (uint)local_106; pbVar3 = pbVar3 + 1, uVar2 != 0; uVar2 = uVar2 - 1) {
    pbVar1 = pbVar4;
    pbVar4 = pbVar4 + 1;
    *pbVar1 = *pbVar3;
  }
  uVar5 = FUN_2ba9_4438(local_108,unaff_SS,&local_106,unaff_SS);
  return uVar5;
}


/* ===== FUN_1000_004c @ 1000:004c size=156 ===== */

void __stdcall16far FUN_1000_004c(byte *param_1,undefined4 param_2)

{
  undefined1 extraout_AH;
  undefined2 uVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined2 unaff_SS;
  undefined1 *puVar5;
  undefined2 uVar6;
  undefined1 *puVar7;
  undefined2 uVar8;
  undefined1 local_406 [256];
  undefined1 local_306 [256];
  uint local_206;
  uint local_204;
  undefined1 local_202 [256];
  byte local_102 [256];
  
  pbVar3 = (byte *)param_1;
  local_102[0] = *param_1;
  pbVar4 = local_102;
  for (uVar2 = (uint)local_102[0]; pbVar4 = pbVar4 + 1, pbVar3 = pbVar3 + 1, uVar2 != 0;
      uVar2 = uVar2 - 1) {
    *pbVar4 = *pbVar3;
  }
  local_202[0] = 0;
  local_206 = (uint)local_102[0];
  if (local_206 != 0) {
    local_204 = 1;
    while( true ) {
      puVar7 = local_406;
      uVar8 = unaff_SS;
      FUN_2ba9_400c(local_202,unaff_SS);
      puVar5 = local_306;
      uVar6 = unaff_SS;
      uVar1 = FUN_2ba9_452d(CONCAT11(extraout_AH,local_102[local_204]));
      FUN_2ba9_4128(uVar1);
      FUN_2ba9_408b(puVar5,uVar6);
      FUN_2ba9_4026(0xff,local_202,unaff_SS,puVar7,uVar8);
      if (local_204 == local_206) break;
      local_204 = local_204 + 1;
    }
  }
  FUN_2ba9_4026(0xff,(int)param_2,(int)((ulong)param_2 >> 0x10),local_202,unaff_SS);
  return;
}


/* ===== entry @ 1000:072e size=2711 ===== */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: This function may have set the stack pointer */

uint __stdcall16far entry(void)

{
  uint *puVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar5;
  byte bVar4;
  code *pcVar6;
  char cVar7;
  char cVar8;
  byte bVar9;
  undefined1 uVar10;
  int iVar11;
  undefined2 uVar12;
  uint uVar13;
  undefined2 uVar14;
  uint uVar15;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined2 in_CX;
  byte bVar16;
  int extraout_DX;
  undefined2 extraout_DX_00;
  int extraout_DX_01;
  undefined2 extraout_DX_02;
  int extraout_DX_03;
  undefined2 extraout_DX_04;
  int extraout_DX_05;
  int in_BX;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  undefined2 unaff_BP;
  int iVar21;
  int unaff_SI;
  int iVar22;
  undefined2 unaff_ES;
  undefined2 uVar23;
  undefined2 unaff_DS;
  char cVar24;
  undefined4 uVar25;
  
  DAT_4000_271e = 0x1000;
  DAT_4000_271c = 0x733;
  FUN_2ba9_0000();
  DAT_4000_271e = 0x2ba9;
  puVar17 = (undefined1 *)0xffec;
  DAT_4000_271c = 0x738;
  FUN_2ba9_0548();
  *(undefined2 *)(puVar17 + -2) = 0x2ba9;
  *(undefined2 *)(puVar17 + -4) = 0x73d;
  FUN_2b47_000d();
  *(undefined2 *)(puVar17 + -2) = 0x2b47;
  *(undefined2 *)(puVar17 + -4) = 0x742;
  FUN_27bb_15c7();
  *(undefined2 *)(puVar17 + -2) = 0x27bb;
  *(undefined2 *)(puVar17 + -4) = 0x747;
  FUN_10fd_cdc8();
  *(undefined2 *)(puVar17 + -2) = unaff_BP;
  *(undefined2 *)(puVar17 + -0x1008) = 0x10fd;
  *(undefined2 *)(puVar17 + -0x100a) = 0xe8;
  *(undefined2 *)(puVar17 + -0x100c) = unaff_DS;
  *(undefined2 *)(puVar17 + -0x100e) = 0x7c8;
  *(undefined2 *)(puVar17 + -0x1010) = 0x50;
  *(undefined2 *)(puVar17 + -0x1012) = 0x10fd;
  *(undefined2 *)(puVar17 + -0x1014) = 0x75c;
  FUN_2ba9_4026();
  *(undefined1 *)0xad0 = 0;
  *(undefined2 *)(puVar17 + -0x1008) = unaff_DS;
  *(undefined2 *)(puVar17 + -0x100a) = 0x25d4;
  *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
  *(undefined2 *)(puVar17 + -0x100e) = 0x76b;
  FUN_2ba9_3930();
  *(undefined2 *)(puVar17 + -0x1008) = 0x2ba9;
  *(undefined2 *)(puVar17 + -0x100a) = 0x770;
  iVar11 = FUN_2ba9_3dc0();
  if (iVar11 == 0) {
    *(undefined2 *)(puVar17 + -0x1008) = unaff_DS;
    *(undefined2 *)(puVar17 + -0x100a) = 0x25d4;
    *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100e) = 0x116;
    *(undefined2 *)(puVar17 + -0x1010) = 0;
    *(undefined2 *)(puVar17 + -0x1012) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x1014) = 0x788;
    FUN_2ba9_3a54();
    *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100e) = 0x78d;
    FUN_2ba9_3930();
    *(undefined2 *)(puVar17 + -0x1008) = unaff_DS;
    *(undefined2 *)(puVar17 + -0x100a) = 0x25d4;
    *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100e) = 0x159;
    *(undefined2 *)(puVar17 + -0x1010) = 0;
    *(undefined2 *)(puVar17 + -0x1012) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x1014) = 0x79e;
    FUN_2ba9_3a54();
    *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100e) = 0x7a3;
    FUN_2ba9_3930();
    *(undefined2 *)(puVar17 + -0x1008) = unaff_DS;
    *(undefined2 *)(puVar17 + -0x100a) = 0x25d4;
    *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100e) = 0x7ad;
    FUN_2ba9_3930();
    *(undefined2 *)(puVar17 + -0x1008) = unaff_DS;
    *(undefined2 *)(puVar17 + -0x100a) = 0x25d4;
    *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100e) = 0x19f;
    *(undefined2 *)(puVar17 + -0x1010) = 0;
    *(undefined2 *)(puVar17 + -0x1012) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x1014) = 0x7be;
    FUN_2ba9_3a54();
    *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100e) = 0x7c3;
    FUN_2ba9_3930();
    *(undefined2 *)(puVar17 + -0x1008) = unaff_DS;
    *(undefined2 *)(puVar17 + -0x100a) = 0x25d4;
    *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100e) = 0x1cf;
    *(undefined2 *)(puVar17 + -0x1010) = 0;
    *(undefined2 *)(puVar17 + -0x1012) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x1014) = 0x7d4;
    FUN_2ba9_3a54();
    *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100e) = 0x7d9;
    FUN_2ba9_3930();
    *(undefined2 *)(puVar17 + -0x1008) = unaff_DS;
    *(undefined2 *)(puVar17 + -0x100a) = 0x25d4;
    *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100e) = 0x7e3;
    FUN_2ba9_3930();
    *(undefined2 *)(puVar17 + -0x1008) = unaff_DS;
    *(undefined2 *)(puVar17 + -0x100a) = 0x25d4;
    *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100e) = 0x1fa;
    *(undefined2 *)(puVar17 + -0x1010) = 0;
    *(undefined2 *)(puVar17 + -0x1012) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x1014) = 0x7f4;
    FUN_2ba9_3a54();
    *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100e) = 0x7f9;
    FUN_2ba9_3930();
    *(undefined2 *)(puVar17 + -0x1008) = unaff_DS;
    *(undefined2 *)(puVar17 + -0x100a) = 0x25d4;
    *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100e) = 0x22b;
    *(undefined2 *)(puVar17 + -0x1010) = 0;
    *(undefined2 *)(puVar17 + -0x1012) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x1014) = 0x80a;
    FUN_2ba9_3a54();
    *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100e) = 0x80f;
    FUN_2ba9_3930();
    *(undefined2 *)(puVar17 + -0x1008) = unaff_DS;
    *(undefined2 *)(puVar17 + -0x100a) = 0x25d4;
    *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100e) = 0x271;
    *(undefined2 *)(puVar17 + -0x1010) = 0;
    *(undefined2 *)(puVar17 + -0x1012) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x1014) = 0x820;
    FUN_2ba9_3a54();
    *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100e) = 0x825;
    FUN_2ba9_3930();
    *(undefined2 *)(puVar17 + -0x1008) = unaff_DS;
    *(undefined2 *)(puVar17 + -0x100a) = 0x25d4;
    *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100e) = 0x2b7;
    *(undefined2 *)(puVar17 + -0x1010) = 0;
    *(undefined2 *)(puVar17 + -0x1012) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x1014) = 0x836;
    FUN_2ba9_3a54();
    *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100e) = 0x83b;
    FUN_2ba9_3930();
    *(undefined2 *)(puVar17 + -0x1008) = unaff_DS;
    *(undefined2 *)(puVar17 + -0x100a) = 0x25d4;
    *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100e) = 0x2fd;
    *(undefined2 *)(puVar17 + -0x1010) = 0;
    *(undefined2 *)(puVar17 + -0x1012) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x1014) = 0x84c;
    FUN_2ba9_3a54();
    *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100e) = 0x851;
    FUN_2ba9_3930();
    *(undefined2 *)(puVar17 + -0x1008) = unaff_DS;
    *(undefined2 *)(puVar17 + -0x100a) = 0x25d4;
    *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100e) = 0x335;
    *(undefined2 *)(puVar17 + -0x1010) = 0;
    *(undefined2 *)(puVar17 + -0x1012) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x1014) = 0x862;
    FUN_2ba9_3a54();
    *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100e) = 0x867;
    FUN_2ba9_3930();
    *(undefined2 *)(puVar17 + -0x1008) = unaff_DS;
    *(undefined2 *)(puVar17 + -0x100a) = 0x25d4;
    *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100e) = 0x36d;
    *(undefined2 *)(puVar17 + -0x1010) = 0;
    *(undefined2 *)(puVar17 + -0x1012) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x1014) = 0x878;
    FUN_2ba9_3a54();
    *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100e) = 0x87d;
    FUN_2ba9_3930();
    *(undefined2 *)(puVar17 + -0x1008) = unaff_DS;
    *(undefined2 *)(puVar17 + -0x100a) = 0x25d4;
    *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100e) = 0x3a5;
    *(undefined2 *)(puVar17 + -0x1010) = 0;
    *(undefined2 *)(puVar17 + -0x1012) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x1014) = 0x88e;
    FUN_2ba9_3a54();
    *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100e) = 0x893;
    FUN_2ba9_3930();
    *(undefined2 *)(puVar17 + -0x1008) = unaff_DS;
    *(undefined2 *)(puVar17 + -0x100a) = 0x25d4;
    *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100e) = 0x3dd;
    *(undefined2 *)(puVar17 + -0x1010) = 0;
    *(undefined2 *)(puVar17 + -0x1012) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x1014) = 0x8a4;
    FUN_2ba9_3a54();
    *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100e) = 0x8a9;
    FUN_2ba9_3930();
    *(undefined2 *)(puVar17 + -0x1008) = unaff_DS;
    *(undefined2 *)(puVar17 + -0x100a) = 0x25d4;
    *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100e) = 0x416;
    *(undefined2 *)(puVar17 + -0x1010) = 0;
    *(undefined2 *)(puVar17 + -0x1012) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x1014) = 0x8ba;
    FUN_2ba9_3a54();
    *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100e) = 0x8bf;
    FUN_2ba9_3930();
    *(undefined2 *)(puVar17 + -0x1008) = unaff_DS;
    *(undefined2 *)(puVar17 + -0x100a) = 0x25d4;
    *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100e) = 0x44e;
    *(undefined2 *)(puVar17 + -0x1010) = 0;
    *(undefined2 *)(puVar17 + -0x1012) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x1014) = 0x8d0;
    FUN_2ba9_3a54();
    *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100e) = 0x8d5;
    FUN_2ba9_3930();
    *(undefined2 *)(puVar17 + -0x1008) = unaff_DS;
    *(undefined2 *)(puVar17 + -0x100a) = 0x25d4;
    *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100e) = 0x488;
    *(undefined2 *)(puVar17 + -0x1010) = 0;
    *(undefined2 *)(puVar17 + -0x1012) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x1014) = 0x8e6;
    FUN_2ba9_3a54();
    *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100e) = 0x8eb;
    FUN_2ba9_3930();
    *(undefined2 *)(puVar17 + -0x1008) = unaff_DS;
    *(undefined2 *)(puVar17 + -0x100a) = 0x25d4;
    *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100e) = 0x4c7;
    *(undefined2 *)(puVar17 + -0x1010) = 0;
    *(undefined2 *)(puVar17 + -0x1012) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x1014) = 0x8fc;
    FUN_2ba9_3a54();
    *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100e) = 0x901;
    FUN_2ba9_3930();
    *(undefined2 *)(puVar17 + -0x1008) = unaff_DS;
    *(undefined2 *)(puVar17 + -0x100a) = 0x25d4;
    *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100e) = 0x505;
    *(undefined2 *)(puVar17 + -0x1010) = 0;
    *(undefined2 *)(puVar17 + -0x1012) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x1014) = 0x912;
    FUN_2ba9_3a54();
    *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100e) = 0x917;
    FUN_2ba9_3930();
    *(undefined2 *)(puVar17 + -0x1008) = unaff_DS;
    *(undefined2 *)(puVar17 + -0x100a) = 0x25d4;
    *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100e) = 0x921;
    FUN_2ba9_3930();
    *(undefined2 *)(puVar17 + -0x1008) = unaff_DS;
    *(undefined2 *)(puVar17 + -0x100a) = 0x25d4;
    *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100e) = 0x541;
    *(undefined2 *)(puVar17 + -0x1010) = 0;
    *(undefined2 *)(puVar17 + -0x1012) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x1014) = 0x932;
    FUN_2ba9_3a54();
    *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100e) = 0x937;
    FUN_2ba9_3930();
    *(undefined2 *)(puVar17 + -0x1008) = unaff_DS;
    *(undefined2 *)(puVar17 + -0x100a) = 0x25d4;
    *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100e) = 0x585;
    *(undefined2 *)(puVar17 + -0x1010) = 0;
    *(undefined2 *)(puVar17 + -0x1012) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x1014) = 0x948;
    FUN_2ba9_3a54();
    *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100e) = 0x94d;
    FUN_2ba9_3930();
    *(undefined2 *)(puVar17 + -0x1008) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100a) = 0x954;
    FUN_2ba9_0116();
  }
  *(undefined2 *)0xac8 = 0;
  *(undefined2 *)0xaca = 0;
  *(undefined2 *)0xacc = 0;
  *(undefined2 *)0xace = 0;
  *(undefined1 *)0xad1 = 0;
  *(undefined2 *)(puVar17 + -0x1008) = 0x2ba9;
  *(undefined2 *)(puVar17 + -0x100a) = 0x96e;
  iVar11 = FUN_2ba9_3dc0();
  *(int *)(puVar17 + -6) = iVar11;
  *(int *)(puVar17 + -4) = iVar11 >> 0xf;
  if ((-1 < *(int *)(puVar17 + -4)) &&
     ((0 < *(int *)(puVar17 + -4) || (*(int *)(puVar17 + -6) != 0)))) {
    *(undefined2 *)0x7b0 = 1;
    *(undefined2 *)0x7b2 = 0;
    while( true ) {
      *(undefined2 *)(puVar17 + -0x1008) = 0x2ba9;
      *(undefined2 *)(puVar17 + -0x100a) = 0x59e;
      *(undefined2 *)(puVar17 + -0x100c) = 0x3273;
      *(undefined1 **)(puVar17 + -0x100e) = puVar17 + -0x206;
      *(undefined2 *)(puVar17 + -0x1010) = 0x3273;
      *(undefined1 **)(puVar17 + -0x1012) = puVar17 + -0x106;
      *(undefined2 *)(puVar17 + -0x1014) = *(undefined2 *)0x7b0;
      *(undefined2 *)(puVar17 + -0x1016) = 0x2ba9;
      *(undefined2 *)(puVar17 + -0x1018) = 0x9b9;
      FUN_2ba9_3d71();
      *(undefined2 *)(puVar17 + -0x1014) = 0x2ba9;
      *(undefined2 *)(puVar17 + -0x1016) = 0x9bd;
      FUN_1000_004c();
      *(undefined2 *)(puVar17 + -0x1010) = 0x2ba9;
      *(undefined2 *)(puVar17 + -0x1012) = 0x9c2;
      iVar11 = FUN_2ba9_40b7();
      if (iVar11 < 1) {
        *(undefined2 *)(puVar17 + -0x1008) = 0x2ba9;
        *(undefined2 *)(puVar17 + -0x100a) = 0x5a1;
        *(undefined2 *)(puVar17 + -0x100c) = 0x3273;
        *(undefined1 **)(puVar17 + -0x100e) = puVar17 + -0x406;
        *(undefined2 *)(puVar17 + -0x1010) = 0x3273;
        *(undefined1 **)(puVar17 + -0x1012) = puVar17 + -0x306;
        *(undefined2 *)(puVar17 + -0x1014) = *(undefined2 *)0x7b0;
        *(undefined2 *)(puVar17 + -0x1016) = 0x2ba9;
        *(undefined2 *)(puVar17 + -0x1018) = 0xa23;
        FUN_2ba9_3d71();
        *(undefined2 *)(puVar17 + -0x1014) = 0x2ba9;
        *(undefined2 *)(puVar17 + -0x1016) = 0xa27;
        FUN_1000_004c();
        *(undefined2 *)(puVar17 + -0x1010) = 0x2ba9;
        *(undefined2 *)(puVar17 + -0x1012) = 0xa2c;
        iVar11 = FUN_2ba9_40b7();
        if (iVar11 < 1) {
          *(undefined2 *)(puVar17 + -0x1008) = 0x2ba9;
          *(undefined2 *)(puVar17 + -0x100a) = 0x5a6;
          *(undefined2 *)(puVar17 + -0x100c) = 0x3273;
          *(undefined1 **)(puVar17 + -0x100e) = puVar17 + -0x606;
          *(undefined2 *)(puVar17 + -0x1010) = 0x3273;
          *(undefined1 **)(puVar17 + -0x1012) = puVar17 + -0x506;
          *(undefined2 *)(puVar17 + -0x1014) = *(undefined2 *)0x7b0;
          *(undefined2 *)(puVar17 + -0x1016) = 0x2ba9;
          *(undefined2 *)(puVar17 + -0x1018) = 0xa52;
          FUN_2ba9_3d71();
          *(undefined2 *)(puVar17 + -0x1014) = 0x2ba9;
          *(undefined2 *)(puVar17 + -0x1016) = 0xa56;
          FUN_1000_004c();
          *(undefined2 *)(puVar17 + -0x1010) = 0x2ba9;
          *(undefined2 *)(puVar17 + -0x1012) = 0xa5b;
          iVar11 = FUN_2ba9_40b7();
          if (iVar11 < 1) {
            *(undefined2 *)(puVar17 + -0x1008) = 0x2ba9;
            *(undefined2 *)(puVar17 + -0x100a) = 0x5ab;
            *(undefined2 *)(puVar17 + -0x100c) = 0x3273;
            *(undefined1 **)(puVar17 + -0x100e) = puVar17 + -0x806;
            *(undefined2 *)(puVar17 + -0x1010) = 0x3273;
            *(undefined1 **)(puVar17 + -0x1012) = puVar17 + -0x706;
            *(undefined2 *)(puVar17 + -0x1014) = *(undefined2 *)0x7b0;
            *(undefined2 *)(puVar17 + -0x1016) = 0x2ba9;
            *(undefined2 *)(puVar17 + -0x1018) = 0xa81;
            FUN_2ba9_3d71();
            *(undefined2 *)(puVar17 + -0x1014) = 0x2ba9;
            *(undefined2 *)(puVar17 + -0x1016) = 0xa85;
            FUN_1000_004c();
            *(undefined2 *)(puVar17 + -0x1010) = 0x2ba9;
            *(undefined2 *)(puVar17 + -0x1012) = 0xa8a;
            iVar11 = FUN_2ba9_40b7();
            if (iVar11 < 1) {
              *(undefined2 *)(puVar17 + -0x1008) = 0x2ba9;
              *(undefined2 *)(puVar17 + -0x100a) = 0x5b1;
              *(undefined2 *)(puVar17 + -0x100c) = 0x3273;
              *(undefined1 **)(puVar17 + -0x100e) = puVar17 + -0xa06;
              *(undefined2 *)(puVar17 + -0x1010) = 0x3273;
              *(undefined1 **)(puVar17 + -0x1012) = puVar17 + -0x906;
              *(undefined2 *)(puVar17 + -0x1014) = *(undefined2 *)0x7b0;
              *(undefined2 *)(puVar17 + -0x1016) = 0x2ba9;
              *(undefined2 *)(puVar17 + -0x1018) = 0xb00;
              FUN_2ba9_3d71();
              *(undefined2 *)(puVar17 + -0x1014) = 0x2ba9;
              *(undefined2 *)(puVar17 + -0x1016) = 0xb04;
              FUN_1000_004c();
              *(undefined2 *)(puVar17 + -0x1010) = 0x2ba9;
              *(undefined2 *)(puVar17 + -0x1012) = 0xb09;
              iVar11 = FUN_2ba9_40b7();
              if (iVar11 < 1) {
                *(undefined2 *)(puVar17 + -0x1008) = 0x2ba9;
                *(undefined2 *)(puVar17 + -0x100a) = 0x5b6;
                *(undefined2 *)(puVar17 + -0x100c) = 0x3273;
                *(undefined1 **)(puVar17 + -0x100e) = puVar17 + -0xc06;
                *(undefined2 *)(puVar17 + -0x1010) = 0x3273;
                *(undefined1 **)(puVar17 + -0x1012) = puVar17 + -0xb06;
                *(undefined2 *)(puVar17 + -0x1014) = *(undefined2 *)0x7b0;
                *(undefined2 *)(puVar17 + -0x1016) = 0x2ba9;
                *(undefined2 *)(puVar17 + -0x1018) = 0xb2f;
                FUN_2ba9_3d71();
                *(undefined2 *)(puVar17 + -0x1014) = 0x2ba9;
                *(undefined2 *)(puVar17 + -0x1016) = 0xb33;
                FUN_1000_004c();
                *(undefined2 *)(puVar17 + -0x1010) = 0x2ba9;
                *(undefined2 *)(puVar17 + -0x1012) = 0xb38;
                iVar11 = FUN_2ba9_40b7();
                if (iVar11 < 1) {
                  *(undefined2 *)(puVar17 + -0x1008) = 0x2ba9;
                  *(undefined2 *)(puVar17 + -0x100a) = 0x5bd;
                  *(undefined2 *)(puVar17 + -0x100c) = 0x3273;
                  *(undefined1 **)(puVar17 + -0x100e) = puVar17 + -0xe06;
                  *(undefined2 *)(puVar17 + -0x1010) = 0x3273;
                  *(undefined1 **)(puVar17 + -0x1012) = puVar17 + -0xd06;
                  *(undefined2 *)(puVar17 + -0x1014) = *(undefined2 *)0x7b0;
                  *(undefined2 *)(puVar17 + -0x1016) = 0x2ba9;
                  *(undefined2 *)(puVar17 + -0x1018) = 0xb5d;
                  FUN_2ba9_3d71();
                  *(undefined2 *)(puVar17 + -0x1014) = 0x2ba9;
                  *(undefined2 *)(puVar17 + -0x1016) = 0xb61;
                  FUN_1000_004c();
                  *(undefined2 *)(puVar17 + -0x1010) = 0x2ba9;
                  *(undefined2 *)(puVar17 + -0x1012) = 0xb66;
                  iVar11 = FUN_2ba9_40b7();
                  if (iVar11 < 1) {
                    *(undefined2 *)(puVar17 + -0x1008) = 0x3273;
                    *(undefined1 **)(puVar17 + -0x100a) = puVar17 + -0x1006;
                    *(undefined2 *)(puVar17 + -0x100c) = 0x3273;
                    *(undefined1 **)(puVar17 + -0x100e) = puVar17 + -0xf06;
                    *(undefined2 *)(puVar17 + -0x1010) = *(undefined2 *)0x7b0;
                    *(undefined2 *)(puVar17 + -0x1012) = 0x2ba9;
                    *(undefined2 *)(puVar17 + -0x1014) = 0xb86;
                    FUN_2ba9_3d71();
                    *(undefined2 *)(puVar17 + -0x1010) = 0x2ba9;
                    *(undefined2 *)(puVar17 + -0x1012) = 0xb8a;
                    FUN_1000_004c();
                    *(undefined2 *)(puVar17 + -0x100c) = unaff_DS;
                    *(undefined2 *)(puVar17 + -0x100e) = 0x7c8;
                    *(undefined2 *)(puVar17 + -0x1010) = 0x50;
                    *(undefined2 *)(puVar17 + -0x1012) = 0x2ba9;
                    *(undefined2 *)(puVar17 + -0x1014) = 0xb96;
                    FUN_2ba9_4026();
                  }
                  else {
                    *(undefined1 *)0xad1 = 1;
                  }
                }
                else {
                  *(undefined1 *)0x125e = 1;
                }
              }
              else {
                *(undefined1 *)0x2268 = 9;
              }
            }
            else {
              *(undefined1 *)0x1269 = 1;
              *(undefined2 *)(puVar17 + -0x1008) = 0x3273;
              *(undefined1 **)(puVar17 + -0x100a) = puVar17 + -0xb06;
              *(undefined2 *)(puVar17 + -0x100c) = 0x3273;
              *(undefined1 **)(puVar17 + -0x100e) = puVar17 + -0x906;
              *(undefined2 *)(puVar17 + -0x1010) = *(undefined2 *)0x7b0;
              *(undefined2 *)(puVar17 + -0x1012) = 0x2ba9;
              *(undefined2 *)(puVar17 + -0x1014) = 0xaa8;
              FUN_2ba9_3d71();
              *(undefined2 *)(puVar17 + -0x1010) = 6;
              *(undefined2 *)(puVar17 + -0x1012) = 0x3273;
              *(undefined1 **)(puVar17 + -0x1014) = puVar17 + -0xa06;
              *(undefined2 *)(puVar17 + -0x1016) = *(undefined2 *)0x7b0;
              *(undefined2 *)(puVar17 + -0x1018) = 0x2ba9;
              *(undefined2 *)(puVar17 + -0x101a) = 0xab9;
              FUN_2ba9_3d71();
              unaff_ES = *(undefined2 *)(puVar17 + -0x1012);
              *(uint *)(puVar17 + -0x1012) = **(byte **)(puVar17 + -0x1014) - 5;
              *(undefined2 *)(puVar17 + -0x1014) = 0x2ba9;
              *(undefined2 *)(puVar17 + -0x1016) = 0xac9;
              FUN_2ba9_404a();
              *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
              *(undefined2 *)(puVar17 + -0x100e) = 0xacd;
              uVar12 = FUN_1000_0000();
              *(undefined2 *)0x1256 = uVar12;
              if ((*(int *)0x1256 < 0) || (6 < *(int *)0x1256)) {
                *(undefined2 *)0x1256 = 0;
              }
            }
          }
          else {
            *(undefined1 *)0x2268 = 3;
          }
        }
        else {
          *(undefined1 *)0x2268 = 1;
        }
      }
      else {
        *(undefined2 *)(puVar17 + -0x1008) = 0x3273;
        *(undefined1 **)(puVar17 + -0x100a) = puVar17 + -0x506;
        *(undefined2 *)(puVar17 + -0x100c) = 0x3273;
        *(undefined1 **)(puVar17 + -0x100e) = puVar17 + -0x306;
        *(undefined2 *)(puVar17 + -0x1010) = *(undefined2 *)0x7b0;
        *(undefined2 *)(puVar17 + -0x1012) = 0x2ba9;
        *(undefined2 *)(puVar17 + -0x1014) = 0x9db;
        FUN_2ba9_3d71();
        *(undefined2 *)(puVar17 + -0x1010) = 3;
        *(undefined2 *)(puVar17 + -0x1012) = 0x3273;
        *(undefined1 **)(puVar17 + -0x1014) = puVar17 + -0x406;
        *(undefined2 *)(puVar17 + -0x1016) = *(undefined2 *)0x7b0;
        *(undefined2 *)(puVar17 + -0x1018) = 0x2ba9;
        *(undefined2 *)(puVar17 + -0x101a) = 0x9ec;
        FUN_2ba9_3d71();
        unaff_ES = *(undefined2 *)(puVar17 + -0x1012);
        *(uint *)(puVar17 + -0x1012) = **(byte **)(puVar17 + -0x1014) - 2;
        *(undefined2 *)(puVar17 + -0x1014) = 0x2ba9;
        *(undefined2 *)(puVar17 + -0x1016) = 0x9fb;
        FUN_2ba9_404a();
        *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
        *(undefined2 *)(puVar17 + -0x100e) = 0x9ff;
        uVar25 = FUN_1000_0000();
        *(undefined2 *)0xac8 = (int)uVar25;
        *(undefined2 *)0xaca = (int)((ulong)uVar25 >> 0x10);
      }
      if ((*(int *)0x7b2 == *(int *)(puVar17 + -4)) && (*(int *)0x7b0 == *(int *)(puVar17 + -6)))
      break;
      puVar1 = (uint *)0x7b0;
      uVar13 = *puVar1;
      *puVar1 = *puVar1 + 1;
      *(int *)0x7b2 = *(int *)0x7b2 + (uint)(0xfffe < uVar13);
    }
  }
  *(undefined2 *)(puVar17 + -0x1008) = unaff_DS;
  *(undefined2 *)(puVar17 + -0x100a) = 0x25d4;
  *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
  *(undefined2 *)(puVar17 + -0x100e) = 0x5c5;
  *(undefined2 *)(puVar17 + -0x1010) = 0;
  *(undefined2 *)(puVar17 + -0x1012) = 0x2ba9;
  *(undefined2 *)(puVar17 + -0x1014) = 0xbbe;
  FUN_2ba9_3a54();
  *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
  *(undefined2 *)(puVar17 + -0x100e) = 0xbc3;
  FUN_2ba9_3930();
  *(undefined2 *)(puVar17 + -0x1008) = unaff_DS;
  *(undefined2 *)(puVar17 + -0x100a) = 0x25d4;
  *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
  *(undefined2 *)(puVar17 + -0x100e) = 0x609;
  *(undefined2 *)(puVar17 + -0x1010) = 0;
  *(undefined2 *)(puVar17 + -0x1012) = 0x2ba9;
  *(undefined2 *)(puVar17 + -0x1014) = 0xbd4;
  FUN_2ba9_3a54();
  *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
  *(undefined2 *)(puVar17 + -0x100e) = 0xbd9;
  FUN_2ba9_3930();
  *(undefined2 *)(puVar17 + -0x1008) = 0x2ba9;
  *(undefined2 *)(puVar17 + -0x100a) = 0xbde;
  iVar11 = extraout_DX;
  uVar12 = FUN_10fd_01f6();
  puVar18 = puVar17 + -0x1006;
  puVar20 = puVar17 + -0x1006;
  *(undefined2 *)0x7b0 = uVar12;
  *(int *)0x7b2 = iVar11;
  do {
    *(undefined2 *)(puVar17 + -0x1008) = 0x10fd;
    *(undefined2 *)(puVar17 + -0x100a) = 0xbea;
    uVar13 = FUN_10fd_01f6();
    iVar11 = (iVar11 - *(int *)0x7b2) - (uint)(uVar13 < *(uint *)0x7b0);
    if ((-1 < iVar11) && ((0 < iVar11 || (0xe < uVar13 - *(uint *)0x7b0)))) break;
    *(undefined2 *)(puVar17 + -0x1008) = 0x10fd;
    *(undefined2 *)(puVar17 + -0x100a) = 0xc03;
    uVar13 = FUN_10fd_01f6();
  } while ((*(int *)0x7b2 < iVar11) || ((*(int *)0x7b2 <= iVar11 && (*(uint *)0x7b0 <= uVar13))));
  *(undefined2 *)(puVar17 + -0x1008) = unaff_DS;
  *(undefined2 *)(puVar17 + -0x100a) = 0x81a;
  *(undefined2 *)(puVar17 + -0x100c) = unaff_DS;
  *(undefined2 *)(puVar17 + -0x100e) = 0x7c8;
  *(undefined2 *)(puVar17 + -0x1010) = 0x10fd;
  *(undefined2 *)(puVar17 + -0x1012) = 0xc22;
  FUN_2ba9_3bb3();
  *(undefined2 *)(puVar17 + -0x1008) = unaff_DS;
  *(undefined2 *)(puVar17 + -0x100a) = 0x81a;
  *(undefined2 *)(puVar17 + -0x100c) = 1;
  *(undefined2 *)(puVar17 + -0x100e) = 0x2ba9;
  *(undefined2 *)(puVar17 + -0x1010) = 0xc2e;
  FUN_2ba9_3bee();
  *(undefined2 *)(puVar17 + -0x1008) = 0x2ba9;
  *(undefined2 *)(puVar17 + -0x100a) = 0xc33;
  uVar12 = extraout_DX_00;
  iVar11 = FUN_2ba9_04ed();
  cVar7 = (char)in_CX;
  if (iVar11 == 0) {
    *(undefined2 *)(puVar17 + -0x1008) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100a) = 0xc6e;
    FUN_10fd_0ddd();
    *(undefined2 *)(puVar17 + -0x1008) = 0x10fd;
    uVar23 = 0x10fd;
    *(undefined2 *)(puVar17 + -0x100a) = 0xc73;
    uVar14 = FUN_10fd_01f6();
    *(undefined2 *)0x7b4 = uVar14;
    *(undefined2 *)0x7b6 = uVar12;
    do {
      *(undefined2 *)(puVar17 + -0x1008) = unaff_DS;
      *(undefined2 *)(puVar17 + -0x100a) = 0x81a;
      *(undefined2 *)(puVar17 + -0x100c) = unaff_DS;
      *(undefined2 *)(puVar17 + -0x100e) = 0x99a;
      *(undefined2 *)(puVar17 + -0x1010) = 0x14;
      *(undefined2 *)(puVar17 + -0x1012) = unaff_DS;
      *(undefined2 *)(puVar17 + -0x1014) = 0x7c6;
      *(undefined2 *)(puVar17 + -0x1016) = uVar23;
      *(undefined2 *)(puVar17 + -0x1018) = 0xc90;
      FUN_2ba9_3cd9();
      *(undefined2 *)(puVar17 + -0x1008) = 0x2ba9;
      uVar12 = 0x2ba9;
      *(undefined2 *)(puVar17 + -0x100a) = 0xc95;
      FUN_2ba9_04f4();
      *(undefined1 *)0x89a = 0;
      iVar11 = *(int *)0x7c6;
      *(int *)(puVar17 + -6) = iVar11;
      *(int *)(puVar17 + -4) = iVar11 >> 0xf;
      iVar11 = 0;
      iVar22 = 0;
      if ((*(uint *)(puVar17 + -4) < 0x8000) &&
         ((0 < (int)*(uint *)(puVar17 + -4) || (*(int *)(puVar17 + -6) != 0)))) {
        *(undefined2 *)0x7b0 = 1;
        *(undefined2 *)0x7b2 = 0;
        while( true ) {
          *(undefined2 *)(puVar17 + -0x1008) = 0x3273;
          *(undefined1 **)(puVar17 + -0x100a) = puVar17 + -0x106;
          *(uint *)(puVar17 + -0x100c) =
               CONCAT11((char)((uint)iVar11 >> 8),*(undefined1 *)(*(int *)0x7b0 + 0x999));
          *(undefined2 *)(puVar17 + -0x100e) = uVar12;
          *(undefined2 *)(puVar17 + -0x1010) = 0xcdc;
          FUN_2ba9_4128();
          *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
          uVar12 = 0x10fd;
          *(undefined2 *)(puVar17 + -0x100e) = 0xce1;
          FUN_10fd_9d9f();
          iVar11 = *(int *)0x7b0;
          iVar22 = *(int *)0x7b2;
          if ((iVar22 == *(int *)(puVar17 + -4)) && (iVar11 == *(int *)(puVar17 + -6))) break;
          puVar1 = (uint *)0x7b0;
          uVar13 = *puVar1;
          *puVar1 = *puVar1 + 1;
          *(int *)0x7b2 = *(int *)0x7b2 + (uint)(0xfffe < uVar13);
        }
      }
      if ((0 < *(int *)0xaca) || ((-1 < *(int *)0xaca && (*(int *)0xac8 != 0)))) {
        uVar13 = *(uint *)0x7c6;
        iVar22 = ((int)uVar13 >> 0xf) + *(int *)0xace + (uint)CARRY2(uVar13,*(uint *)0xacc);
        *(int *)0xacc = uVar13 + *(uint *)0xacc;
        *(int *)0xace = iVar22;
        while( true ) {
          *(undefined2 *)(puVar17 + -0x1008) = uVar12;
          *(undefined2 *)(puVar17 + -0x100a) = 0xd1a;
          uVar15 = FUN_10fd_01f6();
          uVar13 = *(uint *)0x7b4;
          *(uint *)(puVar17 + -0x1008) = (iVar22 - *(int *)0x7b6) - (uint)(uVar15 < *(uint *)0x7b4);
          *(uint *)(puVar17 + -0x100a) = uVar15 - uVar13;
          iVar22 = *(int *)0xace;
          *(undefined2 *)(puVar17 + -0x100c) = 0x10fd;
          *(undefined2 *)(puVar17 + -0x100e) = 0xd35;
          FUN_2ba9_3ef7();
          in_CX = *(undefined2 *)(puVar17 + -0x100a);
          in_BX = *(int *)(puVar17 + -0x1008);
          *(undefined2 *)(puVar17 + -0x1008) = 0x2ba9;
          uVar12 = 0x2ba9;
          *(undefined2 *)(puVar17 + -0x100a) = 0xd3c;
          uVar13 = FUN_2ba9_3f34();
          if ((iVar22 <= *(int *)0xaca) && ((iVar22 < *(int *)0xaca || (uVar13 <= *(uint *)0xac8))))
          break;
          *(undefined2 *)(puVar17 + -0x1008) = 0x2ba9;
          uVar12 = 0x10fd;
          *(undefined2 *)(puVar17 + -0x100a) = 0xd4f;
          FUN_10fd_0310();
        }
      }
      *(undefined2 *)(puVar17 + -0x1008) = uVar12;
      uVar23 = 0x10fd;
      *(undefined2 *)(puVar17 + -0x100a) = 0xd56;
      FUN_10fd_0310();
      if (*(int *)0x7c6 == 0) break;
      *(undefined2 *)(puVar17 + -0x1008) = 0x10fd;
      uVar23 = 0x2b47;
      *(undefined2 *)(puVar17 + -0x100a) = 0xd62;
      cVar7 = FUN_2b47_0308();
    } while (cVar7 == '\0');
    *(undefined2 *)(puVar17 + -0x1008) = uVar23;
    *(undefined2 *)(puVar17 + -0x100a) = 0xd6e;
    uVar12 = FUN_10fd_01f6();
    *(undefined2 *)0x7b8 = uVar12;
    *(int *)0x7ba = iVar22;
    *(undefined2 *)(puVar17 + -0x1008) = unaff_DS;
    *(undefined2 *)(puVar17 + -0x100a) = 0x81a;
    *(undefined2 *)(puVar17 + -0x100c) = 0x10fd;
    *(undefined2 *)(puVar17 + -0x100e) = 0xd7f;
    FUN_2ba9_4480();
    *(undefined2 *)(puVar17 + -0x1008) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100a) = 0xd84;
    uVar12 = extraout_DX_02;
    uVar14 = FUN_2ba9_04f4();
    *(undefined2 *)0x7bc = uVar14;
    *(undefined2 *)0x7be = uVar12;
    iVar22 = 0x81a;
    *(undefined2 *)(puVar17 + -0x1008) = unaff_DS;
    *(undefined2 *)(puVar17 + -0x100a) = 0x81a;
    *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100e) = 0xd95;
    FUN_2ba9_3c6f();
    *(undefined2 *)(puVar17 + -0x1008) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100a) = 0xd9a;
    iVar11 = extraout_DX_03;
    FUN_2ba9_04f4();
    *(undefined2 *)(puVar17 + -0x1008) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100a) = 0xd9f;
    cVar7 = FUN_2b47_0308();
    if (cVar7 != '\0') {
      *(undefined1 *)0xad0 = 1;
    }
    *(undefined2 *)(puVar17 + -0x1008) = 0x2b47;
    *(undefined2 *)(puVar17 + -0x100a) = 0xdad;
    uVar12 = FUN_10fd_01f6();
    *(undefined2 *)0x7b0 = uVar12;
    *(int *)0x7b2 = iVar11;
    *(undefined1 *)0xac6 = 0xff;
    while( true ) {
      *(undefined2 *)(puVar17 + -0x1008) = 0x10fd;
      uVar12 = 0x10fd;
      *(undefined2 *)(puVar17 + -0x100a) = 0xdbe;
      uVar13 = FUN_10fd_01f6();
      iVar11 = (iVar11 - *(int *)0x7b2) - (uint)(uVar13 < *(uint *)0x7b0);
      if ((-1 < iVar11) && ((0 < iVar11 || (199 < uVar13 - *(uint *)0x7b0)))) break;
      *(undefined2 *)(puVar17 + -0x1008) = 0x10fd;
      uVar12 = 0x10fd;
      *(undefined2 *)(puVar17 + -0x100a) = 0xdd7;
      uVar13 = FUN_10fd_01f6();
      if ((iVar11 <= *(int *)0x7b2) && ((iVar11 < *(int *)0x7b2 || (uVar13 < *(uint *)0x7b0))))
      break;
      *(undefined2 *)(puVar17 + -0x1008) = 0x10fd;
      uVar12 = 0x2b47;
      *(undefined2 *)(puVar17 + -0x100a) = 0xdea;
      cVar7 = FUN_2b47_0308();
      if (cVar7 != '\0') break;
      *(undefined2 *)(puVar17 + -0x1008) = 0x2b47;
      *(undefined2 *)(puVar17 + -0x100a) = 0xdf3;
      FUN_10fd_0310();
    }
    while( true ) {
      *(undefined2 *)(puVar17 + -0x1008) = uVar12;
      *(undefined2 *)(puVar17 + -0x100a) = 0xdfa;
      cVar8 = FUN_2b47_0308();
      cVar7 = (char)in_CX;
      if (cVar8 == '\0') break;
      *(undefined2 *)(puVar17 + -0x1008) = 0x2b47;
      uVar12 = 0x2b47;
      *(undefined2 *)(puVar17 + -0x100a) = 0xe03;
      uVar10 = FUN_2b47_031a();
      *(undefined1 *)0xac6 = uVar10;
    }
    *(undefined2 *)(puVar17 + -0x1008) = 0x2b47;
    *(undefined2 *)(puVar17 + -0x100a) = 0xe0d;
    FUN_10fd_1058();
    *(undefined2 *)(puVar17 + -0x1008) = 0x10fd;
    uVar12 = 0x2b47;
    *(undefined2 *)(puVar17 + -0x100a) = 0xe12;
    FUN_2b47_01cc();
    if (*(char *)0xad1 == '\0') {
      *(undefined2 *)(puVar17 + -0x1008) = unaff_DS;
      *(undefined2 *)(puVar17 + -0x100a) = 0x25d4;
      *(undefined2 *)(puVar17 + -0x100c) = 0x2b47;
      *(undefined2 *)(puVar17 + -0x100e) = 0x667;
      *(undefined2 *)(puVar17 + -0x1010) = 0;
      *(undefined2 *)(puVar17 + -0x1012) = 0x2b47;
      *(undefined2 *)(puVar17 + -0x1014) = 0xe2d;
      FUN_2ba9_3a54();
      *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
      *(undefined2 *)(puVar17 + -0x100e) = 0xe32;
      FUN_2ba9_3930();
      *(undefined2 *)(puVar17 + -0x1008) = 0x2ba9;
      *(undefined2 *)(puVar17 + -0x100a) = 0xe37;
      FUN_2ba9_04f4();
      *(undefined2 *)(puVar17 + -0x1008) = unaff_DS;
      *(undefined2 *)(puVar17 + -0x100a) = 0x25d4;
      *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
      *(undefined2 *)(puVar17 + -0x100e) = 0xe41;
      FUN_2ba9_3930();
      *(undefined2 *)(puVar17 + -0x1008) = 0x2ba9;
      *(undefined2 *)(puVar17 + -0x100a) = 0xe46;
      FUN_2ba9_04f4();
      if (*(char *)0xad0 == '\0') {
        uVar13 = *(uint *)0x7b8;
        iVar11 = *(int *)0x7ba;
        uVar15 = *(uint *)0x7b4;
        iVar22 = *(int *)0x7b6;
        *(uint *)(puVar17 + -6) = uVar13 - *(uint *)0x7b4;
        *(uint *)(puVar17 + -4) = (iVar11 - iVar22) - (uint)(uVar13 < uVar15);
        pcVar6 = (code *)swi(0x37);
        (*pcVar6)();
        cVar24 = SCARRY2(unaff_SI,1);
        cVar8 = unaff_SI + 1 < 0;
        uVar10 = unaff_SI == -1;
        pcVar6 = (code *)swi(0x3c);
        (*pcVar6)();
        *(undefined2 *)(puVar18 + -2) = 0x2ba9;
        unaff_SI = unaff_SI + 2;
        puVar19 = puVar18 + -4;
        *(undefined2 *)(puVar18 + -4) = unaff_ES;
        pcVar6 = (code *)swi(0x3c);
        (*pcVar6)();
        *(undefined2 *)(puVar19 + -2) = 0x2ba9;
        *(undefined2 *)(puVar19 + -4) = 0xe95;
        uVar12 = extraout_DX_04;
        uVar14 = FUN_2ba9_3202();
        *(undefined2 *)0x7c0 = uVar14;
        *(int *)0x7c2 = in_BX;
        *(undefined2 *)0x7c4 = uVar12;
        *(undefined2 *)(puVar19 + -2) = unaff_DS;
        *(undefined2 *)(puVar19 + -4) = 0x25d4;
        *(undefined2 *)(puVar19 + -6) = 0x2ba9;
        *(undefined2 *)(puVar19 + -8) = 0x6b4;
        *(undefined2 *)(puVar19 + -10) = 0;
        *(undefined2 *)(puVar19 + -0xc) = 0x2ba9;
        *(undefined2 *)(puVar19 + -0xe) = 0xeb1;
        FUN_2ba9_3a54();
        *(undefined2 *)(puVar19 + -6) = 0x2ba9;
        *(undefined2 *)(puVar19 + -8) = 0xec1;
        FUN_2ba9_31d8();
        *(undefined2 *)(puVar19 + -6) = 0;
        *(undefined2 *)(puVar19 + -8) = 1;
        *(undefined2 *)(puVar19 + -10) = 0x2ba9;
        *(undefined2 *)(puVar19 + -0xc) = 0xeca;
        FUN_2ba9_3b70();
        *(undefined2 *)(puVar19 + -6) = 0x2ba9;
        *(undefined2 *)(puVar19 + -8) = 0x6cb;
        *(undefined2 *)(puVar19 + -10) = 0;
        *(undefined2 *)(puVar19 + -0xc) = 0x2ba9;
        *(undefined2 *)(puVar19 + -0xe) = 0xed6;
        FUN_2ba9_3a54();
        *(undefined2 *)(puVar19 + -6) = 0x2ba9;
        *(undefined2 *)(puVar19 + -8) = 0xedb;
        FUN_2ba9_3930();
        *(undefined2 *)(puVar19 + -2) = 0x2ba9;
        *(undefined2 *)(puVar19 + -4) = 0xee0;
        FUN_2ba9_04f4();
        *(undefined2 *)(puVar19 + -2) = unaff_DS;
        *(undefined2 *)(puVar19 + -4) = 0x25d4;
        *(undefined2 *)(puVar19 + -6) = 0x2ba9;
        *(undefined2 *)(puVar19 + -8) = 0x6d5;
        *(undefined2 *)(puVar19 + -10) = 0;
        *(undefined2 *)(puVar19 + -0xc) = 0x2ba9;
        *(undefined2 *)(puVar19 + -0xe) = 0xef1;
        FUN_2ba9_3a54();
        *(undefined2 *)(puVar19 + -6) = *(undefined2 *)0x7be;
        *(undefined2 *)(puVar19 + -8) = *(undefined2 *)0x7bc;
        *(undefined2 *)(puVar19 + -10) = 0;
        *(undefined2 *)(puVar19 + -0xc) = 0x2ba9;
        *(undefined2 *)(puVar19 + -0xe) = 0xf00;
        FUN_2ba9_3adc();
        *(undefined2 *)(puVar19 + -6) = 0x2ba9;
        *(undefined2 *)(puVar19 + -8) = 0x6ec;
        *(undefined2 *)(puVar19 + -10) = 0;
        *(undefined2 *)(puVar19 + -0xc) = 0x2ba9;
        *(undefined2 *)(puVar19 + -0xe) = 0xf0c;
        FUN_2ba9_3a54();
        *(undefined2 *)(puVar19 + -6) = 0x2ba9;
        *(undefined2 *)(puVar19 + -8) = 0xf11;
        FUN_2ba9_3930();
        *(undefined2 *)(puVar19 + -2) = 0x2ba9;
        *(undefined2 *)(puVar19 + -4) = 0xf16;
        FUN_2ba9_04f4();
        in_BX = *(int *)0x7c2;
        *(undefined2 *)(puVar19 + -2) = 0x2ba9;
        *(undefined2 *)(puVar19 + -4) = 0xf26;
        FUN_2ba9_31d8();
        pcVar6 = (code *)swi(0x3c);
        (*pcVar6)();
        *(undefined2 *)(puVar19 + -2) = unaff_DS;
        puVar20 = puVar19 + -4;
        *(undefined2 *)(puVar19 + -4) = unaff_ES;
        pcVar6 = (code *)swi(0x39);
        (*pcVar6)();
        do {
        } while ((bool)uVar10 || cVar24 != cVar8);
        pcVar6 = (code *)swi(0x3d);
        (*pcVar6)();
        if ((puVar17[-3] & 0x40) == 0) {
          *(undefined2 *)(puVar20 + -2) = unaff_DS;
          *(undefined2 *)(puVar20 + -4) = 0x25d4;
          *(undefined2 *)(puVar20 + -6) = 0x2ba9;
          *(undefined2 *)(puVar20 + -8) = 0x6f7;
          *(undefined2 *)(puVar20 + -10) = 0;
          *(undefined2 *)(puVar20 + -0xc) = 0x2ba9;
          *(undefined2 *)(puVar20 + -0xe) = 0xf49;
          FUN_2ba9_3a54();
          uVar13 = *(uint *)0x7b8;
          uVar15 = *(uint *)0x7b4;
          *(uint *)(puVar20 + -6) =
               (*(int *)0x7ba - *(int *)0x7b6) - (uint)(uVar13 < *(uint *)0x7b4);
          *(uint *)(puVar20 + -8) = uVar13 - uVar15;
          uVar12 = *(undefined2 *)0x7be;
          *(undefined2 *)(puVar20 + -10) = 0x2ba9;
          *(undefined2 *)(puVar20 + -0xc) = 0xf6b;
          FUN_2ba9_3ef7();
          cVar7 = (char)*(undefined2 *)(puVar20 + -8);
          in_BX = *(int *)(puVar20 + -6);
          *(undefined2 *)(puVar20 + -6) = 0x2ba9;
          *(undefined2 *)(puVar20 + -8) = 0xf72;
          uVar14 = FUN_2ba9_3f34();
          *(undefined2 *)(puVar20 + -6) = uVar12;
          *(undefined2 *)(puVar20 + -8) = uVar14;
          *(undefined2 *)(puVar20 + -10) = 0;
          *(undefined2 *)(puVar20 + -0xc) = 0x2ba9;
          *(undefined2 *)(puVar20 + -0xe) = 0xf7b;
          FUN_2ba9_3adc();
          *(undefined2 *)(puVar20 + -6) = 0x2ba9;
          *(undefined2 *)(puVar20 + -8) = 0x70e;
          *(undefined2 *)(puVar20 + -10) = 0;
          *(undefined2 *)(puVar20 + -0xc) = 0x2ba9;
          *(undefined2 *)(puVar20 + -0xe) = 0xf87;
          FUN_2ba9_3a54();
          *(undefined2 *)(puVar20 + -6) = 0x2ba9;
          *(undefined2 *)(puVar20 + -8) = 0xf8c;
          FUN_2ba9_3930();
          *(undefined2 *)(puVar20 + -2) = 0x2ba9;
          *(undefined2 *)(puVar20 + -4) = 0xf91;
          FUN_2ba9_04f4();
        }
        *(undefined2 *)(puVar20 + -2) = unaff_DS;
        *(undefined2 *)(puVar20 + -4) = 0x25d4;
        *(undefined2 *)(puVar20 + -6) = 0x2ba9;
        *(undefined2 *)(puVar20 + -8) = 0xf9b;
        FUN_2ba9_3930();
        *(undefined2 *)(puVar20 + -2) = 0x2ba9;
        *(undefined2 *)(puVar20 + -4) = 4000;
        FUN_2ba9_04f4();
      }
      else {
        *(undefined2 *)(puVar17 + -0x1008) = unaff_DS;
        *(undefined2 *)(puVar17 + -0x100a) = 0x25d4;
        *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
        *(undefined2 *)(puVar17 + -0x100e) = 0x682;
        *(undefined2 *)(puVar17 + -0x1010) = 0;
        *(undefined2 *)(puVar17 + -0x1012) = 0x2ba9;
        *(undefined2 *)(puVar17 + -0x1014) = 0xe5e;
        FUN_2ba9_3a54();
        *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
        *(undefined2 *)(puVar17 + -0x100e) = 0xe63;
        FUN_2ba9_3930();
        *(undefined2 *)(puVar17 + -0x1008) = 0x2ba9;
        *(undefined2 *)(puVar17 + -0x100a) = 0xe68;
        FUN_2ba9_04f4();
      }
      *(undefined2 *)(puVar20 + -2) = unaff_DS;
      *(undefined2 *)(puVar20 + -4) = 0x25d4;
      iVar22 = 0x714;
      *(undefined2 *)(puVar20 + -6) = 0x2ba9;
      *(undefined2 *)(puVar20 + -8) = 0x714;
      *(undefined2 *)(puVar20 + -10) = 0;
      *(undefined2 *)(puVar20 + -0xc) = 0x2ba9;
      *(undefined2 *)(puVar20 + -0xe) = 0xfb1;
      FUN_2ba9_3a54();
      *(undefined2 *)(puVar20 + -6) = 0x2ba9;
      *(undefined2 *)(puVar20 + -8) = 0xfb6;
      FUN_2ba9_3930();
      *(undefined2 *)(puVar20 + -2) = 0x2ba9;
      uVar12 = 0x2ba9;
      *(undefined2 *)(puVar20 + -4) = 0xfbb;
      iVar11 = extraout_DX_05;
      FUN_2ba9_04f4();
    }
  }
  else {
    *(undefined2 *)(puVar17 + -0x1008) = unaff_DS;
    *(undefined2 *)(puVar17 + -0x100a) = 0x25d4;
    *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100e) = 0x650;
    *(undefined2 *)(puVar17 + -0x1010) = 0;
    *(undefined2 *)(puVar17 + -0x1012) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x1014) = 0xc48;
    FUN_2ba9_3a54();
    iVar22 = 0x7c8;
    *(undefined2 *)(puVar17 + -0x100c) = unaff_DS;
    *(undefined2 *)(puVar17 + -0x100e) = 0x7c8;
    *(undefined2 *)(puVar17 + -0x1010) = 0;
    *(undefined2 *)(puVar17 + -0x1012) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x1014) = 0xc54;
    FUN_2ba9_3a54();
    *(undefined2 *)(puVar17 + -0x100c) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100e) = 0xc59;
    FUN_2ba9_3930();
    *(undefined2 *)(puVar17 + -0x1008) = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100a) = 0xc5e;
    iVar11 = extraout_DX_01;
    FUN_2ba9_04f4();
    *(undefined2 *)(puVar17 + -0x1008) = 0x2ba9;
    uVar12 = 0x2ba9;
    *(undefined2 *)(puVar17 + -0x100a) = 0xc66;
    FUN_2ba9_0116();
  }
  iVar21 = *(int *)(puVar17 + -2);
  *(undefined2 *)(puVar17 + -2) = uVar12;
  *(undefined2 *)(puVar17 + -4) = 0xfc3;
  cVar8 = FUN_2ba9_0116();
  *(char *)(in_BX + unaff_SI) = *(char *)(in_BX + unaff_SI) + cVar8;
  *(char *)(in_BX + unaff_SI) = *(char *)(in_BX + unaff_SI) + cVar8;
  *(char *)(in_BX + unaff_SI) = *(char *)(in_BX + unaff_SI) + cVar8;
  *(char *)(in_BX + unaff_SI) = *(char *)(in_BX + unaff_SI) + cVar8;
  *(char *)(in_BX + unaff_SI) = *(char *)(in_BX + unaff_SI) + cVar8;
  *(char *)(in_BX + unaff_SI) = *(char *)(in_BX + unaff_SI) + cVar8;
  pbVar2 = (byte *)(iVar22 + -0x77);
  bVar3 = *pbVar2;
  bVar16 = (byte)iVar11;
  *pbVar2 = *pbVar2 + bVar16;
  in(0x83);
  bVar9 = in(iVar11);
  pbVar2 = (byte *)(iVar21 + iVar22 + 0x523e);
  bVar4 = *pbVar2;
  bVar5 = *pbVar2;
  *pbVar2 = (bVar5 - bVar9) - CARRY1(bVar3,bVar16);
  if ((char)(cVar7 + *(char *)(in_BX + iVar22) +
            (bVar4 < bVar9 || (byte)(bVar5 - bVar9) < CARRY1(bVar3,bVar16))) == '\0') {
    if (*(char *)0x125e == '\0') {
      out(0x3c8,*(undefined1 *)(*(int *)(iVar21 + 0xc) + 0x88));
      *(undefined2 *)(puVar17 + -2) = 1;
      *(undefined2 *)(puVar17 + -4) = 0x2ba9;
      *(undefined2 *)(puVar17 + -6) = 0x102d;
      FUN_2b47_02a8();
      out(0x3c9,*(undefined1 *)(iVar21 + 10));
      *(undefined2 *)(puVar17 + -2) = 1;
      *(undefined2 *)(puVar17 + -4) = 0x2b47;
      *(undefined2 *)(puVar17 + -6) = 0x103d;
      FUN_2b47_02a8();
      out(0x3c9,*(undefined1 *)(iVar21 + 8));
      *(undefined2 *)(puVar17 + -2) = 1;
      *(undefined2 *)(puVar17 + -4) = 0x2b47;
      *(undefined2 *)(puVar17 + -6) = 0x104d;
      FUN_2b47_02a8();
      uVar13 = CONCAT11(extraout_AH,*(undefined1 *)(iVar21 + 6));
      out(0x3c9,*(undefined1 *)(iVar21 + 6));
    }
    else {
      *(undefined1 *)(iVar21 + -0x13) = 0x10;
      *(undefined1 *)(iVar21 + -0x14) = 0x10;
      *(uint *)(iVar21 + -0x12) = (uint)*(byte *)(*(int *)(iVar21 + 0xc) + 0x88);
      *(undefined1 *)(iVar21 + -0xf) = *(undefined1 *)(iVar21 + 8);
      *(undefined1 *)(iVar21 + -0x10) = *(undefined1 *)(iVar21 + 6);
      *(undefined1 *)(iVar21 + -0xd) = *(undefined1 *)(iVar21 + 10);
      *(undefined2 *)(puVar17 + -2) = 0x10;
      *(undefined2 *)(puVar17 + -4) = 0x3273;
      *(int *)(puVar17 + -6) = iVar21 + -0x14;
      *(undefined2 *)(puVar17 + -8) = 0x2ba9;
      *(undefined2 *)(puVar17 + -10) = 0x1017;
      uVar13 = FUN_27ad_007d();
    }
  }
  else {
    uVar13 = *(uint *)0x1252;
    if (uVar13 == *(uint *)0x1254) {
      if (*(char *)0x125e == '\0') {
        out(0x3c8,*(undefined1 *)(iVar21 + 0xc));
        *(undefined2 *)(puVar17 + -2) = 1;
        *(undefined2 *)(puVar17 + -4) = 0x2ba9;
        *(undefined2 *)(puVar17 + -6) = 0x10a6;
        FUN_2b47_02a8();
        out(0x3c9,*(undefined1 *)(iVar21 + 10));
        *(undefined2 *)(puVar17 + -2) = 1;
        *(undefined2 *)(puVar17 + -4) = 0x2b47;
        *(undefined2 *)(puVar17 + -6) = 0x10b6;
        FUN_2b47_02a8();
        out(0x3c9,*(undefined1 *)(iVar21 + 8));
        *(undefined2 *)(puVar17 + -2) = 1;
        *(undefined2 *)(puVar17 + -4) = 0x2b47;
        *(undefined2 *)(puVar17 + -6) = 0x10c6;
        FUN_2b47_02a8();
        uVar13 = CONCAT11(extraout_AH_00,*(undefined1 *)(iVar21 + 6));
        out(0x3c9,*(undefined1 *)(iVar21 + 6));
      }
      else {
        *(undefined1 *)(iVar21 + -0x13) = 0x10;
        *(undefined1 *)(iVar21 + -0x14) = 0x10;
        uVar12 = *(undefined2 *)(iVar21 + 0xc);
        *(undefined2 *)(iVar21 + -0x12) = uVar12;
        *(undefined1 *)(iVar21 + -0xf) = *(undefined1 *)(iVar21 + 8);
        *(undefined1 *)(iVar21 + -0x10) = *(undefined1 *)(iVar21 + 6);
        *(undefined1 *)(iVar21 + -0xd) = *(undefined1 *)(iVar21 + 10);
        *(uint *)(puVar17 + -2) = CONCAT11((char)((uint)uVar12 >> 8),0x10);
        *(undefined2 *)(puVar17 + -4) = 0x3273;
        *(int *)(puVar17 + -6) = iVar21 + -0x14;
        *(undefined2 *)(puVar17 + -8) = 0x2ba9;
        *(undefined2 *)(puVar17 + -10) = 0x1094;
        uVar13 = FUN_27ad_007d();
      }
    }
    else if (*(int *)0x1252 == 3) {
      *(undefined1 *)(iVar21 + -0x18) = 0;
      *(undefined1 *)(iVar21 + -0x16) = *(undefined1 *)(iVar21 + 10);
      *(undefined1 *)(iVar21 + -0x17) = *(undefined1 *)(iVar21 + 8);
      uVar13 = CONCAT11((char)(uVar13 >> 8),*(undefined1 *)(iVar21 + 6));
      *(undefined1 *)(iVar21 + -0x15) = *(undefined1 *)(iVar21 + 6);
      if (0x1f < *(byte *)(iVar21 + -0x16)) {
        *(byte *)(iVar21 + -0x18) = *(byte *)(iVar21 + -0x18) | 4;
        uVar13 = *(byte *)(iVar21 + -0x16) - 0x20;
        *(undefined1 *)(iVar21 + -0x16) = (char)uVar13;
      }
      if (0xf < *(byte *)(iVar21 + -0x16)) {
        uVar13 = CONCAT11((char)(uVar13 >> 8),*(undefined1 *)(iVar21 + -0x18)) | 0x20;
        *(undefined1 *)(iVar21 + -0x18) = (char)uVar13;
      }
      if (0x1f < *(byte *)(iVar21 + -0x17)) {
        *(byte *)(iVar21 + -0x18) = *(byte *)(iVar21 + -0x18) | 2;
        uVar13 = *(byte *)(iVar21 + -0x17) - 0x20;
        *(undefined1 *)(iVar21 + -0x17) = (char)uVar13;
      }
      if (0xf < *(byte *)(iVar21 + -0x17)) {
        uVar13 = CONCAT11((char)(uVar13 >> 8),*(undefined1 *)(iVar21 + -0x18)) | 0x10;
        *(undefined1 *)(iVar21 + -0x18) = (char)uVar13;
      }
      if (0x1f < *(byte *)(iVar21 + -0x15)) {
        *(byte *)(iVar21 + -0x18) = *(byte *)(iVar21 + -0x18) | 1;
        uVar13 = *(byte *)(iVar21 + -0x15) - 0x20;
        *(undefined1 *)(iVar21 + -0x15) = (char)uVar13;
      }
      if (0xf < *(byte *)(iVar21 + -0x15)) {
        uVar13 = CONCAT11((char)(uVar13 >> 8),*(undefined1 *)(iVar21 + -0x18)) | 8;
        *(undefined1 *)(iVar21 + -0x18) = (char)uVar13;
      }
      if (*(char *)0x125e == '\0') {
        uVar10 = in(0x3da);
        *(undefined1 *)(iVar21 + -0x17) = uVar10;
        out(0x3c0,*(undefined1 *)(iVar21 + 0xc));
        *(undefined2 *)(puVar17 + -2) = 1;
        *(undefined2 *)(puVar17 + -4) = 0x2ba9;
        *(undefined2 *)(puVar17 + -6) = 0x11a6;
        FUN_2b47_02a8();
        out(0x3c0,*(undefined1 *)(iVar21 + -0x18));
        *(undefined2 *)(puVar17 + -2) = 1;
        *(undefined2 *)(puVar17 + -4) = 0x2b47;
        *(undefined2 *)(puVar17 + -6) = 0x11b6;
        FUN_2b47_02a8();
        uVar13 = *(uint *)(iVar21 + 0xc) | 0x20;
        out(0x3c0,(char)uVar13);
      }
      else {
        *(undefined1 *)(iVar21 + -0x13) = 0x10;
        *(undefined1 *)(iVar21 + -0x14) = 0;
        *(undefined1 *)(iVar21 + -0x12) = *(undefined1 *)(iVar21 + 0xc);
        *(undefined1 *)(iVar21 + -0x11) = *(undefined1 *)(iVar21 + -0x18);
        *(uint *)(puVar17 + -2) = CONCAT11((char)(uVar13 >> 8),0x10);
        *(undefined2 *)(puVar17 + -4) = 0x3273;
        *(int *)(puVar17 + -6) = iVar21 + -0x14;
        *(undefined2 *)(puVar17 + -8) = 0x2ba9;
        *(undefined2 *)(puVar17 + -10) = 0x118d;
        uVar13 = FUN_27ad_007d();
      }
    }
  }
  return uVar13;
}


/* ===== FUN_10fd_01f6 @ 10fd:01f6 size=165 ===== */

int __cdecl16far FUN_10fd_01f6(void)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  uint local_e;
  int local_c;
  undefined1 local_a [2];
  undefined1 local_8 [6];
  
  FUN_27ad_0036(&local_e,unaff_SS,&local_c,unaff_SS,local_a,unaff_SS,local_8,unaff_SS);
  uVar3 = 0;
  FUN_2ba9_3ef7(1,0);
  iVar1 = FUN_2ba9_3ef7();
  FUN_2ba9_3ef7(iVar1,uVar3);
  iVar2 = FUN_2ba9_3ef7();
  return local_e / 10 + local_c * 10 + iVar2 + iVar1;
}


/* ===== FUN_10fd_029b @ 10fd:029b size=86 ===== */

void __cdecl16far FUN_10fd_029b(void)

{
  undefined2 uVar1;
  undefined2 in_DX;
  undefined2 extraout_DX;
  undefined2 unaff_DS;
  
  if (*(char *)0x1265 != '\0') {
    *(undefined2 *)0x126e = 2;
    FUN_27ad_007d(0x126e,unaff_DS,0x33);
    in_DX = extraout_DX;
  }
  if ((*(char *)0x125c != '\0') && (*(char *)0x1262 != '\0')) {
    *(undefined1 *)0x1262 = 0;
    uVar1 = FUN_10fd_01f6();
    *(undefined2 *)0x2226 = uVar1;
    *(undefined2 *)0x2228 = in_DX;
    FUN_27bb_1130(0,(int)*(undefined4 *)0xe78,(int)((ulong)*(undefined4 *)0xe78 >> 0x10),
                  *(int *)0x2246 + -3,*(undefined2 *)0x223e);
  }
  return;
}


/* ===== FUN_10fd_02f1 @ 10fd:02f1 size=31 ===== */

void __cdecl16far FUN_10fd_02f1(void)

{
  undefined2 unaff_DS;
  
  if (*(char *)0x1265 != '\0') {
    *(undefined2 *)0x126e = 1;
    FUN_27ad_007d(0x126e,unaff_DS,0x33);
  }
  return;
}


/* ===== FUN_10fd_0310 @ 10fd:0310 size=796 ===== */

/* WARNING: Unable to track spacebase fully for stack */

void __cdecl16far FUN_10fd_0310(void)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  undefined2 uVar4;
  uint uVar5;
  int in_DX;
  int iVar6;
  int extraout_DX;
  int extraout_DX_00;
  int extraout_DX_01;
  byte *pbVar8;
  byte *pbVar7;
  byte *pbVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  byte local_4;
  byte local_3;
  
  uVar10 = 0x10fd;
  iVar6 = in_DX;
  if (*(char *)0x2277 == '\x02') {
    uVar3 = FUN_10fd_01f6();
    iVar6 = *(int *)0x2228 + (uint)(0xfffb < *(uint *)0x2226);
    if ((in_DX <= iVar6) && ((in_DX < iVar6 || (uVar3 <= *(uint *)0x2226 + 4)))) goto LAB_10fd_033c;
  }
  else {
LAB_10fd_033c:
    if ((*(char *)0x2277 != '\x01') || (*(char *)0x1262 != '\0')) goto LAB_10fd_03ee;
  }
  if (*(char *)0x1262 == '\0') {
    if ((((3 < *(uint *)0x2246) && (*(uint *)0x2246 <= *(uint *)0x225e)) &&
        ((uint)(*(int *)0x223e + *(int *)0x223a) <= *(uint *)0x225c)) && (*(int *)0x223a != 0)) {
      FUN_10fd_029b();
      FUN_27bb_1c8e((int)*(undefined4 *)0xe78,(int)((ulong)*(undefined4 *)0xe78 >> 0x10),
                    *(undefined2 *)0x2246,*(int *)0x223a + -1 + *(int *)0x223e,*(int *)0x2246 + -3,
                    *(undefined2 *)0x223e);
      FUN_27bb_1a4e(*(undefined2 *)0x2240);
      uVar10 = 0x27bb;
      FUN_27bb_0f35(*(undefined2 *)0x2246,*(int *)0x223a + -1 + *(int *)0x223e,*(int *)0x2246 + -3,
                    *(undefined2 *)0x223e);
      iVar6 = extraout_DX;
      FUN_10fd_02f1();
      *(undefined1 *)0x1262 = 1;
    }
  }
  else {
    FUN_10fd_029b();
    FUN_10fd_02f1();
  }
  uVar4 = FUN_10fd_01f6();
  *(undefined2 *)0x2226 = uVar4;
  *(int *)0x2228 = iVar6;
LAB_10fd_03ee:
  local_4 = *(byte *)0x2267;
  pbVar7 = &local_4;
  if (local_4 != 0) {
    local_3 = 1;
    while( true ) {
      *(undefined2 *)(pbVar7 + -2) = uVar10;
      *(undefined2 *)(pbVar7 + -4) = 0x13da;
      uVar3 = FUN_10fd_01f6();
      iVar1 = *(int *)((uint)local_3 * 0xd + 0x117e);
      if ((iVar1 < iVar6) || ((iVar1 <= iVar6 && (*(uint *)((uint)local_3 * 0xd + 0x117c) < uVar3)))
         ) {
        *(undefined1 *)((uint)local_3 * 0xd + 0x1173) = 1;
        uVar5 = (uint)*(byte *)((uint)local_3 * 0xd + 0x1177);
        uVar3 = *(uint *)((uint)local_3 * 0xd + 0x117c);
        iVar6 = *(int *)((uint)local_3 * 0xd + 0x117e);
        *(int *)((uint)local_3 * 0xd + 0x1178) = uVar3 + uVar5;
        *(int *)((uint)local_3 * 0xd + 0x117a) = iVar6 + (uint)CARRY2(uVar3,uVar5);
        uVar5 = (uint)*(byte *)((uint)local_3 * 0xd + 0x1176);
        uVar3 = *(uint *)((uint)local_3 * 0xd + 0x1178);
        iVar6 = *(int *)((uint)local_3 * 0xd + 0x117a);
        *(int *)((uint)local_3 * 0xd + 0x117c) = uVar3 + uVar5;
        *(int *)((uint)local_3 * 0xd + 0x117e) = iVar6 + (uint)CARRY2(uVar3,uVar5);
        *(uint *)(pbVar7 + -2) = (uint)*(byte *)((uint)local_3 * 0xd + 0x1174);
        *(uint *)(pbVar7 + -4) =
             (uint)*(byte *)((uint)*(byte *)((uint)local_3 * 0xd + 0x1175) * 3 + 0xe7c);
        *(uint *)(pbVar7 + -6) =
             (uint)*(byte *)((uint)*(byte *)((uint)local_3 * 0xd + 0x1175) * 3 + 0xe7d);
        *(uint *)(pbVar7 + -8) =
             (uint)*(byte *)((uint)*(byte *)((uint)local_3 * 0xd + 0x1175) * 3 + 0xe7e);
        *(undefined2 *)(pbVar7 + -10) = uVar10;
        pbVar8 = pbVar7 + -0xc;
        pbVar7 = pbVar7 + -0xc;
        *(undefined2 *)pbVar8 = 0x151d;
        func_0x00010fd0();
        iVar6 = extraout_DX_00;
      }
      else {
        iVar6 = 0;
        if (*(char *)((uint)local_3 * 0xd + 0x1173) != '\0') {
          *(undefined2 *)(pbVar7 + -2) = uVar10;
          *(undefined2 *)(pbVar7 + -4) = 0x153a;
          uVar3 = FUN_10fd_01f6();
          iVar1 = *(int *)((uint)local_3 * 0xd + 0x117a);
          if ((iVar1 < iVar6) ||
             ((bVar2 = iVar1 <= iVar6, iVar6 = iVar1, bVar2 &&
              (*(uint *)((uint)local_3 * 0xd + 0x1178) < uVar3)))) {
            *(undefined1 *)((uint)local_3 * 0xd + 0x1173) = 0;
            *(uint *)(pbVar7 + -2) = (uint)*(byte *)((uint)local_3 * 0xd + 0x1174);
            *(uint *)(pbVar7 + -4) =
                 (uint)*(byte *)((uint)*(byte *)((uint)local_3 * 0xd + 0x1174) * 3 + 0xe7c);
            *(uint *)(pbVar7 + -6) =
                 (uint)*(byte *)((uint)*(byte *)((uint)local_3 * 0xd + 0x1174) * 3 + 0xe7d);
            *(uint *)(pbVar7 + -8) =
                 (uint)*(byte *)((uint)*(byte *)((uint)local_3 * 0xd + 0x1174) * 3 + 0xe7e);
            *(undefined2 *)(pbVar7 + -10) = uVar10;
            pbVar9 = pbVar7 + -0xc;
            pbVar7 = pbVar7 + -0xc;
            *(undefined2 *)pbVar9 = 0x15ed;
            func_0x00010fd0();
            iVar6 = extraout_DX_01;
          }
        }
      }
      if (local_3 == local_4) break;
      local_3 = local_3 + 1;
    }
  }
  return;
}


/* ===== FUN_10fd_0630 @ 10fd:0630 size=334 ===== */

/* WARNING: Instruction at (ram,0x00011711) overlaps instruction at (ram,0x00011710)
    */

undefined4 __stdcall16far
FUN_10fd_0630(undefined2 param_1,int param_2,undefined2 param_3,byte param_4,byte param_5,
             byte *param_6)

{
  char *pcVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  undefined2 extraout_DX;
  undefined2 uVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 uVar11;
  uint auStack_7ffd [14529];
  byte abStack_e7b [3421];
  undefined2 uStack_11e;
  undefined2 uStack_11c;
  byte local_11a;
  byte local_119;
  undefined2 local_118;
  int local_116;
  undefined2 local_114;
  byte local_111;
  byte local_110;
  byte local_10f;
  undefined2 local_10e;
  undefined2 local_10c;
  undefined2 local_10a;
  byte local_108 [262];
  
  uVar10 = 0x10fd;
  local_119 = *param_6;
  pbVar9 = local_108;
  pbVar8 = (byte *)param_6;
  for (uVar4 = (uint)local_119; pbVar9 = pbVar9 + 1, pbVar7 = pbVar8 + 1, uVar4 != 0;
      uVar4 = uVar4 - 1) {
    *pbVar9 = *pbVar7;
    pbVar8 = pbVar7;
  }
  local_118 = param_1;
  local_116 = param_2;
  local_114 = param_3;
  local_10e = 0;
  local_10c = 0;
  local_10a = 0;
  if (local_119 == 0) {
LAB_10fd_075b:
    return CONCAT22(local_10a,local_10e);
  }
  local_110 = 1;
  local_108[0] = local_119;
  do {
    local_10f = (byte)(1 << (param_5 & 0x1f));
    local_11a = param_4;
    if (param_4 <= param_5) {
      local_111 = param_5;
      do {
        uStack_11e = 0x16a2;
        iVar6 = local_116;
        uStack_11c = uVar10;
        FUN_2ba9_31d8();
        pcVar3 = (code *)swi(0x3c);
        (*pcVar3)();
        uStack_11c = 0x2ba9;
        uVar10 = 0x2ba9;
        uStack_11e = 0x16ad;
        uVar5 = extraout_DX;
        local_118 = FUN_2ba9_3202();
        local_116 = iVar6;
        local_114 = uVar5;
        local_10f = local_10f >> 1;
        uVar4 = (uint)local_110;
        uVar11 = (local_108[uVar4] & local_10f) < local_10f;
        if ((local_108[uVar4] & local_10f) == local_10f) {
          uStack_11c = 0x2ba9;
          uStack_11e = 0x16ec;
          FUN_2ba9_31d8();
          uStack_11c = 0x2ba9;
          uStack_11e = 0x16fd;
          iVar6 = local_116;
          FUN_2ba9_31d8();
          pcVar3 = (code *)swi(0x3a);
          (*pcVar3)();
          uVar2 = *(uint *)(pbVar7 + (int)register0x00000010 + 0x3200);
          *(uint *)(pbVar7 + (int)register0x00000010 + 0x3200) =
               (uint)(CONCAT12(uVar11,uVar2) >> 9) | uVar2 << 8;
          pcVar1 = (char *)(iVar6 + uVar4 + -0x962);
          *pcVar1 = *pcVar1 + -1;
          pcVar1 = (char *)(iVar6 + uVar4 + -0x76a);
          *pcVar1 = *pcVar1 + -1;
          pbVar7[(int)auStack_7ffd + 0x7181] = pbVar7[(int)auStack_7ffd + 0x7181] - 1;
          pbVar7[(int)(local_108 + 0x106)] = pbVar7[(int)(local_108 + 0x106)] + 1;
          pbVar8[4] = pbVar8[4] + 1;
        }
        else if (local_111 == local_11a) break;
        uVar10 = 0x2ba9;
        local_111 = local_111 - 1;
      } while( true );
    }
    if (local_110 == local_119) goto LAB_10fd_075b;
    local_110 = local_110 + 1;
  } while( true );
}


/* ===== FUN_10fd_077f @ 10fd:077f size=192 ===== */

void __cdecl16far FUN_10fd_077f(void)

{
  undefined2 uVar1;
  undefined2 unaff_DS;
  undefined4 uVar2;
  
  FUN_2ba9_029f(*(undefined2 *)0x222a,*(undefined2 *)0xe78,*(undefined2 *)0xe7a);
  uVar1 = FUN_27bb_10fc(3,*(undefined2 *)0x223a,0,0);
  *(undefined2 *)0x222a = uVar1;
  *(undefined2 *)0x222c = 0;
  uVar2 = FUN_2ba9_028a(*(undefined2 *)0x222a);
  *(undefined2 *)0xe78 = (int)uVar2;
  *(undefined2 *)0xe7a = (int)((ulong)uVar2 >> 0x10);
  if ((*(uint *)0x223a < 0xb) && (*(uint *)0x223c < 0x17)) {
    if ((*(uint *)0x225c < 400) && (5 < *(uint *)0x223a)) {
      FUN_27bb_1460(10,*(undefined2 *)0x223c,9,*(undefined2 *)0x223a);
    }
    else {
      FUN_27bb_1460(10,*(undefined2 *)0x223c,6,*(undefined2 *)0x223a);
    }
    FUN_27bb_1224(0,0,2);
  }
  else {
    FUN_27bb_1460(0x23,*(undefined2 *)0x223c,0x1c,*(undefined2 *)0x223a);
    FUN_27bb_1224(0,0,1);
  }
  return;
}


/* ===== FUN_10fd_083f @ 10fd:083f size=84 ===== */

void __cdecl16near FUN_10fd_083f(void)

{
  undefined2 unaff_DS;
  
  *(undefined1 *)0x2271 = 0;
  *(undefined1 *)0x2272 = 0;
  *(undefined1 *)0x2273 = 0;
  *(undefined1 *)0x2274 = 0;
  *(undefined1 *)0x2275 = 0;
  *(undefined1 *)0x226e = 0;
  *(uint *)0x223a = (*(int *)0x225c + 1U) / 0x28;
  *(uint *)0x223c = (uint)(*(int *)0x225e * 5) / 0x60;
  FUN_10fd_077f();
  *(undefined1 *)0x1263 = 0;
  *(undefined1 *)0x1262 = 0;
  return;
}


/* ===== FUN_10fd_0893 @ 10fd:0893 size=105 ===== */

void __cdecl16near FUN_10fd_0893(void)

{
  undefined2 unaff_DS;
  
  *(undefined1 *)0x2264 = 1;
  *(undefined1 *)0x2265 = 0;
  *(undefined1 *)0x2222 = 2;
  *(undefined1 *)0x2223 = 4;
  *(undefined1 *)0x2224 = 3;
  *(undefined1 *)0x2225 = 5;
  *(undefined1 *)0x2278 = 1;
  *(undefined1 *)0xad2 = 0;
  FUN_10fd_083f();
  *(undefined1 *)0x226f = 1;
  *(undefined1 *)0x2270 = 3;
  *(undefined1 *)0x226b = 0;
  *(undefined1 *)0x1264 = 0;
  *(undefined2 *)0x2248 = 0;
  *(undefined2 *)0x224a = 0;
  *(undefined2 *)0x2236 = *(undefined2 *)0x223a;
  *(undefined2 *)0x2238 = *(undefined2 *)0x223c;
  *(undefined1 *)0x226c = 0;
  *(undefined1 *)0x125d = 0;
  *(undefined1 *)0x226d = 1;
  return;
}


/* ===== FUN_10fd_0ddd @ 10fd:0ddd size=397 ===== */

/* WARNING: Control flow encountered bad instruction data */

void __cdecl16far FUN_10fd_0ddd(void)

{
  code *pcVar1;
  uint in_AX;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined4 uVar3;
  int local_104;
  undefined1 local_102 [256];
  
  if (*(char *)0x125c == '\0') {
    FUN_2ba9_3df9(0xff,local_102,unaff_SS,in_AX & 0xff00);
    *(undefined2 *)0x1254 = 0;
    *(undefined2 *)0x1252 = 0xffff;
    if (*(char *)0x1269 != '\0') {
      uVar2 = FUN_27bb_14a2(0,0,0xdd1,0x2ba9);
      *(undefined2 *)0x1254 = uVar2;
      *(undefined2 *)0x1252 = *(undefined2 *)0x1254;
    }
    if (0 < *(int *)0x1252) {
      *(undefined1 *)0x2268 = *(undefined1 *)0x1252;
    }
    if (*(char *)0x2268 == -1) {
      local_104 = 1;
    }
    else {
      *(uint *)0x1252 = (uint)*(byte *)0x2268;
      FUN_27bb_09f3(local_102,unaff_SS,0x1250,unaff_DS,0x1252,unaff_DS);
      local_104 = FUN_27bb_00a3();
    }
    if (local_104 == 0) {
      *(undefined1 *)0x24c2 = 0;
      if (*(int *)0x1254 == *(int *)0x1252) {
        *(int *)0x1252 = *(int *)0x1256 + 10;
        *(undefined2 *)0x1254 = *(undefined2 *)0x1252;
        *(undefined2 *)0x1250 = *(undefined2 *)0x1256;
      }
      else {
        *(uint *)0x1250 = (uint)*(byte *)(*(int *)0x1252 + 199);
      }
      FUN_27bb_0ccb(*(undefined2 *)0x1250);
      *(undefined2 *)0x223a = 10;
      *(undefined1 *)0x1262 = 0;
      *(undefined2 *)0x2226 = 0;
      *(undefined2 *)0x2228 = 0;
      *(undefined2 *)0x223c = 10;
      uVar2 = FUN_27bb_10fc(3,*(undefined2 *)0x223a,0,0);
      *(undefined2 *)0x222a = uVar2;
      *(undefined2 *)0x222c = 0;
      uVar3 = FUN_2ba9_028a(*(undefined2 *)0x222a);
      *(undefined2 *)0xe78 = (int)uVar3;
      *(undefined2 *)0xe7a = (int)((ulong)uVar3 >> 0x10);
      uVar2 = FUN_27bb_0ee8();
      *(undefined2 *)0x225c = uVar2;
      *(undefined2 *)0x225e = *(undefined2 *)(*(char *)0x125f * 0x20 + *(int *)0x1252 * 2 + 0x10);
      if (*(int *)0x1252 == *(int *)0x1254) {
        *(undefined2 *)0x2260 = 0x100;
        *(undefined2 *)0x2240 = 0x70;
      }
      else {
        uVar2 = FUN_27bb_1a76();
        *(undefined2 *)0x2260 = uVar2;
        if (*(int *)0x2260 == 1) {
          uVar2 = FUN_27bb_1a66();
          *(undefined2 *)0x2260 = uVar2;
        }
        *(undefined2 *)0x2240 = 7;
      }
      FUN_2ba9_31d8();
      pcVar1 = (code *)swi(0x3c);
      (*pcVar1)();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  return;
}


/* ===== FUN_10fd_1058 @ 10fd:1058 size=53 ===== */

void __cdecl16far FUN_10fd_1058(void)

{
  undefined2 unaff_DS;
  
  if (*(char *)0x125c != '\0') {
    *(undefined1 *)0x125c = 0;
    FUN_2ba9_029f(*(undefined2 *)0x222a,*(undefined2 *)0xe78,*(undefined2 *)0xe7a);
    *(undefined1 *)0x24c2 = 1;
    FUN_27bb_0d7b();
    FUN_2b47_0177(3);
  }
  return;
}


/* ===== FUN_10fd_108d @ 10fd:108d size=81 ===== */

undefined4 FUN_10fd_108d(byte *param_1)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined1 local_108 [2];
  byte local_106;
  byte abStack_105 [259];
  
  pbVar3 = (byte *)param_1;
  local_106 = *param_1;
  pbVar4 = abStack_105;
  for (uVar2 = (uint)local_106; pbVar3 = pbVar3 + 1, uVar2 != 0; uVar2 = uVar2 - 1) {
    pbVar1 = pbVar4;
    pbVar4 = pbVar4 + 1;
    *pbVar1 = *pbVar3;
  }
  uVar5 = FUN_2ba9_4438(local_108,unaff_SS,&local_106,unaff_SS);
  return uVar5;
}


/* ===== FUN_10fd_10e0 @ 10fd:10e0 size=241 ===== */

undefined2 __cdecl16near FUN_10fd_10e0(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined1 *puVar8;
  undefined1 local_106 [256];
  int local_6;
  undefined2 local_4;
  
  if (*(char *)0xad2 == '\0') {
    local_4 = 1;
  }
  else {
    local_6 = FUN_2ba9_40b7(0xad2,unaff_DS,0x10de,0x10fd);
    if (local_6 == 0) {
      local_6 = FUN_10fd_108d(0xad2,unaff_DS);
      if (*(char *)0xad2 == '\0') {
        local_6 = 1;
      }
      *(undefined1 *)0xad2 = 0;
    }
    else {
      puVar8 = local_106;
      uVar5 = 0xad2;
      uVar4 = 1;
      uVar7 = unaff_DS;
      uVar6 = unaff_SS;
      iVar1 = FUN_2ba9_40b7(0xad2,unaff_DS,0x10de,0x2ba9);
      FUN_2ba9_404a(iVar1 + -1,uVar4,uVar5,uVar7);
      local_6 = FUN_10fd_108d(puVar8,uVar6);
      uVar2 = FUN_2ba9_40b7(0xad2,unaff_DS,0x10de,0x2ba9);
      if (*(byte *)0xad2 == uVar2) {
        *(undefined1 *)0xad2 = 0;
      }
      else {
        puVar8 = local_106;
        uVar6 = 0xad2;
        uVar7 = unaff_DS;
        iVar1 = FUN_2ba9_40b7(0xad2,unaff_DS,0x10de,0x2ba9);
        iVar1 = iVar1 + 1;
        iVar3 = FUN_2ba9_40b7(0xad2,unaff_DS,0x10de,0x2ba9);
        FUN_2ba9_404a(((uint)*(byte *)0xad2 - iVar3) + 1,iVar1,uVar6,uVar7);
        FUN_2ba9_4026(0xff,0xad2,unaff_DS,puVar8,unaff_SS);
      }
    }
    local_4 = local_6;
  }
  return local_4;
}


/* ===== FUN_10fd_11d1 @ 10fd:11d1 size=184 ===== */

void FUN_10fd_11d1(undefined2 param_1,char param_2)

{
  undefined2 unaff_DS;
  
  *(undefined2 *)0x1282 = 0;
  *(undefined2 *)0x1284 = 0;
  *(undefined2 *)0x1286 = 0;
  *(undefined2 *)0x1288 = *(undefined2 *)0x225e;
  if (param_2 == '\0') {
    *(int *)0x1288 = *(int *)0x1288 + 1;
  }
  *(undefined2 *)0x128a = *(undefined2 *)0x225c;
  *(undefined2 *)0x128c = *(undefined2 *)0x1288;
  *(undefined2 *)0x128e = *(undefined2 *)0x128a;
  *(undefined2 *)0x1290 = 0;
  FUN_27bb_0f7c(param_2,1);
  FUN_27bb_1a4e(param_2);
  FUN_27bb_1943(0x1282,unaff_DS,4);
  *(undefined2 *)0x223e = 0;
  *(undefined2 *)0x2246 = *(undefined2 *)0x223c;
  *(undefined2 *)0x22a6 = 0;
  *(undefined2 *)0x22a8 = 0;
  *(undefined2 *)0x22aa = 0;
  *(undefined2 *)0x22ac = 0x81;
  *(undefined2 *)0x22ae = 0;
  *(undefined2 *)0x22b0 = 0;
  *(undefined2 *)0x22b2 = 0;
  *(undefined2 *)0x22b4 = 0;
  *(undefined2 *)0x22b6 = 0;
  *(undefined2 *)0x22b8 = 0x81;
  *(undefined2 *)0x22ba = 0;
  *(undefined2 *)0x22bc = 0;
  return;
}


/* ===== FUN_10fd_1289 @ 10fd:1289 size=648 ===== */

void FUN_10fd_1289(undefined2 param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  char cVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  uint local_20;
  int local_1e;
  uint local_1c;
  int local_1a;
  uint local_18;
  int local_16;
  int local_14;
  int local_12;
  uint local_10;
  int local_e;
  uint local_c;
  int local_a;
  int local_8;
  int local_6;
  
  if ((*(uint *)0x2248 < 2) && (*(uint *)0x224a < 2)) {
    if ((*(char *)0x125d == '\0') ||
       ((((cVar1 = *(char *)0x2266, cVar1 != -0x73 && (cVar1 != -0x71)) &&
         ((cVar1 != -0x6f && (((cVar1 != -0x6d && (cVar1 != -0x6b)) && (cVar1 != -0x69)))))) &&
        (cVar1 != -0x65)))) {
      FUN_27bb_1a4e(*(undefined2 *)0x2240);
    }
    else {
      FUN_27bb_1a4e(*(undefined2 *)0x2242);
    }
    FUN_27bb_1912(*(int *)0x225e - param_2,param_3,*(int *)0x225e - param_4,param_5);
  }
  else {
    local_6 = *(int *)0x225e - param_4;
    local_8 = *(int *)0x225e - param_2;
    local_1e = local_6;
    local_1a = local_6;
    local_16 = local_8;
    if (param_3 < param_5) {
      if (param_2 < param_4) {
        local_1c = param_3;
        local_1a = local_8 - *(int *)0x224a;
        local_18 = param_3;
        local_14 = param_3 + *(int *)0x2248;
        local_10 = param_5 + *(int *)0x2248;
        local_c = param_5 + *(int *)0x2248;
        local_a = local_6 - *(int *)0x224a;
        local_1e = local_6 - *(int *)0x224a;
        local_12 = local_8;
        local_e = local_6;
      }
      else {
        local_1c = param_5 + *(int *)0x2248;
        local_18 = param_5 + *(int *)0x2248;
        local_14 = param_3 + *(int *)0x2248;
        local_10 = param_3;
        local_c = param_3;
        local_16 = local_6 - *(int *)0x224a;
        local_12 = local_8 - *(int *)0x224a;
        local_e = local_8 - *(int *)0x224a;
        local_a = local_8;
      }
    }
    else {
      if (param_2 < param_4) {
        local_1c = param_3;
        iVar2 = *(int *)0x2248;
        local_14 = *(int *)0x2248;
        local_12 = *(int *)0x224a;
        local_10 = param_5 + *(int *)0x2248;
        local_e = local_6 - *(int *)0x224a;
        local_a = *(int *)0x224a;
        local_1a = local_8;
      }
      else {
        local_1c = param_5 + *(int *)0x2248;
        iVar2 = *(int *)0x2248;
        local_14 = *(int *)0x2248;
        local_12 = *(int *)0x224a;
        local_10 = param_3;
        local_e = local_8 - *(int *)0x224a;
        local_a = *(int *)0x224a;
      }
      local_a = local_6 - local_a;
      local_12 = local_8 - local_12;
      local_14 = param_3 + local_14;
      local_18 = param_3 + iVar2;
      local_20 = param_5;
      local_c = local_20;
    }
    local_20 = param_5;
    if ((*(char *)0x125d == '\0') ||
       ((((cVar1 = *(char *)0x2266, cVar1 != -0x73 && (cVar1 != -0x71)) && (cVar1 != -0x6f)) &&
        (((cVar1 != -0x6d && (cVar1 != -0x6b)) && ((cVar1 != -0x69 && (cVar1 != -0x65)))))))) {
      FUN_27bb_1a4e(*(undefined2 *)0x2240);
      FUN_27bb_0f7c(*(undefined2 *)0x2240,*(undefined1 *)0x226d);
    }
    else {
      FUN_27bb_0f7c(*(undefined2 *)0x2242,1);
      FUN_27bb_1a4e(*(undefined2 *)0x2242);
    }
    FUN_27bb_1943(&local_20,unaff_SS,6);
  }
  return;
}


/* ===== FUN_10fd_214e @ 10fd:214e size=12 ===== */

void FUN_10fd_214e(void)

{
  undefined2 unaff_DS;
  
  *(undefined1 *)0x2266 = 0;
  return;
}


/* ===== FUN_10fd_215a @ 10fd:215a size=33 ===== */

void FUN_10fd_215a(void)

{
  undefined2 unaff_DS;
  undefined2 uVar1;
  undefined2 uVar2;
  
  uVar1 = 0x25d4;
  uVar2 = unaff_DS;
  FUN_2ba9_39ce(0,7);
  FUN_2ba9_3951(uVar1,uVar2);
  *(undefined1 *)0x2266 = 0;
  return;
}


/* ===== FUN_10fd_217f @ 10fd:217f size=108 ===== */

/* WARNING: Instruction at (ram,0x0001319c) overlaps instruction at (ram,0x00013199)
    */

void FUN_10fd_217f(void)

{
  undefined2 uVar1;
  code *pcVar2;
  char cVar3;
  undefined2 uVar4;
  undefined2 extraout_DX;
  int in_BX;
  int unaff_SI;
  int unaff_DI;
  undefined2 unaff_DS;
  bool bVar5;
  undefined2 uVar6;
  
  *(int *)0x223e = *(int *)0x223e - *(int *)0x223a;
  if (*(byte *)0x2275 < 2) {
    uVar6 = 0;
    pcVar2 = (code *)swi(0x37);
    (*pcVar2)();
    bVar5 = (POPCOUNT(unaff_SI + 1U & 0xff) & 1U) == 0;
    pcVar2 = (code *)swi(0x3c);
    cVar3 = (*pcVar2)(uVar6);
    if (bVar5) {
      pcVar2 = (code *)swi(0x37);
      (*pcVar2)();
      pcVar2 = (code *)swi(0x3a);
      (*pcVar2)();
      uVar6 = extraout_DX;
      uVar4 = FUN_2ba9_3202();
      *(undefined2 *)0x228e = uVar4;
      *(int *)0x2290 = in_BX;
      *(undefined2 *)0x2292 = uVar6;
      uVar6 = *(undefined2 *)0x228e;
    }
    else {
      uVar6 = CONCAT11(cVar3 >> 7 & *(byte *)(in_BX + unaff_DI + 0x228e),cVar3);
    }
    uVar4 = *(undefined2 *)0x2290;
    uVar1 = *(undefined2 *)0x2292;
    *(undefined2 *)0x22be = uVar6;
    *(undefined2 *)0x22c0 = uVar4;
    *(undefined2 *)0x22c2 = uVar1;
  }
  *(undefined1 *)0x2266 = 0;
  return;
}


/* ===== FUN_10fd_21ee @ 10fd:21ee size=267 ===== */

void FUN_10fd_21ee(undefined2 param_1)

{
  char cVar1;
  code *pcVar2;
  undefined2 uVar3;
  undefined2 extraout_DX;
  undefined2 uVar4;
  int unaff_BP;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined2 uVar5;
  
  *(int *)0x2246 = *(int *)0x2246 + *(int *)0x223c;
  while ((*(char *)0x1263 != '\0' && (*(uint *)0x225e < *(uint *)0x2246))) {
    if ((uint)(*(int *)0x225e << 1) < *(uint *)0x2246) {
      FUN_10fd_11d1(param_1,CONCAT11((char)((uint)(*(int *)0x225e << 1) >> 8),*(undefined1 *)0x2242)
                   );
    }
    else {
      *(undefined2 *)0x1270 = 8;
      *(undefined1 *)0x126f = 6;
      *(undefined1 *)0x126e = 1;
      *(undefined1 *)0x1273 = 0;
      *(undefined1 *)0x1272 = 0;
      cVar1 = *(char *)0x125f;
      *(undefined1 *)0x1275 = *(undefined1 *)(cVar1 * 0x10 + *(int *)0x1252 + 0x51);
      *(undefined1 *)0x1274 = *(undefined1 *)(*(int *)0x1252 + 0x71);
      FUN_27ad_007d(0x126e,unaff_DS,CONCAT11(cVar1 >> 7,0x10));
      *(int *)0x2246 = *(int *)0x2246 - (uint)*(byte *)(*(int *)0x1252 + 1);
    }
  }
  if (*(byte *)0x2275 < 2) {
    uVar4 = *(undefined2 *)0x84;
    FUN_2ba9_31d8();
    uVar5 = 0;
    pcVar2 = (code *)swi(0x37);
    (*pcVar2)();
    pcVar2 = (code *)swi(0x3a);
    (*pcVar2)(uVar5);
    *(undefined2 *)(unaff_BP + -8) = *(undefined2 *)0x225e;
    *(undefined2 *)(unaff_BP + -6) = 0;
    pcVar2 = (code *)swi(0x37);
    (*pcVar2)();
    pcVar2 = (code *)swi(0x3a);
    (*pcVar2)();
    uVar5 = extraout_DX;
    uVar3 = FUN_2ba9_3202();
    *(undefined2 *)0x2294 = uVar3;
    *(undefined2 *)0x2296 = uVar4;
    *(undefined2 *)0x2298 = uVar5;
    uVar4 = *(undefined2 *)0x2296;
    uVar5 = *(undefined2 *)0x2298;
    *(undefined2 *)0x22c4 = *(undefined2 *)0x2294;
    *(undefined2 *)0x22c6 = uVar4;
    *(undefined2 *)0x22c8 = uVar5;
  }
  *(undefined1 *)0x2266 = 0;
  return;
}


/* ===== FUN_10fd_22f9 @ 10fd:22f9 size=128 ===== */

void FUN_10fd_22f9(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined2 extraout_DX;
  undefined2 uVar3;
  int unaff_BP;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined2 uVar4;
  
  *(int *)0x2246 = *(int *)0x2246 - *(int *)0x223c;
  if (*(byte *)0x2275 < 2) {
    uVar3 = *(undefined2 *)0x84;
    FUN_2ba9_31d8();
    uVar4 = 0;
    pcVar1 = (code *)swi(0x37);
    (*pcVar1)();
    pcVar1 = (code *)swi(0x3a);
    (*pcVar1)(uVar4);
    *(undefined2 *)(unaff_BP + -8) = *(undefined2 *)0x225e;
    *(undefined2 *)(unaff_BP + -6) = 0;
    pcVar1 = (code *)swi(0x37);
    (*pcVar1)();
    pcVar1 = (code *)swi(0x3a);
    (*pcVar1)();
    uVar4 = extraout_DX;
    uVar2 = FUN_2ba9_3202();
    *(undefined2 *)0x2294 = uVar2;
    *(undefined2 *)0x2296 = uVar3;
    *(undefined2 *)0x2298 = uVar4;
    uVar3 = *(undefined2 *)0x2296;
    uVar4 = *(undefined2 *)0x2298;
    *(undefined2 *)0x22c4 = *(undefined2 *)0x2294;
    *(undefined2 *)0x22c6 = uVar3;
    *(undefined2 *)0x22c8 = uVar4;
  }
  *(undefined1 *)0x2266 = 0;
  return;
}


/* ===== FUN_10fd_2379 @ 10fd:2379 size=95 ===== */

void FUN_10fd_2379(undefined2 param_1)

{
  undefined2 unaff_DS;
  
  FUN_10fd_11d1(param_1,*(undefined1 *)0x2242);
  *(undefined2 *)0x22a6 = 0;
  *(undefined2 *)0x22a8 = 0;
  *(undefined2 *)0x22aa = 0;
  *(undefined2 *)0x22ac = 0x81;
  *(undefined2 *)0x22ae = 0;
  *(undefined2 *)0x22b0 = 0;
  *(undefined2 *)0x22b2 = 0;
  *(undefined2 *)0x22b4 = 0;
  *(undefined2 *)0x22b6 = 0;
  *(undefined2 *)0x22b8 = 0x81;
  *(undefined2 *)0x22ba = 0;
  *(undefined2 *)0x22bc = 0;
  *(undefined1 *)0x2266 = 0;
  return;
}


/* ===== FUN_10fd_23e0 @ 10fd:23e0 size=343 ===== */

void FUN_10fd_23e0(void)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 extraout_DX;
  undefined2 uVar4;
  undefined2 unaff_SS;
  uint unaff_DS;
  undefined1 uVar5;
  char cVar6;
  char cVar7;
  undefined1 uStack0000;
  undefined1 auStack_a [2];
  uint uStack_6;
  undefined2 uStack_4;
  
  cVar7 = SBORROW2((int)(auStack_a + 8),8);
  cVar6 = (int)auStack_a < 0;
  uVar5 = &uStack0000 == (undefined1 *)0xa;
  FUN_2ba9_31d8();
  pcVar1 = (code *)swi(0x3c);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x39);
  (*pcVar1)();
  do {
  } while ((bool)uVar5 || cVar7 != cVar6);
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  if ((uStack_4 & 0x100) == 0 && (uStack_4 & 0x4000) == 0) {
    FUN_2ba9_31d8();
    FUN_2ba9_31d8();
    pcVar1 = (code *)swi(0x3a);
    (*pcVar1)();
    pcVar1 = (code *)swi(0x3d);
    (*pcVar1)();
    if ((uStack_6 & 0x100) != 0 || (uStack_6 & 0x4000) != 0) goto LAB_10fd_2437;
  }
  else {
LAB_10fd_2437:
    FUN_2ba9_31d8();
    FUN_2ba9_31d8();
    pcVar1 = (code *)swi(0x3a);
    (*pcVar1)();
    pcVar1 = (code *)swi(0x3d);
    (*pcVar1)();
    if ((unaff_DS & 0x100) == 0) goto LAB_10fd_24ae;
  }
  *(undefined2 *)0x22a6 = 0;
  *(undefined2 *)0x22a8 = 0;
  *(undefined2 *)0x22aa = 0;
  *(undefined2 *)0x22ac = 0x81;
  *(undefined2 *)0x22ae = 0;
  *(undefined2 *)0x22b0 = 0;
  *(undefined2 *)0x22b2 = 0;
  *(undefined2 *)0x22b4 = 0;
  *(undefined2 *)0x22b6 = 0;
  *(undefined2 *)0x22b8 = 0x81;
  *(undefined2 *)0x22ba = 0;
  *(undefined2 *)0x22bc = 0;
LAB_10fd_24ae:
  uVar4 = *(undefined2 *)0x22a8;
  FUN_2ba9_31d8();
  pcVar1 = (code *)swi(0x37);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x3a);
  (*pcVar1)();
  uVar2 = FUN_2ba9_3268();
  *(undefined2 *)0x223e = uVar2;
  if (*(byte *)0x2275 < 2) {
    *(undefined2 *)0x2ba5 = *(undefined2 *)0x223e;
    *(undefined2 *)0x2ba7 = 0;
    pcVar1 = (code *)swi(0x37);
    (*pcVar1)();
    pcVar1 = (code *)swi(0x3c);
    (*pcVar1)();
    *(undefined2 *)0x2ba1 = *(undefined2 *)0x225c;
    *(undefined2 *)0x2ba3 = 0;
    pcVar1 = (code *)swi(0x37);
    (*pcVar1)();
    pcVar1 = (code *)swi(0x3a);
    (*pcVar1)();
    uVar2 = extraout_DX;
    uVar3 = FUN_2ba9_3202();
    *(undefined2 *)0x228e = uVar3;
    *(undefined2 *)0x2290 = uVar4;
    *(undefined2 *)0x2292 = uVar2;
    uVar4 = *(undefined2 *)0x2290;
    uVar2 = *(undefined2 *)0x2292;
    *(undefined2 *)0x22be = *(undefined2 *)0x228e;
    *(undefined2 *)0x22c0 = uVar4;
    *(undefined2 *)0x22c2 = uVar2;
  }
  *(undefined1 *)0x2266 = 0;
  return;
}


/* ===== FUN_10fd_2537 @ 10fd:2537 size=17 ===== */

void FUN_10fd_2537(void)

{
  undefined2 unaff_DS;
  
  *(undefined1 *)0x2265 = 1;
  *(undefined1 *)0x2266 = 0;
  return;
}


/* ===== FUN_10fd_2548 @ 10fd:2548 size=17 ===== */

void FUN_10fd_2548(void)

{
  undefined2 unaff_DS;
  
  *(undefined1 *)0x2265 = 0;
  *(undefined1 *)0x2266 = 0;
  return;
}


/* ===== FUN_10fd_2559 @ 10fd:2559 size=17 ===== */

void FUN_10fd_2559(void)

{
  undefined2 unaff_DS;
  
  *(undefined1 *)0x2280 = 2;
  *(undefined1 *)0x2266 = 0;
  return;
}


/* ===== FUN_10fd_256e @ 10fd:256e size=325 ===== */

void FUN_10fd_256e(void)

{
  code *pcVar1;
  undefined1 extraout_AH;
  undefined2 uVar2;
  undefined2 extraout_DX;
  undefined2 uVar3;
  undefined2 extraout_DX_00;
  undefined2 in_BX;
  int unaff_BP;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 auStack_202 [4];
  undefined2 uStack_1fe;
  undefined2 uStack_1fc;
  undefined2 uStack_1fa;
  undefined2 uStack_1f8;
  undefined1 auStack_102 [248];
  undefined2 uStack_a;
  undefined2 uStack_8;
  int iStack_6;
  undefined2 uStack_4;
  
  uVar4 = 0x10fd;
  if (0x1f < *(byte *)0x226a) {
    puVar6 = auStack_202;
    uVar3 = unaff_SS;
    FUN_2ba9_400c(0xad2,unaff_DS);
    puVar5 = auStack_102;
    uVar4 = unaff_SS;
    FUN_2ba9_4128(CONCAT11(extraout_AH,*(undefined1 *)0x226a));
    FUN_2ba9_408b(puVar5,uVar4);
    uVar4 = 0x2ba9;
    FUN_2ba9_4026(0xff,0xad2,unaff_DS,puVar6,uVar3);
  }
  if ((*(char *)0xad2 == '\x02') || (*(char *)0x226a == '\0')) {
    if (*(char *)0x226a != '\0') {
      *(int *)0x2246 = *(int *)0x225e - (*(byte *)0xad3 - 0x20) * *(int *)0x223c;
      *(int *)0x223e = (*(byte *)0xad4 - 0x20) * *(int *)0x223a;
      if (*(byte *)0x2275 < 2) {
        iStack_6 = *(undefined2 *)0x223e;
        uStack_4 = 0;
        pcVar1 = (code *)swi(0x37);
        (*pcVar1)();
        pcVar1 = (code *)swi(0x3c);
        (*pcVar1)();
        uStack_1fe = 0x25;
        uStack_a = *(undefined2 *)0x225c;
        uStack_8 = 0;
        pcVar1 = (code *)swi(0x37);
        uStack_1fc = uVar4;
        (*pcVar1)();
        pcVar1 = (code *)swi(0x3a);
        (*pcVar1)();
        uStack_1fa = 0x35f4;
        uVar3 = extraout_DX;
        uStack_1f8 = uVar4;
        uVar4 = FUN_2ba9_3202();
        *(undefined2 *)0x228e = uVar4;
        *(undefined2 *)0x2290 = in_BX;
        *(undefined2 *)0x2292 = uVar3;
        uVar4 = *(undefined2 *)0x84;
        uStack_1f8 = 0x2ba9;
        uStack_1fa = 0x360f;
        FUN_2ba9_31d8();
        iStack_6 = *(int *)0x225e - *(int *)0x2246;
        uStack_4 = 0;
        pcVar1 = (code *)swi(0x37);
        (*pcVar1)();
        pcVar1 = (code *)swi(0x3a);
        (*pcVar1)();
        *(undefined2 *)(unaff_BP + -8) = *(undefined2 *)0x225e;
        *(undefined2 *)(unaff_BP + -6) = 0;
        pcVar1 = (code *)swi(0x37);
        (*pcVar1)();
        pcVar1 = (code *)swi(0x3a);
        (*pcVar1)();
        uVar3 = extraout_DX_00;
        uVar2 = FUN_2ba9_3202();
        *(undefined2 *)0x2294 = uVar2;
        *(undefined2 *)0x2296 = uVar4;
        *(undefined2 *)0x2298 = uVar3;
        uVar4 = *(undefined2 *)0x2290;
        uVar3 = *(undefined2 *)0x2292;
        *(undefined2 *)0x22be = *(undefined2 *)0x228e;
        *(undefined2 *)0x22c0 = uVar4;
        *(undefined2 *)0x22c2 = uVar3;
        uVar4 = *(undefined2 *)0x2296;
        uVar3 = *(undefined2 *)0x2298;
        *(undefined2 *)0x22c4 = *(undefined2 *)0x2294;
        *(undefined2 *)0x22c6 = uVar4;
        *(undefined2 *)0x22c8 = uVar3;
      }
    }
    *(undefined1 *)0x2266 = 0;
    *(undefined1 *)0xad2 = 0;
  }
  return;
}


/* ===== FUN_10fd_26b3 @ 10fd:26b3 size=17 ===== */

void FUN_10fd_26b3(void)

{
  undefined2 unaff_DS;
  
  *(undefined1 *)0x2280 = 3;
  *(undefined1 *)0x2266 = 0;
  return;
}


/* ===== FUN_10fd_26c8 @ 10fd:26c8 size=281 ===== */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_10fd_26c8(void)

{
  byte *pbVar1;
  code *pcVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  byte in_CL;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  int in_BX;
  undefined1 *puVar5;
  int unaff_BP;
  int unaff_DI;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined2 uVar6;
  
  *(undefined2 *)0x223e = 0;
  *(undefined2 *)0x2246 = *(undefined2 *)0x223c;
  if (*(byte *)0x2275 < 2) {
    uVar6 = 0;
    pcVar2 = (code *)swi(0x37);
    (*pcVar2)();
    pcVar2 = (code *)swi(0x3c);
    (*pcVar2)(uVar6);
    puVar5 = (undefined1 *)(undefined1 *)*(undefined4 *)0x5ca1;
    pbVar1 = (byte *)(in_BX + unaff_DI + -0x7ba);
    *pbVar1 = *pbVar1 >> (in_CL & 7) | *pbVar1 << 8 - (in_CL & 7);
    pcVar2 = (code *)swi(0x37);
    (*pcVar2)();
    pcVar2 = (code *)swi(0x3a);
    (*pcVar2)();
    *(undefined2 *)(puVar5 + -2) = 0x10fd;
    *(undefined2 *)(puVar5 + -4) = 0x36df;
    uVar6 = extraout_DX;
    uVar3 = FUN_2ba9_3202();
    *(undefined2 *)0x228e = uVar3;
    *(int *)0x2290 = in_BX;
    *(undefined2 *)0x2292 = uVar6;
    uVar6 = *(undefined2 *)0x84;
    *(undefined2 *)(puVar5 + -2) = 0x2ba9;
    *(undefined2 *)(puVar5 + -4) = 0x36fa;
    FUN_2ba9_31d8();
    pcVar2 = (code *)swi(0x37);
    (*pcVar2)();
    pcVar2 = (code *)swi(0x3a);
    (*pcVar2)();
    *(undefined2 *)(unaff_BP + -8) = *(undefined2 *)0x225e;
    *(undefined2 *)(unaff_BP + -6) = 0;
    pcVar2 = (code *)swi(0x37);
    (*pcVar2)();
    pcVar2 = (code *)swi(0x3a);
    (*pcVar2)();
    uVar3 = extraout_DX_00;
    uVar4 = FUN_2ba9_3202();
    *(undefined2 *)0x2294 = uVar4;
    *(undefined2 *)0x2296 = uVar6;
    *(undefined2 *)0x2298 = uVar3;
    uVar6 = *(undefined2 *)0x2290;
    uVar3 = *(undefined2 *)0x2292;
    *(undefined2 *)0x22be = *(undefined2 *)0x228e;
    *(undefined2 *)0x22c0 = uVar6;
    *(undefined2 *)0x22c2 = uVar3;
    uVar6 = *(undefined2 *)0x2296;
    uVar3 = *(undefined2 *)0x2298;
    *(undefined2 *)0x22c4 = *(undefined2 *)0x2294;
    *(undefined2 *)0x22c6 = uVar6;
    *(undefined2 *)0x22c8 = uVar3;
  }
  *(undefined2 *)0x22a6 = 0;
  *(undefined2 *)0x22a8 = 0;
  *(undefined2 *)0x22aa = 0;
  *(undefined2 *)0x22ac = 0x81;
  *(undefined2 *)0x22ae = 0;
  *(undefined2 *)0x22b0 = 0;
  *(undefined2 *)0x22b2 = 0;
  *(undefined2 *)0x22b4 = 0;
  *(undefined2 *)0x22b6 = 0;
  *(undefined2 *)0x22b8 = 0x81;
  *(undefined2 *)0x22ba = 0;
  *(undefined2 *)0x22bc = 0;
  *(undefined1 *)0x2266 = 0;
  return;
}


/* ===== FUN_10fd_27e1 @ 10fd:27e1 size=108 ===== */

void FUN_10fd_27e1(void)

{
  undefined1 extraout_AH;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined2 uVar3;
  undefined1 local_202 [256];
  undefined1 local_102 [256];
  
  if (0x1f < *(byte *)0x226a) {
    puVar2 = local_202;
    uVar3 = unaff_SS;
    FUN_2ba9_400c(0xad2,unaff_DS);
    puVar1 = local_102;
    FUN_2ba9_4128(CONCAT11(extraout_AH,*(undefined1 *)0x226a));
    FUN_2ba9_408b(puVar1,unaff_SS);
    FUN_2ba9_4026(0xff,0xad2,unaff_DS,puVar2,uVar3);
  }
  if ((*(char *)0x226a == '\0') || (1 < *(byte *)0xad2)) {
    FUN_10fd_0893();
    *(undefined1 *)0x226b = 0;
    *(undefined2 *)0x2240 = 7;
    *(undefined1 *)0x2266 = 0;
    *(undefined1 *)0xad2 = 0;
  }
  return;
}


/* ===== FUN_10fd_284d @ 10fd:284d size=33 ===== */

void FUN_10fd_284d(void)

{
  undefined2 unaff_DS;
  
  if ((*(byte *)0x125a != 0) && (*(byte *)0x125a < 3)) {
    FUN_2ba9_3c6f(0xd76,unaff_DS);
  }
  *(undefined2 *)0x125a = 0;
  return;
}


/* ===== FUN_10fd_2873 @ 10fd:2873 size=177 ===== */

void FUN_10fd_2873(undefined2 param_1)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined1 auStack_102 [256];
  
  if (*(char *)0x226a == '\x01') {
    if (*(int *)0x125a != 0) {
      FUN_10fd_284d(param_1);
    }
  }
  else if (*(char *)0x226a != '\0') {
    if ((*(int *)0x125a == 0) && (*(int *)0x2262 == 0)) {
      FUN_2ba9_43ed(0x50,0xd24,unaff_DS,0,*(byte *)0x226a & 0x3f,0);
      uVar3 = 0xd76;
      puVar2 = auStack_102;
      uVar4 = unaff_DS;
      FUN_2ba9_400c(0xcd2,unaff_DS);
      FUN_2ba9_408b(0xd24,unaff_DS);
      FUN_2ba9_408b(0x286e,0x2ba9);
      FUN_2ba9_3bb3(puVar2,unaff_SS,uVar3,uVar4);
      func_0x0002f687(0x2ba9,1,0xd76);
      iVar1 = FUN_2ba9_04ed();
      if (iVar1 == 0) {
        *(undefined2 *)0x125a = 1;
      }
      else {
        *(undefined2 *)0x125a = 6;
      }
    }
    *(undefined1 *)0x2266 = 0;
  }
  return;
}


/* ===== FUN_10fd_2929 @ 10fd:2929 size=177 ===== */

void FUN_10fd_2929(undefined2 param_1)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined1 auStack_102 [256];
  
  if (*(char *)0x226a == '\x01') {
    if (*(int *)0x125a != 0) {
      FUN_10fd_284d(param_1);
    }
  }
  else if (*(char *)0x226a != '\0') {
    if ((*(int *)0x125a == 0) && (*(int *)0x2262 == 0)) {
      FUN_2ba9_43ed(0x50,0xd24,unaff_DS,0,*(byte *)0x226a & 0x3f,0);
      uVar3 = 0xd76;
      puVar2 = auStack_102;
      uVar4 = unaff_DS;
      FUN_2ba9_400c(0xcd2,unaff_DS);
      FUN_2ba9_408b(0xd24,unaff_DS);
      FUN_2ba9_408b(0x2924,0x2ba9);
      FUN_2ba9_3bb3(puVar2,unaff_SS,uVar3,uVar4);
      func_0x0002f687(0x2ba9,1,0xd76);
      iVar1 = FUN_2ba9_04ed();
      if (iVar1 == 0) {
        *(undefined2 *)0x125a = 2;
      }
      else {
        *(undefined2 *)0x125a = 6;
      }
    }
    *(undefined1 *)0x2266 = 0;
  }
  return;
}


/* ===== FUN_10fd_29da @ 10fd:29da size=62 ===== */

void FUN_10fd_29da(undefined2 param_1)

{
  undefined2 unaff_DS;
  
  if (*(char *)0x226a == '\x01') {
    if (*(int *)0x125a != 0) {
      FUN_10fd_284d(param_1);
    }
  }
  else if (1 < *(byte *)0x226a) {
    if ((*(int *)0x125a == 0) && (*(int *)0x2262 == 0)) {
      *(undefined2 *)0x125a = 3;
    }
    *(undefined1 *)0x2266 = 0;
  }
  return;
}


/* ===== FUN_10fd_2a18 @ 10fd:2a18 size=62 ===== */

void FUN_10fd_2a18(undefined2 param_1)

{
  undefined2 unaff_DS;
  
  if (*(char *)0x226a == '\x01') {
    if (*(int *)0x125a != 0) {
      FUN_10fd_284d(param_1);
    }
  }
  else if (1 < *(byte *)0x226a) {
    if ((*(int *)0x125a == 0) && (*(int *)0x2262 == 0)) {
      *(undefined2 *)0x125a = 4;
    }
    *(undefined1 *)0x2266 = 0;
  }
  return;
}


/* ===== FUN_10fd_2a56 @ 10fd:2a56 size=62 ===== */

void FUN_10fd_2a56(undefined2 param_1)

{
  undefined2 unaff_DS;
  
  if (*(char *)0x226a == '\x01') {
    if (*(int *)0x125a != 0) {
      FUN_10fd_284d(param_1);
    }
  }
  else if (1 < *(byte *)0x226a) {
    if ((*(int *)0x125a == 0) && (*(int *)0x2262 == 0)) {
      *(undefined2 *)0x125a = 5;
    }
    *(undefined1 *)0x2266 = 0;
  }
  return;
}


/* ===== FUN_10fd_2a94 @ 10fd:2a94 size=26 ===== */

void FUN_10fd_2a94(undefined2 param_1)

{
  undefined2 unaff_DS;
  
  if (*(int *)0x125a != 0) {
    FUN_10fd_284d(param_1);
  }
  *(undefined1 *)0x2266 = 0;
  return;
}


/* ===== FUN_10fd_2ab2 @ 10fd:2ab2 size=589 ===== */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_10fd_2ab2(int param_1)

{
  code *pcVar1;
  char cVar2;
  undefined2 in_AX;
  undefined1 uVar7;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  int in_BX;
  int *piVar8;
  int *unaff_BP;
  int *piVar9;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 auStack_204 [256];
  undefined1 auStack_104 [250];
  undefined2 uStack_a;
  undefined2 uStack_8;
  int iStack_6;
  char cVar12;
  
  uVar7 = (undefined1)((uint)in_AX >> 8);
  piVar9 = (int *)(auStack_104 + 0x102);
  if (1 < *(byte *)0x226a) {
    puVar11 = auStack_204;
    uVar5 = unaff_SS;
    FUN_2ba9_400c(0xad2,unaff_DS);
    puVar10 = auStack_104;
    uVar4 = unaff_SS;
    FUN_2ba9_4128(CONCAT11(extraout_AH,*(undefined1 *)0x226a));
    FUN_2ba9_408b(puVar10,uVar4);
    FUN_2ba9_4026(0xff,0xad2,unaff_DS,puVar11,uVar5);
    uVar7 = extraout_AH_00;
  }
  if ((*(char *)0x226a == '\0') || (*(char *)0xad2 != '\0')) {
    if (*(char *)0x2273 == '\x03') {
      puVar11 = auStack_104;
      uVar4 = unaff_SS;
      FUN_2ba9_4128(CONCAT11(uVar7,*(undefined1 *)0x226a));
      iVar3 = FUN_27bb_1c2e(puVar11,uVar4);
      *(int *)(param_1 + -0x102) = iVar3 + 1;
    }
    else {
      *(undefined2 *)(param_1 + -0x102) = *(undefined2 *)0x223a;
    }
    cVar2 = *(char *)0x226a;
    if (cVar2 != '@') {
      cVar12 = '\x01';
      while( true ) {
        in_BX = *(int *)(param_1 + -0x102) >> 0xf;
        *(int *)0x223e = *(int *)0x223e + *(int *)(param_1 + -0x102);
        if (cVar12 == (char)(cVar2 + -0x40)) break;
        cVar12 = cVar12 + '\x01';
      }
    }
    if (*(uint *)0x225c < *(uint *)0x223e) {
      in_BX = *(int *)0x22a8;
      FUN_2ba9_31d8();
      uStack_8 = *(undefined2 *)0x225c;
      iStack_6 = 0;
      pcVar1 = (code *)swi(0x37);
      (*pcVar1)();
      pcVar1 = (code *)swi(0x3a);
      (*pcVar1)();
      uVar4 = FUN_2ba9_3268();
      *(undefined2 *)0x223e = uVar4;
      *(int *)0x2246 = *(int *)0x2246 + *(int *)0x223c;
      uVar4 = 0x2ba9;
      while ((piVar9 = unaff_BP, *(char *)0x1263 != '\0' && (*(uint *)0x225e < *(uint *)0x2246))) {
        if ((uint)(*(int *)0x225e << 1) < *(uint *)0x2246) {
          param_1 = unaff_BP[2];
          iStack_6 = 0x3ba8;
          FUN_10fd_11d1();
        }
        else {
          *(undefined2 *)0x1270 = 8;
          *(undefined1 *)0x126f = 6;
          *(undefined1 *)0x126e = 1;
          *(undefined1 *)0x1273 = 0;
          *(undefined1 *)0x1272 = 0;
          *(undefined1 *)0x1275 = *(undefined1 *)(*(char *)0x125f * 0x10 + *(int *)0x1252 + 0x51);
          *(undefined1 *)0x1274 = *(undefined1 *)(*(int *)0x1252 + 0x71);
          iStack_6 = 0x126e;
          uStack_a = 0x3bf3;
          uStack_8 = uVar4;
          FUN_27ad_007d();
          param_1 = *(int *)0x1252;
          *(int *)0x2246 = *(int *)0x2246 - (uint)*(byte *)(param_1 + 1);
          uVar4 = 0x27ad;
        }
      }
    }
    if (*(byte *)0x2275 < 2) {
      piVar9[-3] = *(int *)0x223e;
      piVar9[-2] = 0;
      pcVar1 = (code *)swi(0x37);
      (*pcVar1)();
      pcVar1 = (code *)swi(0x3c);
      cVar2 = (*pcVar1)();
      piVar9[-5] = CONCAT11((cVar2 >> 7) - *(char *)(in_BX + param_1 + 0x225d),cVar2);
      piVar9[-4] = 0;
      pcVar1 = (code *)swi(0x37);
      (*pcVar1)();
      uVar4 = extraout_DX;
      uVar5 = FUN_2ba9_3202();
      *(undefined2 *)0x228e = uVar5;
      *(int *)0x2290 = in_BX;
      *(undefined2 *)0x2292 = uVar4;
      uVar4 = *(undefined2 *)0x84;
      FUN_2ba9_31d8();
      piVar9[-3] = *(int *)0x225e - *(int *)0x2246;
      piVar9[-2] = 0;
      pcVar1 = (code *)swi(0x37);
      (*pcVar1)();
      pcVar1 = (code *)swi(0x3a);
      (*pcVar1)();
      iVar3 = *piVar9;
      piVar8 = piVar9 + 1;
      *(undefined2 *)(iVar3 + -10) = *(undefined2 *)0x225e;
      *(undefined2 *)(iVar3 + -8) = 0;
      pcVar1 = (code *)swi(0x37);
      (*pcVar1)();
      *(undefined2 *)((int)piVar8 + -2) = 0x2ba9;
      *(undefined2 *)((int)piVar8 + -4) = 0x3c88;
      uVar5 = extraout_DX_00;
      uVar6 = FUN_2ba9_3202();
      *(undefined2 *)0x2294 = uVar6;
      *(undefined2 *)0x2296 = uVar4;
      *(undefined2 *)0x2298 = uVar5;
      uVar4 = *(undefined2 *)0x2290;
      uVar5 = *(undefined2 *)0x2292;
      *(undefined2 *)0x22be = *(undefined2 *)0x228e;
      *(undefined2 *)0x22c0 = uVar4;
      *(undefined2 *)0x22c2 = uVar5;
      uVar4 = *(undefined2 *)0x2296;
      uVar5 = *(undefined2 *)0x2298;
      *(undefined2 *)0x22c4 = *(undefined2 *)0x2294;
      *(undefined2 *)0x22c6 = uVar4;
      *(undefined2 *)0x22c8 = uVar5;
    }
    *(undefined1 *)0x2266 = 0;
    *(undefined1 *)0xad2 = 0;
  }
  return;
}


/* ===== FUN_10fd_2cff @ 10fd:2cff size=139 ===== */

void FUN_10fd_2cff(void)

{
  undefined2 unaff_DS;
  
  *(undefined2 *)0x1282 = *(undefined2 *)0x223e;
  *(undefined2 *)0x1284 = *(undefined2 *)0x2246;
  if (*(int *)0x2242 == 0) {
    *(int *)0x1284 = *(int *)0x1284 + 1;
  }
  *(undefined2 *)0x1286 = *(undefined2 *)0x225c;
  *(undefined2 *)0x1288 = *(undefined2 *)0x1284;
  *(undefined2 *)0x128a = *(undefined2 *)0x1286;
  *(int *)0x128c = *(int *)0x1284 - (*(int *)0x223c + -1);
  if (*(int *)0x2242 == 0) {
    *(int *)0x128c = *(int *)0x128c + -1;
  }
  *(undefined2 *)0x128e = *(undefined2 *)0x1282;
  *(undefined2 *)0x1290 = *(undefined2 *)0x128c;
  FUN_27bb_0f7c(*(undefined2 *)0x2242,1);
  FUN_27bb_1a4e(*(undefined2 *)0x2242);
  FUN_27bb_1943(0x1282,unaff_DS,4);
  *(undefined1 *)0x2266 = 0;
  return;
}


/* ===== FUN_10fd_2d8a @ 10fd:2d8a size=17 ===== */

void FUN_10fd_2d8a(void)

{
  undefined2 unaff_DS;
  
  *(undefined1 *)0x1264 = 1;
  *(undefined1 *)0x2266 = 0;
  return;
}


/* ===== FUN_10fd_2d9b @ 10fd:2d9b size=17 ===== */

void FUN_10fd_2d9b(void)

{
  undefined2 unaff_DS;
  
  *(undefined1 *)0x1264 = 0;
  *(undefined1 *)0x2266 = 0;
  return;
}


/* ===== FUN_10fd_2dac @ 10fd:2dac size=109 ===== */

void FUN_10fd_2dac(void)

{
  undefined2 unaff_DS;
  
  *(uint *)0x223a = (*(int *)0x225c + 1U) / 0x50;
  *(uint *)0x223c = (uint)(*(int *)0x225e * 5) / 0x60;
  if ((0x2b < *(byte *)0x2266) && (*(byte *)0x2266 < 0x2e)) {
    *(int *)0x223a = *(int *)0x223a << 1;
  }
  if ((*(char *)0x2266 == '-') || (*(char *)0x2266 == '/')) {
    *(int *)0x223c = *(int *)0x223c << 1;
  }
  if (*(char *)0x2266 == '/') {
    *(int *)0x223a = *(int *)0x223a << 1;
  }
  *(undefined1 *)0x1261 = 0;
  FUN_10fd_077f();
  *(undefined1 *)0x2266 = 0;
  return;
}


/* ===== FUN_10fd_2e19 @ 10fd:2e19 size=52 ===== */

void FUN_10fd_2e19(void)

{
  undefined2 unaff_DS;
  
  *(uint *)0x223a = *(int *)0x225c + 1U >> 5;
  *(uint *)0x223c = (uint)((*(int *)0x225e + 1) * 3) / 0x30;
  *(undefined1 *)0x1261 = 0;
  FUN_10fd_077f();
  *(undefined1 *)0x2266 = 0;
  return;
}


/* ===== FUN_10fd_2e4d @ 10fd:2e4d size=17 ===== */

void FUN_10fd_2e4d(void)

{
  undefined2 unaff_DS;
  
  *(undefined1 *)0x1266 = 1;
  *(undefined1 *)0x2266 = 0;
  return;
}


/* ===== FUN_10fd_2e5e @ 10fd:2e5e size=17 ===== */

void FUN_10fd_2e5e(void)

{
  undefined2 unaff_DS;
  
  *(undefined1 *)0x1266 = 0;
  *(undefined1 *)0x2266 = 0;
  return;
}


/* ===== FUN_10fd_2e6f @ 10fd:2e6f size=17 ===== */

void FUN_10fd_2e6f(void)

{
  undefined2 unaff_DS;
  
  *(undefined1 *)0x1263 = 1;
  *(undefined1 *)0x2266 = 0;
  return;
}


/* ===== FUN_10fd_2e80 @ 10fd:2e80 size=17 ===== */

void FUN_10fd_2e80(void)

{
  undefined2 unaff_DS;
  
  *(undefined1 *)0x1263 = 0;
  *(undefined1 *)0x2266 = 0;
  return;
}


/* ===== FUN_10fd_2e91 @ 10fd:2e91 size=17 ===== */

void FUN_10fd_2e91(void)

{
  undefined2 unaff_DS;
  
  *(undefined1 *)0x2277 = 2;
  *(undefined1 *)0x2266 = 0;
  return;
}


/* ===== FUN_10fd_2ea2 @ 10fd:2ea2 size=17 ===== */

void FUN_10fd_2ea2(void)

{
  undefined2 unaff_DS;
  
  *(undefined1 *)0x2277 = 1;
  *(undefined1 *)0x2266 = 0;
  return;
}


/* ===== FUN_10fd_2eb3 @ 10fd:2eb3 size=17 ===== */

void FUN_10fd_2eb3(void)

{
  undefined2 unaff_DS;
  
  *(undefined1 *)0x2277 = 0;
  *(undefined1 *)0x2266 = 0;
  return;
}


/* ===== FUN_10fd_2ec4 @ 10fd:2ec4 size=17 ===== */

void FUN_10fd_2ec4(void)

{
  undefined2 unaff_DS;
  
  *(undefined1 *)0x2267 = 0;
  *(undefined1 *)0x2266 = 0;
  return;
}


/* ===== FUN_10fd_2ed5 @ 10fd:2ed5 size=657 ===== */

void FUN_10fd_2ed5(int param_1)

{
  code *pcVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 *puVar4;
  undefined2 uVar5;
  undefined1 local_102 [4];
  undefined2 uStack_fe;
  undefined2 uStack_fc;
  undefined2 uStack_a;
  undefined2 uStack_8;
  undefined2 local_6;
  uint in_stack_0000fffc;
  
  if (*(char *)0x2273 == '\x03') {
    puVar4 = local_102;
    uVar3 = unaff_SS;
    FUN_2ba9_4128(*(undefined1 *)0x226a);
    iVar2 = FUN_27bb_1c2e(puVar4,uVar3);
    *(int *)(param_1 + -0x102) = iVar2 + 1;
  }
  else {
    *(undefined2 *)(param_1 + -0x102) = *(undefined2 *)0x223a;
  }
  if (*(char *)0x226b == '\x02') {
    *(undefined2 *)0x1282 = *(undefined2 *)0x223e;
    *(undefined2 *)0x1284 = *(undefined2 *)0x2246;
    if (*(int *)0x2242 == 0) {
      *(int *)0x1284 = *(int *)0x1284 + 1;
    }
    *(int *)0x1286 = *(int *)0x1282 + *(int *)(param_1 + -0x102) + -1;
    *(undefined2 *)0x1288 = *(undefined2 *)0x1284;
    *(undefined2 *)0x128a = *(undefined2 *)0x1286;
    *(int *)0x128c = *(int *)0x1284 - (*(int *)0x223c + -1);
    if (*(int *)0x2242 == 0) {
      *(int *)0x128c = *(int *)0x128c + -1;
    }
    *(undefined2 *)0x128e = *(undefined2 *)0x1282;
    *(undefined2 *)0x1290 = *(undefined2 *)0x128c;
    FUN_27bb_1a4e(*(undefined2 *)0x2242);
    FUN_27bb_0f7c(*(undefined2 *)0x2242,1);
    FUN_27bb_1943(0x1282,unaff_DS,4);
  }
  FUN_27bb_1a4e(*(undefined2 *)0x2240);
  uVar3 = *(undefined2 *)0x223e;
  iVar2 = *(int *)0x2246 - (*(uint *)0x223c / 5 + *(int *)0x223c);
  puVar4 = local_102;
  uVar5 = unaff_SS;
  FUN_2ba9_4128(CONCAT11((char)((uint)iVar2 >> 8),*(undefined1 *)0x226a));
  FUN_27bb_1ba5(puVar4,uVar5,iVar2,uVar3);
  *(int *)0x223e = *(int *)0x223e + *(int *)(param_1 + -0x102);
  if (*(uint *)0x223e <= *(uint *)0x225c) {
    return;
  }
  FUN_2ba9_31d8();
  FUN_2ba9_31d8();
  pcVar1 = (code *)swi(0x3a);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  if ((in_stack_0000fffc & 0x100) != 0 || (in_stack_0000fffc & 0x4000) != 0) {
    uStack_fc = 0x2ba9;
    uStack_fe = 0x400a;
    FUN_2ba9_31d8();
    uStack_fc = 0x2ba9;
    uStack_fe = 0x401a;
    FUN_2ba9_31d8();
    pcVar1 = (code *)swi(0x3a);
    (*pcVar1)();
    pcVar1 = (code *)swi(0x3d);
    (*pcVar1)();
    if ((local_6._1_1_ & 1) == 0) goto LAB_10fd_30a1;
  }
  *(undefined2 *)0x22a6 = 0;
  *(undefined2 *)0x22a8 = 0;
  *(undefined2 *)0x22aa = 0;
  *(undefined2 *)0x22ac = 0x81;
  *(undefined2 *)0x22ae = 0;
  *(undefined2 *)0x22b0 = 0;
  *(undefined2 *)0x22b2 = 0;
  *(undefined2 *)0x22b4 = 0;
  *(undefined2 *)0x22b6 = 0;
  *(undefined2 *)0x22b8 = 0x81;
  *(undefined2 *)0x22ba = 0;
  *(undefined2 *)0x22bc = 0;
LAB_10fd_30a1:
  uStack_fc = 0x2ba9;
  uStack_fe = 0x4081;
  FUN_2ba9_31d8();
  local_6 = *(undefined2 *)0x225c;
  pcVar1 = (code *)swi(0x37);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x3a);
  (*pcVar1)();
  uVar3 = FUN_2ba9_3268();
  *(undefined2 *)0x223e = uVar3;
  *(int *)0x2246 = *(int *)0x2246 + *(int *)0x223c;
  uVar3 = 0x2ba9;
  while ((*(char *)0x1263 != '\0' && (*(uint *)0x225e < *(uint *)0x2246))) {
    if ((uint)(*(int *)0x225e << 1) < *(uint *)0x2246) {
      local_6 = 0x40ce;
      FUN_10fd_11d1();
    }
    else {
      *(undefined2 *)0x1270 = 8;
      *(undefined1 *)0x126f = 6;
      *(undefined1 *)0x126e = 1;
      *(undefined1 *)0x1273 = 0;
      *(undefined1 *)0x1272 = 0;
      *(undefined1 *)0x1275 = *(undefined1 *)(*(char *)0x125f * 0x10 + *(int *)0x1252 + 0x51);
      *(undefined1 *)0x1274 = *(undefined1 *)(*(int *)0x1252 + 0x71);
      local_6 = 0x126e;
      uStack_a = 0x4119;
      uStack_8 = uVar3;
      FUN_27ad_007d();
      *(int *)0x2246 = *(int *)0x2246 - (uint)*(byte *)(*(int *)0x1252 + 1);
      uVar3 = 0x27ad;
    }
  }
  return;
}


/* ===== FUN_10fd_316a @ 10fd:316a size=688 ===== */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_10fd_316a(void)

{
  ulong *puVar1;
  byte bVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  undefined2 uVar6;
  int iVar7;
  undefined2 extraout_DX;
  undefined2 uVar8;
  undefined2 extraout_DX_00;
  int iVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined2 *puVar13;
  undefined2 *puVar14;
  undefined2 *puVar15;
  undefined2 *puVar16;
  undefined2 *puVar17;
  undefined1 *puVar19;
  undefined1 *puVar18;
  undefined1 *puVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  undefined2 *puVar24;
  int *piVar25;
  undefined4 in_ESP;
  undefined1 *puVar26;
  undefined2 unaff_BP;
  int *piVar27;
  undefined2 uVar28;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  
  uVar28 = 0x10fd;
  iVar9 = (int)in_ESP;
  uVar8 = (undefined2)((ulong)in_ESP >> 0x10);
  piVar27 = (int *)(iVar9 + -2);
  *(undefined2 *)(iVar9 + -2) = unaff_BP;
  puVar10 = (undefined1 *)(iVar9 + -0x102);
  bVar2 = *(byte *)0x226a;
  *(undefined1 *)0x226a = (char)(bVar2 + 0x80);
  if (*(char *)0x2273 == '\x03') {
    *(undefined2 *)(iVar9 + -0x104) = unaff_SS;
    *(int *)(iVar9 + -0x106) = iVar9 + -0x102;
    *(undefined2 *)(iVar9 + -0x108) = CONCAT11((char)(bVar2 + 0x80 >> 8),*(undefined1 *)0x226a);
    *(undefined2 *)(iVar9 + -0x10a) = 0x10fd;
    puVar11 = (undefined1 *)(iVar9 + -0x10c);
    *(undefined2 *)(iVar9 + -0x10c) = 0x4162;
    FUN_2ba9_4128();
    *(undefined2 *)(puVar11 + 4) = 0x2ba9;
    uVar28 = 0x27bb;
    puVar12 = puVar11 + 2;
    *(undefined2 *)(puVar11 + 2) = 0x4167;
    iVar5 = FUN_27bb_1c2e();
    puVar10 = puVar12 + 8;
    *(int *)(*(int *)(iVar9 + 2) + -0x102) = iVar5 + 1;
  }
  else {
    *(undefined2 *)(*(int *)(iVar9 + 2) + -0x102) = *(undefined2 *)0x223a;
  }
  if (*(char *)0x226b == '\x02') {
    *(undefined2 *)0x1282 = *(undefined2 *)0x223e;
    *(undefined2 *)0x1284 = *(undefined2 *)0x2246;
    if (*(int *)0x2242 == 0) {
      *(int *)0x1284 = *(int *)0x1284 + 1;
    }
    *(int *)0x1286 = *(int *)0x1282 + *(int *)(*(int *)(iVar9 + 2) + -0x102) + -1;
    *(undefined2 *)0x1288 = *(undefined2 *)0x1284;
    *(undefined2 *)0x128a = *(undefined2 *)0x1286;
    *(int *)0x128c = *(int *)0x1284 - (*(int *)0x223c + -1);
    if (*(int *)0x2242 == 0) {
      *(int *)0x128c = *(int *)0x128c + -1;
    }
    *(undefined2 *)0x128e = *(undefined2 *)0x1282;
    *(undefined2 *)0x1290 = *(undefined2 *)0x128c;
    *(undefined2 *)(puVar10 + -2) = *(undefined2 *)0x2242;
    *(undefined2 *)(puVar10 + -4) = uVar28;
    puVar13 = (undefined2 *)(puVar10 + -6);
    *(undefined2 *)(puVar10 + -6) = 0x41f4;
    FUN_27bb_1a4e();
    puVar13[2] = 1;
    puVar13[1] = *(undefined2 *)0x2242;
    *puVar13 = 0x27bb;
    puVar14 = puVar13 + -1;
    puVar13[-1] = 0x4201;
    FUN_27bb_0f7c();
    puVar14[3] = 4;
    puVar14[2] = unaff_DS;
    puVar14[1] = 0x1282;
    *puVar14 = 0x27bb;
    uVar28 = 0x27bb;
    puVar15 = puVar14 + -1;
    puVar14[-1] = 0x420f;
    FUN_27bb_1943();
    puVar10 = (undefined1 *)((int)puVar15 + 10);
  }
  *(undefined2 *)(puVar10 + -2) = *(undefined2 *)0x2240;
  *(undefined2 *)(puVar10 + -4) = uVar28;
  puVar16 = (undefined2 *)(puVar10 + -6);
  *(undefined2 *)(puVar10 + -6) = 0x4218;
  FUN_27bb_1a4e();
  puVar16[2] = *(undefined2 *)0x223e;
  iVar5 = *(int *)0x2246 - (*(uint *)0x223c / 5 + *(int *)0x223c);
  puVar16[1] = iVar5;
  *puVar16 = unaff_SS;
  puVar16[-1] = iVar9 + -0x102;
  puVar16[-2] = CONCAT11((char)((uint)iVar5 >> 8),*(undefined1 *)0x226a);
  puVar16[-3] = 0x27bb;
  puVar17 = puVar16 + -4;
  puVar16[-4] = 0x4241;
  FUN_2ba9_4128();
  *(undefined2 *)((int)puVar17 + 4) = 0x2ba9;
  uVar28 = 0x27bb;
  puVar19 = (undefined1 *)((int)puVar17 + 2);
  *(undefined2 *)((int)puVar17 + 2) = 0x4246;
  FUN_27bb_1ba5();
  puVar18 = puVar19 + 0xc;
  iVar5 = *(int *)(iVar9 + 2);
  iVar7 = *(int *)(iVar5 + -0x102) >> 0xf;
  *(int *)0x223e = *(int *)0x223e + *(int *)(iVar5 + -0x102);
  if (*(uint *)0x225c < *(uint *)0x223e) {
    iVar7 = *(int *)0x22a8;
    *(undefined2 *)(puVar19 + 10) = 0x27bb;
    *(undefined2 *)(puVar19 + 8) = 0x427b;
    FUN_2ba9_31d8();
    *(undefined2 *)(iVar9 + -6) = *(undefined2 *)0x225c;
    *(undefined2 *)(iVar9 + -4) = 0;
    pcVar3 = (code *)swi(0x37);
    (*pcVar3)();
    pcVar3 = (code *)swi(0x3a);
    (*pcVar3)();
    piVar27 = (int *)*(undefined2 *)(iVar9 + -2);
    *(undefined2 *)(iVar9 + -2) = 0x2ba9;
    uVar28 = 0x2ba9;
    puVar20 = (undefined1 *)(iVar9 + -4);
    *(undefined2 *)(iVar9 + -4) = 0x4292;
    uVar6 = FUN_2ba9_3268();
    puVar18 = puVar20 + 4;
    *(undefined2 *)0x223e = uVar6;
    *(int *)0x2246 = *(int *)0x2246 + *(int *)0x223c;
    while ((*(char *)0x1263 != '\0' && (*(uint *)0x225e < *(uint *)0x2246))) {
      if ((uint)(*(int *)0x225e << 1) < *(uint *)0x2246) {
        *(uint *)(puVar18 + -2) =
             CONCAT11((char)((uint)(*(int *)0x225e << 1) >> 8),*(undefined1 *)0x2242);
        iVar5 = piVar27[2];
        *(int *)(puVar18 + -4) = iVar5;
        puVar21 = puVar18 + -6;
        *(undefined2 *)(puVar18 + -6) = 0x42c8;
        FUN_10fd_11d1();
        puVar18 = puVar21 + 6;
      }
      else {
        *(undefined2 *)0x1270 = 8;
        *(undefined1 *)0x126f = 6;
        *(undefined1 *)0x126e = 1;
        *(undefined1 *)0x1273 = 0;
        *(undefined1 *)0x1272 = 0;
        cVar4 = *(char *)0x125f;
        *(undefined1 *)0x1275 = *(undefined1 *)(cVar4 * 0x10 + *(int *)0x1252 + 0x51);
        *(undefined1 *)0x1274 = *(undefined1 *)(*(int *)0x1252 + 0x71);
        *(uint *)(puVar18 + -2) = CONCAT11(cVar4 >> 7,0x10);
        *(undefined2 *)(puVar18 + -4) = unaff_DS;
        *(undefined2 *)(puVar18 + -6) = 0x126e;
        *(undefined2 *)(puVar18 + -8) = uVar28;
        uVar28 = 0x27ad;
        puVar22 = puVar18 + -10;
        *(undefined2 *)(puVar18 + -10) = 0x4313;
        FUN_27ad_007d();
        puVar18 = puVar22 + 10;
        iVar5 = *(int *)0x1252;
        *(int *)0x2246 = *(int *)0x2246 - (uint)*(byte *)(iVar5 + 1);
      }
    }
  }
  if (*(byte *)0x2275 < 2) {
    piVar27[-2] = *(int *)0x223e;
    piVar27[-1] = 0;
    pcVar3 = (code *)swi(0x37);
    (*pcVar3)();
    pcVar3 = (code *)swi(0x3c);
    cVar4 = (*pcVar3)();
    puVar26 = (undefined1 *)CONCAT22(uVar8,puVar18 + -2);
    *(undefined2 *)(puVar18 + -2) = uVar28;
    puVar1 = (ulong *)(iVar7 + iVar5 + 0x225c);
    *puVar1 = *puVar1 ^ (ulong)puVar26;
    piVar27[-4] = (int)cVar4;
    piVar27[-3] = 0;
    pcVar3 = (code *)swi(0x37);
    (*pcVar3)();
    pcVar3 = (code *)swi(0x3a);
    puVar23 = (undefined1 *)puVar26;
    (*pcVar3)();
    *(undefined2 *)(puVar23 + -2) = uVar28;
    puVar24 = (undefined2 *)(puVar23 + -4);
    *(undefined2 *)(puVar23 + -4) = 0x4360;
    uVar8 = extraout_DX;
    uVar28 = FUN_2ba9_3202();
    *(undefined2 *)0x228e = uVar28;
    *(int *)0x2290 = iVar7;
    *(undefined2 *)0x2292 = uVar8;
    uVar8 = *(undefined2 *)0x84;
    puVar24[1] = 0x2ba9;
    *puVar24 = 0x437b;
    FUN_2ba9_31d8();
    piVar27[-2] = *(int *)0x225e - *(int *)0x2246;
    piVar27[-1] = 0;
    pcVar3 = (code *)swi(0x37);
    (*pcVar3)();
    pcVar3 = (code *)swi(0x3a);
    (*pcVar3)();
    iVar5 = *piVar27;
    piVar25 = piVar27 + 1;
    *(undefined2 *)(iVar5 + -8) = *(undefined2 *)0x225e;
    *(undefined2 *)(iVar5 + -6) = 0;
    pcVar3 = (code *)swi(0x37);
    (*pcVar3)();
    pcVar3 = (code *)swi(0x3a);
    (*pcVar3)();
    *(undefined2 *)((int)piVar25 + -2) = 0x2ba9;
    *(undefined2 *)((int)piVar25 + -4) = 0x43a8;
    uVar28 = extraout_DX_00;
    uVar6 = FUN_2ba9_3202();
    *(undefined2 *)0x2294 = uVar6;
    *(undefined2 *)0x2296 = uVar8;
    *(undefined2 *)0x2298 = uVar28;
    uVar8 = *(undefined2 *)0x2290;
    uVar28 = *(undefined2 *)0x2292;
    *(undefined2 *)0x22be = *(undefined2 *)0x228e;
    *(undefined2 *)0x22c0 = uVar8;
    *(undefined2 *)0x22c2 = uVar28;
    uVar8 = *(undefined2 *)0x2296;
    uVar28 = *(undefined2 *)0x2298;
    *(undefined2 *)0x22c4 = *(undefined2 *)0x2294;
    *(undefined2 *)0x22c6 = uVar8;
    *(undefined2 *)0x22c8 = uVar28;
  }
  *(undefined1 *)0x2266 = 0;
  return;
}


/* ===== FUN_10fd_341c @ 10fd:341c size=297 ===== */

void FUN_10fd_341c(undefined2 param_1)

{
  byte bVar1;
  undefined1 extraout_AH;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined2 uVar4;
  undefined1 auStack_202 [256];
  undefined1 auStack_102 [256];
  
  if ((*(char *)0xad2 == '\x02') || (*(char *)0x226a == '\0')) {
    while (*(byte *)0xad2 < 2) {
      puVar3 = auStack_102;
      uVar4 = unaff_SS;
      FUN_2ba9_400c(0xad2,unaff_DS);
      FUN_2ba9_408b(0x341a,0x2ba9);
      FUN_2ba9_4026(0xff,0xad2,unaff_DS,puVar3,uVar4);
    }
    bVar1 = *(byte *)0xad3 >> 3 & 7;
    if ((bVar1 == 1) || (bVar1 == 7)) {
      FUN_10fd_11d1(param_1,0);
    }
    else if ((bVar1 == 2) || ((bVar1 == 5 || (bVar1 == 6)))) {
      FUN_10fd_11d1(param_1,*(undefined1 *)0x2240);
    }
    bVar1 = *(byte *)0xad3 >> 1 & 3;
    if (bVar1 == 1) {
      *(undefined1 *)0x226b = 0;
    }
    else if (bVar1 == 2) {
      if (*(char *)0x226b == '\0') {
        *(undefined2 *)0x2240 = 7;
      }
      *(undefined1 *)0x226b = 1;
      func_0x000118f0();
    }
    else if (bVar1 == 3) {
      *(undefined1 *)0x226b = 1;
      func_0x000118f0();
      *(undefined2 *)0x2240 = 7;
    }
    if ((*(byte *)0xad4 & 1) != 0) {
      FUN_10fd_083f();
    }
    if ((*(byte *)0xad4 & 2) != 0) {
      *(undefined1 *)0x2267 = 0;
    }
    *(undefined1 *)0x2266 = 0;
    *(undefined1 *)0xad2 = 0;
  }
  else {
    puVar3 = auStack_202;
    uVar4 = unaff_SS;
    FUN_2ba9_400c(0xad2,unaff_DS);
    puVar2 = auStack_102;
    FUN_2ba9_4128(CONCAT11(extraout_AH,*(undefined1 *)0x226a));
    FUN_2ba9_408b(puVar2,unaff_SS);
    FUN_2ba9_4026(0xff,0xad2,unaff_DS,puVar3,uVar4);
  }
  return;
}


/* FAILED: FUN_10fd_3557 @ 10fd:3557 */
/* ===== FUN_10fd_37bb @ 10fd:37bb size=389 ===== */

void FUN_10fd_37bb(void)

{
  code *pcVar1;
  undefined1 extraout_AH;
  undefined2 uVar2;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 *puVar3;
  undefined1 **ppuVar4;
  undefined1 *local_202;
  undefined1 local_102 [254];
  undefined2 uStack_4;
  
  if (((uint)*(byte *)0xad2 < *(byte *)0x2270 + 2) && (*(char *)0x226a != '\0')) {
    ppuVar4 = &local_202;
    uVar2 = unaff_SS;
    FUN_2ba9_400c(0xad2,unaff_DS);
    puVar3 = local_102;
    FUN_2ba9_4128(CONCAT11(extraout_AH_01,*(undefined1 *)0x226a));
    FUN_2ba9_408b(puVar3,unaff_SS);
    FUN_2ba9_4026(0xff,0xad2,unaff_DS,ppuVar4,uVar2);
  }
  else {
    if (*(char *)0xad2 != '\0') {
      *(byte *)0x2271 = *(byte *)0xad3 & 3;
      *(byte *)0x2272 = *(byte *)0xad3 >> 2 & 3;
      *(byte *)0x2273 = *(byte *)0xad3 >> 4 & 3;
    }
    if (1 < *(byte *)0xad2) {
      *(byte *)0x2274 = *(byte *)0xad4 & 3;
      *(byte *)0x2275 = *(byte *)0xad4 >> 2 & 3;
      *(byte *)0x226e = *(byte *)0xad4 >> 4 & 3;
    }
    if (*(byte *)0x2270 + 2 <= (uint)*(byte *)0xad2) {
      puVar3 = local_102;
      FUN_2ba9_404a(*(byte *)0x2270 + 2,3,0xad2,unaff_DS);
      FUN_10fd_0630(0x82,0,0,CONCAT11(extraout_AH,4),CONCAT11(extraout_AH,6),puVar3,unaff_SS);
      FUN_2ba9_31d8();
      pcVar1 = (code *)swi(0x37);
      (*pcVar1)();
      local_202 = (undefined1 *)0x4870;
      uVar2 = FUN_2ba9_3268();
      *(undefined2 *)0x223a = uVar2;
      local_202 = local_102;
      FUN_2ba9_404a(*(byte *)0x2270 + 2,3,0xad2,unaff_DS);
      FUN_10fd_0630(0x82,0,0,CONCAT11(extraout_AH_00,1),CONCAT11(extraout_AH_00,3));
      local_202 = (undefined1 *)0x48a8;
      FUN_2ba9_31d8();
      local_202 = (undefined1 *)0x48b8;
      FUN_2ba9_31d8();
      pcVar1 = (code *)swi(0x3a);
      (*pcVar1)();
      uStack_4 = 0x48c0;
      uVar2 = FUN_2ba9_3268();
      *(undefined2 *)0x223c = uVar2;
    }
    uStack_4 = 0x48c7;
    FUN_10fd_077f();
    *(undefined1 *)0x1261 = 0;
    *(undefined1 *)0x2266 = 0;
    *(undefined1 *)0xad2 = 0;
  }
  return;
}


/* ===== FUN_10fd_3942 @ 10fd:3942 size=140 ===== */

void FUN_10fd_3942(void)

{
  undefined1 extraout_AH;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined2 uVar3;
  undefined1 auStack_202 [256];
  undefined1 auStack_102 [256];
  
  if (((uint)*(byte *)0xad2 < *(byte *)0x2270 + 1) && (*(char *)0x226a != '\0')) {
    puVar2 = auStack_202;
    uVar3 = unaff_SS;
    FUN_2ba9_400c(0xad2,unaff_DS);
    puVar1 = auStack_102;
    FUN_2ba9_4128(CONCAT11(extraout_AH,*(undefined1 *)0x226a));
    FUN_2ba9_408b(puVar1,unaff_SS);
    FUN_2ba9_4026(0xff,0xad2,unaff_DS,puVar2,uVar3);
  }
  else {
    if (*(char *)0xad2 == '\0') {
      FUN_2ba9_4026(0xff,0xad2,unaff_DS,0x3940,0x10fd);
    }
    *(bool *)0x125d = (*(byte *)0xad3 & 4) == 4;
    *(undefined1 *)0xad2 = 0;
    *(undefined1 *)0x2266 = 0;
  }
  return;
}


/* ===== FUN_10fd_39d6 @ 10fd:39d6 size=496 ===== */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_10fd_39d6(void)

{
  code *pcVar1;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  undefined2 uVar2;
  int iVar3;
  byte in_CL;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 uVar4;
  undefined2 *unaff_BP;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  char cVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 auStack_202 [2];
  undefined1 auStack_102 [252];
  undefined2 uStack_6;
  undefined2 uStack_4;
  
  puVar8 = auStack_202;
  uVar4 = unaff_SS;
  FUN_2ba9_400c(0xad2,unaff_DS);
  puVar7 = auStack_102;
  uVar2 = unaff_SS;
  FUN_2ba9_4128(CONCAT11(extraout_AH,*(undefined1 *)0x226a));
  FUN_2ba9_408b(puVar7,uVar2);
  FUN_2ba9_4026(0xff,0xad2,unaff_DS,puVar8,uVar4);
  if (*(byte *)0x2270 <= *(byte *)0xad2) {
    puVar8 = auStack_102;
    uVar2 = unaff_SS;
    FUN_2ba9_404a(*(undefined1 *)0x2270,1,0xad2,unaff_DS);
    uVar4 = 0;
    uVar6 = FUN_10fd_0630(0x82,0,0,CONCAT11(extraout_AH_00,4),CONCAT11(extraout_AH_00,6),puVar8,
                          uVar2);
    *(undefined2 *)0x228e = (int)uVar6;
    *(undefined2 *)0x2290 = uVar4;
    *(undefined2 *)0x2292 = (int)((ulong)uVar6 >> 0x10);
    puVar8 = auStack_102;
    uVar2 = unaff_SS;
    FUN_2ba9_404a(*(undefined1 *)0x2270,1,0xad2,unaff_DS);
    uVar4 = 0;
    cVar5 = '\0';
    uVar6 = FUN_10fd_0630(0x82,0,0,CONCAT11(extraout_AH_01,1),CONCAT11(extraout_AH_01,3),puVar8,
                          uVar2);
    *(undefined2 *)0x2294 = (int)uVar6;
    *(undefined2 *)0x2296 = uVar4;
    *(undefined2 *)0x2298 = (int)((ulong)uVar6 >> 0x10);
    FUN_2ba9_31d8();
    pcVar1 = (code *)swi(0x3c);
    (*pcVar1)();
    pcVar1 = (code *)swi(4);
    if (cVar5 == '\x01') {
      (*pcVar1)();
    }
    cVar5 = SBORROW2(uStack_4,0xad2);
    pcVar1 = (code *)swi(0x3d);
    (*pcVar1)();
    if ((uStack_4 & 0x100) == 0 && (uStack_4 & 0x4000) == 0) {
      iVar3 = *(int *)0x2290;
      FUN_2ba9_31d8();
      pcVar1 = (code *)swi(0x3c);
      (*pcVar1)();
      *(char *)(iVar3 + 0xad2) = *(char *)(iVar3 + 0xad2) >> (in_CL & 0x1f);
      cVar5 = ((in_CL & 0x1f) != 1) * cVar5;
      uVar2 = extraout_DX;
      uVar4 = FUN_2ba9_3202();
      *(undefined2 *)0x228e = uVar4;
      *(int *)0x2290 = iVar3;
      *(undefined2 *)0x2292 = uVar2;
    }
    FUN_2ba9_31d8();
    pcVar1 = (code *)swi(0x3c);
    (*pcVar1)();
    pcVar1 = (code *)swi(4);
    if (cVar5 == '\x01') {
      (*pcVar1)();
    }
    pcVar1 = (code *)swi(0x3d);
    (*pcVar1)();
    if ((uStack_4._1_1_ & 1) == 0 && (uStack_4._1_1_ & 0x40) == 0) {
      iVar3 = *(int *)0x2296;
      FUN_2ba9_31d8();
      pcVar1 = (code *)swi(0x3c);
      (*pcVar1)();
      *(char *)(iVar3 + 0xad2) = *(char *)(iVar3 + 0xad2) >> (in_CL & 0x1f);
      uVar2 = extraout_DX_00;
      uVar4 = FUN_2ba9_3202();
      *(undefined2 *)0x2294 = uVar4;
      *(int *)0x2296 = iVar3;
      *(undefined2 *)0x2298 = uVar2;
    }
    if ((*(char *)0x2275 == '\0') || (*(char *)0x2275 == '\x02')) {
      FUN_2ba9_31d8();
      uStack_6 = *(undefined2 *)0x225c;
      uStack_4 = 0;
      pcVar1 = (code *)swi(0x37);
      (*pcVar1)();
      pcVar1 = (code *)swi(0x3a);
      (*pcVar1)();
      uStack_4 = 0x4b1f;
      uVar2 = FUN_2ba9_3268();
      *(undefined2 *)0x223e = uVar2;
      uStack_4 = 0x4b32;
      FUN_2ba9_31d8();
      uStack_4 = 0x4b42;
      FUN_2ba9_31d8();
      pcVar1 = (code *)swi(0x3a);
      (*pcVar1)();
      *unaff_BP = 0x2ba9;
      unaff_BP[-1] = 0x4b4a;
      iVar3 = FUN_2ba9_3268();
      *(int *)0x2246 = *(int *)0x225e - iVar3;
    }
    uVar2 = *(undefined2 *)0x2290;
    uVar4 = *(undefined2 *)0x2292;
    *(undefined2 *)0x22be = *(undefined2 *)0x228e;
    *(undefined2 *)0x22c0 = uVar2;
    *(undefined2 *)0x22c2 = uVar4;
    uVar2 = *(undefined2 *)0x2296;
    uVar4 = *(undefined2 *)0x2298;
    *(undefined2 *)0x22c4 = *(undefined2 *)0x2294;
    *(undefined2 *)0x22c6 = uVar2;
    *(undefined2 *)0x22c8 = uVar4;
    *(undefined1 *)0x2266 = 0;
    *(undefined1 *)0xad2 = 0;
  }
  return;
}


/* ===== FUN_10fd_3bce @ 10fd:3bce size=267 ===== */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_10fd_3bce(void)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int unaff_SI;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 uVar7;
  int in_stack_00002d5e;
  int in_stack_00002d64;
  uint auStack_7ffe [16119];
  uint auStack_210 [3];
  int *piStack_20a;
  int *piStack_206;
  int aiStack_202 [2];
  undefined1 auStack_1fe [252];
  undefined1 auStack_102 [256];
  
  piStack_206 = aiStack_202;
  piStack_20a = (int *)0xad2;
  auStack_210[2] = 0x10fd;
  auStack_210[1] = 0x4bb5;
  FUN_2ba9_400c();
  piStack_20a = (int *)auStack_102;
  auStack_210[2] = CONCAT11(extraout_AH,*(undefined1 *)0x226a);
  auStack_210[1] = 0x2ba9;
  auStack_210[0] = 0x4bc4;
  FUN_2ba9_4128();
  auStack_210[2] = 0x2ba9;
  auStack_210[1] = 0x4bc9;
  FUN_2ba9_408b();
  piStack_20a = (int *)0xad2;
  auStack_210[2] = 0xff;
  auStack_210[1] = 0x2ba9;
  auStack_210[0] = 0x4bd7;
  FUN_2ba9_4026();
  if (*(byte *)0x2270 <= *(byte *)0xad2) {
    piStack_206 = (int *)0x4bf3;
    FUN_2ba9_31d8();
    piStack_206 = (int *)auStack_102;
    piStack_20a = (int *)0xad2;
    auStack_210[2] = 1;
    auStack_210[1] = (uint)*(byte *)0x2270;
    auStack_210[0] = 0x2ba9;
    FUN_2ba9_404a();
    piStack_20a = (int *)CONCAT11(extraout_AH_00,4);
    uVar4 = 0;
    uVar7 = 0;
    auStack_210[2] = 0;
    auStack_210[1] = 0;
    auStack_210[0] = 0x82;
    FUN_10fd_0630();
    piStack_206 = (int *)0x4c26;
    FUN_2ba9_31d8();
    pcVar2 = (code *)swi(0x3a);
    (*pcVar2)();
    uVar1 = *(uint *)((int)register0x00000010 + unaff_SI + 0x3200);
    *(uint *)((int)register0x00000010 + unaff_SI + 0x3200) =
         (uint)(CONCAT12(uVar7,uVar1) >> 9) | uVar1 << 8;
    iVar3 = -in_stack_00002d5e;
    puVar5 = auStack_1fe + iVar3;
    *(undefined2 *)0x2290 = uVar4;
    *(undefined2 *)0x2292 = extraout_DX;
    *(undefined2 *)((int)aiStack_202 + iVar3 + 2) = 0x2ba9;
    *(undefined2 *)((int)aiStack_202 + iVar3) = 0x4c49;
    FUN_2ba9_31d8();
    *(undefined2 *)((int)aiStack_202 + iVar3 + 2) = unaff_SS;
    *(int *)((int)aiStack_202 + iVar3) = (int)auStack_102;
    *(undefined2 *)((int)aiStack_202 + iVar3 + -2) = unaff_DS;
    *(undefined2 *)((int)aiStack_202 + iVar3 + -4) = 0xad2;
    *(undefined2 *)((int)auStack_210 + iVar3 + 8) = 1;
    *(uint *)((int)auStack_210 + iVar3 + 6) = (uint)*(byte *)0x2270;
    *(undefined2 *)((int)auStack_210 + iVar3 + 4) = 0x2ba9;
    *(undefined2 *)((int)auStack_210 + iVar3 + 2) = 0x4c63;
    FUN_2ba9_404a();
    *(undefined2 *)((int)aiStack_202 + iVar3 + -2) = CONCAT11(extraout_AH_01,3);
    *(undefined2 *)((int)aiStack_202 + iVar3 + -4) = CONCAT11(extraout_AH_01,1);
    uVar4 = 0;
    uVar7 = 0;
    *(undefined2 *)((int)auStack_210 + iVar3 + 8) = 0;
    *(undefined2 *)((int)auStack_210 + iVar3 + 6) = 0;
    *(undefined2 *)((int)auStack_210 + iVar3 + 4) = 0x82;
    *(undefined2 *)((int)auStack_210 + iVar3 + 2) = 0x2ba9;
    *(undefined2 *)((int)auStack_210 + iVar3) = 0x4c77;
    FUN_10fd_0630();
    *(undefined2 *)((int)aiStack_202 + iVar3 + 2) = 0x2ba9;
    *(undefined2 *)((int)aiStack_202 + iVar3) = 0x4c7c;
    FUN_2ba9_31d8();
    pcVar2 = (code *)swi(0x3a);
    (*pcVar2)();
    uVar1 = *(uint *)((int)register0x00000010 + unaff_SI + 0x3200);
    *(uint *)((int)register0x00000010 + unaff_SI + 0x3200) =
         (uint)(CONCAT12(uVar7,uVar1) >> 9) | uVar1 << 8;
    iVar3 = -in_stack_00002d64;
    puVar6 = puVar5 + iVar3;
    *(undefined2 *)0x2296 = uVar4;
    *(undefined2 *)0x2298 = extraout_DX_00;
    *(undefined2 *)(puVar5 + iVar3 + -2) = 0x2ba9;
    *(undefined2 *)(puVar5 + iVar3 + -4) = 0x4c9f;
    FUN_2ba9_31d8();
    pcVar2 = (code *)swi(0x3c);
    (*pcVar2)();
    *(undefined2 *)(puVar6 + -2) = unaff_DS;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}


/* ===== FUN_10fd_3e00 @ 10fd:3e00 size=550 ===== */

/* WARNING: Instruction at (ram,0x00014f17) overlaps instruction at (ram,0x00014f16)
    */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_10fd_3e00(void)

{
  code *pcVar1;
  char cVar2;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  undefined2 uVar3;
  int iVar4;
  undefined2 extraout_DX;
  undefined2 uVar5;
  undefined2 *unaff_BP;
  undefined2 *puVar6;
  int *piVar7;
  int iVar8;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 auStack_202 [2];
  undefined1 auStack_102 [252];
  undefined2 uStack_6;
  uint uStack_4;
  
  puVar11 = auStack_202;
  uVar5 = unaff_SS;
  FUN_2ba9_400c(0xad2,unaff_DS);
  puVar10 = auStack_102;
  uVar3 = unaff_SS;
  FUN_2ba9_4128(CONCAT11(extraout_AH,*(undefined1 *)0x226a));
  FUN_2ba9_408b(puVar10,uVar3);
  FUN_2ba9_4026(0xff,0xad2,unaff_DS,puVar11,uVar5);
  if (*(byte *)0x2270 <= *(byte *)0xad2) {
    puVar11 = auStack_102;
    uVar3 = unaff_SS;
    FUN_2ba9_404a(*(undefined1 *)0x2270,1,0xad2,unaff_DS);
    uVar5 = 0;
    uVar9 = FUN_10fd_0630(0x82,0,0,CONCAT11(extraout_AH_00,4),CONCAT11(extraout_AH_00,6),puVar11,
                          uVar3);
    *(undefined2 *)0x228e = (int)uVar9;
    *(undefined2 *)0x2290 = uVar5;
    *(undefined2 *)0x2292 = (int)((ulong)uVar9 >> 0x10);
    puVar11 = auStack_102;
    uVar3 = unaff_SS;
    FUN_2ba9_404a(*(undefined1 *)0x2270,1,0xad2,unaff_DS);
    uVar5 = 0;
    uVar9 = FUN_10fd_0630(0x82,0,0,CONCAT11(extraout_AH_01,1),CONCAT11(extraout_AH_01,3),puVar11,
                          uVar3);
    *(undefined2 *)0x2294 = (int)uVar9;
    *(undefined2 *)0x2296 = uVar5;
    *(undefined2 *)0x2298 = (int)((ulong)uVar9 >> 0x10);
    FUN_2ba9_31d8();
    pcVar1 = (code *)swi(0x3c);
    cVar2 = (*pcVar1)();
    do {
    } while (cVar2 < 0x39ce);
    pcVar1 = (code *)swi(0x3d);
    (*pcVar1)();
    if ((uStack_4 & 0x100) == 0 && (uStack_4 & 0x4000) == 0) {
      uVar3 = *(undefined2 *)0x2290;
      FUN_2ba9_31d8();
      pcVar1 = (code *)swi(0x3c);
      (*pcVar1)();
      *(undefined2 *)0x2290 = uVar3;
      *(undefined2 *)0x2292 = extraout_DX;
    }
    FUN_2ba9_31d8();
    pcVar1 = (code *)swi(0x3c);
    cVar2 = (*pcVar1)();
    do {
    } while (cVar2 < 0x39ce);
    pcVar1 = (code *)swi(0x3d);
    (*pcVar1)();
    FUN_2ba9_31d8();
    pcVar1 = (code *)swi(0x3c);
    cVar2 = (*pcVar1)();
    *(undefined2 *)(cVar2 + -2) = 0x2ba9;
    *(undefined2 *)(cVar2 + -4) = 0x4f27;
    FUN_2ba9_31d8();
    uStack_6 = *(undefined2 *)0x225c;
    uStack_4 = 0;
    pcVar1 = (code *)swi(0x37);
    (*pcVar1)();
    pcVar1 = (code *)swi(0x3a);
    (*pcVar1)();
    uStack_4 = 0x4f3e;
    FUN_2ba9_3268();
    uStack_4 = 0x2ba9;
    uStack_6 = 0x4f4f;
    FUN_2ba9_31d8();
    uStack_4 = 0x2ba9;
    uStack_6 = 0x4f5f;
    FUN_2ba9_31d8();
    pcVar1 = (code *)swi(0x3a);
    (*pcVar1)();
    puVar6 = (undefined2 *)*unaff_BP;
    *unaff_BP = 0x2ba9;
    unaff_BP[-1] = 0x4f67;
    uVar3 = FUN_2ba9_3268();
    *unaff_BP = uVar3;
    unaff_BP[-1] = 0x2ba9;
    unaff_BP[-2] = 0x4f78;
    FUN_2ba9_31d8();
    puVar6[-4] = *(undefined2 *)0x225c;
    puVar6[-3] = 0;
    pcVar1 = (code *)swi(0x37);
    (*pcVar1)();
    pcVar1 = (code *)swi(0x3a);
    (*pcVar1)();
    piVar7 = (int *)*puVar6;
    *puVar6 = 0x2ba9;
    puVar6[-1] = 0x4f8f;
    uVar3 = FUN_2ba9_3268();
    *puVar6 = uVar3;
    puVar6[-1] = 0x2ba9;
    puVar6[-2] = 0x4fa0;
    FUN_2ba9_31d8();
    puVar6[-1] = 0x2ba9;
    puVar6[-2] = 0x4fb0;
    FUN_2ba9_31d8();
    pcVar1 = (code *)swi(0x3a);
    (*pcVar1)();
    iVar8 = *piVar7;
    *piVar7 = 0x2ba9;
    piVar7[-1] = 0x4fb8;
    iVar4 = FUN_2ba9_3268();
    *piVar7 = iVar4;
    piVar7[-1] = *(undefined2 *)(iVar8 + 4);
    piVar7[-2] = 0x4fc0;
    FUN_10fd_1289();
    uVar3 = *(undefined2 *)0x2290;
    uVar5 = *(undefined2 *)0x2292;
    *(undefined2 *)0x22be = *(undefined2 *)0x228e;
    *(undefined2 *)0x22c0 = uVar3;
    *(undefined2 *)0x22c2 = uVar5;
    uVar3 = *(undefined2 *)0x2296;
    uVar5 = *(undefined2 *)0x2298;
    *(undefined2 *)0x22c4 = *(undefined2 *)0x2294;
    *(undefined2 *)0x22c6 = uVar3;
    *(undefined2 *)0x22c8 = uVar5;
    *(undefined1 *)0xad2 = 0;
  }
  return;
}


/* ===== FUN_10fd_402f @ 10fd:402f size=608 ===== */

/* WARNING: Instruction at (ram,0x00015180) overlaps instruction at (ram,0x0001517f)
    */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_10fd_402f(void)

{
  uint uVar1;
  undefined2 uVar2;
  code *pcVar3;
  byte bVar4;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  int iVar5;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 extraout_DX_01;
  undefined2 uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined2 *unaff_BP;
  undefined2 *puVar11;
  int *piVar12;
  int iVar13;
  int unaff_SI;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 uVar14;
  byte bVar15;
  byte bVar16;
  byte in_AF;
  bool bVar17;
  bool bVar18;
  char cVar19;
  char cVar20;
  int in_stack_00002d5e;
  undefined1 *in_stack_00002d64;
  uint auStack_7ffe [16119];
  uint auStack_210 [3];
  int *piStack_20a;
  int *piStack_206;
  int aiStack_202 [2];
  undefined1 auStack_1fe [252];
  undefined1 auStack_102 [252];
  undefined2 uStack_6;
  undefined2 uStack_4;
  
  piStack_206 = aiStack_202;
  piStack_20a = (int *)0xad2;
  auStack_210[2] = 0x10fd;
  auStack_210[1] = 0x5016;
  FUN_2ba9_400c();
  piStack_20a = (int *)auStack_102;
  auStack_210[2] = CONCAT11(extraout_AH,*(undefined1 *)0x226a);
  auStack_210[1] = 0x2ba9;
  auStack_210[0] = 0x5025;
  FUN_2ba9_4128();
  auStack_210[2] = 0x2ba9;
  auStack_210[1] = 0x502a;
  FUN_2ba9_408b();
  piStack_20a = (int *)0xad2;
  auStack_210[2] = 0xff;
  auStack_210[1] = 0x2ba9;
  auStack_210[0] = 0x5038;
  FUN_2ba9_4026();
  if (*(byte *)0x2270 <= *(byte *)0xad2) {
    piStack_206 = (int *)0x5054;
    FUN_2ba9_31d8();
    piStack_206 = (int *)auStack_102;
    piStack_20a = (int *)0xad2;
    auStack_210[2] = 1;
    auStack_210[1] = (uint)*(byte *)0x2270;
    auStack_210[0] = 0x2ba9;
    FUN_2ba9_404a();
    piStack_20a = (int *)CONCAT11(extraout_AH_00,4);
    uVar6 = 0;
    uVar14 = 0;
    auStack_210[2] = 0;
    auStack_210[1] = 0;
    auStack_210[0] = 0x82;
    FUN_10fd_0630();
    piStack_206 = (int *)0x5087;
    FUN_2ba9_31d8();
    pcVar3 = (code *)swi(0x3a);
    (*pcVar3)();
    uVar1 = *(uint *)((int)register0x00000010 + unaff_SI + 0x3200);
    *(uint *)((int)register0x00000010 + unaff_SI + 0x3200) =
         (uint)(CONCAT12(uVar14,uVar1) >> 9) | uVar1 << 8;
    iVar5 = -in_stack_00002d5e;
    puVar7 = auStack_1fe + iVar5;
    *(undefined2 *)0x2290 = uVar6;
    *(undefined2 *)0x2292 = extraout_DX;
    *(undefined2 *)((int)aiStack_202 + iVar5 + 2) = 0x2ba9;
    *(undefined2 *)((int)aiStack_202 + iVar5) = 0x50aa;
    FUN_2ba9_31d8();
    *(undefined2 *)((int)aiStack_202 + iVar5 + 2) = unaff_SS;
    *(int *)((int)aiStack_202 + iVar5) = (int)auStack_102;
    *(undefined2 *)((int)aiStack_202 + iVar5 + -2) = unaff_DS;
    *(undefined2 *)((int)aiStack_202 + iVar5 + -4) = 0xad2;
    *(undefined2 *)((int)auStack_210 + iVar5 + 8) = 1;
    *(uint *)((int)auStack_210 + iVar5 + 6) = (uint)*(byte *)0x2270;
    *(undefined2 *)((int)auStack_210 + iVar5 + 4) = 0x2ba9;
    *(undefined2 *)((int)auStack_210 + iVar5 + 2) = 0x50c4;
    FUN_2ba9_404a();
    *(undefined2 *)((int)aiStack_202 + iVar5 + -2) = CONCAT11(extraout_AH_01,3);
    *(undefined2 *)((int)aiStack_202 + iVar5 + -4) = CONCAT11(extraout_AH_01,1);
    uVar6 = 0;
    uVar14 = 0;
    *(undefined2 *)((int)auStack_210 + iVar5 + 8) = 0;
    *(undefined2 *)((int)auStack_210 + iVar5 + 6) = 0;
    *(undefined2 *)((int)auStack_210 + iVar5 + 4) = 0x82;
    *(undefined2 *)((int)auStack_210 + iVar5 + 2) = 0x2ba9;
    *(undefined2 *)((int)auStack_210 + iVar5) = 0x50d8;
    FUN_10fd_0630();
    *(undefined2 *)((int)aiStack_202 + iVar5 + 2) = 0x2ba9;
    *(undefined2 *)((int)aiStack_202 + iVar5) = 0x50dd;
    FUN_2ba9_31d8();
    pcVar3 = (code *)swi(0x3a);
    (*pcVar3)();
    uVar1 = *(uint *)((int)register0x00000010 + unaff_SI + 0x3200);
    *(uint *)((int)register0x00000010 + unaff_SI + 0x3200) =
         (uint)(CONCAT12(uVar14,uVar1) >> 9) | uVar1 << 8;
    bVar15 = puVar7 < in_stack_00002d64;
    iVar5 = -(int)in_stack_00002d64;
    puVar8 = puVar7 + iVar5;
    *(undefined2 *)0x2296 = uVar6;
    *(undefined2 *)0x2298 = extraout_DX_00;
    *(undefined2 *)(puVar7 + iVar5 + -2) = 0x2ba9;
    *(undefined2 *)(puVar7 + iVar5 + -4) = 0x5100;
    FUN_2ba9_31d8();
    pcVar3 = (code *)swi(0x3c);
    bVar4 = (*pcVar3)();
    puVar9 = puVar8 + -2;
    *(undefined2 *)(puVar8 + -2) = unaff_DS;
    iVar5 = CONCAT11((char)bVar4 >> 7,
                     bVar4 + (9 < (bVar4 & 0xf) | in_AF) * '\x06' + (0x99 < bVar4 | bVar15) * '`');
    cVar20 = SCARRY2(iVar5,1);
    cVar19 = iVar5 + 1 < 0;
    bVar17 = iVar5 == -1;
    pcVar3 = (code *)swi(0x39);
    (*pcVar3)();
    do {
    } while (bVar17 || cVar20 != cVar19);
    pcVar3 = (code *)swi(0x3d);
    (*pcVar3)();
    bVar18 = (uStack_4 & 0x4000) != 0;
    bVar4 = (uStack_4 & 0x1000) != 0;
    bVar17 = (uStack_4 & 0x100) != 0;
    if (!bVar17 && !bVar18) {
      uVar6 = *(undefined2 *)0x2290;
      *(undefined2 *)(puVar9 + -2) = 0x2ba9;
      *(undefined2 *)(puVar9 + -4) = 0x5122;
      FUN_2ba9_31d8();
      pcVar3 = (code *)swi(0x3c);
      (*pcVar3)();
      cVar19 = auStack_102[unaff_SI + 0x100];
      *(undefined2 *)0x2290 = uVar6;
      *(undefined2 *)0x2292 =
           CONCAT11((char)((uint)extraout_DX_01 >> 8) + cVar19,(char)extraout_DX_01);
    }
    bVar16 = (bVar17 || bVar18) && bVar17;
    *(undefined2 *)(puVar9 + -2) = 0x2ba9;
    *(undefined2 *)(puVar9 + -4) = 0x5148;
    FUN_2ba9_31d8();
    pcVar3 = (code *)swi(0x3c);
    bVar15 = (*pcVar3)();
    puVar10 = puVar9 + -2;
    *(undefined2 *)(puVar9 + -2) = unaff_DS;
    iVar5 = CONCAT11((char)bVar15 >> 7,
                     bVar15 + (9 < (bVar15 & 0xf) | bVar4) * '\x06' + (0x99 < bVar15 | bVar16) * '`'
                    );
    cVar20 = SCARRY2(iVar5,1);
    cVar19 = iVar5 + 1 < 0;
    bVar17 = iVar5 == -1;
    pcVar3 = (code *)swi(0x39);
    (*pcVar3)();
    do {
    } while (bVar17 || cVar20 != cVar19);
    pcVar3 = (code *)swi(0x3d);
    (*pcVar3)();
    iVar5 = *(int *)0x2296;
    *(undefined2 *)(puVar10 + -2) = 0x2ba9;
    *(undefined2 *)(puVar10 + -4) = 0x516a;
    FUN_2ba9_31d8();
    pcVar3 = (code *)swi(0x3c);
    cVar19 = (*pcVar3)();
    iVar5 = (int)cVar19 - *(int *)(iVar5 + unaff_SI + -0x66);
    *(undefined2 *)(iVar5 + -2) = 0x2ba9;
    *(undefined2 *)(iVar5 + -4) = 0x5190;
    FUN_2ba9_31d8();
    uStack_6 = *(undefined2 *)0x225c;
    uStack_4 = 0;
    pcVar3 = (code *)swi(0x37);
    (*pcVar3)();
    pcVar3 = (code *)swi(0x3a);
    (*pcVar3)();
    uStack_4 = 0x51a7;
    FUN_2ba9_3268();
    uStack_4 = 0x2ba9;
    uStack_6 = 0x51b8;
    FUN_2ba9_31d8();
    uStack_4 = 0x2ba9;
    uStack_6 = 0x51c8;
    FUN_2ba9_31d8();
    pcVar3 = (code *)swi(0x3a);
    (*pcVar3)();
    puVar11 = (undefined2 *)*unaff_BP;
    *unaff_BP = 0x2ba9;
    unaff_BP[-1] = 0x51d0;
    uVar6 = FUN_2ba9_3268();
    *unaff_BP = uVar6;
    unaff_BP[-1] = 0x2ba9;
    unaff_BP[-2] = 0x51e1;
    FUN_2ba9_31d8();
    puVar11[-4] = *(undefined2 *)0x225c;
    puVar11[-3] = 0;
    pcVar3 = (code *)swi(0x37);
    (*pcVar3)();
    pcVar3 = (code *)swi(0x3a);
    (*pcVar3)();
    piVar12 = (int *)*puVar11;
    *puVar11 = 0x2ba9;
    puVar11[-1] = 0x51f8;
    uVar6 = FUN_2ba9_3268();
    *puVar11 = uVar6;
    puVar11[-1] = 0x2ba9;
    puVar11[-2] = 0x5209;
    FUN_2ba9_31d8();
    puVar11[-1] = 0x2ba9;
    puVar11[-2] = 0x5219;
    FUN_2ba9_31d8();
    pcVar3 = (code *)swi(0x3a);
    (*pcVar3)();
    iVar13 = *piVar12;
    *piVar12 = 0x2ba9;
    piVar12[-1] = 0x5221;
    iVar5 = FUN_2ba9_3268();
    *piVar12 = iVar5;
    piVar12[-1] = *(undefined2 *)(iVar13 + 4);
    piVar12[-2] = 0x5229;
    FUN_10fd_1289();
    uVar6 = *(undefined2 *)0x2290;
    uVar2 = *(undefined2 *)0x2292;
    *(undefined2 *)0x22be = *(undefined2 *)0x228e;
    *(undefined2 *)0x22c0 = uVar6;
    *(undefined2 *)0x22c2 = uVar2;
    uVar6 = *(undefined2 *)0x2296;
    uVar2 = *(undefined2 *)0x2298;
    *(undefined2 *)0x22c4 = *(undefined2 *)0x2294;
    *(undefined2 *)0x22c6 = uVar6;
    *(undefined2 *)0x22c8 = uVar2;
    *(undefined1 *)0xad2 = 0;
  }
  return;
}


/* ===== FUN_10fd_4290 @ 10fd:4290 size=407 ===== */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_10fd_4290(void)

{
  code *pcVar1;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 *unaff_BP;
  undefined2 *puVar5;
  int *piVar6;
  int iVar7;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined4 uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 local_202 [256];
  undefined1 local_102 [252];
  undefined2 local_6;
  undefined2 local_4;
  
  puVar10 = local_202;
  uVar4 = unaff_SS;
  FUN_2ba9_400c(0xad2,unaff_DS);
  puVar9 = local_102;
  uVar2 = unaff_SS;
  FUN_2ba9_4128(CONCAT11(extraout_AH,*(undefined1 *)0x226a));
  FUN_2ba9_408b(puVar9,uVar2);
  FUN_2ba9_4026(0xff,0xad2,unaff_DS,puVar10,uVar4);
  if (*(char *)0xad2 == *(char *)0x2270) {
    puVar10 = local_102;
    uVar2 = unaff_SS;
    FUN_2ba9_404a(*(undefined1 *)0x2270,1,0xad2,unaff_DS);
    uVar4 = 0;
    uVar8 = FUN_10fd_0630(0x82,0,0,CONCAT11(extraout_AH_00,4),CONCAT11(extraout_AH_00,6),puVar10,
                          uVar2);
    *(undefined2 *)0x228e = (int)uVar8;
    *(undefined2 *)0x2290 = uVar4;
    *(undefined2 *)0x2292 = (int)((ulong)uVar8 >> 0x10);
    puVar10 = local_102;
    uVar2 = unaff_SS;
    FUN_2ba9_404a(*(undefined1 *)0x2270,1,0xad2,unaff_DS);
    uVar4 = 0;
    uVar8 = FUN_10fd_0630(0x82,0,0,CONCAT11(extraout_AH_01,1),CONCAT11(extraout_AH_01,3),puVar10,
                          uVar2);
    *(undefined2 *)0x2294 = (int)uVar8;
    *(undefined2 *)0x2296 = uVar4;
    *(undefined2 *)0x2298 = (int)((ulong)uVar8 >> 0x10);
    FUN_2ba9_31d8();
    local_6 = *(undefined2 *)0x225c;
    local_4 = 0;
    pcVar1 = (code *)swi(0x37);
    (*pcVar1)();
    pcVar1 = (code *)swi(0x3a);
    (*pcVar1)();
    local_4 = 0x533e;
    FUN_2ba9_3268();
    local_4 = 0x2ba9;
    local_6 = 0x534f;
    FUN_2ba9_31d8();
    local_4 = 0x2ba9;
    local_6 = 0x535f;
    FUN_2ba9_31d8();
    pcVar1 = (code *)swi(0x3a);
    (*pcVar1)();
    puVar5 = (undefined2 *)*unaff_BP;
    *unaff_BP = 0x2ba9;
    unaff_BP[-1] = 0x5367;
    uVar2 = FUN_2ba9_3268();
    *unaff_BP = uVar2;
    unaff_BP[-1] = 0x2ba9;
    unaff_BP[-2] = 0x5378;
    FUN_2ba9_31d8();
    puVar5[-4] = *(undefined2 *)0x225c;
    puVar5[-3] = 0;
    pcVar1 = (code *)swi(0x37);
    (*pcVar1)();
    pcVar1 = (code *)swi(0x3a);
    (*pcVar1)();
    piVar6 = (int *)*puVar5;
    *puVar5 = 0x2ba9;
    puVar5[-1] = 0x538f;
    uVar2 = FUN_2ba9_3268();
    *puVar5 = uVar2;
    puVar5[-1] = 0x2ba9;
    puVar5[-2] = 0x53a0;
    FUN_2ba9_31d8();
    puVar5[-1] = 0x2ba9;
    puVar5[-2] = 0x53b0;
    FUN_2ba9_31d8();
    pcVar1 = (code *)swi(0x3a);
    (*pcVar1)();
    iVar7 = *piVar6;
    *piVar6 = 0x2ba9;
    piVar6[-1] = 0x53b8;
    iVar3 = FUN_2ba9_3268();
    *piVar6 = iVar3;
    piVar6[-1] = *(undefined2 *)(iVar7 + 4);
    piVar6[-2] = 0x53c0;
    FUN_10fd_1289();
    uVar2 = *(undefined2 *)0x2290;
    uVar4 = *(undefined2 *)0x2292;
    *(undefined2 *)0x22be = *(undefined2 *)0x228e;
    *(undefined2 *)0x22c0 = uVar2;
    *(undefined2 *)0x22c2 = uVar4;
    uVar2 = *(undefined2 *)0x2296;
    uVar4 = *(undefined2 *)0x2298;
    *(undefined2 *)0x22c4 = *(undefined2 *)0x2294;
    *(undefined2 *)0x22c6 = uVar2;
    *(undefined2 *)0x22c8 = uVar4;
    *(undefined1 *)0xad2 = 0;
  }
  return;
}


/* ===== FUN_10fd_442f @ 10fd:442f size=608 ===== */

/* WARNING: Instruction at (ram,0x00015580) overlaps instruction at (ram,0x0001557f)
    */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_10fd_442f(void)

{
  uint uVar1;
  undefined2 uVar2;
  code *pcVar3;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  int iVar4;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 extraout_DX_01;
  undefined2 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined2 *unaff_BP;
  undefined2 *puVar10;
  int *piVar11;
  int iVar12;
  int unaff_SI;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 uVar13;
  bool bVar14;
  char cVar15;
  char cVar16;
  int in_stack_00002d5e;
  int in_stack_00002d64;
  uint auStack_7ffe [16119];
  uint auStack_210 [3];
  int *piStack_20a;
  int *piStack_206;
  int aiStack_202 [2];
  undefined1 auStack_1fe [252];
  undefined1 auStack_102 [252];
  undefined2 uStack_6;
  undefined2 uStack_4;
  
  piStack_206 = aiStack_202;
  piStack_20a = (int *)0xad2;
  auStack_210[2] = 0x10fd;
  auStack_210[1] = 0x5416;
  FUN_2ba9_400c();
  piStack_20a = (int *)auStack_102;
  auStack_210[2] = CONCAT11(extraout_AH,*(undefined1 *)0x226a);
  auStack_210[1] = 0x2ba9;
  auStack_210[0] = 0x5425;
  FUN_2ba9_4128();
  auStack_210[2] = 0x2ba9;
  auStack_210[1] = 0x542a;
  FUN_2ba9_408b();
  piStack_20a = (int *)0xad2;
  auStack_210[2] = 0xff;
  auStack_210[1] = 0x2ba9;
  auStack_210[0] = 0x5438;
  FUN_2ba9_4026();
  if (*(char *)0xad2 == *(char *)0x2270) {
    piStack_206 = (int *)0x5454;
    FUN_2ba9_31d8();
    piStack_206 = (int *)auStack_102;
    piStack_20a = (int *)0xad2;
    auStack_210[2] = 1;
    auStack_210[1] = (uint)*(byte *)0x2270;
    auStack_210[0] = 0x2ba9;
    FUN_2ba9_404a();
    piStack_20a = (int *)CONCAT11(extraout_AH_00,4);
    uVar5 = 0;
    uVar13 = 0;
    auStack_210[2] = 0;
    auStack_210[1] = 0;
    auStack_210[0] = 0x82;
    FUN_10fd_0630();
    piStack_206 = (int *)0x5487;
    FUN_2ba9_31d8();
    pcVar3 = (code *)swi(0x3a);
    (*pcVar3)();
    uVar1 = *(uint *)((int)register0x00000010 + unaff_SI + 0x3200);
    *(uint *)((int)register0x00000010 + unaff_SI + 0x3200) =
         (uint)(CONCAT12(uVar13,uVar1) >> 9) | uVar1 << 8;
    iVar4 = -in_stack_00002d5e;
    puVar6 = auStack_1fe + iVar4;
    *(undefined2 *)0x2290 = uVar5;
    *(undefined2 *)0x2292 = extraout_DX;
    *(undefined2 *)((int)aiStack_202 + iVar4 + 2) = 0x2ba9;
    *(undefined2 *)((int)aiStack_202 + iVar4) = 0x54aa;
    FUN_2ba9_31d8();
    *(undefined2 *)((int)aiStack_202 + iVar4 + 2) = unaff_SS;
    *(int *)((int)aiStack_202 + iVar4) = (int)auStack_102;
    *(undefined2 *)((int)aiStack_202 + iVar4 + -2) = unaff_DS;
    *(undefined2 *)((int)aiStack_202 + iVar4 + -4) = 0xad2;
    *(undefined2 *)((int)auStack_210 + iVar4 + 8) = 1;
    *(uint *)((int)auStack_210 + iVar4 + 6) = (uint)*(byte *)0x2270;
    *(undefined2 *)((int)auStack_210 + iVar4 + 4) = 0x2ba9;
    *(undefined2 *)((int)auStack_210 + iVar4 + 2) = 0x54c4;
    FUN_2ba9_404a();
    *(undefined2 *)((int)aiStack_202 + iVar4 + -2) = CONCAT11(extraout_AH_01,3);
    *(undefined2 *)((int)aiStack_202 + iVar4 + -4) = CONCAT11(extraout_AH_01,1);
    uVar5 = 0;
    uVar13 = 0;
    *(undefined2 *)((int)auStack_210 + iVar4 + 8) = 0;
    *(undefined2 *)((int)auStack_210 + iVar4 + 6) = 0;
    *(undefined2 *)((int)auStack_210 + iVar4 + 4) = 0x82;
    *(undefined2 *)((int)auStack_210 + iVar4 + 2) = 0x2ba9;
    *(undefined2 *)((int)auStack_210 + iVar4) = 0x54d8;
    FUN_10fd_0630();
    *(undefined2 *)((int)aiStack_202 + iVar4 + 2) = 0x2ba9;
    *(undefined2 *)((int)aiStack_202 + iVar4) = 0x54dd;
    FUN_2ba9_31d8();
    pcVar3 = (code *)swi(0x3a);
    (*pcVar3)();
    uVar1 = *(uint *)((int)register0x00000010 + unaff_SI + 0x3200);
    *(uint *)((int)register0x00000010 + unaff_SI + 0x3200) =
         (uint)(CONCAT12(uVar13,uVar1) >> 9) | uVar1 << 8;
    iVar4 = -in_stack_00002d64;
    puVar7 = puVar6 + iVar4;
    *(undefined2 *)0x2296 = uVar5;
    *(undefined2 *)0x2298 = extraout_DX_00;
    *(undefined2 *)(puVar6 + iVar4 + -2) = 0x2ba9;
    *(undefined2 *)(puVar6 + iVar4 + -4) = 0x5500;
    FUN_2ba9_31d8();
    pcVar3 = (code *)swi(0x3c);
    (*pcVar3)();
    *(undefined2 *)(puVar7 + -2) = unaff_DS;
    cVar16 = SCARRY2((int)(puVar7 + -2),1);
    puVar8 = puVar7 + -1;
    cVar15 = (int)(puVar7 + -1) < 0;
    bVar14 = puVar7 == (undefined1 *)0x1;
    pcVar3 = (code *)swi(0x39);
    (*pcVar3)();
    do {
    } while (bVar14 || cVar16 != cVar15);
    pcVar3 = (code *)swi(0x3d);
    (*pcVar3)();
    if ((uStack_4 & 0x100) == 0 && (uStack_4 & 0x4000) == 0) {
      uVar5 = *(undefined2 *)0x2290;
      *(undefined2 *)(puVar8 + -2) = 0x2ba9;
      *(undefined2 *)(puVar8 + -4) = 0x5522;
      FUN_2ba9_31d8();
      pcVar3 = (code *)swi(0x3c);
      (*pcVar3)();
      cVar15 = auStack_102[unaff_SI + 0x100];
      *(undefined2 *)0x2290 = uVar5;
      *(undefined2 *)0x2292 =
           CONCAT11((char)((uint)extraout_DX_01 >> 8) + cVar15,(char)extraout_DX_01);
    }
    *(undefined2 *)(puVar8 + -2) = 0x2ba9;
    *(undefined2 *)(puVar8 + -4) = 0x5548;
    FUN_2ba9_31d8();
    pcVar3 = (code *)swi(0x3c);
    (*pcVar3)();
    *(undefined2 *)(puVar8 + -2) = unaff_DS;
    cVar16 = SCARRY2((int)(puVar8 + -2),1);
    puVar9 = puVar8 + -1;
    cVar15 = (int)(puVar8 + -1) < 0;
    bVar14 = puVar8 == (undefined1 *)0x1;
    pcVar3 = (code *)swi(0x39);
    (*pcVar3)();
    do {
    } while (bVar14 || cVar16 != cVar15);
    pcVar3 = (code *)swi(0x3d);
    (*pcVar3)();
    *(undefined2 *)(puVar9 + -2) = 0x2ba9;
    *(undefined2 *)(puVar9 + -4) = 0x556a;
    FUN_2ba9_31d8();
    pcVar3 = (code *)swi(0x3c);
    cVar15 = (*pcVar3)();
    iVar4 = (int)cVar15 - *(int *)(unaff_SI + -0x66);
    *(undefined2 *)(iVar4 + -2) = 0x2ba9;
    *(undefined2 *)(iVar4 + -4) = 0x5590;
    FUN_2ba9_31d8();
    uStack_6 = *(undefined2 *)0x225c;
    uStack_4 = 0;
    pcVar3 = (code *)swi(0x37);
    (*pcVar3)();
    pcVar3 = (code *)swi(0x3a);
    (*pcVar3)();
    uStack_4 = 0x55a7;
    FUN_2ba9_3268();
    uStack_4 = 0x2ba9;
    uStack_6 = 0x55b8;
    FUN_2ba9_31d8();
    uStack_4 = 0x2ba9;
    uStack_6 = 0x55c8;
    FUN_2ba9_31d8();
    pcVar3 = (code *)swi(0x3a);
    (*pcVar3)();
    puVar10 = (undefined2 *)*unaff_BP;
    *unaff_BP = 0x2ba9;
    unaff_BP[-1] = 0x55d0;
    uVar5 = FUN_2ba9_3268();
    *unaff_BP = uVar5;
    unaff_BP[-1] = 0x2ba9;
    unaff_BP[-2] = 0x55e1;
    FUN_2ba9_31d8();
    puVar10[-4] = *(undefined2 *)0x225c;
    puVar10[-3] = 0;
    pcVar3 = (code *)swi(0x37);
    (*pcVar3)();
    pcVar3 = (code *)swi(0x3a);
    (*pcVar3)();
    piVar11 = (int *)*puVar10;
    *puVar10 = 0x2ba9;
    puVar10[-1] = 0x55f8;
    uVar5 = FUN_2ba9_3268();
    *puVar10 = uVar5;
    puVar10[-1] = 0x2ba9;
    puVar10[-2] = 0x5609;
    FUN_2ba9_31d8();
    puVar10[-1] = 0x2ba9;
    puVar10[-2] = 0x5619;
    FUN_2ba9_31d8();
    pcVar3 = (code *)swi(0x3a);
    (*pcVar3)();
    iVar12 = *piVar11;
    *piVar11 = 0x2ba9;
    piVar11[-1] = 0x5621;
    iVar4 = FUN_2ba9_3268();
    *piVar11 = iVar4;
    piVar11[-1] = *(undefined2 *)(iVar12 + 4);
    piVar11[-2] = 0x5629;
    FUN_10fd_1289();
    uVar5 = *(undefined2 *)0x2290;
    uVar2 = *(undefined2 *)0x2292;
    *(undefined2 *)0x22be = *(undefined2 *)0x228e;
    *(undefined2 *)0x22c0 = uVar5;
    *(undefined2 *)0x22c2 = uVar2;
    uVar5 = *(undefined2 *)0x2296;
    uVar2 = *(undefined2 *)0x2298;
    *(undefined2 *)0x22c4 = *(undefined2 *)0x2294;
    *(undefined2 *)0x22c6 = uVar5;
    *(undefined2 *)0x22c8 = uVar2;
    *(undefined1 *)0xad2 = 0;
  }
  return;
}


/* ===== FUN_10fd_4698 @ 10fd:4698 size=684 ===== */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_10fd_4698(void)

{
  code *pcVar1;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  undefined2 uVar2;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 *unaff_BP;
  undefined2 *puVar5;
  int *piVar6;
  int iVar7;
  int unaff_SI;
  int iVar8;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  bool bVar9;
  char cVar10;
  char cVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 auStack_202 [2];
  undefined1 auStack_102 [252];
  undefined2 uStack_6;
  undefined2 uStack_4;
  
  puVar14 = auStack_202;
  uVar3 = unaff_SS;
  FUN_2ba9_400c(0xad2,unaff_DS);
  puVar13 = auStack_102;
  uVar4 = unaff_SS;
  FUN_2ba9_4128(CONCAT11(extraout_AH,*(undefined1 *)0x226a));
  FUN_2ba9_408b(puVar13,uVar4);
  FUN_2ba9_4026(0xff,0xad2,unaff_DS,puVar14,uVar3);
  if ((uint)*(byte *)0xad2 == (uint)*(byte *)0x2270 * 2) {
    puVar14 = auStack_102;
    uVar4 = unaff_SS;
    FUN_2ba9_404a(*(undefined1 *)0x2270,1,0xad2,unaff_DS);
    uVar3 = 0;
    uVar12 = FUN_10fd_0630(0x82,0,0,CONCAT11(extraout_AH_00,4),CONCAT11(extraout_AH_00,6),puVar14,
                           uVar4);
    *(undefined2 *)0x22be = (int)uVar12;
    *(undefined2 *)0x22c0 = uVar3;
    *(undefined2 *)0x22c2 = (int)((ulong)uVar12 >> 0x10);
    puVar14 = auStack_102;
    uVar4 = unaff_SS;
    FUN_2ba9_404a(*(undefined1 *)0x2270,1,0xad2,unaff_DS);
    uVar3 = 0;
    uVar12 = FUN_10fd_0630(0x82,0,0,CONCAT11(extraout_AH_01,1),CONCAT11(extraout_AH_01,3),puVar14,
                           uVar4);
    *(undefined2 *)0x22c4 = (int)uVar12;
    *(undefined2 *)0x22c6 = uVar3;
    *(undefined2 *)0x22c8 = (int)((ulong)uVar12 >> 0x10);
    FUN_2ba9_31d8();
    pcVar1 = (code *)swi(0x3c);
    (*pcVar1)();
    cVar11 = SCARRY2(unaff_SI,1);
    iVar8 = unaff_SI + 1;
    cVar10 = iVar8 < 0;
    bVar9 = iVar8 == 0;
    pcVar1 = (code *)swi(0x39);
    (*pcVar1)();
    do {
    } while (bVar9 || cVar11 != cVar10);
    pcVar1 = (code *)swi(0x3d);
    (*pcVar1)();
    if ((uStack_4 & 0x100) == 0 && (uStack_4 & 0x4000) == 0) {
      uVar4 = *(undefined2 *)0x22c0;
      FUN_2ba9_31d8();
      pcVar1 = (code *)swi(0x3c);
      cVar10 = (*pcVar1)();
      iVar8 = unaff_SI + 2;
      *(undefined2 *)(cVar10 + -2) = 0x2ba9;
      *(undefined2 *)(cVar10 + -4) = 0x5765;
      uVar3 = extraout_DX;
      uVar2 = FUN_2ba9_3202();
      *(undefined2 *)0x22be = uVar2;
      *(undefined2 *)0x22c0 = uVar4;
      *(undefined2 *)0x22c2 = uVar3;
    }
    FUN_2ba9_31d8();
    pcVar1 = (code *)swi(0x3c);
    (*pcVar1)();
    cVar11 = SCARRY2(iVar8,1);
    cVar10 = iVar8 + 1 < 0;
    bVar9 = iVar8 == -1;
    pcVar1 = (code *)swi(0x39);
    (*pcVar1)();
    do {
    } while (bVar9 || cVar11 != cVar10);
    pcVar1 = (code *)swi(0x3d);
    (*pcVar1)();
    if ((uStack_4._1_1_ & 1) == 0 && (uStack_4._1_1_ & 0x40) == 0) {
      uVar4 = *(undefined2 *)0x22c6;
      FUN_2ba9_31d8();
      pcVar1 = (code *)swi(0x3c);
      cVar10 = (*pcVar1)();
      *(undefined2 *)(cVar10 + -2) = 0x2ba9;
      *(undefined2 *)(cVar10 + -4) = 0x57ad;
      uVar3 = extraout_DX_00;
      uVar2 = FUN_2ba9_3202();
      *(undefined2 *)0x22c4 = uVar2;
      *(undefined2 *)0x22c6 = uVar4;
      *(undefined2 *)0x22c8 = uVar3;
    }
    FUN_2ba9_404a();
    uVar4 = 0;
    uVar12 = FUN_10fd_0630();
    *(undefined2 *)0x228e = (int)uVar12;
    *(undefined2 *)0x2290 = uVar4;
    *(undefined2 *)0x2292 = (int)((ulong)uVar12 >> 0x10);
    FUN_2ba9_404a();
    uVar4 = 0;
    uVar12 = FUN_10fd_0630();
    *(undefined2 *)0x2294 = (int)uVar12;
    *(undefined2 *)0x2296 = uVar4;
    *(undefined2 *)0x2298 = (int)((ulong)uVar12 >> 0x10);
    FUN_2ba9_31d8();
    uStack_6 = *(undefined2 *)0x225c;
    uStack_4 = 0;
    pcVar1 = (code *)swi(0x37);
    (*pcVar1)();
    pcVar1 = (code *)swi(0x3a);
    (*pcVar1)();
    uStack_4 = 0x585b;
    FUN_2ba9_3268();
    uStack_4 = 0x2ba9;
    uStack_6 = 0x586c;
    FUN_2ba9_31d8();
    uStack_4 = 0x2ba9;
    uStack_6 = 0x587c;
    FUN_2ba9_31d8();
    pcVar1 = (code *)swi(0x3a);
    (*pcVar1)();
    puVar5 = (undefined2 *)*unaff_BP;
    *unaff_BP = 0x2ba9;
    unaff_BP[-1] = 0x5884;
    uVar4 = FUN_2ba9_3268();
    *unaff_BP = uVar4;
    unaff_BP[-1] = 0x2ba9;
    unaff_BP[-2] = 0x5895;
    FUN_2ba9_31d8();
    puVar5[-4] = *(undefined2 *)0x225c;
    puVar5[-3] = 0;
    pcVar1 = (code *)swi(0x37);
    (*pcVar1)();
    pcVar1 = (code *)swi(0x3a);
    (*pcVar1)();
    piVar6 = (int *)*puVar5;
    *puVar5 = 0x2ba9;
    puVar5[-1] = 0x58ac;
    uVar4 = FUN_2ba9_3268();
    *puVar5 = uVar4;
    puVar5[-1] = 0x2ba9;
    puVar5[-2] = 0x58bd;
    FUN_2ba9_31d8();
    puVar5[-1] = 0x2ba9;
    puVar5[-2] = 0x58cd;
    FUN_2ba9_31d8();
    pcVar1 = (code *)swi(0x3a);
    (*pcVar1)();
    iVar7 = *piVar6;
    *piVar6 = 0x2ba9;
    piVar6[-1] = 0x58d5;
    iVar8 = FUN_2ba9_3268();
    *piVar6 = iVar8;
    piVar6[-1] = *(undefined2 *)(iVar7 + 4);
    piVar6[-2] = 0x58dd;
    FUN_10fd_1289();
    uVar4 = *(undefined2 *)0x2290;
    uVar3 = *(undefined2 *)0x2292;
    *(undefined2 *)0x22be = *(undefined2 *)0x228e;
    *(undefined2 *)0x22c0 = uVar4;
    *(undefined2 *)0x22c2 = uVar3;
    uVar4 = *(undefined2 *)0x2296;
    uVar3 = *(undefined2 *)0x2298;
    *(undefined2 *)0x22c4 = *(undefined2 *)0x2294;
    *(undefined2 *)0x22c6 = uVar4;
    *(undefined2 *)0x22c8 = uVar3;
    *(undefined1 *)0xad2 = 0;
  }
  return;
}


/* ===== FUN_10fd_494c @ 10fd:494c size=851 ===== */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_10fd_494c(void)

{
  uint uVar1;
  code *pcVar2;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  undefined1 extraout_AH_02;
  undefined1 extraout_AH_03;
  undefined2 uVar3;
  int iVar4;
  int in_CX;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 extraout_DX_01;
  undefined2 uVar5;
  undefined2 extraout_DX_02;
  undefined2 uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined2 *puVar10;
  undefined2 *unaff_BP;
  undefined2 *puVar11;
  undefined2 *puVar12;
  int *piVar13;
  int iVar14;
  int unaff_SI;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 uVar15;
  bool bVar16;
  char cVar17;
  char cVar18;
  undefined4 uVar19;
  int in_stack_00002d5e;
  int in_stack_00002d64;
  uint auStack_7ffe [16119];
  uint auStack_210 [3];
  int *piStack_20a;
  int *piStack_206;
  int aiStack_202 [2];
  undefined1 auStack_1fe [252];
  undefined1 auStack_102 [252];
  undefined2 uStack_6;
  uint uStack_4;
  
  puVar11 = (undefined2 *)(auStack_102 + 0x100);
  piStack_206 = aiStack_202;
  piStack_20a = (int *)0xad2;
  auStack_210[2] = 0x10fd;
  auStack_210[1] = 0x5933;
  FUN_2ba9_400c();
  piStack_20a = (int *)auStack_102;
  auStack_210[2] = CONCAT11(extraout_AH,*(undefined1 *)0x226a);
  auStack_210[1] = 0x2ba9;
  auStack_210[0] = 0x5942;
  FUN_2ba9_4128();
  auStack_210[2] = 0x2ba9;
  auStack_210[1] = 0x5947;
  FUN_2ba9_408b();
  piStack_20a = (int *)0xad2;
  auStack_210[2] = 0xff;
  auStack_210[1] = 0x2ba9;
  auStack_210[0] = 0x5955;
  FUN_2ba9_4026();
  if ((uint)*(byte *)0xad2 == (uint)*(byte *)0x2270 * 2) {
    piStack_206 = (int *)auStack_102;
    piStack_20a = (int *)0xad2;
    auStack_210[2] = 1;
    auStack_210[1] = (uint)*(byte *)0x2270;
    auStack_210[0] = 0x2ba9;
    FUN_2ba9_404a();
    piStack_20a = (int *)CONCAT11(extraout_AH_00,4);
    uVar6 = 0;
    auStack_210[2] = 0;
    auStack_210[1] = 0;
    auStack_210[0] = 0x82;
    uVar19 = FUN_10fd_0630();
    *(undefined2 *)0x22be = (int)uVar19;
    *(undefined2 *)0x22c0 = uVar6;
    *(undefined2 *)0x22c2 = (int)((ulong)uVar19 >> 0x10);
    piStack_206 = (int *)auStack_102;
    piStack_20a = (int *)0xad2;
    auStack_210[2] = 1;
    auStack_210[1] = (uint)*(byte *)0x2270;
    auStack_210[0] = 0x2ba9;
    FUN_2ba9_404a();
    piStack_20a = (int *)CONCAT11(extraout_AH_01,1);
    uVar6 = 0;
    auStack_210[2] = 0;
    auStack_210[1] = 0;
    auStack_210[0] = 0x82;
    uVar19 = FUN_10fd_0630();
    *(undefined2 *)0x22c4 = (int)uVar19;
    *(undefined2 *)0x22c6 = uVar6;
    *(undefined2 *)0x22c8 = (int)((ulong)uVar19 >> 0x10);
    piStack_206 = (int *)0x59ec;
    FUN_2ba9_31d8();
    piStack_206 = (int *)auStack_102;
    piStack_20a = (int *)0xad2;
    auStack_210[2] = *(byte *)0x2270 + 1;
    auStack_210[1] = (uint)*(byte *)0x2270 << 1;
    auStack_210[0] = 0x2ba9;
    FUN_2ba9_404a();
    piStack_20a = (int *)CONCAT11(extraout_AH_02,4);
    uVar6 = 0;
    uVar15 = 0;
    auStack_210[2] = 0;
    auStack_210[1] = 0;
    auStack_210[0] = 0x82;
    FUN_10fd_0630();
    piStack_206 = (int *)0x5a24;
    FUN_2ba9_31d8();
    pcVar2 = (code *)swi(0x3a);
    (*pcVar2)();
    uVar1 = *(uint *)((int)register0x00000010 + unaff_SI + 0x3200);
    *(uint *)((int)register0x00000010 + unaff_SI + 0x3200) =
         (uint)(CONCAT12(uVar15,uVar1) >> 9) | uVar1 << 8;
    iVar4 = -in_stack_00002d5e;
    puVar7 = auStack_1fe + iVar4;
    *(undefined2 *)0x2290 = uVar6;
    *(undefined2 *)0x2292 = extraout_DX;
    *(undefined2 *)((int)aiStack_202 + iVar4 + 2) = 0x2ba9;
    *(undefined2 *)((int)aiStack_202 + iVar4) = 0x5a47;
    FUN_2ba9_31d8();
    *(undefined2 *)((int)aiStack_202 + iVar4 + 2) = unaff_SS;
    *(int *)((int)aiStack_202 + iVar4) = (int)auStack_102;
    *(undefined2 *)((int)aiStack_202 + iVar4 + -2) = unaff_DS;
    *(undefined2 *)((int)aiStack_202 + iVar4 + -4) = 0xad2;
    *(int *)((int)auStack_210 + iVar4 + 8) = *(byte *)0x2270 + 1;
    *(int *)((int)auStack_210 + iVar4 + 6) = (uint)*(byte *)0x2270 << 1;
    *(undefined2 *)((int)auStack_210 + iVar4 + 4) = 0x2ba9;
    *(undefined2 *)((int)auStack_210 + iVar4 + 2) = 0x5a66;
    FUN_2ba9_404a();
    *(undefined2 *)((int)aiStack_202 + iVar4 + -2) = CONCAT11(extraout_AH_03,3);
    *(undefined2 *)((int)aiStack_202 + iVar4 + -4) = CONCAT11(extraout_AH_03,1);
    uVar6 = 0;
    uVar15 = 0;
    *(undefined2 *)((int)auStack_210 + iVar4 + 8) = 0;
    *(undefined2 *)((int)auStack_210 + iVar4 + 6) = 0;
    *(undefined2 *)((int)auStack_210 + iVar4 + 4) = 0x82;
    *(undefined2 *)((int)auStack_210 + iVar4 + 2) = 0x2ba9;
    *(undefined2 *)((int)auStack_210 + iVar4) = 0x5a7a;
    FUN_10fd_0630();
    *(undefined2 *)((int)aiStack_202 + iVar4 + 2) = 0x2ba9;
    *(undefined2 *)((int)aiStack_202 + iVar4) = 0x5a7f;
    FUN_2ba9_31d8();
    pcVar2 = (code *)swi(0x3a);
    (*pcVar2)();
    uVar1 = *(uint *)((int)register0x00000010 + unaff_SI + 0x3200);
    *(uint *)((int)register0x00000010 + unaff_SI + 0x3200) =
         (uint)(CONCAT12(uVar15,uVar1) >> 9) | uVar1 << 8;
    iVar4 = -in_stack_00002d64;
    puVar8 = puVar7 + iVar4;
    *(undefined2 *)0x2296 = uVar6;
    *(undefined2 *)0x2298 = extraout_DX_00;
    *(undefined2 *)(puVar7 + iVar4 + -2) = 0x2ba9;
    *(undefined2 *)(puVar7 + iVar4 + -4) = 0x5aa2;
    FUN_2ba9_31d8();
    pcVar2 = (code *)swi(0x3c);
    (*pcVar2)();
    *(undefined2 *)(puVar8 + -2) = unaff_DS;
    puVar9 = puVar8 + -1;
    cVar18 = SBORROW2(in_CX,1);
    in_CX = in_CX + -1;
    cVar17 = in_CX < 0;
    bVar16 = in_CX == 0;
    pcVar2 = (code *)swi(0x39);
    (*pcVar2)();
    do {
    } while (bVar16 || cVar18 != cVar17);
    pcVar2 = (code *)swi(0x3d);
    (*pcVar2)();
    if ((uStack_4 & 0x100) == 0 && (uStack_4 & 0x4000) == 0) {
      uVar6 = *(undefined2 *)0x2290;
      *(undefined2 *)(puVar9 + -2) = 0x2ba9;
      *(undefined2 *)(puVar9 + -4) = 0x5ac4;
      FUN_2ba9_31d8();
      pcVar2 = (code *)swi(0x3c);
      (*pcVar2)();
      in_CX = in_CX + -1;
      *(undefined2 *)(puVar9 + -2) = 0x2ba9;
      *(undefined2 *)(puVar9 + -4) = 0x5acf;
      uVar5 = extraout_DX_01;
      uVar3 = FUN_2ba9_3202();
      *(undefined2 *)0x228e = uVar3;
      *(undefined2 *)0x2290 = uVar6;
      *(undefined2 *)0x2292 = uVar5;
    }
    *(undefined2 *)(puVar9 + -2) = 0x2ba9;
    *(undefined2 *)(puVar9 + -4) = 0x5aea;
    FUN_2ba9_31d8();
    pcVar2 = (code *)swi(0x3c);
    (*pcVar2)();
    *(undefined2 *)(puVar9 + -2) = unaff_DS;
    puVar10 = (undefined2 *)(puVar9 + -1);
    cVar18 = SBORROW2(in_CX,1);
    cVar17 = in_CX + -1 < 0;
    bVar16 = in_CX == 1;
    pcVar2 = (code *)swi(0x39);
    (*pcVar2)();
    do {
    } while (bVar16 || cVar18 != cVar17);
    pcVar2 = (code *)swi(0x3d);
    (*pcVar2)();
    if ((uStack_4 & 0x100) == 0 && (uStack_4 & 0x4000) == 0) {
      uVar6 = *(undefined2 *)0x2296;
      *(undefined2 *)((int)puVar10 + -2) = 0x2ba9;
      *(undefined2 *)((int)puVar10 + -4) = 0x5b0c;
      FUN_2ba9_31d8();
      pcVar2 = (code *)swi(0x3c);
      (*pcVar2)();
      *(undefined2 *)((int)puVar10 + -2) = 0x2ba9;
      *(undefined2 *)((int)puVar10 + -4) = 0x5b17;
      uVar5 = extraout_DX_02;
      uVar3 = FUN_2ba9_3202();
      *(undefined2 *)0x2294 = uVar3;
      *(undefined2 *)0x2296 = uVar6;
      *(undefined2 *)0x2298 = uVar5;
    }
    if ((*(char *)0x2275 == '\0') || (*(char *)0x2275 == '\x02')) {
      *(undefined2 *)((int)puVar10 + -2) = 0x2ba9;
      *(undefined2 *)((int)puVar10 + -4) = 0x5b3d;
      FUN_2ba9_31d8();
      uStack_6 = *(undefined2 *)0x225c;
      uStack_4 = 0;
      pcVar2 = (code *)swi(0x37);
      (*pcVar2)();
      pcVar2 = (code *)swi(0x3a);
      (*pcVar2)();
      uStack_4 = 0x5b54;
      uVar6 = FUN_2ba9_3268();
      *(undefined2 *)0x223e = uVar6;
      uStack_4 = 0x5b67;
      FUN_2ba9_31d8();
      uStack_4 = 0x5b77;
      FUN_2ba9_31d8();
      pcVar2 = (code *)swi(0x3a);
      (*pcVar2)();
      puVar11 = (undefined2 *)*unaff_BP;
      *unaff_BP = 0x2ba9;
      unaff_BP[-1] = 0x5b7f;
      iVar4 = FUN_2ba9_3268();
      puVar10 = unaff_BP + 1;
      *(int *)0x2246 = *(int *)0x225e - iVar4;
    }
    *(undefined2 *)((int)puVar10 + -2) = 0x2ba9;
    *(undefined2 *)((int)puVar10 + -4) = 0x5b9f;
    FUN_2ba9_31d8();
    puVar11[-2] = *(undefined2 *)0x225c;
    puVar11[-1] = 0;
    pcVar2 = (code *)swi(0x37);
    (*pcVar2)();
    pcVar2 = (code *)swi(0x3a);
    (*pcVar2)();
    puVar12 = (undefined2 *)*puVar11;
    *puVar11 = 0x2ba9;
    puVar11[-1] = 0x5bb6;
    uVar6 = FUN_2ba9_3268();
    *puVar11 = uVar6;
    puVar11[-1] = 0x2ba9;
    puVar11[-2] = 0x5bc7;
    FUN_2ba9_31d8();
    puVar11[-1] = 0x2ba9;
    puVar11[-2] = 0x5bd7;
    FUN_2ba9_31d8();
    pcVar2 = (code *)swi(0x3a);
    (*pcVar2)();
    puVar11 = (undefined2 *)*puVar12;
    *puVar12 = 0x2ba9;
    puVar12[-1] = 0x5bdf;
    uVar6 = FUN_2ba9_3268();
    *puVar12 = uVar6;
    puVar12[-1] = 0x2ba9;
    puVar12[-2] = 0x5bf0;
    FUN_2ba9_31d8();
    puVar11[-4] = *(undefined2 *)0x225c;
    puVar11[-3] = 0;
    pcVar2 = (code *)swi(0x37);
    (*pcVar2)();
    pcVar2 = (code *)swi(0x3a);
    (*pcVar2)();
    piVar13 = (int *)*puVar11;
    *puVar11 = 0x2ba9;
    puVar11[-1] = 0x5c07;
    uVar6 = FUN_2ba9_3268();
    *puVar11 = uVar6;
    puVar11[-1] = 0x2ba9;
    puVar11[-2] = 0x5c18;
    FUN_2ba9_31d8();
    puVar11[-1] = 0x2ba9;
    puVar11[-2] = 0x5c28;
    FUN_2ba9_31d8();
    pcVar2 = (code *)swi(0x3a);
    (*pcVar2)();
    iVar14 = *piVar13;
    *piVar13 = 0x2ba9;
    piVar13[-1] = 0x5c30;
    iVar4 = FUN_2ba9_3268();
    *piVar13 = iVar4;
    piVar13[-1] = *(undefined2 *)(iVar14 + 4);
    piVar13[-2] = 0x5c38;
    FUN_10fd_1289();
    uVar6 = *(undefined2 *)0x2290;
    uVar5 = *(undefined2 *)0x2292;
    *(undefined2 *)0x22be = *(undefined2 *)0x228e;
    *(undefined2 *)0x22c0 = uVar6;
    *(undefined2 *)0x22c2 = uVar5;
    uVar6 = *(undefined2 *)0x2296;
    uVar5 = *(undefined2 *)0x2298;
    *(undefined2 *)0x22c4 = *(undefined2 *)0x2294;
    *(undefined2 *)0x22c6 = uVar6;
    *(undefined2 *)0x22c8 = uVar5;
    *(undefined1 *)0xad2 = 0;
  }
  return;
}


/* ===== FUN_10fd_4ca7 @ 10fd:4ca7 size=1166 ===== */

/* WARNING: Instruction at (ram,0x00015f58) overlaps instruction at (ram,0x00015f57)
    */
/* WARNING: Unable to track spacebase fully for stack */

undefined1 * FUN_10fd_4ca7(undefined2 param_1)

{
  byte bVar1;
  uint uVar2;
  undefined2 uVar3;
  code *pcVar4;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  undefined1 extraout_AH_02;
  int iVar5;
  undefined1 extraout_AH_03;
  undefined1 *puVar6;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 extraout_DX_01;
  undefined2 extraout_DX_02;
  undefined2 extraout_DX_03;
  undefined2 uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined2 *unaff_BP;
  undefined1 *unaff_SI;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 uVar19;
  char cVar20;
  char cVar21;
  int in_stack_00002d5e;
  int in_stack_00002d64;
  int in_stack_00002d6a;
  int in_stack_00002d70;
  undefined1 auStack_7ffe [32236];
  uint auStack_212 [3];
  int *piStack_20c;
  int *piStack_208;
  int aiStack_204 [2];
  undefined1 auStack_200 [252];
  undefined1 auStack_104 [252];
  undefined2 uStack_8;
  undefined2 uStack_6;
  undefined2 uStack_4;
  
  if (*(char *)0x226a == '\0') {
    if (*(byte *)0x2270 <= *(byte *)0xad2) {
      piStack_208 = (int *)0x5ca4;
      FUN_2ba9_31d8();
      piStack_208 = (int *)auStack_104;
      piStack_20c = (int *)0xad2;
      auStack_212[2] = 1;
      auStack_212[1] = (uint)*(byte *)0x2270;
      auStack_212[0] = 0x2ba9;
      FUN_2ba9_404a();
      piStack_20c = (int *)CONCAT11(extraout_AH,4);
      uVar7 = 0;
      uVar19 = 0;
      auStack_212[2] = 0;
      auStack_212[1] = 0;
      auStack_212[0] = 0x82;
      FUN_10fd_0630();
      piStack_208 = (int *)0x5cd7;
      FUN_2ba9_31d8();
      pcVar4 = (code *)swi(0x3a);
      (*pcVar4)();
      uVar2 = *(uint *)(unaff_SI + (int)register0x00000010 + 0x3200);
      *(uint *)(unaff_SI + (int)register0x00000010 + 0x3200) =
           (uint)(CONCAT12(uVar19,uVar2) >> 9) | uVar2 << 8;
      iVar5 = -in_stack_00002d6a;
      puVar8 = auStack_200 + iVar5;
      *(undefined2 *)0x229c = uVar7;
      *(undefined2 *)0x229e = extraout_DX;
      *(undefined2 *)((int)aiStack_204 + iVar5 + 2) = 0x2ba9;
      *(undefined2 *)((int)aiStack_204 + iVar5) = 0x5cfa;
      FUN_2ba9_31d8();
      *(undefined2 *)((int)aiStack_204 + iVar5 + 2) = unaff_SS;
      *(int *)((int)aiStack_204 + iVar5) = (int)auStack_104;
      *(undefined2 *)((int)aiStack_204 + iVar5 + -2) = unaff_DS;
      *(undefined2 *)((int)aiStack_204 + iVar5 + -4) = 0xad2;
      *(undefined2 *)((int)auStack_212 + iVar5 + 8) = 1;
      *(uint *)((int)auStack_212 + iVar5 + 6) = (uint)*(byte *)0x2270;
      *(undefined2 *)((int)auStack_212 + iVar5 + 4) = 0x2ba9;
      *(undefined2 *)((int)auStack_212 + iVar5 + 2) = 0x5d14;
      FUN_2ba9_404a();
      *(undefined2 *)((int)aiStack_204 + iVar5 + -2) = CONCAT11(extraout_AH_00,3);
      *(undefined2 *)((int)aiStack_204 + iVar5 + -4) = CONCAT11(extraout_AH_00,1);
      uVar7 = 0;
      uVar19 = 0;
      *(undefined2 *)((int)auStack_212 + iVar5 + 8) = 0;
      *(undefined2 *)((int)auStack_212 + iVar5 + 6) = 0;
      *(undefined2 *)((int)auStack_212 + iVar5 + 4) = 0x82;
      *(undefined2 *)((int)auStack_212 + iVar5 + 2) = 0x2ba9;
      *(undefined2 *)((int)auStack_212 + iVar5) = 0x5d28;
      FUN_10fd_0630();
      *(undefined2 *)((int)aiStack_204 + iVar5 + 2) = 0x2ba9;
      *(undefined2 *)((int)aiStack_204 + iVar5) = 0x5d2d;
      FUN_2ba9_31d8();
      pcVar4 = (code *)swi(0x3a);
      (*pcVar4)();
      uVar2 = *(uint *)(unaff_SI + (int)register0x00000010 + 0x3200);
      *(uint *)(unaff_SI + (int)register0x00000010 + 0x3200) =
           (uint)(CONCAT12(uVar19,uVar2) >> 9) | uVar2 << 8;
      iVar5 = -in_stack_00002d70;
      puVar9 = puVar8 + iVar5;
      *(undefined2 *)0x22a2 = uVar7;
      *(undefined2 *)0x22a4 = extraout_DX_00;
      *(undefined2 *)(puVar8 + iVar5 + -2) = 0x2ba9;
      *(undefined2 *)(puVar8 + iVar5 + -4) = 0x5d50;
      FUN_2ba9_31d8();
      pcVar4 = (code *)swi(0x3c);
      (*pcVar4)();
      *(undefined2 *)(puVar9 + -2) = unaff_DS;
      cVar21 = SBORROW2((int)(puVar9 + -2),1);
      puVar10 = puVar9 + -3;
      cVar20 = (int)(puVar9 + -3) < 0;
      uVar19 = puVar9 == (undefined1 *)0x3;
      do {
        pcVar4 = (code *)swi(0x39);
        (*pcVar4)();
      } while ((bool)uVar19 || cVar21 != cVar20);
      pcVar4 = (code *)swi(0x3d);
      (*pcVar4)();
      *(undefined2 *)(puVar10 + -2) = 0x2ba9;
      *(undefined2 *)(puVar10 + -4) = 0x5d72;
      FUN_2ba9_31d8();
      pcVar4 = (code *)swi(0x3c);
      cVar20 = (*pcVar4)();
      *(int *)0x9a4c = (int)cVar20;
      *(undefined2 *)(puVar10 + -2) = 0x2ba9;
      puVar11 = puVar10 + -4;
      *(undefined2 *)(puVar10 + -4) = 0x5d83;
      func_0x000a4b02();
      *(undefined2 *)(puVar11 + -2) = 0x9c1e;
      *(undefined2 *)(puVar11 + -4) = 0x5d98;
      FUN_2ba9_31d8();
      pcVar4 = (code *)swi(0x3c);
      (*pcVar4)();
      *(undefined2 *)(puVar11 + -2) = unaff_DS;
      cVar21 = SBORROW2((int)(puVar11 + -2),1);
      puVar12 = puVar11 + -3;
      cVar20 = (int)(puVar11 + -3) < 0;
      uVar19 = puVar11 == (undefined1 *)0x3;
      do {
        pcVar4 = (code *)swi(0x39);
        (*pcVar4)();
      } while ((bool)uVar19 || cVar21 != cVar20);
      pcVar4 = (code *)swi(0x3d);
      (*pcVar4)();
      *(undefined2 *)(puVar12 + -2) = 0x2ba9;
      *(undefined2 *)(puVar12 + -4) = 0x5dba;
      FUN_2ba9_31d8();
      pcVar4 = (code *)swi(0x3c);
      cVar20 = (*pcVar4)();
      *(int *)0x9a4c = (int)cVar20;
      bVar1 = *(byte *)0x8922;
      *(undefined2 *)(puVar12 + -2) = unaff_DS;
      *(byte *)0x8922 = bVar1;
      puVar17 = puVar12 + -4;
      *(undefined2 *)(puVar12 + -4) = unaff_SS;
      *(undefined1 *)0xad2 = *unaff_SI;
      if ((uint)*(byte *)0xad2 < (uint)bVar1 * 2) {
        uVar7 = *(undefined2 *)0x22c0;
        uVar3 = *(undefined2 *)0x22c2;
        *(undefined2 *)0x228e = *(undefined2 *)0x22be;
        *(undefined2 *)0x2290 = uVar7;
        *(undefined2 *)0x2292 = uVar3;
        uVar7 = *(undefined2 *)0x22c6;
        uVar3 = *(undefined2 *)0x22c8;
        *(undefined2 *)0x2294 = *(undefined2 *)0x22c4;
        *(undefined2 *)0x2296 = uVar7;
        *(undefined2 *)0x2298 = uVar3;
      }
      else {
        *(undefined2 *)(puVar12 + -6) = 0x2ba9;
        *(undefined2 *)(puVar12 + -8) = 0x5e21;
        FUN_2ba9_31d8();
        *(undefined2 *)(puVar12 + -6) = unaff_SS;
        *(undefined1 **)(puVar12 + -8) = auStack_104;
        *(undefined2 *)(puVar12 + -10) = unaff_DS;
        *(undefined2 *)(puVar12 + -0xc) = 0xad2;
        *(uint *)(puVar12 + -0xe) = *(byte *)0x2270 + 1;
        *(uint *)(puVar12 + -0x10) = (uint)*(byte *)0x2270 << 1;
        *(undefined2 *)(puVar12 + -0x12) = 0x2ba9;
        *(undefined2 *)(puVar12 + -0x14) = 0x5e40;
        FUN_2ba9_404a();
        *(uint *)(puVar12 + -10) = CONCAT11(extraout_AH_01,6);
        *(uint *)(puVar12 + -0xc) = CONCAT11(extraout_AH_01,4);
        uVar7 = 0;
        uVar19 = 0;
        *(undefined2 *)(puVar12 + -0xe) = 0;
        *(undefined2 *)(puVar12 + -0x10) = 0;
        *(undefined2 *)(puVar12 + -0x12) = 0x82;
        *(undefined2 *)(puVar12 + -0x14) = 0x2ba9;
        *(undefined2 *)(puVar12 + -0x16) = 0x5e54;
        FUN_10fd_0630();
        *(undefined2 *)(puVar12 + -6) = 0x2ba9;
        *(undefined2 *)(puVar12 + -8) = 0x5e59;
        FUN_2ba9_31d8();
        puVar13 = puVar12 + -4;
        pcVar4 = (code *)swi(0x3a);
        (*pcVar4)();
        uVar2 = *(uint *)(unaff_SI + (int)register0x00000010 + 0x3201);
        *(uint *)(unaff_SI + (int)register0x00000010 + 0x3201) =
             (uint)(CONCAT12(uVar19,uVar2) >> 9) | uVar2 << 8;
        iVar5 = -in_stack_00002d5e;
        puVar14 = puVar13 + iVar5;
        *(undefined2 *)0x2290 = uVar7;
        *(undefined2 *)0x2292 = extraout_DX_01;
        *(undefined2 *)(puVar13 + iVar5 + -2) = 0x2ba9;
        *(undefined2 *)(puVar13 + iVar5 + -4) = 0x5e7c;
        FUN_2ba9_31d8();
        *(undefined2 *)(puVar13 + iVar5 + -2) = unaff_SS;
        *(undefined1 **)(puVar13 + iVar5 + -4) = auStack_104;
        *(undefined2 *)(puVar13 + iVar5 + -6) = unaff_DS;
        *(undefined2 *)(puVar13 + iVar5 + -8) = 0xad2;
        *(uint *)(puVar13 + iVar5 + -10) = *(byte *)0x2270 + 1;
        *(uint *)(puVar13 + iVar5 + -0xc) = (uint)*(byte *)0x2270 << 1;
        *(undefined2 *)(puVar13 + iVar5 + -0xe) = 0x2ba9;
        *(undefined2 *)(puVar13 + iVar5 + -0x10) = 0x5e9b;
        FUN_2ba9_404a();
        *(uint *)(puVar13 + iVar5 + -6) = CONCAT11(extraout_AH_02,3);
        *(uint *)(puVar13 + iVar5 + -8) = CONCAT11(extraout_AH_02,1);
        uVar7 = 0;
        uVar19 = 0;
        *(undefined2 *)(puVar13 + iVar5 + -10) = 0;
        *(undefined2 *)(puVar13 + iVar5 + -0xc) = 0;
        *(undefined2 *)(puVar13 + iVar5 + -0xe) = 0x82;
        *(undefined2 *)(puVar13 + iVar5 + -0x10) = 0x2ba9;
        *(undefined2 *)(puVar13 + iVar5 + -0x12) = 0x5eaf;
        FUN_10fd_0630();
        *(undefined2 *)(puVar13 + iVar5 + -2) = 0x2ba9;
        *(undefined2 *)(puVar13 + iVar5 + -4) = 0x5eb4;
        FUN_2ba9_31d8();
        pcVar4 = (code *)swi(0x3a);
        (*pcVar4)();
        uVar2 = *(uint *)(unaff_SI + (int)register0x00000010 + 0x3201);
        *(uint *)(unaff_SI + (int)register0x00000010 + 0x3201) =
             (uint)(CONCAT12(uVar19,uVar2) >> 9) | uVar2 << 8;
        iVar5 = -in_stack_00002d64;
        puVar15 = puVar14 + iVar5;
        *(undefined2 *)0x2296 = uVar7;
        *(undefined2 *)0x2298 = extraout_DX_02;
        *(undefined2 *)(puVar14 + iVar5 + -2) = 0x2ba9;
        *(undefined2 *)(puVar14 + iVar5 + -4) = 0x5ed7;
        FUN_2ba9_31d8();
        pcVar4 = (code *)swi(0x3c);
        (*pcVar4)();
        *(undefined2 *)(puVar15 + -2) = unaff_DS;
        cVar21 = SBORROW2((int)(puVar15 + -2),1);
        puVar16 = puVar15 + -3;
        cVar20 = (int)(puVar15 + -3) < 0;
        uVar19 = puVar15 == (undefined1 *)0x3;
        do {
          pcVar4 = (code *)swi(0x39);
          (*pcVar4)();
        } while ((bool)uVar19 || cVar21 != cVar20);
        pcVar4 = (code *)swi(0x3d);
        (*pcVar4)();
        if ((uStack_6 & 0x100) == 0 && (uStack_6 & 0x4000) == 0) {
          uVar7 = *(undefined2 *)0x2290;
          *(undefined2 *)(puVar16 + -2) = 0x2ba9;
          *(undefined2 *)(puVar16 + -4) = 0x5ef9;
          FUN_2ba9_31d8();
          pcVar4 = (code *)swi(0x3c);
          cVar20 = (*pcVar4)();
          *(int *)0x9a4c = (int)cVar20;
          cVar20 = unaff_SI[(int)(auStack_104 + 0x103)];
          *(undefined2 *)0x2290 = uVar7;
          *(undefined2 *)0x2292 =
               CONCAT11((char)((uint)extraout_DX_03 >> 8) + cVar20,(char)extraout_DX_03);
        }
        *(undefined2 *)(puVar16 + -2) = 0x2ba9;
        *(undefined2 *)(puVar16 + -4) = 0x5f1f;
        FUN_2ba9_31d8();
        pcVar4 = (code *)swi(0x3c);
        (*pcVar4)();
        *(undefined2 *)(puVar16 + -2) = unaff_DS;
        cVar21 = SBORROW2((int)(puVar16 + -2),1);
        puVar17 = puVar16 + -3;
        cVar20 = (int)(puVar16 + -3) < 0;
        uVar19 = puVar16 == (undefined1 *)0x3;
        do {
          pcVar4 = (code *)swi(0x39);
          (*pcVar4)();
        } while ((bool)uVar19 || cVar21 != cVar20);
        pcVar4 = (code *)swi(0x3d);
        (*pcVar4)();
        if ((uStack_6._1_1_ & 1) == 0 && (uStack_6._1_1_ & 0x40) == 0) {
          *(undefined2 *)(puVar17 + -2) = 0x2ba9;
          *(undefined2 *)(puVar17 + -4) = 0x5f41;
          FUN_2ba9_31d8();
          pcVar4 = (code *)swi(0x3c);
          cVar20 = (*pcVar4)();
          *(int *)0x9a4c = (int)cVar20;
          return puVar17;
        }
      }
      *(undefined2 *)(puVar17 + -2) = *(undefined2 *)0x22c2;
      *(undefined2 *)(puVar17 + -4) = *(undefined2 *)0x22c0;
      *(undefined2 *)(puVar17 + -6) = *(undefined2 *)0x22be;
      *(undefined2 *)(puVar17 + -8) = *(undefined2 *)0x22c8;
      *(undefined2 *)(puVar17 + -10) = *(undefined2 *)0x22c6;
      *(undefined2 *)(puVar17 + -0xc) = *(undefined2 *)0x22c4;
      *(undefined2 *)(puVar17 + -0xe) = *(undefined2 *)0x229e;
      *(undefined2 *)(puVar17 + -0x10) = *(undefined2 *)0x229c;
      *(undefined2 *)(puVar17 + -0x12) = *(undefined2 *)0x229a;
      *(undefined2 *)(puVar17 + -0x14) = *(undefined2 *)0x22a4;
      *(undefined2 *)(puVar17 + -0x16) = *(undefined2 *)0x22a2;
      *(undefined2 *)(puVar17 + -0x18) = *(undefined2 *)0x22a0;
      *(undefined2 *)(puVar17 + -0x1a) = *(undefined2 *)0x2292;
      *(undefined2 *)(puVar17 + -0x1c) = *(undefined2 *)0x2290;
      *(undefined2 *)(puVar17 + -0x1e) = *(undefined2 *)0x228e;
      *(undefined2 *)(puVar17 + -0x20) = *(undefined2 *)0x2298;
      *(undefined2 *)(puVar17 + -0x22) = *(undefined2 *)0x2296;
      *(undefined2 *)(puVar17 + -0x24) = *(undefined2 *)0x2294;
      *(undefined2 *)(puVar17 + -0x26) = param_1;
      puVar18 = puVar17 + -0x28;
      *(undefined2 *)(puVar17 + -0x28) = 0x5fa6;
      func_0x00012626();
      uStack_4._0_1_ = *(byte *)0x225a;
      if (1 < (byte)uStack_4) {
        uStack_4._1_1_ = 2;
        while( true ) {
          *(undefined2 *)(puVar18 + -2) = *(undefined2 *)((uStack_4._1_1_ - 1) * 4 + 0x127e);
          *(int *)(puVar18 + -4) = *(int *)0x225e - *(int *)((uStack_4._1_1_ - 1) * 4 + 0x1280);
          *(undefined2 *)(puVar18 + -6) = *(undefined2 *)((uint)uStack_4._1_1_ * 4 + 0x127e);
          *(int *)(puVar18 + -8) = *(int *)0x225e - *(int *)((uint)uStack_4._1_1_ * 4 + 0x1280);
          *(undefined2 *)(puVar18 + -10) = param_1;
          *(undefined2 *)(puVar18 + -0xc) = 0x601e;
          FUN_10fd_1289();
          if (uStack_4._1_1_ == (byte)uStack_4) break;
          uStack_4._1_1_ = uStack_4._1_1_ + 1;
        }
      }
      uVar7 = *(undefined2 *)0x2290;
      uVar3 = *(undefined2 *)0x2292;
      *(undefined2 *)0x22be = *(undefined2 *)0x228e;
      *(undefined2 *)0x22c0 = uVar7;
      *(undefined2 *)0x22c2 = uVar3;
      uVar7 = *(undefined2 *)0x2296;
      uVar3 = *(undefined2 *)0x2298;
      *(undefined2 *)0x22c4 = *(undefined2 *)0x2294;
      *(undefined2 *)0x22c6 = uVar7;
      *(undefined2 *)0x22c8 = uVar3;
      if ((*(char *)0x2275 == '\0') || (*(char *)0x2275 == '\x02')) {
        *(undefined2 *)(puVar18 + -2) = 0x2ba9;
        *(undefined2 *)(puVar18 + -4) = 0x606d;
        FUN_2ba9_31d8();
        uStack_8 = *(undefined2 *)0x225c;
        uStack_6 = 0;
        pcVar4 = (code *)swi(0x37);
        (*pcVar4)();
        pcVar4 = (code *)swi(0x3a);
        (*pcVar4)();
        uStack_4 = 0x6084;
        uVar7 = FUN_2ba9_3268();
        *(undefined2 *)0x223e = uVar7;
        uStack_4 = 0x6097;
        FUN_2ba9_31d8();
        uStack_4 = 0x60a7;
        FUN_2ba9_31d8();
        pcVar4 = (code *)swi(0x3a);
        (*pcVar4)();
        *unaff_BP = 0x2ba9;
        unaff_BP[-1] = 0x60af;
        iVar5 = FUN_2ba9_3268();
        *(int *)0x2246 = *(int *)0x225e - iVar5;
      }
    }
    puVar6 = (undefined1 *)0x0;
    *(undefined2 *)0x225a = 0;
    *(undefined1 *)0xad2 = 0;
    *(undefined1 *)0x2266 = 0;
  }
  else {
    piStack_208 = aiStack_204;
    piStack_20c = (int *)0xad2;
    auStack_212[2] = 0x10fd;
    auStack_212[1] = 0x60e0;
    FUN_2ba9_400c();
    piStack_20c = (int *)auStack_104;
    auStack_212[2] = CONCAT11(extraout_AH_03,*(undefined1 *)0x226a);
    auStack_212[1] = 0x2ba9;
    auStack_212[0] = 0x60ef;
    FUN_2ba9_4128();
    auStack_212[2] = 0x2ba9;
    auStack_212[1] = 0x60f4;
    FUN_2ba9_408b();
    piStack_20c = (int *)0xad2;
    auStack_212[2] = 0xff;
    auStack_212[1] = 0x2ba9;
    auStack_212[0] = 0x6102;
    puVar6 = (undefined1 *)FUN_2ba9_4026();
  }
  return puVar6;
}


/* ===== FUN_10fd_5140 @ 10fd:5140 size=1275 ===== */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_10fd_5140(undefined2 param_1)

{
  uint uVar1;
  code *pcVar2;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined2 uVar3;
  undefined1 extraout_AH_01;
  undefined1 extraout_AH_02;
  int iVar4;
  undefined1 extraout_AH_03;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 extraout_DX_01;
  undefined2 uVar5;
  undefined2 extraout_DX_02;
  undefined2 extraout_DX_03;
  undefined2 extraout_DX_04;
  undefined2 extraout_DX_05;
  undefined2 extraout_DX_06;
  undefined2 uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined2 *unaff_BP;
  int unaff_SI;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 uVar15;
  int in_stack_00002d5e;
  int in_stack_00002d64;
  int in_stack_00002d6a;
  int in_stack_00002d70;
  uint auStack_7ffe [16118];
  uint auStack_212 [3];
  int *piStack_20c;
  int *piStack_208;
  int aiStack_204 [2];
  undefined1 auStack_200 [252];
  undefined1 auStack_104 [252];
  undefined2 uStack_8;
  undefined2 uStack_6;
  undefined2 uStack_4;
  
  if (*(char *)0x226a == '\0') {
    if (*(byte *)0x2270 <= *(byte *)0xad2) {
      piStack_208 = (int *)0x613d;
      FUN_2ba9_31d8();
      piStack_208 = (int *)auStack_104;
      piStack_20c = (int *)0xad2;
      auStack_212[2] = 1;
      auStack_212[1] = (uint)*(byte *)0x2270;
      auStack_212[0] = 0x2ba9;
      FUN_2ba9_404a();
      piStack_20c = (int *)CONCAT11(extraout_AH,4);
      uVar6 = 0;
      uVar15 = 0;
      auStack_212[2] = 0;
      auStack_212[1] = 0;
      auStack_212[0] = 0x82;
      FUN_10fd_0630();
      piStack_208 = (int *)0x6170;
      FUN_2ba9_31d8();
      pcVar2 = (code *)swi(0x3a);
      (*pcVar2)();
      uVar1 = *(uint *)((int)register0x00000010 + unaff_SI + 0x3200);
      *(uint *)((int)register0x00000010 + unaff_SI + 0x3200) =
           (uint)(CONCAT12(uVar15,uVar1) >> 9) | uVar1 << 8;
      iVar4 = -in_stack_00002d6a;
      puVar7 = auStack_200 + iVar4;
      *(undefined2 *)0x229c = uVar6;
      *(undefined2 *)0x229e = extraout_DX;
      *(undefined2 *)((int)aiStack_204 + iVar4 + 2) = 0x2ba9;
      *(undefined2 *)((int)aiStack_204 + iVar4) = 0x6193;
      FUN_2ba9_31d8();
      *(undefined2 *)((int)aiStack_204 + iVar4 + 2) = unaff_SS;
      *(int *)((int)aiStack_204 + iVar4) = (int)auStack_104;
      *(undefined2 *)((int)aiStack_204 + iVar4 + -2) = unaff_DS;
      *(undefined2 *)((int)aiStack_204 + iVar4 + -4) = 0xad2;
      *(undefined2 *)((int)auStack_212 + iVar4 + 8) = 1;
      *(uint *)((int)auStack_212 + iVar4 + 6) = (uint)*(byte *)0x2270;
      *(undefined2 *)((int)auStack_212 + iVar4 + 4) = 0x2ba9;
      *(undefined2 *)((int)auStack_212 + iVar4 + 2) = 0x61ad;
      FUN_2ba9_404a();
      *(undefined2 *)((int)aiStack_204 + iVar4 + -2) = CONCAT11(extraout_AH_00,3);
      *(undefined2 *)((int)aiStack_204 + iVar4 + -4) = CONCAT11(extraout_AH_00,1);
      uVar6 = 0;
      uVar15 = 0;
      *(undefined2 *)((int)auStack_212 + iVar4 + 8) = 0;
      *(undefined2 *)((int)auStack_212 + iVar4 + 6) = 0;
      *(undefined2 *)((int)auStack_212 + iVar4 + 4) = 0x82;
      *(undefined2 *)((int)auStack_212 + iVar4 + 2) = 0x2ba9;
      *(undefined2 *)((int)auStack_212 + iVar4) = 0x61c1;
      FUN_10fd_0630();
      *(undefined2 *)((int)aiStack_204 + iVar4 + 2) = 0x2ba9;
      *(undefined2 *)((int)aiStack_204 + iVar4) = 0x61c6;
      FUN_2ba9_31d8();
      pcVar2 = (code *)swi(0x3a);
      (*pcVar2)();
      uVar1 = *(uint *)((int)register0x00000010 + unaff_SI + 0x3200);
      *(uint *)((int)register0x00000010 + unaff_SI + 0x3200) =
           (uint)(CONCAT12(uVar15,uVar1) >> 9) | uVar1 << 8;
      iVar4 = -in_stack_00002d70;
      puVar8 = puVar7 + iVar4;
      *(undefined2 *)0x22a2 = uVar6;
      *(undefined2 *)0x22a4 = extraout_DX_00;
      *(undefined2 *)(puVar7 + iVar4 + -2) = 0x2ba9;
      *(undefined2 *)(puVar7 + iVar4 + -4) = 0x61e9;
      FUN_2ba9_31d8();
      pcVar2 = (code *)swi(0x3c);
      (*pcVar2)();
      puVar9 = puVar8 + -2;
      *(undefined2 *)(puVar8 + -2) = unaff_DS;
      pcVar2 = (code *)swi(0x3d);
      (*pcVar2)();
      if ((uStack_6 & 0x100) == 0 && (uStack_6 & 0x4000) == 0) {
        uVar6 = *(undefined2 *)0x229c;
        *(undefined2 *)(puVar9 + -2) = 0x2ba9;
        *(undefined2 *)(puVar9 + -4) = 0x620b;
        FUN_2ba9_31d8();
        pcVar2 = (code *)swi(0x3c);
        (*pcVar2)();
        *(undefined2 *)(puVar9 + -2) = 0x2ba9;
        *(undefined2 *)(puVar9 + -4) = 0x6216;
        uVar5 = extraout_DX_01;
        uVar3 = FUN_2ba9_3202();
        *(undefined2 *)0x229a = uVar3;
        *(undefined2 *)0x229c = uVar6;
        *(undefined2 *)0x229e = uVar5;
      }
      *(undefined2 *)(puVar9 + -2) = 0x2ba9;
      *(undefined2 *)(puVar9 + -4) = 0x6231;
      FUN_2ba9_31d8();
      pcVar2 = (code *)swi(0x3c);
      (*pcVar2)();
      puVar10 = puVar9 + -2;
      *(undefined2 *)(puVar9 + -2) = unaff_DS;
      pcVar2 = (code *)swi(0x3d);
      (*pcVar2)();
      if ((uStack_6 & 0x100) == 0 && (uStack_6 & 0x4000) == 0) {
        uVar6 = *(undefined2 *)0x22a2;
        *(undefined2 *)(puVar10 + -2) = 0x2ba9;
        *(undefined2 *)(puVar10 + -4) = 0x6253;
        FUN_2ba9_31d8();
        pcVar2 = (code *)swi(0x3c);
        (*pcVar2)();
        *(undefined2 *)(puVar10 + -2) = 0x2ba9;
        *(undefined2 *)(puVar10 + -4) = 0x625e;
        uVar5 = extraout_DX_02;
        uVar3 = FUN_2ba9_3202();
        *(undefined2 *)0x22a0 = uVar3;
        *(undefined2 *)0x22a2 = uVar6;
        *(undefined2 *)0x22a4 = uVar5;
      }
      if ((uint)*(byte *)0xad2 < (uint)*(byte *)0x2270 * 2) {
        uVar6 = *(undefined2 *)0x22c0;
        uVar5 = *(undefined2 *)0x22c2;
        *(undefined2 *)0x228e = *(undefined2 *)0x22be;
        *(undefined2 *)0x2290 = uVar6;
        *(undefined2 *)0x2292 = uVar5;
        uVar6 = *(undefined2 *)0x22c6;
        uVar5 = *(undefined2 *)0x22c8;
        *(undefined2 *)0x2294 = *(undefined2 *)0x22c4;
        *(undefined2 *)0x2296 = uVar6;
        *(undefined2 *)0x2298 = uVar5;
      }
      else {
        *(undefined2 *)(puVar10 + -2) = 0x2ba9;
        *(undefined2 *)(puVar10 + -4) = 0x62ba;
        FUN_2ba9_31d8();
        *(undefined2 *)(puVar10 + -2) = unaff_SS;
        *(undefined1 **)(puVar10 + -4) = auStack_104;
        *(undefined2 *)(puVar10 + -6) = unaff_DS;
        *(undefined2 *)(puVar10 + -8) = 0xad2;
        *(uint *)(puVar10 + -10) = *(byte *)0x2270 + 1;
        *(uint *)(puVar10 + -0xc) = (uint)*(byte *)0x2270 << 1;
        *(undefined2 *)(puVar10 + -0xe) = 0x2ba9;
        *(undefined2 *)(puVar10 + -0x10) = 0x62d9;
        FUN_2ba9_404a();
        *(uint *)(puVar10 + -6) = CONCAT11(extraout_AH_01,6);
        *(uint *)(puVar10 + -8) = CONCAT11(extraout_AH_01,4);
        uVar6 = 0;
        uVar15 = 0;
        *(undefined2 *)(puVar10 + -10) = 0;
        *(undefined2 *)(puVar10 + -0xc) = 0;
        *(undefined2 *)(puVar10 + -0xe) = 0x82;
        *(undefined2 *)(puVar10 + -0x10) = 0x2ba9;
        *(undefined2 *)(puVar10 + -0x12) = 0x62ed;
        FUN_10fd_0630();
        *(undefined2 *)(puVar10 + -2) = 0x2ba9;
        *(undefined2 *)(puVar10 + -4) = 0x62f2;
        FUN_2ba9_31d8();
        pcVar2 = (code *)swi(0x3a);
        (*pcVar2)();
        uVar1 = *(uint *)((int)register0x00000010 + unaff_SI + 0x3200);
        *(uint *)((int)register0x00000010 + unaff_SI + 0x3200) =
             (uint)(CONCAT12(uVar15,uVar1) >> 9) | uVar1 << 8;
        iVar4 = -in_stack_00002d5e;
        puVar11 = puVar10 + iVar4;
        *(undefined2 *)0x2290 = uVar6;
        *(undefined2 *)0x2292 = extraout_DX_03;
        *(undefined2 *)(puVar10 + iVar4 + -2) = 0x2ba9;
        *(undefined2 *)(puVar10 + iVar4 + -4) = 0x6315;
        FUN_2ba9_31d8();
        *(undefined2 *)(puVar10 + iVar4 + -2) = unaff_SS;
        *(undefined1 **)(puVar10 + iVar4 + -4) = auStack_104;
        *(undefined2 *)(puVar10 + iVar4 + -6) = unaff_DS;
        *(undefined2 *)(puVar10 + iVar4 + -8) = 0xad2;
        *(uint *)(puVar10 + iVar4 + -10) = *(byte *)0x2270 + 1;
        *(uint *)(puVar10 + iVar4 + -0xc) = (uint)*(byte *)0x2270 << 1;
        *(undefined2 *)(puVar10 + iVar4 + -0xe) = 0x2ba9;
        *(undefined2 *)(puVar10 + iVar4 + -0x10) = 0x6334;
        FUN_2ba9_404a();
        *(uint *)(puVar10 + iVar4 + -6) = CONCAT11(extraout_AH_02,3);
        *(uint *)(puVar10 + iVar4 + -8) = CONCAT11(extraout_AH_02,1);
        uVar6 = 0;
        uVar15 = 0;
        *(undefined2 *)(puVar10 + iVar4 + -10) = 0;
        *(undefined2 *)(puVar10 + iVar4 + -0xc) = 0;
        *(undefined2 *)(puVar10 + iVar4 + -0xe) = 0x82;
        *(undefined2 *)(puVar10 + iVar4 + -0x10) = 0x2ba9;
        *(undefined2 *)(puVar10 + iVar4 + -0x12) = 0x6348;
        FUN_10fd_0630();
        *(undefined2 *)(puVar10 + iVar4 + -2) = 0x2ba9;
        *(undefined2 *)(puVar10 + iVar4 + -4) = 0x634d;
        FUN_2ba9_31d8();
        pcVar2 = (code *)swi(0x3a);
        (*pcVar2)();
        uVar1 = *(uint *)((int)register0x00000010 + unaff_SI + 0x3200);
        *(uint *)((int)register0x00000010 + unaff_SI + 0x3200) =
             (uint)(CONCAT12(uVar15,uVar1) >> 9) | uVar1 << 8;
        iVar4 = -in_stack_00002d64;
        puVar12 = puVar11 + iVar4;
        *(undefined2 *)0x2296 = uVar6;
        *(undefined2 *)0x2298 = extraout_DX_04;
        *(undefined2 *)(puVar11 + iVar4 + -2) = 0x2ba9;
        *(undefined2 *)(puVar11 + iVar4 + -4) = 0x6370;
        FUN_2ba9_31d8();
        pcVar2 = (code *)swi(0x3c);
        (*pcVar2)();
        puVar13 = puVar12 + -2;
        *(undefined2 *)(puVar12 + -2) = unaff_DS;
        pcVar2 = (code *)swi(0x3d);
        (*pcVar2)();
        if ((uStack_6 & 0x100) == 0 && (uStack_6 & 0x4000) == 0) {
          uVar6 = *(undefined2 *)0x2290;
          *(undefined2 *)(puVar13 + -2) = 0x2ba9;
          *(undefined2 *)(puVar13 + -4) = 0x6392;
          FUN_2ba9_31d8();
          pcVar2 = (code *)swi(0x3c);
          (*pcVar2)();
          *(undefined2 *)(puVar13 + -2) = 0x2ba9;
          *(undefined2 *)(puVar13 + -4) = 0x639d;
          uVar5 = extraout_DX_05;
          uVar3 = FUN_2ba9_3202();
          *(undefined2 *)0x228e = uVar3;
          *(undefined2 *)0x2290 = uVar6;
          *(undefined2 *)0x2292 = uVar5;
        }
        *(undefined2 *)(puVar13 + -2) = 0x2ba9;
        *(undefined2 *)(puVar13 + -4) = 0x63b8;
        FUN_2ba9_31d8();
        pcVar2 = (code *)swi(0x3c);
        (*pcVar2)();
        puVar10 = puVar13 + -2;
        *(undefined2 *)(puVar13 + -2) = unaff_DS;
        pcVar2 = (code *)swi(0x3d);
        (*pcVar2)();
        if ((uStack_6._1_1_ & 1) == 0 && (uStack_6._1_1_ & 0x40) == 0) {
          uVar6 = *(undefined2 *)0x2296;
          *(undefined2 *)(puVar10 + -2) = 0x2ba9;
          *(undefined2 *)(puVar10 + -4) = 0x63da;
          FUN_2ba9_31d8();
          pcVar2 = (code *)swi(0x3c);
          (*pcVar2)();
          *(undefined2 *)(puVar10 + -2) = 0x2ba9;
          *(undefined2 *)(puVar10 + -4) = 0x63e5;
          uVar5 = extraout_DX_06;
          uVar3 = FUN_2ba9_3202();
          *(undefined2 *)0x2294 = uVar3;
          *(undefined2 *)0x2296 = uVar6;
          *(undefined2 *)0x2298 = uVar5;
        }
      }
      *(undefined2 *)(puVar10 + -2) = *(undefined2 *)0x22c2;
      *(undefined2 *)(puVar10 + -4) = *(undefined2 *)0x22c0;
      *(undefined2 *)(puVar10 + -6) = *(undefined2 *)0x22be;
      *(undefined2 *)(puVar10 + -8) = *(undefined2 *)0x22c8;
      *(undefined2 *)(puVar10 + -10) = *(undefined2 *)0x22c6;
      *(undefined2 *)(puVar10 + -0xc) = *(undefined2 *)0x22c4;
      *(undefined2 *)(puVar10 + -0xe) = *(undefined2 *)0x229e;
      *(undefined2 *)(puVar10 + -0x10) = *(undefined2 *)0x229c;
      *(undefined2 *)(puVar10 + -0x12) = *(undefined2 *)0x229a;
      *(undefined2 *)(puVar10 + -0x14) = *(undefined2 *)0x22a4;
      *(undefined2 *)(puVar10 + -0x16) = *(undefined2 *)0x22a2;
      *(undefined2 *)(puVar10 + -0x18) = *(undefined2 *)0x22a0;
      *(undefined2 *)(puVar10 + -0x1a) = *(undefined2 *)0x2292;
      *(undefined2 *)(puVar10 + -0x1c) = *(undefined2 *)0x2290;
      *(undefined2 *)(puVar10 + -0x1e) = *(undefined2 *)0x228e;
      *(undefined2 *)(puVar10 + -0x20) = *(undefined2 *)0x2298;
      *(undefined2 *)(puVar10 + -0x22) = *(undefined2 *)0x2296;
      *(undefined2 *)(puVar10 + -0x24) = *(undefined2 *)0x2294;
      *(undefined2 *)(puVar10 + -0x26) = param_1;
      puVar14 = puVar10 + -0x28;
      *(undefined2 *)(puVar10 + -0x28) = 0x643f;
      func_0x00012626();
      *(uint *)(puVar14 + -2) = (uint)*(byte *)0x226d;
      *(undefined2 *)(puVar14 + -4) = *(undefined2 *)0x2240;
      *(undefined2 *)(puVar14 + -6) = 0x2ba9;
      *(undefined2 *)(puVar14 + -8) = 0x644e;
      FUN_27bb_0f7c();
      *(undefined2 *)(puVar14 + -2) = *(undefined2 *)0x2240;
      *(undefined2 *)(puVar14 + -4) = 0x27bb;
      *(undefined2 *)(puVar14 + -6) = 0x6457;
      FUN_27bb_1a4e();
      *(undefined2 *)(puVar14 + -2) = *(undefined2 *)0x225a;
      *(undefined2 *)(puVar14 + -4) = unaff_DS;
      *(undefined2 *)(puVar14 + -6) = 0x1282;
      *(undefined2 *)(puVar14 + -8) = 0x27bb;
      *(undefined2 *)(puVar14 + -10) = 0x6465;
      FUN_27bb_1943();
      uStack_4._0_1_ = *(byte *)0x225a;
      if (1 < (byte)uStack_4) {
        uStack_4._1_1_ = 2;
        while( true ) {
          *(undefined2 *)(puVar14 + -2) = *(undefined2 *)((uStack_4._1_1_ - 1) * 4 + 0x127e);
          *(int *)(puVar14 + -4) = *(int *)0x225e - *(int *)((uStack_4._1_1_ - 1) * 4 + 0x1280);
          *(undefined2 *)(puVar14 + -6) = *(undefined2 *)((uint)uStack_4._1_1_ * 4 + 0x127e);
          *(int *)(puVar14 + -8) = *(int *)0x225e - *(int *)((uint)uStack_4._1_1_ * 4 + 0x1280);
          *(undefined2 *)(puVar14 + -10) = param_1;
          *(undefined2 *)(puVar14 + -0xc) = 0x64dd;
          FUN_10fd_1289();
          if (uStack_4._1_1_ == (byte)uStack_4) break;
          uStack_4._1_1_ = uStack_4._1_1_ + 1;
        }
      }
      *(undefined2 *)(puVar14 + -2) = *(undefined2 *)0x1282;
      *(int *)(puVar14 + -4) = *(int *)0x225e - *(int *)0x1284;
      *(undefined2 *)(puVar14 + -6) = *(undefined2 *)(*(int *)0x225a * 4 + 0x127e);
      *(int *)(puVar14 + -8) = *(int *)0x225e - *(int *)(*(int *)0x225a * 4 + 0x1280);
      *(undefined2 *)(puVar14 + -10) = param_1;
      *(undefined2 *)(puVar14 + -0xc) = 0x6529;
      FUN_10fd_1289();
      uVar6 = *(undefined2 *)0x2290;
      uVar5 = *(undefined2 *)0x2292;
      *(undefined2 *)0x22be = *(undefined2 *)0x228e;
      *(undefined2 *)0x22c0 = uVar6;
      *(undefined2 *)0x22c2 = uVar5;
      uVar6 = *(undefined2 *)0x2296;
      uVar5 = *(undefined2 *)0x2298;
      *(undefined2 *)0x22c4 = *(undefined2 *)0x2294;
      *(undefined2 *)0x22c6 = uVar6;
      *(undefined2 *)0x22c8 = uVar5;
      if ((*(char *)0x2275 == '\0') || (*(char *)0x2275 == '\x02')) {
        *(undefined2 *)(puVar14 + -2) = 0x27bb;
        *(undefined2 *)(puVar14 + -4) = 0x6570;
        FUN_2ba9_31d8();
        uStack_8 = *(undefined2 *)0x225c;
        uStack_6 = 0;
        pcVar2 = (code *)swi(0x37);
        (*pcVar2)();
        pcVar2 = (code *)swi(0x3a);
        (*pcVar2)();
        uStack_4 = 0x6587;
        uVar6 = FUN_2ba9_3268();
        *(undefined2 *)0x223e = uVar6;
        uStack_4 = 0x659a;
        FUN_2ba9_31d8();
        uStack_4 = 0x65aa;
        FUN_2ba9_31d8();
        pcVar2 = (code *)swi(0x3a);
        (*pcVar2)();
        *unaff_BP = 0x2ba9;
        unaff_BP[-1] = 0x65b2;
        iVar4 = FUN_2ba9_3268();
        *(int *)0x2246 = *(int *)0x225e - iVar4;
      }
    }
    *(undefined2 *)0x225a = 0;
    *(undefined1 *)0xad2 = 0;
    *(undefined1 *)0x2266 = 0;
  }
  else {
    piStack_208 = aiStack_204;
    piStack_20c = (int *)0xad2;
    auStack_212[2] = 0x10fd;
    auStack_212[1] = 0x65e3;
    FUN_2ba9_400c();
    piStack_20c = (int *)auStack_104;
    auStack_212[2] = CONCAT11(extraout_AH_03,*(undefined1 *)0x226a);
    auStack_212[1] = 0x2ba9;
    auStack_212[0] = 0x65f2;
    FUN_2ba9_4128();
    auStack_212[2] = 0x2ba9;
    auStack_212[1] = 0x65f7;
    FUN_2ba9_408b();
    piStack_20c = (int *)0xad2;
    auStack_212[2] = 0xff;
    auStack_212[1] = 0x2ba9;
    auStack_212[0] = 0x6605;
    FUN_2ba9_4026();
  }
  return;
}


/* ===== FUN_10fd_5643 @ 10fd:5643 size=1462 ===== */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_10fd_5643(undefined2 param_1)

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  code *pcVar4;
  undefined2 uVar5;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  uint uVar6;
  undefined1 extraout_AH_02;
  int iVar7;
  undefined2 extraout_DX;
  undefined2 uVar8;
  undefined2 extraout_DX_00;
  undefined2 extraout_DX_01;
  undefined2 extraout_DX_02;
  undefined2 extraout_DX_03;
  undefined2 extraout_DX_04;
  undefined2 extraout_DX_05;
  undefined2 extraout_DX_06;
  undefined2 extraout_DX_07;
  undefined2 extraout_DX_08;
  undefined2 uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined2 *unaff_BP;
  int unaff_SI;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 uVar18;
  undefined4 uVar19;
  int in_stack_00002d5e;
  int in_stack_00002d64;
  int in_stack_00002d6a;
  int in_stack_00002d70;
  uint auStack_7ffe [16122];
  int iStack_204;
  undefined2 uStack_200;
  undefined2 uStack_1f6;
  int aiStack_1f4 [120];
  undefined1 auStack_104 [252];
  undefined2 uStack_8;
  undefined2 uStack_6;
  undefined2 uStack_4;
  
  if (*(char *)0x226a == '\0') {
    if ((uint)*(byte *)0x2270 * 2 <= (uint)*(byte *)0xad2) {
      FUN_2ba9_404a();
      uVar9 = 0;
      uVar19 = FUN_10fd_0630();
      *(undefined2 *)0x22be = (int)uVar19;
      *(undefined2 *)0x22c0 = uVar9;
      *(undefined2 *)0x22c2 = (int)((ulong)uVar19 >> 0x10);
      FUN_2ba9_404a();
      uVar9 = 0;
      uVar19 = FUN_10fd_0630();
      *(undefined2 *)0x22c4 = (int)uVar19;
      *(undefined2 *)0x22c6 = uVar9;
      *(undefined2 *)0x22c8 = (int)((ulong)uVar19 >> 0x10);
      FUN_2ba9_31d8();
      pcVar4 = (code *)swi(0x3c);
      (*pcVar4)();
      pcVar4 = (code *)swi(0x3d);
      (*pcVar4)();
      if ((uStack_6 & 0x100) == 0 && (uStack_6 & 0x4000) == 0) {
        uVar9 = *(undefined2 *)0x22c0;
        uStack_200 = 0x2ba9;
        FUN_2ba9_31d8();
        pcVar4 = (code *)swi(0x3c);
        (*pcVar4)();
        uStack_200 = 0x2ba9;
        uVar8 = extraout_DX;
        uVar5 = FUN_2ba9_3202();
        *(undefined2 *)0x22be = uVar5;
        *(undefined2 *)0x22c0 = uVar9;
        *(undefined2 *)0x22c2 = uVar8;
      }
      uStack_200 = 0x2ba9;
      FUN_2ba9_31d8();
      pcVar4 = (code *)swi(0x3c);
      (*pcVar4)();
      pcVar4 = (code *)swi(0x3d);
      (*pcVar4)();
      if ((uStack_6 & 0x100) == 0 && (uStack_6 & 0x4000) == 0) {
        uVar9 = *(undefined2 *)0x22c6;
        FUN_2ba9_31d8();
        pcVar4 = (code *)swi(0x3c);
        (*pcVar4)();
        uVar8 = extraout_DX_00;
        uVar5 = FUN_2ba9_3202();
        *(undefined2 *)0x22c4 = uVar5;
        *(undefined2 *)0x22c6 = uVar9;
        *(undefined2 *)0x22c8 = uVar8;
      }
      FUN_2ba9_31d8();
      uStack_200 = 0xad2;
      iStack_204 = (uint)*(byte *)0x2270 << 1;
      FUN_2ba9_404a();
      uStack_200 = CONCAT11(extraout_AH,4);
      uVar9 = 0;
      uVar18 = 0;
      iStack_204 = 0;
      FUN_10fd_0630();
      FUN_2ba9_31d8();
      pcVar4 = (code *)swi(0x3a);
      (*pcVar4)();
      uVar3 = *(uint *)((int)register0x00000010 + unaff_SI + 0x3200);
      *(uint *)((int)register0x00000010 + unaff_SI + 0x3200) =
           (uint)(CONCAT12(uVar18,uVar3) >> 9) | uVar3 << 8;
      iVar7 = -in_stack_00002d6a;
      puVar10 = (undefined1 *)((int)aiStack_1f4 + iVar7);
      *(undefined2 *)0x229c = uVar9;
      *(undefined2 *)0x229e = extraout_DX_01;
      *(undefined2 *)((int)aiStack_1f4 + iVar7 + -2) = 0x2ba9;
      *(undefined2 *)((int)aiStack_1f4 + iVar7 + -4) = 0x67a6;
      FUN_2ba9_31d8();
      *(undefined2 *)((int)aiStack_1f4 + iVar7 + -2) = unaff_SS;
      *(int *)((int)aiStack_1f4 + iVar7 + -4) = (int)auStack_104;
      *(undefined2 *)((int)aiStack_1f4 + iVar7 + -6) = unaff_DS;
      *(undefined2 *)((int)aiStack_1f4 + iVar7 + -8) = 0xad2;
      *(int *)((int)aiStack_1f4 + iVar7 + -10) = *(byte *)0x2270 + 1;
      *(int *)((int)auStack_7ffe + iVar7 + 0x7dfe) = (uint)*(byte *)0x2270 << 1;
      *(undefined2 *)((int)auStack_7ffe + iVar7 + 0x7dfc) = 0x2ba9;
      *(undefined2 *)((int)auStack_7ffe + iVar7 + 0x7dfa) = 0x67c5;
      FUN_2ba9_404a();
      *(undefined2 *)((int)aiStack_1f4 + iVar7 + -6) = CONCAT11(extraout_AH_00,3);
      *(undefined2 *)((int)aiStack_1f4 + iVar7 + -8) = CONCAT11(extraout_AH_00,1);
      uVar9 = 0;
      uVar18 = 0;
      *(undefined2 *)((int)aiStack_1f4 + iVar7 + -10) = 0;
      *(undefined2 *)((int)auStack_7ffe + iVar7 + 0x7dfe) = 0;
      *(undefined2 *)((int)auStack_7ffe + iVar7 + 0x7dfc) = 0x82;
      *(undefined2 *)((int)auStack_7ffe + iVar7 + 0x7dfa) = 0x2ba9;
      *(undefined2 *)((int)auStack_7ffe + iVar7 + 0x7df8) = 0x67d9;
      FUN_10fd_0630();
      *(undefined2 *)((int)aiStack_1f4 + iVar7 + -2) = 0x2ba9;
      *(undefined2 *)((int)aiStack_1f4 + iVar7 + -4) = 0x67de;
      FUN_2ba9_31d8();
      pcVar4 = (code *)swi(0x3a);
      (*pcVar4)();
      uVar3 = *(uint *)((int)register0x00000010 + unaff_SI + 0x3200);
      *(uint *)((int)register0x00000010 + unaff_SI + 0x3200) =
           (uint)(CONCAT12(uVar18,uVar3) >> 9) | uVar3 << 8;
      iVar7 = -in_stack_00002d70;
      puVar11 = puVar10 + iVar7;
      *(undefined2 *)0x22a2 = uVar9;
      *(undefined2 *)0x22a4 = extraout_DX_02;
      *(undefined2 *)(puVar10 + iVar7 + -2) = 0x2ba9;
      *(undefined2 *)(puVar10 + iVar7 + -4) = 0x6801;
      FUN_2ba9_31d8();
      pcVar4 = (code *)swi(0x3c);
      (*pcVar4)();
      puVar12 = puVar11 + -2;
      *(undefined2 *)(puVar11 + -2) = unaff_DS;
      pcVar4 = (code *)swi(0x3d);
      (*pcVar4)();
      if ((uStack_6 & 0x100) == 0 && (uStack_6 & 0x4000) == 0) {
        uVar9 = *(undefined2 *)0x229c;
        *(undefined2 *)(puVar12 + -2) = 0x2ba9;
        *(undefined2 *)(puVar12 + -4) = 0x6823;
        FUN_2ba9_31d8();
        pcVar4 = (code *)swi(0x3c);
        (*pcVar4)();
        *(int *)(puVar12 + -2) = unaff_SI;
        *(undefined2 *)(puVar12 + -4) = 0x2ba9;
        *(undefined2 *)(puVar12 + -6) = 0x682e;
        uVar8 = extraout_DX_03;
        uVar5 = FUN_2ba9_3202();
        puVar12 = puVar12 + -2;
        *(undefined2 *)0x229a = uVar5;
        *(undefined2 *)0x229c = uVar9;
        *(undefined2 *)0x229e = uVar8;
      }
      *(undefined2 *)(puVar12 + -2) = 0x2ba9;
      *(undefined2 *)(puVar12 + -4) = 0x6849;
      FUN_2ba9_31d8();
      pcVar4 = (code *)swi(0x3c);
      (*pcVar4)();
      puVar13 = puVar12 + -2;
      *(undefined2 *)(puVar12 + -2) = unaff_DS;
      pcVar4 = (code *)swi(0x3d);
      (*pcVar4)();
      if ((uStack_6 & 0x100) == 0 && (uStack_6 & 0x4000) == 0) {
        uVar9 = *(undefined2 *)0x22a2;
        *(undefined2 *)(puVar13 + -2) = 0x2ba9;
        *(undefined2 *)(puVar13 + -4) = 0x686b;
        FUN_2ba9_31d8();
        pcVar4 = (code *)swi(0x3c);
        (*pcVar4)();
        *(int *)(puVar13 + -2) = unaff_SI;
        *(undefined2 *)(puVar13 + -4) = 0x2ba9;
        *(undefined2 *)(puVar13 + -6) = 0x6876;
        uVar8 = extraout_DX_04;
        uVar5 = FUN_2ba9_3202();
        puVar13 = puVar13 + -2;
        *(undefined2 *)0x22a0 = uVar5;
        *(undefined2 *)0x22a2 = uVar9;
        *(undefined2 *)0x22a4 = uVar8;
      }
      if ((uint)*(byte *)0xad2 < (uint)*(byte *)0x2270 * 3) {
        uVar9 = *(undefined2 *)0x22c0;
        uVar8 = *(undefined2 *)0x22c2;
        *(undefined2 *)0x228e = *(undefined2 *)0x22be;
        *(undefined2 *)0x2290 = uVar9;
        *(undefined2 *)0x2292 = uVar8;
        uVar9 = *(undefined2 *)0x22c6;
        uVar8 = *(undefined2 *)0x22c8;
        *(undefined2 *)0x2294 = *(undefined2 *)0x22c4;
        *(undefined2 *)0x2296 = uVar9;
        *(undefined2 *)0x2298 = uVar8;
      }
      else {
        *(undefined2 *)(puVar13 + -2) = 0x2ba9;
        *(undefined2 *)(puVar13 + -4) = 0x68d6;
        FUN_2ba9_31d8();
        *(undefined2 *)(puVar13 + -2) = unaff_SS;
        *(undefined1 **)(puVar13 + -4) = auStack_104;
        *(undefined2 *)(puVar13 + -6) = unaff_DS;
        *(undefined2 *)(puVar13 + -8) = 0xad2;
        *(uint *)(puVar13 + -10) = (uint)*(byte *)0x2270 * 2 + 1;
        bVar2 = *(byte *)0x2270;
        *(uint *)(puVar13 + -0xc) = (uint)bVar2 * 3;
        *(undefined2 *)(puVar13 + -0xe) = 0x2ba9;
        *(undefined2 *)(puVar13 + -0x10) = 0x68fb;
        FUN_2ba9_404a();
        *(uint *)(puVar13 + -6) = CONCAT11(extraout_AH_01,6);
        *(uint *)(puVar13 + -8) = CONCAT11(extraout_AH_01,4);
        uVar9 = 0;
        uVar18 = 0;
        *(undefined2 *)(puVar13 + -10) = 0;
        *(undefined2 *)(puVar13 + -0xc) = 0;
        *(undefined2 *)(puVar13 + -0xe) = 0x82;
        *(undefined2 *)(puVar13 + -0x10) = 0x2ba9;
        *(undefined2 *)(puVar13 + -0x12) = 0x690f;
        FUN_10fd_0630();
        *(undefined2 *)(puVar13 + -2) = 0x2ba9;
        *(undefined2 *)(puVar13 + -4) = 0x6914;
        FUN_2ba9_31d8();
        pcVar4 = (code *)swi(0x3a);
        (*pcVar4)();
        puVar1 = (uint *)((int)register0x00000010 + bVar2 + 0x3200);
        uVar3 = *puVar1;
        *puVar1 = (uint)(CONCAT12(uVar18,uVar3) >> 9) | uVar3 << 8;
        iVar7 = -in_stack_00002d5e;
        puVar14 = puVar13 + iVar7;
        *(undefined2 *)0x2290 = uVar9;
        *(undefined2 *)0x2292 = extraout_DX_05;
        *(undefined2 *)(puVar13 + iVar7 + -2) = 0x2ba9;
        *(undefined2 *)(puVar13 + iVar7 + -4) = 0x6937;
        FUN_2ba9_31d8();
        *(undefined2 *)(puVar13 + iVar7 + -2) = unaff_SS;
        *(undefined1 **)(puVar13 + iVar7 + -4) = auStack_104;
        *(undefined2 *)(puVar13 + iVar7 + -6) = unaff_DS;
        *(undefined2 *)(puVar13 + iVar7 + -8) = 0xad2;
        *(uint *)(puVar13 + iVar7 + -10) = (uint)*(byte *)0x2270 * 2 + 1;
        uVar6 = (uint)*(byte *)0x2270;
        *(uint *)(puVar13 + iVar7 + -0xc) = uVar6 * 3;
        *(undefined2 *)(puVar13 + iVar7 + -0xe) = 0x2ba9;
        *(undefined2 *)(puVar13 + iVar7 + -0x10) = 0x695c;
        FUN_2ba9_404a();
        *(uint *)(puVar13 + iVar7 + -6) = CONCAT11(extraout_AH_02,3);
        *(uint *)(puVar13 + iVar7 + -8) = CONCAT11(extraout_AH_02,1);
        uVar9 = 0;
        uVar18 = 0;
        *(undefined2 *)(puVar13 + iVar7 + -10) = 0;
        *(undefined2 *)(puVar13 + iVar7 + -0xc) = 0;
        *(undefined2 *)(puVar13 + iVar7 + -0xe) = 0x82;
        *(undefined2 *)(puVar13 + iVar7 + -0x10) = 0x2ba9;
        *(undefined2 *)(puVar13 + iVar7 + -0x12) = 0x6970;
        FUN_10fd_0630();
        *(undefined2 *)(puVar13 + iVar7 + -2) = 0x2ba9;
        *(undefined2 *)(puVar13 + iVar7 + -4) = 0x6975;
        FUN_2ba9_31d8();
        pcVar4 = (code *)swi(0x3a);
        (*pcVar4)();
        uVar3 = *(uint *)((int)register0x00000010 + uVar6 + 0x3200);
        *(uint *)((int)register0x00000010 + uVar6 + 0x3200) =
             (uint)(CONCAT12(uVar18,uVar3) >> 9) | uVar3 << 8;
        iVar7 = -in_stack_00002d64;
        puVar15 = puVar14 + iVar7;
        *(undefined2 *)0x2296 = uVar9;
        *(undefined2 *)0x2298 = extraout_DX_06;
        *(undefined2 *)(puVar14 + iVar7 + -2) = 0x2ba9;
        *(undefined2 *)(puVar14 + iVar7 + -4) = 0x6998;
        FUN_2ba9_31d8();
        pcVar4 = (code *)swi(0x3c);
        (*pcVar4)();
        puVar16 = puVar15 + -2;
        *(undefined2 *)(puVar15 + -2) = unaff_DS;
        pcVar4 = (code *)swi(0x3d);
        (*pcVar4)();
        if ((uStack_6 & 0x100) == 0 && (uStack_6 & 0x4000) == 0) {
          uVar9 = *(undefined2 *)0x2290;
          *(undefined2 *)(puVar16 + -2) = 0x2ba9;
          *(undefined2 *)(puVar16 + -4) = 0x69ba;
          FUN_2ba9_31d8();
          pcVar4 = (code *)swi(0x3c);
          (*pcVar4)();
          *(uint *)(puVar16 + -2) = uVar6;
          *(undefined2 *)(puVar16 + -4) = 0x2ba9;
          *(undefined2 *)(puVar16 + -6) = 0x69c5;
          uVar8 = extraout_DX_07;
          uVar5 = FUN_2ba9_3202();
          puVar16 = puVar16 + -2;
          *(undefined2 *)0x228e = uVar5;
          *(undefined2 *)0x2290 = uVar9;
          *(undefined2 *)0x2292 = uVar8;
        }
        *(undefined2 *)(puVar16 + -2) = 0x2ba9;
        *(undefined2 *)(puVar16 + -4) = 0x69e0;
        FUN_2ba9_31d8();
        pcVar4 = (code *)swi(0x3c);
        (*pcVar4)();
        puVar13 = puVar16 + -2;
        *(undefined2 *)(puVar16 + -2) = unaff_DS;
        pcVar4 = (code *)swi(0x3d);
        (*pcVar4)();
        if ((uStack_6._1_1_ & 1) == 0 && (uStack_6._1_1_ & 0x40) == 0) {
          uVar9 = *(undefined2 *)0x2296;
          *(undefined2 *)(puVar13 + -2) = 0x2ba9;
          *(undefined2 *)(puVar13 + -4) = 0x6a02;
          FUN_2ba9_31d8();
          pcVar4 = (code *)swi(0x3c);
          (*pcVar4)();
          *(uint *)(puVar13 + -2) = uVar6;
          *(undefined2 *)(puVar13 + -4) = 0x2ba9;
          *(undefined2 *)(puVar13 + -6) = 0x6a0d;
          uVar8 = extraout_DX_08;
          uVar5 = FUN_2ba9_3202();
          puVar13 = puVar13 + -2;
          *(undefined2 *)0x2294 = uVar5;
          *(undefined2 *)0x2296 = uVar9;
          *(undefined2 *)0x2298 = uVar8;
        }
      }
      *(undefined2 *)(puVar13 + -2) = *(undefined2 *)0x22c2;
      *(undefined2 *)(puVar13 + -4) = *(undefined2 *)0x22c0;
      *(undefined2 *)(puVar13 + -6) = *(undefined2 *)0x22be;
      *(undefined2 *)(puVar13 + -8) = *(undefined2 *)0x22c8;
      *(undefined2 *)(puVar13 + -10) = *(undefined2 *)0x22c6;
      *(undefined2 *)(puVar13 + -0xc) = *(undefined2 *)0x22c4;
      *(undefined2 *)(puVar13 + -0xe) = *(undefined2 *)0x229e;
      *(undefined2 *)(puVar13 + -0x10) = *(undefined2 *)0x229c;
      *(undefined2 *)(puVar13 + -0x12) = *(undefined2 *)0x229a;
      *(undefined2 *)(puVar13 + -0x14) = *(undefined2 *)0x22a4;
      *(undefined2 *)(puVar13 + -0x16) = *(undefined2 *)0x22a2;
      *(undefined2 *)(puVar13 + -0x18) = *(undefined2 *)0x22a0;
      *(undefined2 *)(puVar13 + -0x1a) = *(undefined2 *)0x2292;
      *(undefined2 *)(puVar13 + -0x1c) = *(undefined2 *)0x2290;
      *(undefined2 *)(puVar13 + -0x1e) = *(undefined2 *)0x228e;
      *(undefined2 *)(puVar13 + -0x20) = *(undefined2 *)0x2298;
      *(undefined2 *)(puVar13 + -0x22) = *(undefined2 *)0x2296;
      *(undefined2 *)(puVar13 + -0x24) = *(undefined2 *)0x2294;
      *(undefined2 *)(puVar13 + -0x26) = param_1;
      puVar17 = puVar13 + -0x28;
      *(undefined2 *)(puVar13 + -0x28) = 0x6a67;
      func_0x00012626();
      uStack_4._0_1_ = *(byte *)0x225a;
      if (1 < (byte)uStack_4) {
        uStack_4._1_1_ = 2;
        while( true ) {
          *(undefined2 *)(puVar17 + -2) = *(undefined2 *)((uStack_4._1_1_ - 1) * 4 + 0x127e);
          *(int *)(puVar17 + -4) = *(int *)0x225e - *(int *)((uStack_4._1_1_ - 1) * 4 + 0x1280);
          *(undefined2 *)(puVar17 + -6) = *(undefined2 *)((uint)uStack_4._1_1_ * 4 + 0x127e);
          *(int *)(puVar17 + -8) = *(int *)0x225e - *(int *)((uint)uStack_4._1_1_ * 4 + 0x1280);
          *(undefined2 *)(puVar17 + -10) = param_1;
          *(undefined2 *)(puVar17 + -0xc) = 0x6adf;
          FUN_10fd_1289();
          if (uStack_4._1_1_ == (byte)uStack_4) break;
          uStack_4._1_1_ = uStack_4._1_1_ + 1;
        }
      }
      uVar9 = *(undefined2 *)0x2290;
      uVar8 = *(undefined2 *)0x2292;
      *(undefined2 *)0x22be = *(undefined2 *)0x228e;
      *(undefined2 *)0x22c0 = uVar9;
      *(undefined2 *)0x22c2 = uVar8;
      uVar9 = *(undefined2 *)0x2296;
      uVar8 = *(undefined2 *)0x2298;
      *(undefined2 *)0x22c4 = *(undefined2 *)0x2294;
      *(undefined2 *)0x22c6 = uVar9;
      *(undefined2 *)0x22c8 = uVar8;
      if ((*(char *)0x2275 == '\0') || (*(char *)0x2275 == '\x02')) {
        *(undefined2 *)(puVar17 + -2) = 0x2ba9;
        *(undefined2 *)(puVar17 + -4) = 0x6b2e;
        FUN_2ba9_31d8();
        uStack_8 = *(undefined2 *)0x225c;
        uStack_6 = 0;
        pcVar4 = (code *)swi(0x37);
        (*pcVar4)();
        pcVar4 = (code *)swi(0x3a);
        (*pcVar4)();
        uStack_4 = 0x6b45;
        uVar9 = FUN_2ba9_3268();
        *(undefined2 *)0x223e = uVar9;
        uStack_4 = 0x6b58;
        FUN_2ba9_31d8();
        uStack_4 = 0x6b68;
        FUN_2ba9_31d8();
        pcVar4 = (code *)swi(0x3a);
        (*pcVar4)();
        *unaff_BP = 0x2ba9;
        unaff_BP[-1] = 0x6b70;
        iVar7 = FUN_2ba9_3268();
        *(int *)0x2246 = *(int *)0x225e - iVar7;
      }
    }
    *(undefined2 *)0x225a = 0;
    *(undefined1 *)0xad2 = 0;
    *(undefined1 *)0x2266 = 0;
  }
  else {
    FUN_2ba9_400c();
    FUN_2ba9_4128();
    FUN_2ba9_408b();
    FUN_2ba9_4026();
  }
  return;
}


/* ===== FUN_10fd_5c01 @ 10fd:5c01 size=1568 ===== */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_10fd_5c01(undefined2 param_1)

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  code *pcVar4;
  undefined2 uVar5;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  undefined1 extraout_AH_02;
  int iVar6;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 extraout_DX_01;
  undefined2 extraout_DX_02;
  undefined2 extraout_DX_03;
  undefined2 extraout_DX_04;
  undefined2 extraout_DX_05;
  undefined2 extraout_DX_06;
  undefined2 extraout_DX_07;
  undefined2 extraout_DX_08;
  undefined2 uVar7;
  undefined1 *puVar8;
  undefined2 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined2 *unaff_BP;
  int unaff_SI;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 uVar12;
  char cVar13;
  char cVar14;
  undefined4 uVar15;
  int in_stack_00002d5e;
  undefined1 *in_stack_00002d64;
  int in_stack_00002d6a;
  undefined1 *in_stack_00002d70;
  uint auStack_7ffe [16122];
  int aiStack_200 [3];
  undefined1 *puStack_1f8;
  undefined2 uVar16;
  int aiStack_1f4 [2];
  undefined1 auStack_1f0 [236];
  undefined1 auStack_104 [252];
  undefined2 uStack_8;
  undefined2 uStack_6;
  undefined2 uStack_4;
  
  if (*(char *)0x226a == '\0') {
    if ((uint)*(byte *)0x2270 * 2 <= (uint)*(byte *)0xad2) {
      FUN_2ba9_404a();
      uVar7 = 0;
      uVar15 = FUN_10fd_0630();
      *(undefined2 *)0x22be = (int)uVar15;
      *(undefined2 *)0x22c0 = uVar7;
      *(undefined2 *)0x22c2 = (int)((ulong)uVar15 >> 0x10);
      FUN_2ba9_404a();
      uVar7 = 0;
      cVar14 = '\0';
      cVar13 = '\0';
      uVar12 = 1;
      uVar15 = FUN_10fd_0630();
      *(undefined2 *)0x22c4 = (int)uVar15;
      *(undefined2 *)0x22c6 = uVar7;
      *(undefined2 *)0x22c8 = (int)((ulong)uVar15 >> 0x10);
      FUN_2ba9_31d8();
      pcVar4 = (code *)swi(0x3c);
      (*pcVar4)();
      do {
        pcVar4 = (code *)swi(0x39);
        (*pcVar4)();
      } while ((bool)uVar12 || cVar14 != cVar13);
      pcVar4 = (code *)swi(0x3d);
      (*pcVar4)();
      cVar13 = (uStack_6 & 0x8000) != 0;
      uVar12 = (uStack_6 & 0x4000) != 0;
      if ((uStack_6 & 0x100) == 0 && !(bool)uVar12) {
        aiStack_200[1] = 0x2ba9;
        aiStack_200[0] = 0x6c9b;
        FUN_2ba9_31d8();
        pcVar4 = (code *)swi(0x3c);
        (*pcVar4)();
        iVar6 = aiStack_200[1];
        aiStack_200[1] = 0x2ba9;
        aiStack_200[0] = 0x6ca6;
        uVar7 = extraout_DX;
        uVar5 = FUN_2ba9_3202();
        *(undefined2 *)0x22be = uVar5;
        *(undefined2 *)0x22c0 = iVar6;
        *(undefined2 *)0x22c2 = uVar7;
      }
      aiStack_200[1] = 0x2ba9;
      aiStack_200[0] = 0x6cc1;
      FUN_2ba9_31d8();
      pcVar4 = (code *)swi(0x3c);
      (*pcVar4)();
      do {
        pcVar4 = (code *)swi(0x39);
        (*pcVar4)();
      } while ((bool)uVar12 || cVar14 != cVar13);
      pcVar4 = (code *)swi(0x3d);
      (*pcVar4)();
      if ((uStack_6 & 0x100) == 0 && (uStack_6 & 0x4000) == 0) {
        uVar16 = 0x2ba9;
        puStack_1f8 = (undefined1 *)0x6ce3;
        FUN_2ba9_31d8();
        pcVar4 = (code *)swi(0x3c);
        (*pcVar4)();
        puStack_1f8 = (undefined1 *)0x6cee;
        uVar7 = extraout_DX_00;
        uVar5 = FUN_2ba9_3202();
        *(undefined2 *)0x22c4 = uVar5;
        *(undefined2 *)0x22c6 = uVar16;
        *(undefined2 *)0x22c8 = uVar7;
      }
      puStack_1f8 = (undefined1 *)0x6d09;
      FUN_2ba9_31d8();
      puStack_1f8 = auStack_104;
      aiStack_200[2] = 0xad2;
      aiStack_200[1] = *(byte *)0x2270 + 1;
      aiStack_200[0] = (uint)*(byte *)0x2270 << 1;
      FUN_2ba9_404a();
      aiStack_200[2] = CONCAT11(extraout_AH,4);
      uVar7 = 0;
      uVar12 = 0;
      aiStack_200[1] = 0;
      aiStack_200[0] = 0;
      FUN_10fd_0630();
      puStack_1f8 = (undefined1 *)0x6d41;
      FUN_2ba9_31d8();
      pcVar4 = (code *)swi(0x3a);
      (*pcVar4)();
      uVar3 = *(uint *)((int)register0x00000010 + unaff_SI + 0x3200);
      *(uint *)((int)register0x00000010 + unaff_SI + 0x3200) =
           (uint)(CONCAT12(uVar12,uVar3) >> 9) | uVar3 << 8;
      iVar6 = -in_stack_00002d6a;
      puVar8 = auStack_1f0 + iVar6;
      *(undefined2 *)0x229c = uVar7;
      *(undefined2 *)0x229e = extraout_DX_01;
      *(undefined2 *)((int)aiStack_1f4 + iVar6 + 2) = 0x2ba9;
      *(undefined2 *)((int)aiStack_1f4 + iVar6) = 0x6d64;
      FUN_2ba9_31d8();
      *(undefined2 *)((int)aiStack_1f4 + iVar6 + 2) = unaff_SS;
      *(int *)((int)aiStack_1f4 + iVar6) = (int)auStack_104;
      *(undefined2 *)((int)aiStack_1f4 + iVar6 + -2) = unaff_DS;
      *(undefined2 *)((int)aiStack_200 + iVar6 + 8) = 0xad2;
      *(int *)((int)aiStack_200 + iVar6 + 6) = *(byte *)0x2270 + 1;
      *(int *)((int)aiStack_200 + iVar6 + 4) = (uint)*(byte *)0x2270 << 1;
      *(undefined2 *)((int)aiStack_200 + iVar6 + 2) = 0x2ba9;
      *(undefined2 *)((int)aiStack_200 + iVar6) = 0x6d83;
      FUN_2ba9_404a();
      *(undefined2 *)((int)aiStack_1f4 + iVar6 + -2) = CONCAT11(extraout_AH_00,3);
      *(undefined2 *)((int)aiStack_200 + iVar6 + 8) = CONCAT11(extraout_AH_00,1);
      uVar7 = 0;
      uVar12 = 0;
      *(undefined2 *)((int)aiStack_200 + iVar6 + 6) = 0;
      *(undefined2 *)((int)aiStack_200 + iVar6 + 4) = 0;
      *(undefined2 *)((int)aiStack_200 + iVar6 + 2) = 0x82;
      *(undefined2 *)((int)aiStack_200 + iVar6) = 0x2ba9;
      *(undefined2 *)((int)aiStack_200 + iVar6 + -2) = 0x6d97;
      FUN_10fd_0630();
      *(undefined2 *)((int)aiStack_1f4 + iVar6 + 2) = 0x2ba9;
      *(undefined2 *)((int)aiStack_1f4 + iVar6) = 0x6d9c;
      FUN_2ba9_31d8();
      pcVar4 = (code *)swi(0x3a);
      (*pcVar4)();
      uVar3 = *(uint *)((int)register0x00000010 + unaff_SI + 0x3200);
      *(uint *)((int)register0x00000010 + unaff_SI + 0x3200) =
           (uint)(CONCAT12(uVar12,uVar3) >> 9) | uVar3 << 8;
      cVar14 = SBORROW2((int)puVar8,(int)in_stack_00002d70);
      iVar6 = -(int)in_stack_00002d70;
      puVar9 = (undefined2 *)(puVar8 + iVar6);
      cVar13 = (int)puVar8 + iVar6 < 0;
      uVar12 = puVar8 == in_stack_00002d70;
      *(undefined2 *)0x22a2 = uVar7;
      *(undefined2 *)0x22a4 = extraout_DX_02;
      *(undefined2 *)(puVar8 + iVar6 + -2) = 0x2ba9;
      *(undefined2 *)(puVar8 + iVar6 + -4) = 0x6dbf;
      FUN_2ba9_31d8();
      pcVar4 = (code *)swi(0x3c);
      (*pcVar4)();
      *(undefined2 *)((int)puVar9 + -2) = unaff_DS;
      do {
        pcVar4 = (code *)swi(0x39);
        (*pcVar4)();
      } while ((bool)uVar12 || cVar14 != cVar13);
      pcVar4 = (code *)swi(0x3d);
      (*pcVar4)();
      cVar13 = (uStack_6 & 0x8000) != 0;
      uVar12 = (uStack_6 & 0x4000) != 0;
      if ((uStack_6 & 0x100) == 0 && !(bool)uVar12) {
        *(undefined2 *)((int)puVar9 + -2) = 0x2ba9;
        *(undefined2 *)((int)puVar9 + -4) = 0x6de1;
        FUN_2ba9_31d8();
        pcVar4 = (code *)swi(0x3c);
        (*pcVar4)();
        uVar7 = *puVar9;
        *puVar9 = 0x2ba9;
        puVar9[-1] = 0x6dec;
        uVar5 = extraout_DX_03;
        uVar16 = FUN_2ba9_3202();
        puVar9 = puVar9 + 1;
        *(undefined2 *)0x229a = uVar16;
        *(undefined2 *)0x229c = uVar7;
        *(undefined2 *)0x229e = uVar5;
      }
      *(undefined2 *)((int)puVar9 + -2) = 0x2ba9;
      *(undefined2 *)((int)puVar9 + -4) = 0x6e07;
      FUN_2ba9_31d8();
      pcVar4 = (code *)swi(0x3c);
      (*pcVar4)();
      *(undefined2 *)((int)puVar9 + -2) = unaff_DS;
      do {
        pcVar4 = (code *)swi(0x39);
        (*pcVar4)();
      } while ((bool)uVar12 || cVar14 != cVar13);
      pcVar4 = (code *)swi(0x3d);
      (*pcVar4)();
      if ((uStack_6 & 0x100) == 0 && (uStack_6 & 0x4000) == 0) {
        *(undefined2 *)((int)puVar9 + -2) = 0x2ba9;
        *(undefined2 *)((int)puVar9 + -4) = 0x6e29;
        FUN_2ba9_31d8();
        pcVar4 = (code *)swi(0x3c);
        (*pcVar4)();
        uVar7 = *puVar9;
        *puVar9 = 0x2ba9;
        puVar9[-1] = 0x6e34;
        uVar5 = extraout_DX_04;
        uVar16 = FUN_2ba9_3202();
        puVar9 = puVar9 + 1;
        *(undefined2 *)0x22a0 = uVar16;
        *(undefined2 *)0x22a2 = uVar7;
        *(undefined2 *)0x22a4 = uVar5;
      }
      if ((uint)*(byte *)0xad2 < (uint)*(byte *)0x2270 * 3) {
        uVar7 = *(undefined2 *)0x22c0;
        uVar5 = *(undefined2 *)0x22c2;
        *(undefined2 *)0x228e = *(undefined2 *)0x22be;
        *(undefined2 *)0x2290 = uVar7;
        *(undefined2 *)0x2292 = uVar5;
        uVar7 = *(undefined2 *)0x22c6;
        uVar5 = *(undefined2 *)0x22c8;
        *(undefined2 *)0x2294 = *(undefined2 *)0x22c4;
        *(undefined2 *)0x2296 = uVar7;
        *(undefined2 *)0x2298 = uVar5;
      }
      else {
        *(undefined2 *)((int)puVar9 + -2) = 0x2ba9;
        *(undefined2 *)((int)puVar9 + -4) = 0x6e94;
        FUN_2ba9_31d8();
        *(undefined2 *)((int)puVar9 + -2) = unaff_SS;
        *(int *)((int)puVar9 + -4) = (int)auStack_104;
        *(undefined2 *)((int)puVar9 + -6) = unaff_DS;
        *(undefined2 *)((int)puVar9 + -8) = 0xad2;
        *(int *)((int)puVar9 + -10) = (uint)*(byte *)0x2270 * 2 + 1;
        bVar2 = *(byte *)0x2270;
        *(int *)((int)puVar9 + -0xc) = (uint)bVar2 * 3;
        *(undefined2 *)((int)puVar9 + -0xe) = 0x2ba9;
        *(undefined2 *)((int)puVar9 + -0x10) = 0x6eb9;
        FUN_2ba9_404a();
        *(undefined2 *)((int)puVar9 + -6) = CONCAT11(extraout_AH_01,6);
        *(undefined2 *)((int)puVar9 + -8) = CONCAT11(extraout_AH_01,4);
        uVar7 = 0;
        uVar12 = 0;
        *(undefined2 *)((int)puVar9 + -10) = 0;
        *(undefined2 *)((int)puVar9 + -0xc) = 0;
        *(undefined2 *)((int)puVar9 + -0xe) = 0x82;
        *(undefined2 *)((int)puVar9 + -0x10) = 0x2ba9;
        *(undefined2 *)((int)puVar9 + -0x12) = 0x6ecd;
        FUN_10fd_0630();
        *(undefined2 *)((int)puVar9 + -2) = 0x2ba9;
        *(undefined2 *)((int)puVar9 + -4) = 0x6ed2;
        FUN_2ba9_31d8();
        pcVar4 = (code *)swi(0x3a);
        (*pcVar4)();
        puVar1 = (uint *)((int)register0x00000010 + bVar2 + 0x3200);
        uVar3 = *puVar1;
        *puVar1 = (uint)(CONCAT12(uVar12,uVar3) >> 9) | uVar3 << 8;
        iVar6 = -in_stack_00002d5e;
        puVar10 = (undefined1 *)((int)puVar9 + iVar6);
        *(undefined2 *)0x2290 = uVar7;
        *(undefined2 *)0x2292 = extraout_DX_05;
        *(undefined2 *)((int)puVar9 + iVar6 + -2) = 0x2ba9;
        *(undefined2 *)((int)puVar9 + iVar6 + -4) = 0x6ef5;
        FUN_2ba9_31d8();
        *(undefined2 *)((int)puVar9 + iVar6 + -2) = unaff_SS;
        *(int *)((int)puVar9 + iVar6 + -4) = (int)auStack_104;
        *(undefined2 *)((int)puVar9 + iVar6 + -6) = unaff_DS;
        *(undefined2 *)((int)puVar9 + iVar6 + -8) = 0xad2;
        *(int *)((int)puVar9 + iVar6 + -10) = (uint)*(byte *)0x2270 * 2 + 1;
        bVar2 = *(byte *)0x2270;
        *(int *)((int)puVar9 + iVar6 + -0xc) = (uint)bVar2 * 3;
        *(undefined2 *)((int)puVar9 + iVar6 + -0xe) = 0x2ba9;
        *(undefined2 *)((int)puVar9 + iVar6 + -0x10) = 0x6f1a;
        FUN_2ba9_404a();
        *(undefined2 *)((int)puVar9 + iVar6 + -6) = CONCAT11(extraout_AH_02,3);
        *(undefined2 *)((int)puVar9 + iVar6 + -8) = CONCAT11(extraout_AH_02,1);
        uVar7 = 0;
        uVar12 = 0;
        *(undefined2 *)((int)puVar9 + iVar6 + -10) = 0;
        *(undefined2 *)((int)puVar9 + iVar6 + -0xc) = 0;
        *(undefined2 *)((int)puVar9 + iVar6 + -0xe) = 0x82;
        *(undefined2 *)((int)puVar9 + iVar6 + -0x10) = 0x2ba9;
        *(undefined2 *)((int)puVar9 + iVar6 + -0x12) = 0x6f2e;
        FUN_10fd_0630();
        *(undefined2 *)((int)puVar9 + iVar6 + -2) = 0x2ba9;
        *(undefined2 *)((int)puVar9 + iVar6 + -4) = 0x6f33;
        FUN_2ba9_31d8();
        pcVar4 = (code *)swi(0x3a);
        (*pcVar4)();
        puVar1 = (uint *)((int)register0x00000010 + bVar2 + 0x3200);
        uVar3 = *puVar1;
        *puVar1 = (uint)(CONCAT12(uVar12,uVar3) >> 9) | uVar3 << 8;
        cVar14 = SBORROW2((int)puVar10,(int)in_stack_00002d64);
        iVar6 = -(int)in_stack_00002d64;
        puVar9 = (undefined2 *)(puVar10 + iVar6);
        cVar13 = (int)puVar10 + iVar6 < 0;
        uVar12 = puVar10 == in_stack_00002d64;
        *(undefined2 *)0x2296 = uVar7;
        *(undefined2 *)0x2298 = extraout_DX_06;
        *(undefined2 *)(puVar10 + iVar6 + -2) = 0x2ba9;
        *(undefined2 *)(puVar10 + iVar6 + -4) = 0x6f56;
        FUN_2ba9_31d8();
        pcVar4 = (code *)swi(0x3c);
        (*pcVar4)();
        *(undefined2 *)((int)puVar9 + -2) = unaff_DS;
        do {
          pcVar4 = (code *)swi(0x39);
          (*pcVar4)();
        } while ((bool)uVar12 || cVar14 != cVar13);
        pcVar4 = (code *)swi(0x3d);
        (*pcVar4)();
        cVar13 = (uStack_6 & 0x8000) != 0;
        uVar12 = (uStack_6 & 0x4000) != 0;
        if ((uStack_6 & 0x100) == 0 && !(bool)uVar12) {
          *(undefined2 *)((int)puVar9 + -2) = 0x2ba9;
          *(undefined2 *)((int)puVar9 + -4) = 0x6f78;
          FUN_2ba9_31d8();
          pcVar4 = (code *)swi(0x3c);
          (*pcVar4)();
          uVar7 = *puVar9;
          *puVar9 = 0x2ba9;
          puVar9[-1] = 0x6f83;
          uVar5 = extraout_DX_07;
          uVar16 = FUN_2ba9_3202();
          puVar9 = puVar9 + 1;
          *(undefined2 *)0x228e = uVar16;
          *(undefined2 *)0x2290 = uVar7;
          *(undefined2 *)0x2292 = uVar5;
        }
        *(undefined2 *)((int)puVar9 + -2) = 0x2ba9;
        *(undefined2 *)((int)puVar9 + -4) = 0x6f9e;
        FUN_2ba9_31d8();
        pcVar4 = (code *)swi(0x3c);
        (*pcVar4)();
        *(undefined2 *)((int)puVar9 + -2) = unaff_DS;
        do {
          pcVar4 = (code *)swi(0x39);
          (*pcVar4)();
        } while ((bool)uVar12 || cVar14 != cVar13);
        pcVar4 = (code *)swi(0x3d);
        (*pcVar4)();
        if ((uStack_6._1_1_ & 1) == 0 && (uStack_6._1_1_ & 0x40) == 0) {
          *(undefined2 *)((int)puVar9 + -2) = 0x2ba9;
          *(undefined2 *)((int)puVar9 + -4) = 0x6fc0;
          FUN_2ba9_31d8();
          pcVar4 = (code *)swi(0x3c);
          (*pcVar4)();
          uVar7 = *puVar9;
          *puVar9 = 0x2ba9;
          puVar9[-1] = 0x6fcb;
          uVar5 = extraout_DX_08;
          uVar16 = FUN_2ba9_3202();
          puVar9 = puVar9 + 1;
          *(undefined2 *)0x2294 = uVar16;
          *(undefined2 *)0x2296 = uVar7;
          *(undefined2 *)0x2298 = uVar5;
        }
      }
      *(undefined2 *)((int)puVar9 + -2) = *(undefined2 *)0x22c2;
      *(undefined2 *)((int)puVar9 + -4) = *(undefined2 *)0x22c0;
      *(undefined2 *)((int)puVar9 + -6) = *(undefined2 *)0x22be;
      *(undefined2 *)((int)puVar9 + -8) = *(undefined2 *)0x22c8;
      *(undefined2 *)((int)puVar9 + -10) = *(undefined2 *)0x22c6;
      *(undefined2 *)((int)puVar9 + -0xc) = *(undefined2 *)0x22c4;
      *(undefined2 *)((int)puVar9 + -0xe) = *(undefined2 *)0x229e;
      *(undefined2 *)((int)puVar9 + -0x10) = *(undefined2 *)0x229c;
      *(undefined2 *)((int)puVar9 + -0x12) = *(undefined2 *)0x229a;
      *(undefined2 *)((int)puVar9 + -0x14) = *(undefined2 *)0x22a4;
      *(undefined2 *)((int)puVar9 + -0x16) = *(undefined2 *)0x22a2;
      *(undefined2 *)((int)puVar9 + -0x18) = *(undefined2 *)0x22a0;
      *(undefined2 *)((int)puVar9 + -0x1a) = *(undefined2 *)0x2292;
      *(undefined2 *)((int)puVar9 + -0x1c) = *(undefined2 *)0x2290;
      *(undefined2 *)((int)puVar9 + -0x1e) = *(undefined2 *)0x228e;
      *(undefined2 *)((int)puVar9 + -0x20) = *(undefined2 *)0x2298;
      *(undefined2 *)((int)puVar9 + -0x22) = *(undefined2 *)0x2296;
      *(undefined2 *)((int)puVar9 + -0x24) = *(undefined2 *)0x2294;
      *(undefined2 *)((int)puVar9 + -0x26) = param_1;
      puVar11 = (undefined1 *)((int)puVar9 + -0x28);
      *(undefined2 *)((int)puVar9 + -0x28) = 0x7025;
      func_0x00012626();
      *(uint *)(puVar11 + -2) = (uint)*(byte *)0x226d;
      *(undefined2 *)(puVar11 + -4) = *(undefined2 *)0x2240;
      *(undefined2 *)(puVar11 + -6) = 0x2ba9;
      *(undefined2 *)(puVar11 + -8) = 0x7034;
      FUN_27bb_0f7c();
      *(undefined2 *)(puVar11 + -2) = *(undefined2 *)0x2240;
      *(undefined2 *)(puVar11 + -4) = 0x27bb;
      *(undefined2 *)(puVar11 + -6) = 0x703d;
      FUN_27bb_1a4e();
      *(undefined2 *)(puVar11 + -2) = *(undefined2 *)0x225a;
      *(undefined2 *)(puVar11 + -4) = unaff_DS;
      *(undefined2 *)(puVar11 + -6) = 0x1282;
      *(undefined2 *)(puVar11 + -8) = 0x27bb;
      *(undefined2 *)(puVar11 + -10) = 0x704b;
      FUN_27bb_1943();
      uStack_4._0_1_ = *(byte *)0x225a;
      if (1 < (byte)uStack_4) {
        uStack_4._1_1_ = 2;
        while( true ) {
          *(undefined2 *)(puVar11 + -2) = *(undefined2 *)((uStack_4._1_1_ - 1) * 4 + 0x127e);
          *(int *)(puVar11 + -4) = *(int *)0x225e - *(int *)((uStack_4._1_1_ - 1) * 4 + 0x1280);
          *(undefined2 *)(puVar11 + -6) = *(undefined2 *)((uint)uStack_4._1_1_ * 4 + 0x127e);
          *(int *)(puVar11 + -8) = *(int *)0x225e - *(int *)((uint)uStack_4._1_1_ * 4 + 0x1280);
          *(undefined2 *)(puVar11 + -10) = param_1;
          *(undefined2 *)(puVar11 + -0xc) = 0x70c3;
          FUN_10fd_1289();
          if (uStack_4._1_1_ == (byte)uStack_4) break;
          uStack_4._1_1_ = uStack_4._1_1_ + 1;
        }
      }
      *(undefined2 *)(puVar11 + -2) = *(undefined2 *)0x1282;
      *(int *)(puVar11 + -4) = *(int *)0x225e - *(int *)0x1284;
      *(undefined2 *)(puVar11 + -6) = *(undefined2 *)(*(int *)0x225a * 4 + 0x127e);
      *(int *)(puVar11 + -8) = *(int *)0x225e - *(int *)(*(int *)0x225a * 4 + 0x1280);
      *(undefined2 *)(puVar11 + -10) = param_1;
      *(undefined2 *)(puVar11 + -0xc) = 0x710f;
      FUN_10fd_1289();
      uVar7 = *(undefined2 *)0x2290;
      uVar5 = *(undefined2 *)0x2292;
      *(undefined2 *)0x22be = *(undefined2 *)0x228e;
      *(undefined2 *)0x22c0 = uVar7;
      *(undefined2 *)0x22c2 = uVar5;
      uVar7 = *(undefined2 *)0x2296;
      uVar5 = *(undefined2 *)0x2298;
      *(undefined2 *)0x22c4 = *(undefined2 *)0x2294;
      *(undefined2 *)0x22c6 = uVar7;
      *(undefined2 *)0x22c8 = uVar5;
      if ((*(char *)0x2275 == '\0') || (*(char *)0x2275 == '\x02')) {
        *(undefined2 *)(puVar11 + -2) = 0x27bb;
        *(undefined2 *)(puVar11 + -4) = 0x7156;
        FUN_2ba9_31d8();
        uStack_8 = *(undefined2 *)0x225c;
        uStack_6 = 0;
        pcVar4 = (code *)swi(0x37);
        (*pcVar4)();
        pcVar4 = (code *)swi(0x3a);
        (*pcVar4)();
        uStack_4 = 0x716d;
        uVar7 = FUN_2ba9_3268();
        *(undefined2 *)0x223e = uVar7;
        uStack_4 = 0x7180;
        FUN_2ba9_31d8();
        uStack_4 = 0x7190;
        FUN_2ba9_31d8();
        pcVar4 = (code *)swi(0x3a);
        (*pcVar4)();
        *unaff_BP = 0x2ba9;
        unaff_BP[-1] = 0x7198;
        iVar6 = FUN_2ba9_3268();
        *(int *)0x2246 = *(int *)0x225e - iVar6;
      }
    }
    *(undefined2 *)0x225a = 0;
    *(undefined1 *)0xad2 = 0;
    *(undefined1 *)0x2266 = 0;
  }
  else {
    FUN_2ba9_400c();
    FUN_2ba9_4128();
    FUN_2ba9_408b();
    FUN_2ba9_4026();
  }
  return;
}


/* ===== FUN_10fd_6229 @ 10fd:6229 size=824 ===== */

/* WARNING: Instruction at (ram,0x0001737a) overlaps instruction at (ram,0x00017379)
    */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_10fd_6229(void)

{
  uint uVar1;
  undefined2 uVar2;
  code *pcVar3;
  char cVar4;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  int iVar5;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 extraout_DX_01;
  undefined2 uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined2 *unaff_BP;
  undefined2 *puVar11;
  int *piVar12;
  int unaff_SI;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 uVar13;
  int in_stack_00002d5e;
  int in_stack_00002d64;
  uint auStack_7ffe [16118];
  uint auStack_212 [3];
  int *piStack_20c;
  int *piStack_208;
  int aiStack_204 [2];
  undefined1 auStack_200 [252];
  undefined1 auStack_104 [207];
  uint auStack_35 [22];
  undefined2 uStack_8;
  uint uStack_6;
  undefined2 uStack_4;
  
  piStack_208 = aiStack_204;
  piStack_20c = (int *)0xad2;
  auStack_212[2] = 0x10fd;
  auStack_212[1] = 0x7210;
  FUN_2ba9_400c();
  piStack_20c = (int *)auStack_104;
  auStack_212[2] = CONCAT11(extraout_AH,*(undefined1 *)0x226a);
  auStack_212[1] = 0x2ba9;
  auStack_212[0] = 0x721f;
  FUN_2ba9_4128();
  auStack_212[2] = 0x2ba9;
  auStack_212[1] = 0x7224;
  FUN_2ba9_408b();
  piStack_20c = (int *)0xad2;
  auStack_212[2] = 0xff;
  auStack_212[1] = 0x2ba9;
  auStack_212[0] = 0x7232;
  FUN_2ba9_4026();
  if (*(char *)0xad2 == *(char *)0x2270) {
    piStack_208 = (int *)0x724e;
    FUN_2ba9_31d8();
    piStack_208 = (int *)auStack_104;
    piStack_20c = (int *)0xad2;
    auStack_212[2] = 1;
    auStack_212[1] = (uint)*(byte *)0x2270;
    auStack_212[0] = 0x2ba9;
    FUN_2ba9_404a();
    piStack_20c = (int *)CONCAT11(extraout_AH_00,4);
    uVar6 = 0;
    uVar13 = 0;
    auStack_212[2] = 0;
    auStack_212[1] = 0;
    auStack_212[0] = 0x82;
    FUN_10fd_0630();
    piStack_208 = (int *)0x7281;
    FUN_2ba9_31d8();
    pcVar3 = (code *)swi(0x3a);
    (*pcVar3)();
    uVar1 = *(uint *)((int)register0x00000010 + unaff_SI + 0x3200);
    *(uint *)((int)register0x00000010 + unaff_SI + 0x3200) =
         (uint)(CONCAT12(uVar13,uVar1) >> 9) | uVar1 << 8;
    iVar5 = -in_stack_00002d5e;
    puVar7 = auStack_200 + iVar5;
    *(undefined2 *)0x2290 = uVar6;
    *(undefined2 *)0x2292 = extraout_DX;
    *(undefined2 *)((int)aiStack_204 + iVar5 + 2) = 0x2ba9;
    *(undefined2 *)((int)aiStack_204 + iVar5) = 0x72a4;
    FUN_2ba9_31d8();
    *(undefined2 *)((int)aiStack_204 + iVar5 + 2) = unaff_SS;
    *(int *)((int)aiStack_204 + iVar5) = (int)auStack_104;
    *(undefined2 *)((int)aiStack_204 + iVar5 + -2) = unaff_DS;
    *(undefined2 *)((int)aiStack_204 + iVar5 + -4) = 0xad2;
    *(undefined2 *)((int)auStack_212 + iVar5 + 8) = 1;
    *(uint *)((int)auStack_212 + iVar5 + 6) = (uint)*(byte *)0x2270;
    *(undefined2 *)((int)auStack_212 + iVar5 + 4) = 0x2ba9;
    *(undefined2 *)((int)auStack_212 + iVar5 + 2) = 0x72be;
    FUN_2ba9_404a();
    *(undefined2 *)((int)aiStack_204 + iVar5 + -2) = CONCAT11(extraout_AH_01,3);
    *(undefined2 *)((int)aiStack_204 + iVar5 + -4) = CONCAT11(extraout_AH_01,1);
    uVar6 = 0;
    uVar13 = 0;
    *(undefined2 *)((int)auStack_212 + iVar5 + 8) = 0;
    *(undefined2 *)((int)auStack_212 + iVar5 + 6) = 0;
    *(undefined2 *)((int)auStack_212 + iVar5 + 4) = 0x82;
    *(undefined2 *)((int)auStack_212 + iVar5 + 2) = 0x2ba9;
    *(undefined2 *)((int)auStack_212 + iVar5) = 0x72d2;
    FUN_10fd_0630();
    *(undefined2 *)((int)aiStack_204 + iVar5 + 2) = 0x2ba9;
    *(undefined2 *)((int)aiStack_204 + iVar5) = 0x72d7;
    FUN_2ba9_31d8();
    pcVar3 = (code *)swi(0x3a);
    (*pcVar3)();
    uVar1 = *(uint *)((int)register0x00000010 + unaff_SI + 0x3200);
    *(uint *)((int)register0x00000010 + unaff_SI + 0x3200) =
         (uint)(CONCAT12(uVar13,uVar1) >> 9) | uVar1 << 8;
    iVar5 = -in_stack_00002d64;
    puVar8 = puVar7 + iVar5;
    *(undefined2 *)0x2296 = uVar6;
    *(undefined2 *)0x2298 = extraout_DX_00;
    *(undefined2 *)(puVar7 + iVar5 + -2) = 0x2ba9;
    *(undefined2 *)(puVar7 + iVar5 + -4) = 0x72fa;
    FUN_2ba9_31d8();
    pcVar3 = (code *)swi(0x3c);
    (*pcVar3)();
    puVar9 = puVar8 + -2;
    *(undefined2 *)(puVar8 + -2) = unaff_DS;
    *(uint *)((int)auStack_35 + unaff_SI) =
         *(uint *)((int)auStack_35 + unaff_SI) & (uint)(puVar8 + -2);
    pcVar3 = (code *)swi(0x3d);
    (*pcVar3)();
    if ((uStack_6 & 0x100) == 0 && (uStack_6 & 0x4000) == 0) {
      uVar6 = *(undefined2 *)0x2290;
      *(undefined2 *)(puVar9 + -2) = 0x2ba9;
      *(undefined2 *)(puVar9 + -4) = 0x731c;
      FUN_2ba9_31d8();
      pcVar3 = (code *)swi(0x3c);
      (*pcVar3)();
      cVar4 = *(char *)((int)auStack_35 + unaff_SI + 0x33);
      *(undefined2 *)0x2290 = uVar6;
      *(undefined2 *)0x2292 =
           CONCAT11((char)((uint)extraout_DX_01 >> 8) + cVar4,(char)extraout_DX_01);
    }
    *(undefined2 *)(puVar9 + -2) = 0x2ba9;
    *(undefined2 *)(puVar9 + -4) = 0x7342;
    FUN_2ba9_31d8();
    pcVar3 = (code *)swi(0x3c);
    (*pcVar3)();
    puVar10 = puVar9 + -2;
    *(undefined2 *)(puVar9 + -2) = unaff_DS;
    *(uint *)((int)auStack_35 + unaff_SI) =
         *(uint *)((int)auStack_35 + unaff_SI) & (uint)(puVar9 + -2);
    pcVar3 = (code *)swi(0x3d);
    (*pcVar3)();
    *(undefined2 *)(puVar10 + -2) = 0x2ba9;
    *(undefined2 *)(puVar10 + -4) = 0x7364;
    FUN_2ba9_31d8();
    pcVar3 = (code *)swi(0x3c);
    cVar4 = (*pcVar3)();
    *(undefined2 *)(((int)cVar4 & 0x9a62U) - 2) = 0x2ba9;
    *(undefined2 *)(((int)cVar4 & 0x9a62U) - 4) = 0x738a;
    FUN_2ba9_31d8();
    uStack_8 = *(undefined2 *)0x225c;
    uStack_6 = 0;
    pcVar3 = (code *)swi(0x37);
    (*pcVar3)();
    pcVar3 = (code *)swi(0x3a);
    (*pcVar3)();
    uStack_4 = 0x73a1;
    uVar6 = FUN_2ba9_3268();
    *(undefined2 *)0x1282 = uVar6;
    uStack_4 = 0x73b4;
    FUN_2ba9_31d8();
    uStack_4 = 0x73c4;
    FUN_2ba9_31d8();
    pcVar3 = (code *)swi(0x3a);
    (*pcVar3)();
    puVar11 = (undefined2 *)*unaff_BP;
    *unaff_BP = 0x2ba9;
    unaff_BP[-1] = 0x73cc;
    iVar5 = FUN_2ba9_3268();
    *(int *)0x1284 = *(int *)0x225e - iVar5;
    *(undefined2 *)0x1286 = *(undefined2 *)0x1282;
    *unaff_BP = 0x2ba9;
    unaff_BP[-1] = 0x73f2;
    FUN_2ba9_31d8();
    *unaff_BP = 0x2ba9;
    unaff_BP[-1] = 0x7402;
    FUN_2ba9_31d8();
    pcVar3 = (code *)swi(0x3a);
    (*pcVar3)();
    piVar12 = (int *)*puVar11;
    *puVar11 = 0x2ba9;
    puVar11[-1] = 0x740a;
    iVar5 = FUN_2ba9_3268();
    *(int *)0x1288 = *(int *)0x225e - iVar5;
    *puVar11 = 0x2ba9;
    puVar11[-1] = 0x742a;
    FUN_2ba9_31d8();
    piVar12[-3] = *(int *)0x225c;
    piVar12[-2] = 0;
    pcVar3 = (code *)swi(0x37);
    (*pcVar3)();
    pcVar3 = (code *)swi(0x3a);
    (*pcVar3)();
    iVar5 = *piVar12;
    *piVar12 = 0x2ba9;
    piVar12[-1] = 0x7441;
    uVar6 = FUN_2ba9_3268();
    *(undefined2 *)0x128a = uVar6;
    *(undefined2 *)0x128c = *(undefined2 *)0x1288;
    *(undefined2 *)0x128e = *(undefined2 *)0x128a;
    *(undefined2 *)0x1290 = *(undefined2 *)0x1284;
    *(undefined1 *)(iVar5 + -1) = 2;
    while( true ) {
      *piVar12 = *(int *)((*(byte *)(iVar5 + -1) - 1) * 4 + 0x127e);
      piVar12[-1] = *(int *)0x225e - *(int *)((*(byte *)(iVar5 + -1) - 1) * 4 + 0x1280);
      piVar12[-2] = *(undefined2 *)((uint)*(byte *)(iVar5 + -1) * 4 + 0x127e);
      piVar12[-3] = *(int *)0x225e - *(int *)((uint)*(byte *)(iVar5 + -1) * 4 + 0x1280);
      piVar12[-4] = *(undefined2 *)(iVar5 + 4);
      piVar12[-5] = 0x74c2;
      FUN_10fd_1289();
      if (*(char *)(iVar5 + -1) == '\x04') break;
      *(char *)(iVar5 + -1) = *(char *)(iVar5 + -1) + '\x01';
    }
    *piVar12 = *(int *)0x1282;
    piVar12[-1] = *(int *)0x225e - *(int *)0x1284;
    piVar12[-2] = *(undefined2 *)0x128e;
    piVar12[-3] = *(int *)0x225e - *(int *)0x1290;
    piVar12[-4] = *(undefined2 *)(iVar5 + 4);
    piVar12[-5] = 0x74fb;
    FUN_10fd_1289();
    uVar6 = *(undefined2 *)0x22c6;
    uVar2 = *(undefined2 *)0x22c8;
    *(undefined2 *)0x2294 = *(undefined2 *)0x22c4;
    *(undefined2 *)0x2296 = uVar6;
    *(undefined2 *)0x2298 = uVar2;
    uVar6 = *(undefined2 *)0x2290;
    uVar2 = *(undefined2 *)0x2292;
    *(undefined2 *)0x22be = *(undefined2 *)0x228e;
    *(undefined2 *)0x22c0 = uVar6;
    *(undefined2 *)0x22c2 = uVar2;
    *(undefined1 *)0xad2 = 0;
  }
  return;
}


/* ===== FUN_10fd_656a @ 10fd:656a size=861 ===== */

/* WARNING: Instruction at (ram,0x000176bb) overlaps instruction at (ram,0x000176ba)
    */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_10fd_656a(void)

{
  undefined2 uVar1;
  code *pcVar2;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  int iVar3;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined2 *unaff_BP;
  undefined2 *puVar11;
  uint *puVar12;
  uint uVar13;
  int unaff_SI;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 uVar14;
  int in_stack_00002d5e;
  int in_stack_00002d64;
  uint auStack_7ffe [16118];
  uint auStack_212 [3];
  int *piStack_20c;
  int *piStack_208;
  int aiStack_204 [2];
  undefined1 auStack_200 [252];
  undefined1 auStack_104 [252];
  undefined2 uStack_8;
  undefined2 uStack_6;
  undefined2 uStack_4;
  
  piStack_208 = aiStack_204;
  piStack_20c = (int *)0xad2;
  auStack_212[2] = 0x10fd;
  auStack_212[1] = 0x7551;
  FUN_2ba9_400c();
  piStack_20c = (int *)auStack_104;
  auStack_212[2] = CONCAT11(extraout_AH,*(undefined1 *)0x226a);
  auStack_212[1] = 0x2ba9;
  auStack_212[0] = 0x7560;
  FUN_2ba9_4128();
  auStack_212[2] = 0x2ba9;
  auStack_212[1] = 0x7565;
  FUN_2ba9_408b();
  piStack_20c = (int *)0xad2;
  auStack_212[2] = 0xff;
  auStack_212[1] = 0x2ba9;
  auStack_212[0] = 0x7573;
  FUN_2ba9_4026();
  if (*(char *)0xad2 == *(char *)0x2270) {
    piStack_208 = (int *)0x758f;
    FUN_2ba9_31d8();
    piStack_208 = (int *)auStack_104;
    piStack_20c = (int *)0xad2;
    auStack_212[2] = 1;
    auStack_212[1] = (uint)*(byte *)0x2270;
    auStack_212[0] = 0x2ba9;
    FUN_2ba9_404a();
    piStack_20c = (int *)CONCAT11(extraout_AH_00,4);
    uVar4 = 0;
    uVar14 = 0;
    auStack_212[2] = 0;
    auStack_212[1] = 0;
    auStack_212[0] = 0x82;
    FUN_10fd_0630();
    piStack_208 = (int *)0x75c2;
    FUN_2ba9_31d8();
    pcVar2 = (code *)swi(0x3a);
    (*pcVar2)();
    uVar13 = *(uint *)((int)register0x00000010 + unaff_SI + 0x3200);
    *(uint *)((int)register0x00000010 + unaff_SI + 0x3200) =
         (uint)(CONCAT12(uVar14,uVar13) >> 9) | uVar13 << 8;
    iVar3 = -in_stack_00002d5e;
    puVar5 = auStack_200 + iVar3;
    *(undefined2 *)0x2290 = uVar4;
    *(undefined2 *)0x2292 = extraout_DX;
    *(undefined2 *)((int)aiStack_204 + iVar3 + 2) = 0x2ba9;
    *(undefined2 *)((int)aiStack_204 + iVar3) = 0x75e5;
    FUN_2ba9_31d8();
    *(undefined2 *)((int)aiStack_204 + iVar3 + 2) = unaff_SS;
    *(int *)((int)aiStack_204 + iVar3) = (int)auStack_104;
    *(undefined2 *)((int)aiStack_204 + iVar3 + -2) = unaff_DS;
    *(undefined2 *)((int)aiStack_204 + iVar3 + -4) = 0xad2;
    *(undefined2 *)((int)auStack_212 + iVar3 + 8) = 1;
    *(uint *)((int)auStack_212 + iVar3 + 6) = (uint)*(byte *)0x2270;
    *(undefined2 *)((int)auStack_212 + iVar3 + 4) = 0x2ba9;
    *(undefined2 *)((int)auStack_212 + iVar3 + 2) = 0x75ff;
    FUN_2ba9_404a();
    *(undefined2 *)((int)aiStack_204 + iVar3 + -2) = CONCAT11(extraout_AH_01,3);
    *(undefined2 *)((int)aiStack_204 + iVar3 + -4) = CONCAT11(extraout_AH_01,1);
    uVar4 = 0;
    uVar14 = 0;
    *(undefined2 *)((int)auStack_212 + iVar3 + 8) = 0;
    *(undefined2 *)((int)auStack_212 + iVar3 + 6) = 0;
    *(undefined2 *)((int)auStack_212 + iVar3 + 4) = 0x82;
    *(undefined2 *)((int)auStack_212 + iVar3 + 2) = 0x2ba9;
    *(undefined2 *)((int)auStack_212 + iVar3) = 0x7613;
    FUN_10fd_0630();
    *(undefined2 *)((int)aiStack_204 + iVar3 + 2) = 0x2ba9;
    *(undefined2 *)((int)aiStack_204 + iVar3) = 0x7618;
    FUN_2ba9_31d8();
    pcVar2 = (code *)swi(0x3a);
    (*pcVar2)();
    uVar13 = *(uint *)((int)register0x00000010 + unaff_SI + 0x3200);
    *(uint *)((int)register0x00000010 + unaff_SI + 0x3200) =
         (uint)(CONCAT12(uVar14,uVar13) >> 9) | uVar13 << 8;
    iVar3 = -in_stack_00002d64;
    puVar6 = puVar5 + iVar3;
    *(undefined2 *)0x2296 = uVar4;
    *(undefined2 *)0x2298 = extraout_DX_00;
    *(undefined2 *)(puVar5 + iVar3 + -2) = 0x2ba9;
    *(undefined2 *)(puVar5 + iVar3 + -4) = 0x763b;
    FUN_2ba9_31d8();
    pcVar2 = (code *)swi(0x3c);
    (*pcVar2)();
    puVar7 = puVar6 + -2;
    *(undefined2 *)(puVar6 + -2) = unaff_DS;
    pcVar2 = (code *)swi(0x3d);
    (*pcVar2)();
    *(undefined2 *)(puVar7 + -2) = 0x2ba9;
    *(undefined2 *)(puVar7 + -4) = 0x765d;
    FUN_2ba9_31d8();
    pcVar2 = (code *)swi(0x3c);
    (*pcVar2)();
    *(undefined2 *)(puVar7 + -2) = 0x2ba9;
    puVar8 = puVar7 + -6;
    *(undefined4 *)(puVar7 + -6) = 0x1766a;
    func_0x00085b12();
    *(undefined2 *)(puVar8 + -2) = 0x8ea3;
    *(undefined2 *)(puVar8 + -4) = 0x7683;
    FUN_2ba9_31d8();
    pcVar2 = (code *)swi(0x3c);
    (*pcVar2)();
    puVar9 = puVar8 + -2;
    *(undefined2 *)(puVar8 + -2) = unaff_DS;
    pcVar2 = (code *)swi(0x3d);
    (*pcVar2)();
    *(undefined2 *)(puVar9 + -2) = 0x2ba9;
    *(undefined2 *)(puVar9 + -4) = 0x76a5;
    FUN_2ba9_31d8();
    pcVar2 = (code *)swi(0x3c);
    (*pcVar2)();
    *(undefined2 *)(puVar9 + -2) = 0x2ba9;
    puVar10 = puVar9 + -6;
    *(undefined4 *)(puVar9 + -6) = 0x176b2;
    func_0x00085b12();
    *(undefined2 *)(puVar10 + -2) = 0x94a3;
    *(undefined2 *)(puVar10 + -4) = 0x76cb;
    FUN_2ba9_31d8();
    uStack_8 = *(undefined2 *)0x225c;
    uStack_6 = 0;
    pcVar2 = (code *)swi(0x37);
    (*pcVar2)();
    pcVar2 = (code *)swi(0x3a);
    (*pcVar2)();
    uStack_4 = 0x76e2;
    uVar4 = FUN_2ba9_3268();
    *(undefined2 *)0x1282 = uVar4;
    uStack_4 = 0x76f5;
    FUN_2ba9_31d8();
    uStack_4 = 0x7705;
    FUN_2ba9_31d8();
    pcVar2 = (code *)swi(0x3a);
    (*pcVar2)();
    puVar11 = (undefined2 *)*unaff_BP;
    *unaff_BP = 0x2ba9;
    unaff_BP[-1] = 0x770d;
    iVar3 = FUN_2ba9_3268();
    *(int *)0x1284 = *(int *)0x225e - iVar3;
    *(undefined2 *)0x1286 = *(undefined2 *)0x1282;
    *unaff_BP = 0x2ba9;
    unaff_BP[-1] = 0x7733;
    FUN_2ba9_31d8();
    *unaff_BP = 0x2ba9;
    unaff_BP[-1] = 0x7743;
    FUN_2ba9_31d8();
    pcVar2 = (code *)swi(0x3a);
    (*pcVar2)();
    puVar12 = (uint *)*puVar11;
    *puVar11 = 0x2ba9;
    puVar11[-1] = 0x774b;
    iVar3 = FUN_2ba9_3268();
    *(int *)0x1288 = *(int *)0x225e - iVar3;
    *puVar11 = 0x2ba9;
    puVar11[-1] = 0x776b;
    FUN_2ba9_31d8();
    puVar12[-3] = *(uint *)0x225c;
    puVar12[-2] = 0;
    pcVar2 = (code *)swi(0x37);
    (*pcVar2)();
    pcVar2 = (code *)swi(0x3a);
    (*pcVar2)();
    uVar13 = *puVar12;
    *puVar12 = 0x2ba9;
    puVar12[-1] = 0x7782;
    uVar4 = FUN_2ba9_3268();
    *(undefined2 *)0x128a = uVar4;
    *(undefined2 *)0x128c = *(undefined2 *)0x1288;
    *(undefined2 *)0x128e = *(undefined2 *)0x128a;
    *(undefined2 *)0x1290 = *(undefined2 *)0x1284;
    *puVar12 = (uint)*(byte *)0x226d;
    puVar12[-1] = *(undefined2 *)0x2240;
    puVar12[-2] = 0x2ba9;
    puVar12[-3] = 0x77a6;
    FUN_27bb_0f7c();
    *puVar12 = *(uint *)0x2240;
    puVar12[-1] = 0x27bb;
    puVar12[-2] = 0x77af;
    FUN_27bb_1a4e();
    *puVar12 = 4;
    puVar12[-1] = unaff_DS;
    puVar12[-2] = 0x1282;
    puVar12[-3] = 0x27bb;
    puVar12[-4] = 0x77bd;
    FUN_27bb_1943();
    *(undefined1 *)(uVar13 - 1) = 2;
    while( true ) {
      *puVar12 = *(uint *)((*(byte *)(uVar13 - 1) - 1) * 4 + 0x127e);
      puVar12[-1] = *(int *)0x225e - *(int *)((*(byte *)(uVar13 - 1) - 1) * 4 + 0x1280);
      puVar12[-2] = *(undefined2 *)((uint)*(byte *)(uVar13 - 1) * 4 + 0x127e);
      puVar12[-3] = *(int *)0x225e - *(int *)((uint)*(byte *)(uVar13 - 1) * 4 + 0x1280);
      puVar12[-4] = *(undefined2 *)(uVar13 + 4);
      puVar12[-5] = 0x7829;
      FUN_10fd_1289();
      if (*(char *)(uVar13 - 1) == '\x04') break;
      *(char *)(uVar13 - 1) = *(char *)(uVar13 - 1) + '\x01';
    }
    *puVar12 = *(uint *)0x1282;
    puVar12[-1] = *(int *)0x225e - *(int *)0x1284;
    puVar12[-2] = *(undefined2 *)0x128e;
    puVar12[-3] = *(int *)0x225e - *(int *)0x1290;
    puVar12[-4] = *(undefined2 *)(uVar13 + 4);
    puVar12[-5] = 0x7862;
    FUN_10fd_1289();
    uVar4 = *(undefined2 *)0x22c6;
    uVar1 = *(undefined2 *)0x22c8;
    *(undefined2 *)0x2294 = *(undefined2 *)0x22c4;
    *(undefined2 *)0x2296 = uVar4;
    *(undefined2 *)0x2298 = uVar1;
    uVar4 = *(undefined2 *)0x2290;
    uVar1 = *(undefined2 *)0x2292;
    *(undefined2 *)0x22be = *(undefined2 *)0x228e;
    *(undefined2 *)0x22c0 = uVar4;
    *(undefined2 *)0x22c2 = uVar1;
    *(undefined1 *)0xad2 = 0;
  }
  return;
}


/* ===== FUN_10fd_68d1 @ 10fd:68d1 size=1102 ===== */

/* WARNING: Instruction at (ram,0x00017b05) overlaps instruction at (ram,0x00017b04)
    */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_10fd_68d1(void)

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  code *pcVar4;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  undefined2 uVar5;
  undefined1 extraout_AH_02;
  undefined1 extraout_AH_03;
  int iVar6;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 extraout_DX_01;
  undefined2 extraout_DX_02;
  undefined2 extraout_DX_03;
  undefined2 extraout_DX_04;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined2 *puVar11;
  undefined2 *puVar12;
  undefined2 *puVar13;
  int *piVar14;
  int unaff_SI;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 uVar15;
  char cVar16;
  char cVar17;
  undefined4 uVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  undefined1 auStack_204 [2];
  undefined1 auStack_104 [258];
  
  puVar20 = auStack_204;
  uVar7 = unaff_SS;
  FUN_2ba9_400c(0xad2,unaff_DS);
  puVar19 = auStack_104;
  uVar8 = unaff_SS;
  FUN_2ba9_4128(CONCAT11(extraout_AH,*(undefined1 *)0x226a));
  FUN_2ba9_408b(puVar19,uVar8);
  FUN_2ba9_4026(0xff,0xad2,unaff_DS,puVar20,uVar7);
  puVar13 = (undefined2 *)(auStack_104 + 0x102);
  if ((uint)*(byte *)0xad2 == (uint)*(byte *)0x2270 * 2) {
    while( true ) {
      puVar11 = puVar13 + -0x81;
      uVar8 = unaff_SS;
      FUN_2ba9_404a(*(undefined1 *)0x2270,1,0xad2,unaff_DS);
      uVar7 = 0;
      uVar18 = FUN_10fd_0630(0x82,0,0,CONCAT11(extraout_AH_00,4),CONCAT11(extraout_AH_00,6),puVar11,
                             uVar8);
      *(undefined2 *)0x22be = (int)uVar18;
      *(undefined2 *)0x22c0 = uVar7;
      *(undefined2 *)0x22c2 = (int)((ulong)uVar18 >> 0x10);
      puVar11 = puVar13 + -0x81;
      uVar8 = unaff_SS;
      FUN_2ba9_404a(*(undefined1 *)0x2270,1,0xad2,unaff_DS);
      uVar7 = 0;
      cVar17 = '\0';
      cVar16 = '\0';
      uVar15 = 1;
      uVar18 = FUN_10fd_0630(0x82,0,0,CONCAT11(extraout_AH_01,1),CONCAT11(extraout_AH_01,3),puVar11,
                             uVar8);
      *(undefined2 *)0x22c4 = (int)uVar18;
      *(undefined2 *)0x22c6 = uVar7;
      *(undefined2 *)0x22c8 = (int)((ulong)uVar18 >> 0x10);
      FUN_2ba9_31d8();
      pcVar4 = (code *)swi(0x3c);
      (*pcVar4)();
      puVar11 = (undefined2 *)*puVar13;
      *puVar13 = 0x39cd;
      if (!(bool)uVar15 && cVar17 == cVar16) break;
      pcVar4 = (code *)swi(0x39);
      (*pcVar4)();
      puVar13 = puVar11;
    }
    pcVar4 = (code *)swi(0x3d);
    (*pcVar4)();
    bVar2 = *(byte *)((int)puVar11 + -3);
    cVar16 = (bVar2 & 0x80) != 0;
    uVar15 = (bVar2 & 0x40) != 0;
    if ((bVar2 & 1) == 0 && !(bool)uVar15) {
      uVar8 = *(undefined2 *)0x22c0;
      puVar13[-1] = 0x2ba9;
      puVar13[-2] = 0x7993;
      FUN_2ba9_31d8();
      pcVar4 = (code *)swi(0x3c);
      (*pcVar4)();
      pcVar4 = (code *)swi(0x68);
      (*pcVar4)();
      *(undefined2 *)((int)puVar13 + -2) = 0x2ba9;
      *(undefined2 *)((int)puVar13 + -4) = 0x799e;
      uVar7 = extraout_DX;
      uVar5 = FUN_2ba9_3202();
      *(undefined2 *)0x22be = uVar5;
      *(undefined2 *)0x22c0 = uVar8;
      *(undefined2 *)0x22c2 = uVar7;
    }
    while( true ) {
      *(undefined2 *)((int)puVar13 + -2) = 0x2ba9;
      *(undefined2 *)((int)puVar13 + -4) = 0x79b9;
      FUN_2ba9_31d8();
      pcVar4 = (code *)swi(0x3c);
      (*pcVar4)();
      *(undefined2 *)((int)puVar13 + -2) = unaff_DS;
      puVar12 = (undefined2 *)*puVar11;
      *puVar11 = 0x39cd;
      if (!(bool)uVar15 && cVar17 == cVar16) break;
      pcVar4 = (code *)swi(0x39);
      (*pcVar4)();
      puVar13 = puVar11;
      puVar11 = puVar12;
    }
    pcVar4 = (code *)swi(0x3d);
    (*pcVar4)();
    puVar13 = puVar11;
    if ((*(byte *)((int)puVar12 + -3) & 1) == 0 && (*(byte *)((int)puVar12 + -3) & 0x40) == 0) {
      uVar8 = *(undefined2 *)0x22c6;
      puVar11[-1] = 0x2ba9;
      puVar11[-2] = 0x79db;
      FUN_2ba9_31d8();
      pcVar4 = (code *)swi(0x3c);
      (*pcVar4)();
      pcVar4 = (code *)swi(0x68);
      (*pcVar4)();
      *(undefined2 *)((int)puVar11 + -2) = 0x2ba9;
      *(undefined2 *)((int)puVar11 + -4) = 0x79e6;
      uVar7 = extraout_DX_00;
      uVar5 = FUN_2ba9_3202();
      *(undefined2 *)0x22c4 = uVar5;
      *(undefined2 *)0x22c6 = uVar8;
      *(undefined2 *)0x22c8 = uVar7;
      puVar13 = puVar11;
    }
    while( true ) {
      *(undefined2 *)((int)puVar13 + -2) = 0x2ba9;
      *(undefined2 *)((int)puVar13 + -4) = 0x7a01;
      FUN_2ba9_31d8();
      *(undefined2 *)((int)puVar13 + -2) = unaff_SS;
      *(undefined2 *)((int)puVar13 + -4) = puVar12 + -0x81;
      *(undefined2 *)((int)puVar13 + -6) = unaff_DS;
      *(undefined2 *)((int)puVar13 + -8) = 0xad2;
      *(int *)((int)puVar13 + -10) = *(byte *)0x2270 + 1;
      *(int *)((int)puVar13 + -0xc) = (uint)*(byte *)0x2270 << 1;
      *(undefined2 *)((int)puVar13 + -0xe) = 0x2ba9;
      *(undefined2 *)((int)puVar13 + -0x10) = 0x7a20;
      FUN_2ba9_404a();
      *(undefined2 *)((int)puVar13 + -6) = CONCAT11(extraout_AH_02,6);
      *(undefined2 *)((int)puVar13 + -8) = CONCAT11(extraout_AH_02,4);
      uVar8 = 0;
      uVar15 = 0;
      *(undefined2 *)((int)puVar13 + -10) = 0;
      *(undefined2 *)((int)puVar13 + -0xc) = 0;
      *(undefined2 *)((int)puVar13 + -0xe) = 0x82;
      *(undefined2 *)((int)puVar13 + -0x10) = 0x2ba9;
      *(undefined2 *)((int)puVar13 + -0x12) = 0x7a34;
      FUN_10fd_0630();
      *(undefined2 *)((int)puVar13 + -2) = 0x2ba9;
      *(undefined2 *)((int)puVar13 + -4) = 0x7a39;
      FUN_2ba9_31d8();
      pcVar4 = (code *)swi(0x3a);
      (*pcVar4)();
      puVar1 = (uint *)((int)puVar12 + unaff_SI + 0x3202);
      uVar3 = *puVar1;
      *puVar1 = (uint)(CONCAT12(uVar15,uVar3) >> 9) | uVar3 << 8;
      iVar6 = -puVar12[0x16b0];
      puVar9 = (undefined1 *)((int)puVar13 + iVar6);
      *(undefined2 *)0x2290 = uVar8;
      *(undefined2 *)0x2292 = extraout_DX_01;
      *(undefined2 *)((int)puVar13 + iVar6 + -2) = 0x2ba9;
      *(undefined2 *)((int)puVar13 + iVar6 + -4) = 0x7a5c;
      FUN_2ba9_31d8();
      *(undefined2 *)((int)puVar13 + iVar6 + -2) = unaff_SS;
      *(undefined2 *)((int)puVar13 + iVar6 + -4) = puVar12 + -0x81;
      *(undefined2 *)((int)puVar13 + iVar6 + -6) = unaff_DS;
      *(undefined2 *)((int)puVar13 + iVar6 + -8) = 0xad2;
      *(int *)((int)puVar13 + iVar6 + -10) = *(byte *)0x2270 + 1;
      *(int *)((int)puVar13 + iVar6 + -0xc) = (uint)*(byte *)0x2270 << 1;
      *(undefined2 *)((int)puVar13 + iVar6 + -0xe) = 0x2ba9;
      *(undefined2 *)((int)puVar13 + iVar6 + -0x10) = 0x7a7b;
      FUN_2ba9_404a();
      *(undefined2 *)((int)puVar13 + iVar6 + -6) = CONCAT11(extraout_AH_03,3);
      *(undefined2 *)((int)puVar13 + iVar6 + -8) = CONCAT11(extraout_AH_03,1);
      uVar8 = 0;
      uVar15 = 0;
      *(undefined2 *)((int)puVar13 + iVar6 + -10) = 0;
      *(undefined2 *)((int)puVar13 + iVar6 + -0xc) = 0;
      *(undefined2 *)((int)puVar13 + iVar6 + -0xe) = 0x82;
      *(undefined2 *)((int)puVar13 + iVar6 + -0x10) = 0x2ba9;
      *(undefined2 *)((int)puVar13 + iVar6 + -0x12) = 0x7a8f;
      FUN_10fd_0630();
      *(undefined2 *)((int)puVar13 + iVar6 + -2) = 0x2ba9;
      *(undefined2 *)((int)puVar13 + iVar6 + -4) = 0x7a94;
      FUN_2ba9_31d8();
      pcVar4 = (code *)swi(0x3a);
      (*pcVar4)();
      puVar1 = (uint *)((int)puVar12 + unaff_SI + 0x3202);
      uVar3 = *puVar1;
      *puVar1 = (uint)(CONCAT12(uVar15,uVar3) >> 9) | uVar3 << 8;
      cVar17 = SBORROW2((int)puVar9,puVar12[0x16b3]);
      puVar20 = (undefined1 *)puVar12[0x16b3];
      iVar6 = -(int)puVar20;
      puVar10 = puVar9 + iVar6;
      cVar16 = (int)puVar9 + iVar6 < 0;
      uVar15 = puVar9 == puVar20;
      *(undefined2 *)0x2296 = uVar8;
      *(undefined2 *)0x2298 = extraout_DX_02;
      *(undefined2 *)(puVar9 + iVar6 + -2) = 0x2ba9;
      *(undefined2 *)(puVar9 + iVar6 + -4) = 0x7ab7;
      FUN_2ba9_31d8();
      pcVar4 = (code *)swi(0x3c);
      (*pcVar4)();
      *(undefined2 *)(puVar10 + -2) = unaff_DS;
      puVar11 = (undefined2 *)*puVar12;
      *puVar12 = 0x39cd;
      if (!(bool)uVar15 && cVar17 == cVar16) break;
      pcVar4 = (code *)swi(0x39);
      (*pcVar4)();
      puVar13 = puVar12;
      puVar12 = puVar11;
    }
    pcVar4 = (code *)swi(0x3d);
    (*pcVar4)();
    bVar2 = *(byte *)((int)puVar11 + -3);
    cVar16 = (bVar2 & 0x80) != 0;
    uVar15 = (bVar2 & 0x40) != 0;
    puVar13 = puVar12;
    if ((bVar2 & 1) == 0 && !(bool)uVar15) {
      uVar8 = *(undefined2 *)0x2290;
      puVar12[-1] = 0x2ba9;
      puVar12[-2] = 0x7ad9;
      FUN_2ba9_31d8();
      pcVar4 = (code *)swi(0x3c);
      (*pcVar4)();
      pcVar4 = (code *)swi(0x68);
      (*pcVar4)();
      *(undefined2 *)((int)puVar12 + -2) = 0x2ba9;
      *(undefined2 *)((int)puVar12 + -4) = 0x7ae4;
      uVar7 = extraout_DX_03;
      uVar5 = FUN_2ba9_3202();
      *(undefined2 *)0x228e = uVar5;
      *(undefined2 *)0x2290 = uVar8;
      *(undefined2 *)0x2292 = uVar7;
      puVar13 = puVar12;
    }
    while( true ) {
      *(undefined2 *)((int)puVar13 + -2) = 0x2ba9;
      *(undefined2 *)((int)puVar13 + -4) = 0x7aff;
      FUN_2ba9_31d8();
      pcVar4 = (code *)swi(0x3c);
      (*pcVar4)();
      *(undefined2 *)((int)puVar13 + -2) = unaff_DS;
      puVar12 = (undefined2 *)*puVar11;
      *puVar11 = 0x39cd;
      if (!(bool)uVar15 && cVar17 == cVar16) break;
      pcVar4 = (code *)swi(0x39);
      (*pcVar4)();
      puVar13 = puVar11;
      puVar11 = puVar12;
    }
    pcVar4 = (code *)swi(0x3d);
    (*pcVar4)();
    if ((*(byte *)((int)puVar12 + -3) & 1) == 0 && (*(byte *)((int)puVar12 + -3) & 0x40) == 0) {
      uVar8 = *(undefined2 *)0x2296;
      puVar11[-1] = 0x2ba9;
      puVar11[-2] = 0x7b21;
      FUN_2ba9_31d8();
      pcVar4 = (code *)swi(0x3c);
      (*pcVar4)();
      pcVar4 = (code *)swi(0x68);
      (*pcVar4)();
      *(undefined2 *)((int)puVar11 + -2) = 0x2ba9;
      *(undefined2 *)((int)puVar11 + -4) = 0x7b2c;
      uVar7 = extraout_DX_04;
      uVar5 = FUN_2ba9_3202();
      *(undefined2 *)0x2294 = uVar5;
      *(undefined2 *)0x2296 = uVar8;
      *(undefined2 *)0x2298 = uVar7;
    }
    *(undefined2 *)((int)puVar11 + -2) = 0x2ba9;
    *(undefined2 *)((int)puVar11 + -4) = 0x7b47;
    FUN_2ba9_31d8();
    puVar12[-3] = *(undefined2 *)0x225c;
    puVar12[-2] = 0;
    pcVar4 = (code *)swi(0x37);
    (*pcVar4)();
    pcVar4 = (code *)swi(0x3a);
    (*pcVar4)();
    puVar13 = (undefined2 *)*puVar12;
    *puVar12 = 0x2ba9;
    puVar12[-1] = 0x7b5e;
    uVar8 = FUN_2ba9_3268();
    *(undefined2 *)0x1282 = uVar8;
    *puVar12 = 0x2ba9;
    puVar12[-1] = 0x7b71;
    FUN_2ba9_31d8();
    *puVar12 = 0x2ba9;
    puVar12[-1] = 0x7b81;
    FUN_2ba9_31d8();
    pcVar4 = (code *)swi(0x3a);
    (*pcVar4)();
    puVar11 = (undefined2 *)*puVar13;
    *puVar13 = 0x2ba9;
    puVar13[-1] = 0x7b89;
    iVar6 = FUN_2ba9_3268();
    *(int *)0x1284 = *(int *)0x225e - iVar6;
    *(undefined2 *)0x1286 = *(undefined2 *)0x1282;
    *puVar13 = 0x2ba9;
    puVar13[-1] = 0x7baf;
    FUN_2ba9_31d8();
    *puVar13 = 0x2ba9;
    puVar13[-1] = 0x7bbf;
    FUN_2ba9_31d8();
    pcVar4 = (code *)swi(0x3a);
    (*pcVar4)();
    piVar14 = (int *)*puVar11;
    *puVar11 = 0x2ba9;
    puVar11[-1] = 0x7bc7;
    iVar6 = FUN_2ba9_3268();
    *(int *)0x1288 = *(int *)0x225e - iVar6;
    *puVar11 = 0x2ba9;
    puVar11[-1] = 0x7be7;
    FUN_2ba9_31d8();
    piVar14[-3] = *(int *)0x225c;
    piVar14[-2] = 0;
    pcVar4 = (code *)swi(0x37);
    (*pcVar4)();
    pcVar4 = (code *)swi(0x3a);
    (*pcVar4)();
    iVar6 = *piVar14;
    *piVar14 = 0x2ba9;
    piVar14[-1] = 0x7bfe;
    uVar8 = FUN_2ba9_3268();
    *(undefined2 *)0x128a = uVar8;
    *(undefined2 *)0x128c = *(undefined2 *)0x1288;
    *(undefined2 *)0x128e = *(undefined2 *)0x128a;
    *(undefined2 *)0x1290 = *(undefined2 *)0x1284;
    *(undefined1 *)(iVar6 + -1) = 2;
    while( true ) {
      *piVar14 = *(int *)((*(byte *)(iVar6 + -1) - 1) * 4 + 0x127e);
      piVar14[-1] = *(int *)0x225e - *(int *)((*(byte *)(iVar6 + -1) - 1) * 4 + 0x1280);
      piVar14[-2] = *(undefined2 *)((uint)*(byte *)(iVar6 + -1) * 4 + 0x127e);
      piVar14[-3] = *(int *)0x225e - *(int *)((uint)*(byte *)(iVar6 + -1) * 4 + 0x1280);
      piVar14[-4] = *(undefined2 *)(iVar6 + 4);
      piVar14[-5] = 0x7c7f;
      FUN_10fd_1289();
      if (*(char *)(iVar6 + -1) == '\x04') break;
      *(char *)(iVar6 + -1) = *(char *)(iVar6 + -1) + '\x01';
    }
    *piVar14 = *(int *)0x1282;
    piVar14[-1] = *(int *)0x225e - *(int *)0x1284;
    piVar14[-2] = *(undefined2 *)0x128e;
    piVar14[-3] = *(int *)0x225e - *(int *)0x1290;
    piVar14[-4] = *(undefined2 *)(iVar6 + 4);
    piVar14[-5] = 0x7cb8;
    FUN_10fd_1289();
    uVar8 = *(undefined2 *)0x22c6;
    uVar7 = *(undefined2 *)0x22c8;
    *(undefined2 *)0x2294 = *(undefined2 *)0x22c4;
    *(undefined2 *)0x2296 = uVar8;
    *(undefined2 *)0x2298 = uVar7;
    uVar8 = *(undefined2 *)0x2290;
    uVar7 = *(undefined2 *)0x2292;
    *(undefined2 *)0x22be = *(undefined2 *)0x228e;
    *(undefined2 *)0x22c0 = uVar8;
    *(undefined2 *)0x22c2 = uVar7;
    *(undefined1 *)0xad2 = 0;
  }
  return;
}


/* ===== FUN_10fd_6d27 @ 10fd:6d27 size=1137 ===== */

/* WARNING: Instruction at (ram,0x00017dff) overlaps instruction at (ram,0x00017dfd)
    */
/* WARNING: Unable to track spacebase fully for stack */

uint FUN_10fd_6d27(void)

{
  byte bVar1;
  char cVar2;
  undefined2 uVar3;
  code *pcVar4;
  char cVar5;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  undefined1 extraout_AH_02;
  undefined1 extraout_AH_03;
  int iVar6;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 extraout_DX_01;
  undefined2 extraout_DX_02;
  undefined2 extraout_DX_03;
  undefined2 extraout_DX_04;
  undefined2 extraout_DX_05;
  undefined2 extraout_DX_06;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined2 *puVar12;
  undefined2 *puVar13;
  uint *puVar14;
  uint uVar15;
  int unaff_SI;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 uVar16;
  char cVar17;
  char cVar18;
  undefined4 uVar19;
  undefined1 *puVar20;
  int *piVar21;
  int iStack_204;
  int iStack_200;
  int iStack_1fe;
  undefined2 uStack_1fa;
  undefined1 *puStack_1f8;
  int aiStack_1f4 [2];
  undefined1 auStack_1f0 [236];
  undefined1 auStack_104 [255];
  byte bStack_5;
  undefined1 auStack_4 [2];
  
  puVar11 = auStack_4 + 2;
  piVar21 = &iStack_204;
  uVar7 = unaff_SS;
  FUN_2ba9_400c(0xad2,unaff_DS);
  puVar20 = auStack_104;
  uVar8 = unaff_SS;
  FUN_2ba9_4128(CONCAT11(extraout_AH,*(undefined1 *)0x226a));
  FUN_2ba9_408b(puVar20,uVar8);
  FUN_2ba9_4026(0xff,0xad2,unaff_DS,piVar21,uVar7);
  uVar15 = (uint)*(byte *)0xad2;
  if (uVar15 == (uint)*(byte *)0x2270 * 2) {
    puVar20 = auStack_104;
    uVar8 = unaff_SS;
    FUN_2ba9_404a(*(undefined1 *)0x2270,1,0xad2,unaff_DS);
    uVar7 = 0;
    uVar19 = FUN_10fd_0630(0x82,0,0,CONCAT11(extraout_AH_00,4),CONCAT11(extraout_AH_00,6),puVar20,
                           uVar8);
    *(undefined2 *)0x22be = (int)uVar19;
    *(undefined2 *)0x22c0 = uVar7;
    *(undefined2 *)0x22c2 = (int)((ulong)uVar19 >> 0x10);
    puVar20 = auStack_104;
    uVar8 = unaff_SS;
    FUN_2ba9_404a(*(undefined1 *)0x2270,1,0xad2,unaff_DS);
    uVar7 = 0;
    cVar18 = '\0';
    cVar17 = '\0';
    uVar16 = 1;
    uVar19 = FUN_10fd_0630(0x82,0,0,CONCAT11(extraout_AH_01,1),CONCAT11(extraout_AH_01,3),puVar20,
                           uVar8);
    *(undefined2 *)0x22c4 = (int)uVar19;
    *(undefined2 *)0x22c6 = uVar7;
    *(undefined2 *)0x22c8 = (int)((ulong)uVar19 >> 0x10);
    FUN_2ba9_31d8();
    pcVar4 = (code *)swi(0x3c);
    (*pcVar4)();
    uVar8 = in(extraout_DX);
    *(undefined2 *)0xad2 = uVar8;
    do {
      pcVar4 = (code *)swi(0x39);
      (*pcVar4)();
    } while ((bool)uVar16 || cVar18 != cVar17);
    pcVar4 = (code *)swi(0x3d);
    (*pcVar4)();
    cVar17 = (bStack_5 & 0x80) != 0;
    uVar16 = (bStack_5 & 0x40) != 0;
    if ((bStack_5 & 1) == 0 && !(bool)uVar16) {
      iStack_1fe = 0x2ba9;
      iStack_200 = 0x7de9;
      FUN_2ba9_31d8();
      pcVar4 = (code *)swi(0x3c);
      cVar17 = (*pcVar4)();
      *(undefined1 *)(((uint)(auStack_4 + 2) & *(uint *)0xa6e) + 0x8922) = 0;
      return (int)cVar17;
    }
    iStack_1fe = 0x2ba9;
    iStack_200 = 0x7e0f;
    FUN_2ba9_31d8();
    pcVar4 = (code *)swi(0x3c);
    (*pcVar4)();
    uVar8 = in(extraout_DX_00);
    *(undefined2 *)0xad4 = uVar8;
    do {
      pcVar4 = (code *)swi(0x39);
      (*pcVar4)();
    } while ((bool)uVar16 || cVar18 != cVar17);
    pcVar4 = (code *)swi(0x3d);
    (*pcVar4)();
    if ((bStack_5 & 1) == 0 && (bStack_5 & 0x40) == 0) {
      uVar8 = *(undefined2 *)0x22c6;
      puStack_1f8 = (undefined1 *)0x7e31;
      FUN_2ba9_31d8();
      pcVar4 = (code *)swi(0x3c);
      (*pcVar4)();
      puVar11 = (undefined1 *)((uint)(auStack_4 + 2) & *(uint *)0xa70);
      cVar17 = puVar11[unaff_SI];
      unaff_ES = (undefined2)((ulong)*(undefined4 *)(puVar11 + unaff_SI) >> 0x10);
      *(undefined2 *)0x22c6 = uVar8;
      *(undefined2 *)0x22c8 =
           CONCAT11((char)((uint)extraout_DX_01 >> 8) + cVar17,(char)extraout_DX_01);
    }
    puStack_1f8 = (undefined1 *)0x7e57;
    FUN_2ba9_31d8();
    puStack_1f8 = puVar11 + -0x102;
    iStack_1fe = *(byte *)0x2270 + 1;
    iStack_200 = (uint)*(byte *)0x2270 << 1;
    iStack_204 = 0x7e76;
    FUN_2ba9_404a();
    uStack_1fa = CONCAT11(extraout_AH_02,6);
    uVar8 = 0;
    uVar16 = 0;
    iStack_1fe = 0;
    iStack_200 = 0;
    iStack_204 = 0x2ba9;
    FUN_10fd_0630();
    puStack_1f8 = (undefined1 *)0x7e8f;
    FUN_2ba9_31d8();
    pcVar4 = (code *)swi(0x3a);
    (*pcVar4)();
    uVar15 = *(uint *)(puVar11 + unaff_SI + 0x3202);
    *(uint *)(puVar11 + unaff_SI + 0x3202) = (uint)(CONCAT12(uVar16,uVar15) >> 9) | uVar15 << 8;
    iVar6 = -*(int *)(puVar11 + 0x2d60);
    puVar9 = auStack_1f0 + iVar6;
    *(undefined2 *)0x2290 = uVar8;
    *(undefined2 *)0x2292 = extraout_DX_02;
    *(undefined2 *)((int)aiStack_1f4 + iVar6 + 2) = 0x2ba9;
    *(undefined2 *)((int)aiStack_1f4 + iVar6) = 0x7eb2;
    FUN_2ba9_31d8();
    *(undefined2 *)((int)aiStack_1f4 + iVar6 + 2) = unaff_SS;
    *(int *)((int)aiStack_1f4 + iVar6) = (int)(puVar11 + -0x102);
    *(undefined2 *)((int)aiStack_1f4 + iVar6 + -2) = unaff_DS;
    *(undefined2 *)((int)aiStack_1f4 + iVar6 + -4) = 0xad2;
    *(int *)((int)aiStack_1f4 + iVar6 + -6) = *(byte *)0x2270 + 1;
    *(int *)((int)aiStack_1f4 + iVar6 + -8) = (uint)*(byte *)0x2270 << 1;
    *(undefined2 *)((int)aiStack_1f4 + iVar6 + -10) = 0x2ba9;
    *(undefined2 *)((int)aiStack_1f4 + iVar6 + -0xc) = 0x7ed1;
    FUN_2ba9_404a();
    *(undefined2 *)((int)aiStack_1f4 + iVar6 + -2) = CONCAT11(extraout_AH_03,3);
    *(undefined2 *)((int)aiStack_1f4 + iVar6 + -4) = CONCAT11(extraout_AH_03,1);
    uVar8 = 0;
    uVar16 = 0;
    *(undefined2 *)((int)aiStack_1f4 + iVar6 + -6) = 0;
    *(undefined2 *)((int)aiStack_1f4 + iVar6 + -8) = 0;
    *(undefined2 *)((int)aiStack_1f4 + iVar6 + -10) = 0x82;
    *(undefined2 *)((int)aiStack_1f4 + iVar6 + -0xc) = 0x2ba9;
    *(undefined2 *)((int)aiStack_1f4 + iVar6 + -0xe) = 0x7ee5;
    FUN_10fd_0630();
    *(undefined2 *)((int)aiStack_1f4 + iVar6 + 2) = 0x2ba9;
    *(undefined2 *)((int)aiStack_1f4 + iVar6) = 0x7eea;
    FUN_2ba9_31d8();
    pcVar4 = (code *)swi(0x3a);
    (*pcVar4)();
    uVar15 = *(uint *)(puVar11 + unaff_SI + 0x3202);
    *(uint *)(puVar11 + unaff_SI + 0x3202) = (uint)(CONCAT12(uVar16,uVar15) >> 9) | uVar15 << 8;
    cVar18 = SBORROW2((int)puVar9,*(int *)(puVar11 + 0x2d66));
    puVar20 = *(undefined1 **)(puVar11 + 0x2d66);
    iVar6 = -(int)puVar20;
    puVar10 = puVar9 + iVar6;
    cVar17 = (int)puVar9 + iVar6 < 0;
    uVar16 = puVar9 == puVar20;
    *(undefined2 *)0x2296 = uVar8;
    *(undefined2 *)0x2298 = extraout_DX_03;
    *(undefined2 *)(puVar9 + iVar6 + -2) = 0x2ba9;
    *(undefined2 *)(puVar9 + iVar6 + -4) = 0x7f0d;
    FUN_2ba9_31d8();
    pcVar4 = (code *)swi(0x3c);
    (*pcVar4)();
    *(undefined2 *)(puVar10 + -2) = unaff_DS;
    uVar7 = *(undefined2 *)(puVar10 + -2);
    uVar8 = in(extraout_DX_04);
    *(undefined2 *)0xad2 = uVar8;
    do {
      pcVar4 = (code *)swi(0x39);
      (*pcVar4)();
    } while ((bool)uVar16 || cVar18 != cVar17);
    pcVar4 = (code *)swi(0x3d);
    (*pcVar4)();
    bVar1 = puVar11[-3];
    cVar17 = (bVar1 & 0x80) != 0;
    uVar16 = (bVar1 & 0x40) != 0;
    if ((bVar1 & 1) == 0 && !(bool)uVar16) {
      uVar8 = *(undefined2 *)0x2290;
      *(undefined2 *)(puVar10 + -2) = 0x2ba9;
      *(undefined2 *)(puVar10 + -4) = 0x7f2f;
      FUN_2ba9_31d8();
      pcVar4 = (code *)swi(0x3c);
      cVar5 = (*pcVar4)();
      puVar11 = (undefined1 *)((uint)puVar11 & *(uint *)0xa6e);
      cVar2 = puVar11[unaff_SI];
      cVar18 = '\0';
      cVar17 = (int)((int)cVar5 & 0xa32bU) < 0;
      uVar16 = ((int)cVar5 & 0xa32bU) == 0;
      *(undefined2 *)0x2290 = uVar8;
      *(undefined2 *)0x2292 =
           CONCAT11((char)((uint)extraout_DX_05 >> 8) + cVar2,(char)extraout_DX_05);
    }
    *(undefined2 *)(puVar10 + -2) = 0x2ba9;
    *(undefined2 *)(puVar10 + -4) = 0x7f55;
    FUN_2ba9_31d8();
    pcVar4 = (code *)swi(0x3c);
    (*pcVar4)();
    *(undefined2 *)(puVar10 + -2) = uVar7;
    uVar7 = *(undefined2 *)(puVar10 + -2);
    uVar8 = in(extraout_DX_06);
    *(undefined2 *)0xad4 = uVar8;
    do {
      pcVar4 = (code *)swi(0x39);
      (*pcVar4)();
    } while ((bool)uVar16 || cVar18 != cVar17);
    pcVar4 = (code *)swi(0x3d);
    (*pcVar4)();
    *(undefined2 *)(puVar10 + -2) = 0x2ba9;
    *(undefined2 *)(puVar10 + -4) = 0x7f77;
    FUN_2ba9_31d8();
    pcVar4 = (code *)swi(0x3c);
    cVar17 = (*pcVar4)();
    puVar12 = (undefined2 *)((uint)puVar11 & *(uint *)0xa70);
    *(undefined2 *)(cVar17 + -2) = 0x2ba9;
    *(undefined2 *)(cVar17 + -4) = 0x7f9d;
    FUN_2ba9_31d8();
    puVar12[-3] = *(undefined2 *)0x225c;
    puVar12[-2] = 0;
    pcVar4 = (code *)swi(0x37);
    (*pcVar4)();
    pcVar4 = (code *)swi(0x3a);
    (*pcVar4)();
    puVar13 = (undefined2 *)*puVar12;
    *puVar12 = 0x2ba9;
    puVar12[-1] = 0x7fb4;
    uVar8 = FUN_2ba9_3268();
    *(undefined2 *)0x1282 = uVar8;
    *puVar12 = 0x2ba9;
    puVar12[-1] = 0x7fc7;
    FUN_2ba9_31d8();
    *puVar12 = 0x2ba9;
    puVar12[-1] = 0x7fd7;
    FUN_2ba9_31d8();
    pcVar4 = (code *)swi(0x3a);
    (*pcVar4)();
    puVar12 = (undefined2 *)*puVar13;
    *puVar13 = 0x2ba9;
    puVar13[-1] = 0x7fdf;
    iVar6 = FUN_2ba9_3268();
    *(int *)0x1284 = *(int *)0x225e - iVar6;
    *(undefined2 *)0x1286 = *(undefined2 *)0x1282;
    *puVar13 = 0x2ba9;
    puVar13[-1] = 0x8005;
    FUN_2ba9_31d8();
    *puVar13 = 0x2ba9;
    puVar13[-1] = 0x8015;
    FUN_2ba9_31d8();
    pcVar4 = (code *)swi(0x3a);
    (*pcVar4)();
    puVar14 = (uint *)*puVar12;
    *puVar12 = 0x2ba9;
    puVar12[-1] = 0x801d;
    iVar6 = FUN_2ba9_3268();
    *(int *)0x1288 = *(int *)0x225e - iVar6;
    *puVar12 = 0x2ba9;
    puVar12[-1] = 0x803d;
    FUN_2ba9_31d8();
    puVar14[-3] = *(uint *)0x225c;
    puVar14[-2] = 0;
    pcVar4 = (code *)swi(0x37);
    (*pcVar4)();
    pcVar4 = (code *)swi(0x3a);
    (*pcVar4)();
    uVar15 = *puVar14;
    *puVar14 = 0x2ba9;
    puVar14[-1] = 0x8054;
    uVar8 = FUN_2ba9_3268();
    *(undefined2 *)0x128a = uVar8;
    *(undefined2 *)0x128c = *(undefined2 *)0x1288;
    *(undefined2 *)0x128e = *(undefined2 *)0x128a;
    *(undefined2 *)0x1290 = *(undefined2 *)0x1284;
    *puVar14 = (uint)*(byte *)0x226d;
    puVar14[-1] = *(undefined2 *)0x2240;
    puVar14[-2] = 0x2ba9;
    puVar14[-3] = 0x8078;
    FUN_27bb_0f7c();
    *puVar14 = *(uint *)0x2240;
    puVar14[-1] = 0x27bb;
    puVar14[-2] = 0x8081;
    FUN_27bb_1a4e();
    *puVar14 = 4;
    puVar14[-1] = uVar7;
    puVar14[-2] = 0x1282;
    puVar14[-3] = 0x27bb;
    puVar14[-4] = 0x808f;
    FUN_27bb_1943();
    *(undefined1 *)(uVar15 - 1) = 2;
    while( true ) {
      *puVar14 = *(uint *)((*(byte *)(uVar15 - 1) - 1) * 4 + 0x127e);
      puVar14[-1] = *(int *)0x225e - *(int *)((*(byte *)(uVar15 - 1) - 1) * 4 + 0x1280);
      puVar14[-2] = *(undefined2 *)((uint)*(byte *)(uVar15 - 1) * 4 + 0x127e);
      puVar14[-3] = *(int *)0x225e - *(int *)((uint)*(byte *)(uVar15 - 1) * 4 + 0x1280);
      puVar14[-4] = *(undefined2 *)(uVar15 + 4);
      puVar14[-5] = 0x80fb;
      FUN_10fd_1289();
      if (*(char *)(uVar15 - 1) == '\x04') break;
      *(char *)(uVar15 - 1) = *(char *)(uVar15 - 1) + '\x01';
    }
    *puVar14 = *(uint *)0x1282;
    puVar14[-1] = *(int *)0x225e - *(int *)0x1284;
    puVar14[-2] = *(undefined2 *)0x128e;
    puVar14[-3] = *(int *)0x225e - *(int *)0x1290;
    puVar14[-4] = *(undefined2 *)(uVar15 + 4);
    puVar14[-5] = 0x8134;
    FUN_10fd_1289();
    uVar8 = *(undefined2 *)0x22c6;
    uVar3 = *(undefined2 *)0x22c8;
    *(undefined2 *)0x2294 = *(undefined2 *)0x22c4;
    *(undefined2 *)0x2296 = uVar8;
    *(undefined2 *)0x2298 = uVar3;
    uVar15 = *(uint *)0x228e;
    uVar8 = *(undefined2 *)0x2290;
    uVar3 = *(undefined2 *)0x2292;
    *(uint *)0x22be = uVar15;
    *(undefined2 *)0x22c0 = uVar8;
    *(undefined2 *)0x22c2 = uVar3;
    *(undefined1 *)0xad2 = 0;
  }
  return uVar15;
}


/* FAILED: FUN_10fd_71a3 @ 10fd:71a3 */
/* ===== FUN_10fd_7483 @ 10fd:7483 size=297 ===== */

void FUN_10fd_7483(undefined2 param_1)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_DS;
  uint local_4;
  
  uVar1 = *(uint *)0x225a;
  if (1 < uVar1) {
    local_4 = 2;
    while( true ) {
      FUN_10fd_1289(param_1,*(int *)0x225e - *(int *)(local_4 * 4 + 0x1280),
                    *(undefined2 *)(local_4 * 4 + 0x127e),
                    *(int *)0x225e - *(int *)((local_4 - 1) * 4 + 0x1280),
                    *(undefined2 *)((local_4 - 1) * 4 + 0x127e));
      if (local_4 == uVar1) break;
      local_4 = local_4 + 1;
    }
  }
  if (*(int *)0x225a != 0) {
    FUN_10fd_1289(param_1,*(int *)0x225e - *(int *)(*(int *)0x225a * 4 + 0x1280),
                  *(undefined2 *)(*(int *)0x225a * 4 + 0x127e),*(int *)0x225e - *(int *)0x1284,
                  *(undefined2 *)0x1282);
  }
  *(undefined2 *)0x225a = 0;
  uVar2 = *(undefined2 *)0x22d2;
  uVar3 = *(undefined2 *)0x22d4;
  *(undefined2 *)0x228e = *(undefined2 *)0x22d0;
  *(undefined2 *)0x2290 = uVar2;
  *(undefined2 *)0x2292 = uVar3;
  uVar2 = *(undefined2 *)0x22d8;
  uVar3 = *(undefined2 *)0x22da;
  *(undefined2 *)0x2294 = *(undefined2 *)0x22d6;
  *(undefined2 *)0x2296 = uVar2;
  *(undefined2 *)0x2298 = uVar3;
  uVar2 = *(undefined2 *)0x2290;
  uVar3 = *(undefined2 *)0x2292;
  *(undefined2 *)0x22be = *(undefined2 *)0x228e;
  *(undefined2 *)0x22c0 = uVar2;
  *(undefined2 *)0x22c2 = uVar3;
  uVar2 = *(undefined2 *)0x2296;
  uVar3 = *(undefined2 *)0x2298;
  *(undefined2 *)0x22c4 = *(undefined2 *)0x2294;
  *(undefined2 *)0x22c6 = uVar2;
  *(undefined2 *)0x22c8 = uVar3;
  return;
}


/* ===== FUN_10fd_75b4 @ 10fd:75b4 size=736 ===== */

/* WARNING: Instruction at (ram,0x000186a1) overlaps instruction at (ram,0x0001869e)
    */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_10fd_75b4(void)

{
  char *pcVar1;
  uint uVar2;
  code *pcVar3;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  undefined2 uVar4;
  int iVar5;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 extraout_DX_01;
  undefined2 uVar6;
  undefined2 extraout_DX_02;
  undefined2 extraout_DX_03;
  undefined2 uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined2 *puVar13;
  undefined2 *unaff_BP;
  undefined2 *puVar14;
  undefined2 *puVar15;
  char *unaff_SI;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 uVar16;
  undefined1 uVar17;
  int in_stack_00002d5e;
  undefined1 *in_stack_00002d64;
  uint auStack_7ffe [16120];
  uint uStack_20e;
  undefined1 *puStack_20c;
  uint uStack_20a;
  int *piStack_206;
  int aiStack_202 [128];
  undefined1 auStack_102 [252];
  undefined2 uStack_6;
  uint uStack_4;
  
  puVar14 = (undefined2 *)(auStack_102 + 0x100);
  piStack_206 = aiStack_202;
  uStack_20a = 0xad2;
  puStack_20c = (undefined1 *)0x10fd;
  uStack_20e = 0x859b;
  FUN_2ba9_400c();
  uStack_20a = (uint)auStack_102;
  puStack_20c = (undefined1 *)CONCAT11(extraout_AH,*(undefined1 *)0x226a);
  uStack_20e = 0x2ba9;
  FUN_2ba9_4128();
  puStack_20c = (undefined1 *)0x2ba9;
  uStack_20e = 0x85af;
  FUN_2ba9_408b();
  uStack_20a = 0xad2;
  puStack_20c = (undefined1 *)0xff;
  uStack_20e = 0x2ba9;
  FUN_2ba9_4026();
  if (*(byte *)0x2270 <= *(byte *)0xad2) {
    piStack_206 = (int *)0x85d9;
    FUN_2ba9_31d8();
    piStack_206 = (int *)auStack_102;
    uStack_20a = 0xad2;
    puStack_20c = (undefined1 *)0x1;
    uStack_20e = (uint)*(byte *)0x2270;
    FUN_2ba9_404a();
    uStack_20a = CONCAT11(extraout_AH_00,4);
    uVar7 = 0;
    uVar16 = 0;
    puStack_20c = (undefined1 *)0x0;
    uStack_20e = 0;
    FUN_10fd_0630();
    piStack_206 = (int *)0x860c;
    FUN_2ba9_31d8();
    pcVar3 = (code *)swi(0x3a);
    (*pcVar3)();
    uVar2 = *(uint *)(unaff_SI + (int)register0x00000010 + 0x3200);
    *(uint *)(unaff_SI + (int)register0x00000010 + 0x3200) =
         (uint)(CONCAT12(uVar16,uVar2) >> 9) | uVar2 << 8;
    iVar5 = -in_stack_00002d5e;
    *(undefined2 *)0x2290 = uVar7;
    *(undefined2 *)0x2292 = extraout_DX;
    *(undefined2 *)((int)aiStack_202 + iVar5 + 2) = 0x2ba9;
    *(undefined2 *)((int)aiStack_202 + iVar5) = 0x862f;
    FUN_2ba9_31d8();
    *(undefined2 *)((int)aiStack_202 + iVar5 + 2) = unaff_SS;
    *(int *)((int)aiStack_202 + iVar5) = (int)auStack_102;
    *(undefined2 *)((int)aiStack_202 + iVar5 + -2) = unaff_DS;
    *(undefined2 *)((int)aiStack_202 + iVar5 + -4) = 0xad2;
    *(undefined2 *)((int)aiStack_202 + iVar5 + -6) = 1;
    *(uint *)((int)auStack_7ffe + iVar5 + 0x7df4) = (uint)*(byte *)0x2270;
    *(undefined2 *)((int)auStack_7ffe + iVar5 + 0x7df2) = 0x2ba9;
    *(undefined2 *)((int)auStack_7ffe + iVar5 + 0x7df0) = 0x8649;
    FUN_2ba9_404a();
    *(undefined2 *)((int)aiStack_202 + iVar5 + -2) = CONCAT11(extraout_AH_01,3);
    *(undefined2 *)((int)aiStack_202 + iVar5 + -4) = CONCAT11(extraout_AH_01,1);
    uVar7 = 0;
    uVar16 = 0;
    *(undefined2 *)((int)aiStack_202 + iVar5 + -6) = 0;
    *(undefined2 *)((int)auStack_7ffe + iVar5 + 0x7df4) = 0;
    puVar8 = (undefined1 *)((int)auStack_7ffe + iVar5 + 0x7df2);
    *(undefined2 *)((int)auStack_7ffe + iVar5 + 0x7df2) = 0x82;
    do {
      *(undefined2 *)(puVar8 + -2) = 0x2ba9;
      *(undefined2 *)(puVar8 + -4) = 0x865d;
      FUN_10fd_0630();
      *(undefined2 *)(puVar8 + 0xc) = 0x2ba9;
      *(undefined2 *)(puVar8 + 10) = 0x8662;
      FUN_2ba9_31d8();
      puVar9 = puVar8 + 0xe;
      pcVar3 = (code *)swi(0x3a);
      (*pcVar3)();
      uVar2 = *(uint *)(unaff_SI + (int)register0x00000010 + 0x3200);
      *(uint *)(unaff_SI + (int)register0x00000010 + 0x3200) =
           (uint)(CONCAT12(uVar16,uVar2) >> 9) | uVar2 << 8;
      uVar16 = puVar9 < in_stack_00002d64;
      iVar5 = -(int)in_stack_00002d64;
      puVar10 = puVar9 + iVar5;
      uVar17 = puVar9 == in_stack_00002d64;
      *(undefined2 *)0x2296 = uVar7;
      *(undefined2 *)0x2298 = extraout_DX_00;
      uVar7 = *(undefined2 *)0x2290;
      *(undefined2 *)(puVar9 + iVar5 + -2) = 0x2ba9;
      *(undefined2 *)(puVar9 + iVar5 + -4) = 0x8685;
      FUN_2ba9_31d8();
      pcVar3 = (code *)swi(0x3c);
      (*pcVar3)();
      puVar8 = puVar10 + -2;
      puVar11 = puVar10 + -2;
      *(undefined2 *)(puVar10 + -2) = unaff_DS;
      unaff_SI = unaff_SI + 1;
    } while (!(bool)uVar17);
    pcVar3 = (code *)swi(0x3d);
    (*pcVar3)();
    uVar16 = (uStack_4 & 0x4000) != 0;
    puVar12 = puVar11;
    if ((uStack_4 & 0x100) != 0 || (bool)uVar16) goto LAB_10fd_76ed;
    uVar7 = *(undefined2 *)0x2290;
    *(undefined2 *)(puVar11 + -2) = 0x2ba9;
    *(undefined2 *)(puVar11 + -4) = 0x86a7;
    FUN_2ba9_31d8();
    pcVar3 = (code *)swi(0x3c);
    (*pcVar3)();
    uVar6 = extraout_DX_01;
    while( true ) {
      *(undefined2 *)(puVar11 + -2) = 0x2ba9;
      *(undefined2 *)(puVar11 + -4) = 0x86b2;
      uVar4 = FUN_2ba9_3202();
      *(undefined2 *)0x228e = uVar4;
      *(undefined2 *)0x2290 = uVar7;
      *(undefined2 *)0x2292 = uVar6;
      puVar12 = puVar11;
LAB_10fd_76ed:
      uVar7 = *(undefined2 *)0x2296;
      *(undefined2 *)(puVar12 + -2) = 0x2ba9;
      *(undefined2 *)(puVar12 + -4) = 0x86cd;
      FUN_2ba9_31d8();
      pcVar3 = (code *)swi(0x3c);
      (*pcVar3)();
      puVar11 = puVar12 + -2;
      puVar13 = (undefined2 *)(puVar12 + -2);
      *(undefined2 *)(puVar12 + -2) = unaff_DS;
      pcVar1 = unaff_SI;
      unaff_SI = unaff_SI + 1;
      if ((bool)uVar16) break;
      uVar7 = CONCAT11((char)((uint)uVar7 >> 8),
                       (byte)uVar7 & unaff_SI[(int)register0x00000010 + 0x31d6]);
      uVar16 = *pcVar1 == -0x68;
      uVar6 = extraout_DX_02;
    }
    pcVar3 = (code *)swi(0x3d);
    (*pcVar3)();
    if ((uStack_4 & 0x100) == 0 && (uStack_4 & 0x4000) == 0) {
      uVar7 = *(undefined2 *)0x2296;
      *(undefined2 *)((int)puVar13 + -2) = 0x2ba9;
      *(undefined2 *)((int)puVar13 + -4) = 0x86ef;
      FUN_2ba9_31d8();
      pcVar3 = (code *)swi(0x3c);
      (*pcVar3)();
      *(undefined2 *)((int)puVar13 + -2) = 0x2ba9;
      *(undefined2 *)((int)puVar13 + -4) = 0x86fa;
      uVar6 = extraout_DX_03;
      uVar4 = FUN_2ba9_3202();
      *(undefined2 *)0x2294 = uVar4;
      *(undefined2 *)0x2296 = uVar7;
      *(undefined2 *)0x2298 = uVar6;
    }
    if (*(int *)0x225a == 0) {
      *(undefined2 *)0x225a = 1;
      *(undefined2 *)((int)puVar13 + -2) = 0x2ba9;
      *(undefined2 *)((int)puVar13 + -4) = 0x8725;
      FUN_2ba9_31d8();
      uStack_6 = *(undefined2 *)0x225c;
      uStack_4 = 0;
      pcVar3 = (code *)swi(0x37);
      (*pcVar3)();
      pcVar3 = (code *)swi(0x3a);
      (*pcVar3)();
      uStack_4 = 0x873c;
      uVar7 = FUN_2ba9_3268();
      *(undefined2 *)(*(int *)0x225a * 4 + 0x127e) = uVar7;
      uStack_4 = 0x8758;
      FUN_2ba9_31d8();
      uStack_4 = 0x8768;
      FUN_2ba9_31d8();
      pcVar3 = (code *)swi(0x3a);
      (*pcVar3)();
      puVar14 = (undefined2 *)*unaff_BP;
      *unaff_BP = 0x2ba9;
      unaff_BP[-1] = 0x8770;
      iVar5 = FUN_2ba9_3268();
      puVar13 = unaff_BP + 1;
      *(int *)(*(int *)0x225a * 4 + 0x1280) = *(int *)0x225e - iVar5;
      uVar7 = *(undefined2 *)0x22c0;
      uVar6 = *(undefined2 *)0x22c2;
      *(undefined2 *)0x22d0 = *(undefined2 *)0x22be;
      *(undefined2 *)0x22d2 = uVar7;
      *(undefined2 *)0x22d4 = uVar6;
      uVar7 = *(undefined2 *)0x22c6;
      uVar6 = *(undefined2 *)0x22c8;
      *(undefined2 *)0x22d6 = *(undefined2 *)0x22c4;
      *(undefined2 *)0x22d8 = uVar7;
      *(undefined2 *)0x22da = uVar6;
    }
    *(int *)0x225a = *(int *)0x225a + 1;
    *(undefined2 *)((int)puVar13 + -2) = 0x2ba9;
    *(undefined2 *)((int)puVar13 + -4) = 0x87c9;
    FUN_2ba9_31d8();
    puVar14[-2] = *(undefined2 *)0x225c;
    puVar14[-1] = 0;
    pcVar3 = (code *)swi(0x37);
    (*pcVar3)();
    pcVar3 = (code *)swi(0x3a);
    (*pcVar3)();
    puVar15 = (undefined2 *)*puVar14;
    *puVar14 = 0x2ba9;
    puVar14[-1] = 0x87e0;
    uVar7 = FUN_2ba9_3268();
    *(undefined2 *)(*(int *)0x225a * 4 + 0x127e) = uVar7;
    *puVar14 = 0x2ba9;
    puVar14[-1] = 0x87fc;
    FUN_2ba9_31d8();
    *puVar14 = 0x2ba9;
    puVar14[-1] = 0x880c;
    FUN_2ba9_31d8();
    pcVar3 = (code *)swi(0x3a);
    (*pcVar3)();
    *puVar15 = 0x2ba9;
    puVar15[-1] = 0x8814;
    iVar5 = FUN_2ba9_3268();
    *(int *)(*(int *)0x225a * 4 + 0x1280) = *(int *)0x225e - iVar5;
    *(undefined1 *)0xad2 = 0;
    uVar7 = *(undefined2 *)0x2290;
    uVar6 = *(undefined2 *)0x2292;
    *(undefined2 *)0x22be = *(undefined2 *)0x228e;
    *(undefined2 *)0x22c0 = uVar7;
    *(undefined2 *)0x22c2 = uVar6;
    uVar7 = *(undefined2 *)0x2296;
    uVar6 = *(undefined2 *)0x2298;
    *(undefined2 *)0x22c4 = *(undefined2 *)0x2294;
    *(undefined2 *)0x22c6 = uVar7;
    *(undefined2 *)0x22c8 = uVar6;
  }
  return;
}


/* ===== FUN_10fd_7894 @ 10fd:7894 size=335 ===== */

void FUN_10fd_7894(undefined2 param_1)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_DS;
  uint local_4;
  
  FUN_27bb_0f7c(*(undefined2 *)0x2240,*(undefined1 *)0x226d);
  FUN_27bb_1a4e(*(undefined2 *)0x2240);
  FUN_27bb_1943(0x1282,unaff_DS,*(undefined2 *)0x225a);
  uVar1 = *(uint *)0x225a;
  if (1 < uVar1) {
    local_4 = 2;
    while( true ) {
      FUN_10fd_1289(param_1,*(int *)0x225e - *(int *)(local_4 * 4 + 0x1280),
                    *(undefined2 *)(local_4 * 4 + 0x127e),
                    *(int *)0x225e - *(int *)((local_4 - 1) * 4 + 0x1280),
                    *(undefined2 *)((local_4 - 1) * 4 + 0x127e));
      if (local_4 == uVar1) break;
      local_4 = local_4 + 1;
    }
  }
  if (*(int *)0x225a != 0) {
    FUN_10fd_1289(param_1,*(int *)0x225e - *(int *)(*(int *)0x225a * 4 + 0x1280),
                  *(undefined2 *)(*(int *)0x225a * 4 + 0x127e),*(int *)0x225e - *(int *)0x1284,
                  *(undefined2 *)0x1282);
  }
  *(undefined2 *)0x225a = 0;
  uVar2 = *(undefined2 *)0x22d2;
  uVar3 = *(undefined2 *)0x22d4;
  *(undefined2 *)0x228e = *(undefined2 *)0x22d0;
  *(undefined2 *)0x2290 = uVar2;
  *(undefined2 *)0x2292 = uVar3;
  uVar2 = *(undefined2 *)0x22d8;
  uVar3 = *(undefined2 *)0x22da;
  *(undefined2 *)0x2294 = *(undefined2 *)0x22d6;
  *(undefined2 *)0x2296 = uVar2;
  *(undefined2 *)0x2298 = uVar3;
  uVar2 = *(undefined2 *)0x22d2;
  uVar3 = *(undefined2 *)0x22d4;
  *(undefined2 *)0x22be = *(undefined2 *)0x22d0;
  *(undefined2 *)0x22c0 = uVar2;
  *(undefined2 *)0x22c2 = uVar3;
  uVar2 = *(undefined2 *)0x22d8;
  uVar3 = *(undefined2 *)0x22da;
  *(undefined2 *)0x22c4 = *(undefined2 *)0x22d6;
  *(undefined2 *)0x22c6 = uVar2;
  *(undefined2 *)0x22c8 = uVar3;
  return;
}


/* ===== FUN_10fd_79eb @ 10fd:79eb size=991 ===== */

/* WARNING: Instruction at (ram,0x00018cf0) overlaps instruction at (ram,0x00018ced)
    */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_10fd_79eb(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  uint uVar1;
  code *pcVar2;
  char cVar3;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  undefined1 extraout_AH_02;
  undefined1 extraout_AH_03;
  undefined2 uVar4;
  int iVar5;
  int in_CX;
  undefined2 extraout_DX;
  undefined2 uVar6;
  undefined2 extraout_DX_00;
  undefined2 extraout_DX_01;
  undefined2 extraout_DX_02;
  undefined2 extraout_DX_03;
  undefined2 extraout_DX_04;
  undefined2 extraout_DX_05;
  undefined2 uVar7;
  undefined1 *puVar8;
  undefined2 *unaff_BP;
  undefined2 *puVar9;
  int unaff_SI;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 uVar10;
  char cVar11;
  char cVar12;
  undefined4 uVar13;
  undefined1 uStack0000;
  int in_stack_00002d5e;
  int in_stack_00002d64;
  uint auStack_7ffe [16119];
  uint auStack_210 [3];
  int *piStack_20a;
  int *piStack_206;
  int iStack_202;
  undefined1 auStack_1fe [2];
  undefined2 uStack_1fc;
  undefined2 uStack_1fa;
  undefined1 auStack_102 [252];
  int iStack_6;
  undefined2 uStack_4;
  
  piStack_206 = &iStack_202;
  piStack_20a = (int *)0xad2;
  auStack_210[2] = 0x10fd;
  auStack_210[1] = 0x89d2;
  FUN_2ba9_400c();
  piStack_20a = (int *)auStack_102;
  auStack_210[2] = CONCAT11(extraout_AH,*(undefined1 *)0x226a);
  auStack_210[1] = 0x2ba9;
  auStack_210[0] = 0x89e1;
  FUN_2ba9_4128();
  auStack_210[2] = 0x2ba9;
  auStack_210[1] = 0x89e6;
  FUN_2ba9_408b();
  piStack_20a = (int *)0xad2;
  auStack_210[2] = 0xff;
  auStack_210[1] = 0x2ba9;
  auStack_210[0] = 0x89f4;
  FUN_2ba9_4026();
  if (*(byte *)0xad2 < *(byte *)0x2270) {
    return;
  }
  if (*(int *)0x225a == 0) {
    piStack_206 = (int *)auStack_102;
    piStack_20a = (int *)0xad2;
    auStack_210[2] = 1;
    auStack_210[1] = (uint)*(byte *)0x2270;
    auStack_210[0] = 0x2ba9;
    FUN_2ba9_404a();
    piStack_20a = (int *)CONCAT11(extraout_AH_00,4);
    uVar7 = 0;
    auStack_210[2] = 0;
    auStack_210[1] = 0;
    auStack_210[0] = 0x82;
    uVar13 = FUN_10fd_0630();
    *(undefined2 *)0x228e = (int)uVar13;
    *(undefined2 *)0x2290 = uVar7;
    *(undefined2 *)0x2292 = (int)((ulong)uVar13 >> 0x10);
    piStack_206 = (int *)auStack_102;
    piStack_20a = (int *)0xad2;
    auStack_210[2] = 1;
    auStack_210[1] = (uint)*(byte *)0x2270;
    auStack_210[0] = 0x2ba9;
    FUN_2ba9_404a();
    piStack_20a = (int *)CONCAT11(extraout_AH_01,1);
    uVar7 = 0;
    cVar3 = '\0';
    cVar12 = '\0';
    uVar10 = 1;
    auStack_210[2] = 0;
    auStack_210[1] = 0;
    auStack_210[0] = 0x82;
    uVar13 = FUN_10fd_0630();
    *(undefined2 *)0x2294 = (int)uVar13;
    *(undefined2 *)0x2296 = uVar7;
    *(undefined2 *)0x2298 = (int)((ulong)uVar13 >> 0x10);
    iVar5 = *(int *)0x2290;
    piStack_206 = (int *)0x8a8c;
    FUN_2ba9_31d8();
    pcVar2 = (code *)swi(0x3c);
    cVar11 = (*pcVar2)();
    if (in_CX == 0) {
      uVar7 = CONCAT11(cVar11 >> 7 & *(byte *)(iVar5 + 0x2d60),cVar11);
code_r0x00018b0f:
      uVar6 = *(undefined2 *)0x2290;
      uVar4 = *(undefined2 *)0x2292;
      *(undefined2 *)0x22d0 = uVar7;
      *(undefined2 *)0x22d2 = uVar6;
      *(undefined2 *)0x22d4 = uVar4;
      uVar7 = *(undefined2 *)0x2296;
      uVar6 = *(undefined2 *)0x2298;
      *(undefined2 *)0x22d6 = *(undefined2 *)0x2294;
      *(undefined2 *)0x22d8 = uVar7;
      *(undefined2 *)0x22da = uVar6;
      *(undefined2 *)0x225a = 1;
      iStack_202 = 0x2ba9;
      FUN_2ba9_31d8();
      iStack_6 = *(int *)0x225c;
      uVar7 = 0;
    }
    else {
      pcVar2 = (code *)swi(0x39);
      (*pcVar2)();
      do {
      } while ((bool)uVar10 || cVar3 != cVar12);
      pcVar2 = (code *)swi(0x3d);
      (*pcVar2)();
      cVar11 = (uStack_4 & 0x8000) != 0;
      uVar10 = (uStack_4 & 0x4000) != 0;
      if ((uStack_4 & 0x100) == 0 && !(bool)uVar10) {
        uVar7 = *(undefined2 *)0x2290;
        uStack_1fa = 0x2ba9;
        uStack_1fc = 0x8aae;
        FUN_2ba9_31d8();
        pcVar2 = (code *)swi(0x3c);
        cVar12 = (*pcVar2)();
        out(0x79,(int)cVar12);
        uStack_1fa = 0x2ba9;
        uStack_1fc = 0x8ab9;
        uVar6 = extraout_DX;
        uVar4 = FUN_2ba9_3202();
        *(undefined2 *)0x228e = uVar4;
        *(undefined2 *)0x2290 = uVar7;
        *(undefined2 *)0x2292 = uVar6;
      }
      uStack_1fa = 0x2ba9;
      uStack_1fc = 0x8ad4;
      FUN_2ba9_31d8();
      pcVar2 = (code *)swi(0x3c);
      cVar12 = (*pcVar2)();
      iStack_6 = (int)cVar12;
      uVar7 = extraout_DX_00;
      if (in_CX != 0) {
        pcVar2 = (code *)swi(0x39);
        (*pcVar2)();
        do {
        } while ((bool)uVar10 || cVar3 != cVar11);
        pcVar2 = (code *)swi(0x3d);
        (*pcVar2)();
        if ((uStack_4._1_1_ & 1) == 0 && (uStack_4._1_1_ & 0x40) == 0) {
          uVar7 = *(undefined2 *)0x2296;
          iStack_202 = 0x2ba9;
          FUN_2ba9_31d8();
          pcVar2 = (code *)swi(0x3c);
          cVar11 = (*pcVar2)();
          out(0x79,(int)cVar11);
          iStack_202 = 0x2ba9;
          uVar6 = extraout_DX_01;
          uVar4 = FUN_2ba9_3202();
          *(undefined2 *)0x2294 = uVar4;
          *(undefined2 *)0x2296 = uVar7;
          *(undefined2 *)0x2298 = uVar6;
        }
        uVar7 = *(undefined2 *)0x228e;
        goto code_r0x00018b0f;
      }
    }
    pcVar2 = (code *)swi(0x37);
    uStack_4 = uVar7;
    (*pcVar2)();
    pcVar2 = (code *)swi(0x3a);
    (*pcVar2)();
    uStack_4 = 0x8b65;
    uVar7 = FUN_2ba9_3268();
    *(undefined2 *)(*(int *)0x225a * 4 + 0x127e) = uVar7;
    uStack_4 = 0x8b81;
    FUN_2ba9_31d8();
    uStack_4 = 0x8b91;
    FUN_2ba9_31d8();
    pcVar2 = (code *)swi(0x3a);
    (*pcVar2)();
    *unaff_BP = 0x2ba9;
    unaff_BP[-1] = 0x8b99;
    iVar5 = FUN_2ba9_3268();
    *(int *)(*(int *)0x225a * 4 + 0x1280) = *(int *)0x225e - iVar5;
    goto LAB_10fd_7d99;
  }
  piStack_206 = (int *)0x8bc5;
  FUN_2ba9_31d8();
  piStack_206 = (int *)auStack_102;
  piStack_20a = (int *)0xad2;
  auStack_210[2] = 1;
  auStack_210[1] = (uint)*(byte *)0x2270;
  auStack_210[0] = 0x2ba9;
  FUN_2ba9_404a();
  piStack_20a = (int *)CONCAT11(extraout_AH_02,4);
  uVar7 = 0;
  uVar10 = 0;
  auStack_210[2] = 0;
  auStack_210[1] = 0;
  auStack_210[0] = 0x82;
  FUN_10fd_0630();
  piStack_206 = (int *)0x8bf8;
  FUN_2ba9_31d8();
  pcVar2 = (code *)swi(0x3a);
  (*pcVar2)();
  uVar1 = *(uint *)((int)register0x00000010 + unaff_SI + 0x3200);
  *(uint *)((int)register0x00000010 + unaff_SI + 0x3200) =
       (uint)(CONCAT12(uVar10,uVar1) >> 9) | uVar1 << 8;
  iVar5 = -in_stack_00002d5e;
  puVar8 = auStack_1fe + iVar5;
  *(undefined2 *)0x2290 = uVar7;
  *(undefined2 *)0x2292 = extraout_DX_02;
  *(undefined2 *)(auStack_1fe + iVar5 + -2) = 0x2ba9;
  *(undefined2 *)(auStack_1fe + iVar5 + -4) = 0x8c1b;
  FUN_2ba9_31d8();
  *(undefined2 *)(auStack_1fe + iVar5 + -2) = unaff_SS;
  *(undefined1 **)(auStack_1fe + iVar5 + -4) = auStack_102;
  *(undefined2 *)(auStack_1fe + iVar5 + -6) = unaff_DS;
  *(undefined2 *)((int)auStack_210 + iVar5 + 10) = 0xad2;
  *(undefined2 *)((int)auStack_210 + iVar5 + 8) = 1;
  *(uint *)((int)auStack_210 + iVar5 + 6) = (uint)*(byte *)0x2270;
  *(undefined2 *)((int)auStack_210 + iVar5 + 4) = 0x2ba9;
  *(undefined2 *)((int)auStack_210 + iVar5 + 2) = 0x8c35;
  FUN_2ba9_404a();
  *(uint *)(auStack_1fe + iVar5 + -6) = CONCAT11(extraout_AH_03,3);
  *(undefined2 *)((int)auStack_210 + iVar5 + 10) = CONCAT11(extraout_AH_03,1);
  uVar7 = 0;
  uVar10 = 0;
  *(undefined2 *)((int)auStack_210 + iVar5 + 8) = 0;
  *(undefined2 *)((int)auStack_210 + iVar5 + 6) = 0;
  *(undefined2 *)((int)auStack_210 + iVar5 + 4) = 0x82;
  *(undefined2 *)((int)auStack_210 + iVar5 + 2) = 0x2ba9;
  *(undefined2 *)((int)auStack_210 + iVar5) = 0x8c49;
  FUN_10fd_0630();
  *(undefined2 *)(auStack_1fe + iVar5 + -2) = 0x2ba9;
  *(undefined2 *)(auStack_1fe + iVar5 + -4) = 0x8c4e;
  FUN_2ba9_31d8();
  pcVar2 = (code *)swi(0x3a);
  (*pcVar2)();
  uVar1 = *(uint *)((int)register0x00000010 + unaff_SI + 0x3200);
  *(uint *)((int)register0x00000010 + unaff_SI + 0x3200) =
       (uint)(CONCAT12(uVar10,uVar1) >> 9) | uVar1 << 8;
  cVar12 = SBORROW2((int)puVar8,in_stack_00002d64);
  cVar11 = (int)((int)register0x00000010 + 6) < 0;
  uVar10 = &uStack0000 == (undefined1 *)0xfffa;
  *(undefined2 *)0x2296 = uVar7;
  *(undefined2 *)0x2298 = extraout_DX_03;
  FUN_2ba9_31d8();
  pcVar2 = (code *)swi(0x3c);
  (*pcVar2)();
  if (in_CX == 0) {
code_r0x00018cf8:
    param_3 = 0x2ba9;
    FUN_2ba9_31d8();
    iStack_6 = *(undefined2 *)0x225c;
    uStack_4 = 0;
    pcVar2 = (code *)swi(0x37);
    (*pcVar2)();
    pcVar2 = (code *)swi(0x3a);
    (*pcVar2)();
    uStack_4 = 0x8d1c;
    uVar7 = FUN_2ba9_3268();
    *(undefined2 *)(*(int *)0x225a * 4 + 0x127e) = uVar7;
    uStack_4 = 0x8d38;
    FUN_2ba9_31d8();
    puVar9 = unaff_BP;
  }
  else {
    pcVar2 = (code *)swi(0x39);
    (*pcVar2)();
    do {
    } while ((bool)uVar10 || cVar12 != cVar11);
    pcVar2 = (code *)swi(0x3d);
    (*pcVar2)();
    cVar11 = (uStack_4._1_1_ & 0x80) != 0;
    uVar10 = (uStack_4._1_1_ & 0x40) != 0;
    if ((uStack_4._1_1_ & 1) == 0 && !(bool)uVar10) {
      uVar7 = *(undefined2 *)0x2290;
      uStack_4 = 0x2ba9;
      iStack_6 = 0x8c93;
      FUN_2ba9_31d8();
      pcVar2 = (code *)swi(0x3c);
      cVar3 = (*pcVar2)();
      out(0x79,(int)cVar3);
      uStack_4 = 0x2ba9;
      iStack_6 = 0x8c9e;
      uVar6 = extraout_DX_04;
      uVar4 = FUN_2ba9_3202();
      *(undefined2 *)0x228e = uVar4;
      *(undefined2 *)0x2290 = uVar7;
      *(undefined2 *)0x2292 = uVar6;
    }
    uStack_4 = 0x2ba9;
    iStack_6 = 0x8cb9;
    FUN_2ba9_31d8();
    pcVar2 = (code *)swi(0x3c);
    (*pcVar2)();
    puVar9 = (undefined2 *)(auStack_102 + 0x100);
    if (in_CX != 0) {
      pcVar2 = (code *)swi(0x39);
      (*pcVar2)();
      do {
      } while ((bool)uVar10 || cVar12 != cVar11);
      pcVar2 = (code *)swi(0x3d);
      (*pcVar2)();
      if ((uStack_4 & 0x100) == 0 && (uStack_4 & 0x4000) == 0) {
        uVar7 = *(undefined2 *)0x2296;
        param_3 = 0x2ba9;
        FUN_2ba9_31d8();
        pcVar2 = (code *)swi(0x3c);
        cVar11 = (*pcVar2)();
        out(0x79,(int)cVar11);
        param_3 = 0x2ba9;
        uVar6 = extraout_DX_05;
        uVar4 = FUN_2ba9_3202();
        *(undefined2 *)0x2294 = uVar4;
        *(undefined2 *)0x2296 = uVar7;
        *(undefined2 *)0x2298 = uVar6;
      }
      *(int *)0x225a = *(int *)0x225a + 1;
      goto code_r0x00018cf8;
    }
  }
  uStack_4 = 0x8d48;
  FUN_2ba9_31d8();
  pcVar2 = (code *)swi(0x3a);
  (*pcVar2)();
  *puVar9 = 0x2ba9;
  puVar9[-1] = 0x8d50;
  iVar5 = FUN_2ba9_3268();
  *(int *)(*(int *)0x225a * 4 + 0x1280) = *(int *)0x225e - iVar5;
LAB_10fd_7d99:
  *(undefined1 *)0xad2 = 0;
  uVar7 = *(undefined2 *)0x2290;
  uVar6 = *(undefined2 *)0x2292;
  *(undefined2 *)0x22be = *(undefined2 *)0x228e;
  *(undefined2 *)0x22c0 = uVar7;
  *(undefined2 *)0x22c2 = uVar6;
  uVar7 = *(undefined2 *)0x2296;
  uVar6 = *(undefined2 *)0x2298;
  *(undefined2 *)0x22c4 = *(undefined2 *)0x2294;
  *(undefined2 *)0x22c6 = uVar7;
  *(undefined2 *)0x22c8 = uVar6;
  return;
}


/* ===== FUN_10fd_7dd0 @ 10fd:7dd0 size=297 ===== */

void FUN_10fd_7dd0(undefined2 param_1)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_DS;
  uint local_4;
  
  uVar1 = *(uint *)0x225a;
  if (1 < uVar1) {
    local_4 = 2;
    while( true ) {
      FUN_10fd_1289(param_1,*(int *)0x225e - *(int *)(local_4 * 4 + 0x1280),
                    *(undefined2 *)(local_4 * 4 + 0x127e),
                    *(int *)0x225e - *(int *)((local_4 - 1) * 4 + 0x1280),
                    *(undefined2 *)((local_4 - 1) * 4 + 0x127e));
      if (local_4 == uVar1) break;
      local_4 = local_4 + 1;
    }
  }
  if (*(int *)0x225a != 0) {
    FUN_10fd_1289(param_1,*(int *)0x225e - *(int *)(*(int *)0x225a * 4 + 0x1280),
                  *(undefined2 *)(*(int *)0x225a * 4 + 0x127e),*(int *)0x225e - *(int *)0x1284,
                  *(undefined2 *)0x1282);
  }
  *(undefined2 *)0x225a = 0;
  uVar2 = *(undefined2 *)0x22d2;
  uVar3 = *(undefined2 *)0x22d4;
  *(undefined2 *)0x228e = *(undefined2 *)0x22d0;
  *(undefined2 *)0x2290 = uVar2;
  *(undefined2 *)0x2292 = uVar3;
  uVar2 = *(undefined2 *)0x22d8;
  uVar3 = *(undefined2 *)0x22da;
  *(undefined2 *)0x2294 = *(undefined2 *)0x22d6;
  *(undefined2 *)0x2296 = uVar2;
  *(undefined2 *)0x2298 = uVar3;
  uVar2 = *(undefined2 *)0x2290;
  uVar3 = *(undefined2 *)0x2292;
  *(undefined2 *)0x22be = *(undefined2 *)0x228e;
  *(undefined2 *)0x22c0 = uVar2;
  *(undefined2 *)0x22c2 = uVar3;
  uVar2 = *(undefined2 *)0x2296;
  uVar3 = *(undefined2 *)0x2298;
  *(undefined2 *)0x22c4 = *(undefined2 *)0x2294;
  *(undefined2 *)0x22c6 = uVar2;
  *(undefined2 *)0x22c8 = uVar3;
  return;
}


/* FAILED: FUN_10fd_7f01 @ 10fd:7f01 */
/* ===== FUN_10fd_82e6 @ 10fd:82e6 size=444 ===== */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_10fd_82e6(undefined2 param_1)

{
  undefined2 uVar1;
  code *pcVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 *unaff_BP;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  uint uVar5;
  uint local_4;
  
  FUN_27bb_0f7c(*(undefined2 *)0x2240,*(undefined1 *)0x226d);
  FUN_27bb_1a4e(*(undefined2 *)0x2240);
  FUN_27bb_1943(0x1282,unaff_DS,*(undefined2 *)0x225a);
  uVar5 = *(uint *)0x225a;
  if (1 < uVar5) {
    local_4 = 2;
    while( true ) {
      FUN_10fd_1289(param_1,*(int *)0x225e - *(int *)(local_4 * 4 + 0x1280),
                    *(undefined2 *)(local_4 * 4 + 0x127e),
                    *(int *)0x225e - *(int *)((local_4 - 1) * 4 + 0x1280),
                    *(undefined2 *)((local_4 - 1) * 4 + 0x127e));
      if (local_4 == uVar5) break;
      local_4 = local_4 + 1;
    }
  }
  if (*(int *)0x225a != 0) {
    FUN_10fd_1289(param_1,*(int *)0x225e - *(int *)(*(int *)0x225a * 4 + 0x1280),
                  *(undefined2 *)(*(int *)0x225a * 4 + 0x127e),*(int *)0x225e - *(int *)0x1284,
                  *(undefined2 *)0x1282);
  }
  *(undefined2 *)0x225a = 0;
  uVar3 = *(undefined2 *)0x22d2;
  uVar1 = *(undefined2 *)0x22d4;
  *(undefined2 *)0x228e = *(undefined2 *)0x22d0;
  *(undefined2 *)0x2290 = uVar3;
  *(undefined2 *)0x2292 = uVar1;
  uVar3 = *(undefined2 *)0x22d8;
  uVar1 = *(undefined2 *)0x22da;
  *(undefined2 *)0x2294 = *(undefined2 *)0x22d6;
  *(undefined2 *)0x2296 = uVar3;
  *(undefined2 *)0x2298 = uVar1;
  uVar3 = *(undefined2 *)0x2290;
  uVar1 = *(undefined2 *)0x2292;
  *(undefined2 *)0x22be = *(undefined2 *)0x228e;
  *(undefined2 *)0x22c0 = uVar3;
  *(undefined2 *)0x22c2 = uVar1;
  uVar3 = *(undefined2 *)0x2296;
  uVar1 = *(undefined2 *)0x2298;
  *(undefined2 *)0x22c4 = *(undefined2 *)0x2294;
  *(undefined2 *)0x22c6 = uVar3;
  *(undefined2 *)0x22c8 = uVar1;
  if ((*(char *)0x2275 == '\0') || (*(char *)0x2275 == '\x02')) {
    FUN_2ba9_31d8();
    pcVar2 = (code *)swi(0x37);
    (*pcVar2)(0);
    pcVar2 = (code *)swi(0x3a);
    (*pcVar2)();
    uVar3 = FUN_2ba9_3268();
    *(undefined2 *)0x223e = uVar3;
    FUN_2ba9_31d8();
    FUN_2ba9_31d8();
    pcVar2 = (code *)swi(0x3a);
    (*pcVar2)();
    *unaff_BP = 0x2ba9;
    unaff_BP[-1] = 0x945c;
    iVar4 = FUN_2ba9_3268();
    *(int *)0x2246 = *(int *)0x225e - iVar4;
  }
  return;
}


/* ===== FUN_10fd_84aa @ 10fd:84aa size=1581 ===== */

/* WARNING: Instruction at (ram,0x00019566) overlaps instruction at (ram,0x00019564)
    */
/* WARNING: Unable to track spacebase fully for stack */

int FUN_10fd_84aa(void)

{
  int *piVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  code *pcVar5;
  char cVar6;
  char cVar7;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  undefined1 extraout_AH_02;
  undefined1 extraout_AH_03;
  undefined1 extraout_AH_04;
  undefined2 uVar8;
  int iVar9;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 extraout_DX_01;
  undefined2 extraout_DX_02;
  undefined2 extraout_DX_03;
  undefined2 extraout_DX_04;
  undefined2 extraout_DX_05;
  undefined2 *unaff_BP;
  int unaff_SI;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 uVar10;
  undefined4 uVar11;
  int in_stack_00002d5e;
  uint auStack_7ffe [16119];
  uint auStack_210 [2];
  undefined1 *puStack_20a;
  int iStack_202;
  undefined2 uStack_1fe;
  int aiStack_1f6 [122];
  undefined1 auStack_102 [252];
  undefined2 uStack_6;
  undefined2 uStack_4;
  
  if (*(char *)0x226a != '\0') {
    puStack_20a = (undefined1 *)0xad2;
    auStack_210[1] = 0x9a83;
    FUN_2ba9_400c();
    puStack_20a = auStack_102;
    auStack_210[1] = 0x2ba9;
    auStack_210[0] = 0x9a92;
    FUN_2ba9_4128();
    auStack_210[1] = 0x9a97;
    FUN_2ba9_408b();
    puStack_20a = (undefined1 *)0xad2;
    auStack_210[1] = 0x2ba9;
    auStack_210[0] = 0x9aa5;
    iVar9 = FUN_2ba9_4026();
    return iVar9;
  }
  if (*(byte *)0xad2 < *(byte *)0x2270) {
    if (*(char *)0xad2 == '\0') {
      *(undefined2 *)0x22ac = 0x81;
      *(undefined2 *)0x22ae = 0;
      *(undefined2 *)0x22b0 = 0;
      *(undefined2 *)0x22a6 = 0;
      *(undefined2 *)0x22a8 = 0;
      *(undefined2 *)0x22aa = 0;
      *(undefined2 *)0x22b8 = 0x81;
      *(undefined2 *)0x22ba = 0;
      *(undefined2 *)0x22bc = 0;
      *(undefined2 *)0x22b2 = 0;
      *(undefined2 *)0x22b4 = 0;
      *(undefined2 *)0x22b6 = 0;
    }
    goto LAB_10fd_89fe;
  }
  if ((uint)*(byte *)0xad2 == (uint)*(byte *)0x2270 * 2) {
    puStack_20a = (undefined1 *)0xad2;
    auStack_210[1] = (uint)*(byte *)0x2270;
    auStack_210[0] = 0x10fd;
    FUN_2ba9_404a();
    puStack_20a = (undefined1 *)CONCAT11(extraout_AH,4);
    uVar8 = 0;
    auStack_210[1] = 0;
    auStack_210[0] = 0x82;
    uVar11 = FUN_10fd_0630();
    *(undefined2 *)0x22be = (int)uVar11;
    *(undefined2 *)0x22c0 = uVar8;
    *(undefined2 *)0x22c2 = (int)((ulong)uVar11 >> 0x10);
    puStack_20a = (undefined1 *)0xad2;
    auStack_210[1] = (uint)*(byte *)0x2270;
    auStack_210[0] = 0x2ba9;
    FUN_2ba9_404a();
    puStack_20a = (undefined1 *)CONCAT11(extraout_AH_00,1);
    uVar8 = 0;
    auStack_210[1] = 0;
    auStack_210[0] = 0x82;
    uVar11 = FUN_10fd_0630();
    *(undefined2 *)0x22c4 = (int)uVar11;
    *(undefined2 *)0x22c6 = uVar8;
    *(undefined2 *)0x22c8 = (int)((ulong)uVar11 >> 0x10);
    FUN_2ba9_31d8();
    pcVar5 = (code *)swi(0x3c);
    uVar10 = (*pcVar5)();
    *(undefined1 *)0xcd84 = uVar10;
    pcVar5 = (code *)swi(0x3d);
    (*pcVar5)();
    if ((uStack_4 & 0x100) == 0 && (uStack_4 & 0x4000) == 0) {
      uStack_1fe = 0x2ba9;
      FUN_2ba9_31d8();
      pcVar5 = (code *)swi(0x3c);
      cVar6 = (*pcVar5)();
      return (int)cVar6;
    }
    uStack_1fe = 0x2ba9;
    FUN_2ba9_31d8();
    pcVar5 = (code *)swi(0x3c);
    uVar10 = (*pcVar5)();
    *(undefined1 *)0xcd84 = uVar10;
    pcVar5 = (code *)swi(0x3d);
    (*pcVar5)();
    if ((uStack_4 & 0x100) == 0 && (uStack_4 & 0x4000) == 0) {
      uVar8 = *(undefined2 *)0x22c6;
      FUN_2ba9_31d8();
      pcVar5 = (code *)swi(0x3c);
      (*pcVar5)();
      unaff_SI = unaff_SI + 1;
      *(undefined2 *)0x22c6 = uVar8;
      *(undefined2 *)0x22c8 = extraout_DX;
    }
    FUN_2ba9_31d8();
    uStack_1fe = 0xad2;
    iStack_202 = (uint)*(byte *)0x2270 << 1;
    FUN_2ba9_404a();
    uStack_1fe = CONCAT11(extraout_AH_01,4);
    uVar8 = 0;
    uVar10 = 0;
    iStack_202 = 0;
    FUN_10fd_0630();
    FUN_2ba9_31d8();
    pcVar5 = (code *)swi(0x3a);
    (*pcVar5)();
    uVar2 = *(uint *)((int)register0x00000010 + unaff_SI + 0x3200);
    *(uint *)((int)register0x00000010 + unaff_SI + 0x3200) =
         (uint)(CONCAT12(uVar10,uVar2) >> 9) | uVar2 << 8;
    iVar9 = -in_stack_00002d5e;
    *(undefined2 *)0x2290 = uVar8;
    *(undefined2 *)0x2292 = extraout_DX_00;
    *(undefined2 *)((int)aiStack_1f6 + iVar9 + 2) = 0x2ba9;
    *(undefined2 *)((int)aiStack_1f6 + iVar9) = 0x9619;
    FUN_2ba9_31d8();
    *(undefined2 *)((int)aiStack_1f6 + iVar9 + 2) = unaff_SS;
    *(int *)((int)aiStack_1f6 + iVar9) = (int)auStack_102;
    *(undefined2 *)((int)aiStack_1f6 + iVar9 + -2) = unaff_DS;
    *(undefined2 *)((int)aiStack_1f6 + iVar9 + -4) = 0xad2;
    *(int *)((int)aiStack_1f6 + iVar9 + -6) = *(byte *)0x2270 + 1;
    *(int *)((int)aiStack_1f6 + iVar9 + -8) = (uint)*(byte *)0x2270 << 1;
    *(undefined2 *)((int)aiStack_1f6 + iVar9 + -10) = 0x2ba9;
    *(undefined2 *)((int)aiStack_1f6 + iVar9 + -0xc) = 0x9638;
    FUN_2ba9_404a();
    *(undefined2 *)((int)aiStack_1f6 + iVar9 + -2) = CONCAT11(extraout_AH_02,3);
    *(undefined2 *)((int)aiStack_1f6 + iVar9 + -4) = CONCAT11(extraout_AH_02,1);
    uVar8 = 0;
    uVar10 = 0;
    *(undefined2 *)((int)aiStack_1f6 + iVar9 + -6) = 0;
    *(undefined2 *)((int)aiStack_1f6 + iVar9 + -8) = 0;
    *(undefined2 *)((int)aiStack_1f6 + iVar9 + -10) = 0x82;
    *(undefined2 *)((int)aiStack_1f6 + iVar9 + -0xc) = 0x2ba9;
    *(undefined2 *)((int)auStack_210 + iVar9 + 0xc) = 0x964c;
    FUN_10fd_0630();
    *(undefined2 *)((int)aiStack_1f6 + iVar9 + 2) = 0x2ba9;
    *(undefined2 *)((int)aiStack_1f6 + iVar9) = 0x9651;
    FUN_2ba9_31d8();
    pcVar5 = (code *)swi(0x3a);
    (*pcVar5)();
    uVar2 = *(uint *)((int)register0x00000010 + unaff_SI + 0x3200);
    *(uint *)((int)register0x00000010 + unaff_SI + 0x3200) =
         (uint)(CONCAT12(uVar10,uVar2) >> 9) | uVar2 << 8;
    *(undefined2 *)0x2296 = uVar8;
    *(undefined2 *)0x2298 = extraout_DX_01;
    auStack_210[0] = 0x2ba9;
    FUN_2ba9_31d8();
    pcVar5 = (code *)swi(0x3c);
    uVar10 = (*pcVar5)();
    *(undefined1 *)0xcd84 = uVar10;
    pcVar5 = (code *)swi(0x3d);
    (*pcVar5)();
    if ((uStack_4 & 0x100) == 0 && (uStack_4 & 0x4000) == 0) {
      uVar8 = *(undefined2 *)0x2290;
      puStack_20a = (undefined1 *)0x2ba9;
      FUN_2ba9_31d8();
      pcVar5 = (code *)swi(0x3c);
      (*pcVar5)();
      unaff_SI = unaff_SI + 1;
      *(undefined2 *)0x2290 = uVar8;
      *(undefined2 *)0x2292 = extraout_DX_02;
    }
    puStack_20a = (undefined1 *)0x2ba9;
    FUN_2ba9_31d8();
    pcVar5 = (code *)swi(0x3c);
    uVar10 = (*pcVar5)();
    *(undefined1 *)0xcd84 = uVar10;
    pcVar5 = (code *)swi(0x3d);
    (*pcVar5)();
    if ((uStack_4 & 0x100) == 0 && (uStack_4 & 0x4000) == 0) {
      iVar9 = *(int *)0x2296;
      FUN_2ba9_31d8();
      pcVar5 = (code *)swi(0x3c);
      cVar7 = (*pcVar5)();
      unaff_SI = unaff_SI + 1;
      cVar6 = (char)aiStack_1f6 + -9;
      piVar1 = (int *)(iVar9 + unaff_SI + 0xad2);
      *piVar1 = *piVar1 + (int)cVar7;
      goto code_r0x000196fa;
    }
  }
  else {
    cVar6 = *(char *)0xad2;
code_r0x000196fa:
    if (cVar6 == *(char *)0x2270) {
      FUN_2ba9_31d8();
      puStack_20a = (undefined1 *)0xad2;
      auStack_210[1] = (uint)*(byte *)0x2270;
      auStack_210[0] = 0x2ba9;
      FUN_2ba9_404a();
      puStack_20a = (undefined1 *)CONCAT11(extraout_AH_03,4);
      uVar8 = 0;
      uVar10 = 0;
      auStack_210[1] = 0;
      auStack_210[0] = 0x82;
      FUN_10fd_0630();
      FUN_2ba9_31d8();
      pcVar5 = (code *)swi(0x3a);
      (*pcVar5)();
      uVar2 = *(uint *)((int)register0x00000010 + unaff_SI + 0x3200);
      *(uint *)((int)register0x00000010 + unaff_SI + 0x3200) =
           (uint)(CONCAT12(uVar10,uVar2) >> 9) | uVar2 << 8;
      iVar9 = -in_stack_00002d5e;
      *(undefined2 *)0x2290 = uVar8;
      *(undefined2 *)0x2292 = extraout_DX_03;
      *(undefined2 *)((int)aiStack_1f6 + iVar9 + -10) = 0x2ba9;
      *(undefined2 *)((int)aiStack_1f6 + iVar9 + -0xc) = 0x9769;
      FUN_2ba9_31d8();
      *(undefined2 *)((int)aiStack_1f6 + iVar9 + -10) = unaff_SS;
      *(int *)((int)aiStack_1f6 + iVar9 + -0xc) = (int)auStack_102;
      *(undefined2 *)((int)auStack_210 + iVar9 + 0xc) = unaff_DS;
      *(undefined2 *)((int)auStack_210 + iVar9 + 10) = 0xad2;
      *(undefined2 *)((int)auStack_210 + iVar9 + 8) = 1;
      *(uint *)((int)auStack_210 + iVar9 + 6) = (uint)*(byte *)0x2270;
      *(undefined2 *)((int)auStack_210 + iVar9 + 4) = 0x2ba9;
      *(undefined2 *)((int)auStack_210 + iVar9 + 2) = 0x9783;
      FUN_2ba9_404a();
      *(undefined2 *)((int)auStack_210 + iVar9 + 0xc) = CONCAT11(extraout_AH_04,3);
      *(undefined2 *)((int)auStack_210 + iVar9 + 10) = CONCAT11(extraout_AH_04,1);
      uVar8 = 0;
      uVar10 = 0;
      *(undefined2 *)((int)auStack_210 + iVar9 + 8) = 0;
      *(undefined2 *)((int)auStack_210 + iVar9 + 6) = 0;
      *(undefined2 *)((int)auStack_210 + iVar9 + 4) = 0x82;
      *(undefined2 *)((int)auStack_210 + iVar9 + 2) = 0x2ba9;
      *(undefined2 *)((int)auStack_210 + iVar9) = 0x9797;
      FUN_10fd_0630();
      *(undefined2 *)((int)aiStack_1f6 + iVar9 + -10) = 0x2ba9;
      *(undefined2 *)((int)aiStack_1f6 + iVar9 + -0xc) = 0x979c;
      FUN_2ba9_31d8();
      pcVar5 = (code *)swi(0x3a);
      (*pcVar5)();
      uVar2 = *(uint *)((int)register0x00000010 + unaff_SI + 0x3200);
      *(uint *)((int)register0x00000010 + unaff_SI + 0x3200) =
           (uint)(CONCAT12(uVar10,uVar2) >> 9) | uVar2 << 8;
      *(undefined2 *)0x2296 = uVar8;
      *(undefined2 *)0x2298 = extraout_DX_04;
      auStack_210[0] = 0x2ba9;
      FUN_2ba9_31d8();
      pcVar5 = (code *)swi(0x3c);
      uVar10 = (*pcVar5)();
      *(undefined1 *)0xcd84 = uVar10;
      pcVar5 = (code *)swi(0x3d);
      (*pcVar5)();
      if ((uStack_4 & 0x100) == 0 && (uStack_4 & 0x4000) == 0) {
        uVar8 = *(undefined2 *)0x2290;
        puStack_20a = (undefined1 *)0x2ba9;
        FUN_2ba9_31d8();
        pcVar5 = (code *)swi(0x3c);
        (*pcVar5)();
        *(undefined2 *)0x2290 = uVar8;
        *(undefined2 *)0x2292 = extraout_DX_05;
      }
      puStack_20a = (undefined1 *)0x2ba9;
      FUN_2ba9_31d8();
      pcVar5 = (code *)swi(0x3c);
      uVar10 = (*pcVar5)();
      *(undefined1 *)0xcd84 = uVar10;
      pcVar5 = (code *)swi(0x3d);
      (*pcVar5)();
      if ((uStack_4 & 0x100) == 0 && (uStack_4 & 0x4000) == 0) {
        FUN_2ba9_31d8();
        pcVar5 = (code *)swi(0x3c);
        (*pcVar5)();
      }
    }
  }
  FUN_2ba9_31d8();
  FUN_2ba9_31d8();
  pcVar5 = (code *)swi(0x3a);
  (*pcVar5)();
  pcVar5 = (code *)swi(0x3d);
  (*pcVar5)();
  if ((uStack_4 & 0x100) == 0 && (uStack_4 & 0x4000) == 0) {
    uVar8 = *(undefined2 *)0x2290;
    uVar3 = *(undefined2 *)0x2292;
    *(undefined2 *)0x22a6 = *(undefined2 *)0x228e;
    *(undefined2 *)0x22a8 = uVar8;
    *(undefined2 *)0x22aa = uVar3;
    uVar8 = *(undefined2 *)0x22c0;
    uVar3 = *(undefined2 *)0x22c2;
    *(undefined2 *)0x22ac = *(undefined2 *)0x22be;
    *(undefined2 *)0x22ae = uVar8;
    *(undefined2 *)0x22b0 = uVar3;
  }
  else {
    uVar8 = *(undefined2 *)0x22c0;
    uVar3 = *(undefined2 *)0x22c2;
    *(undefined2 *)0x22a6 = *(undefined2 *)0x22be;
    *(undefined2 *)0x22a8 = uVar8;
    *(undefined2 *)0x22aa = uVar3;
    uVar8 = *(undefined2 *)0x2290;
    uVar3 = *(undefined2 *)0x2292;
    *(undefined2 *)0x22ac = *(undefined2 *)0x228e;
    *(undefined2 *)0x22ae = uVar8;
    *(undefined2 *)0x22b0 = uVar3;
  }
  uStack_1fe = 0x98d8;
  FUN_2ba9_31d8();
  uStack_1fe = 0x98e8;
  FUN_2ba9_31d8();
  pcVar5 = (code *)swi(0x3a);
  (*pcVar5)();
  pcVar5 = (code *)swi(0x3d);
  (*pcVar5)();
  if ((uStack_4._1_1_ & 1) == 0 && (uStack_4._1_1_ & 0x40) == 0) {
    uVar8 = *(undefined2 *)0x2296;
    uVar3 = *(undefined2 *)0x2298;
    *(undefined2 *)0x22b2 = *(undefined2 *)0x2294;
    *(undefined2 *)0x22b4 = uVar8;
    *(undefined2 *)0x22b6 = uVar3;
    uVar8 = *(undefined2 *)0x22c6;
    uVar3 = *(undefined2 *)0x22c8;
    *(undefined2 *)0x22b8 = *(undefined2 *)0x22c4;
    *(undefined2 *)0x22ba = uVar8;
    *(undefined2 *)0x22bc = uVar3;
  }
  else {
    uVar8 = *(undefined2 *)0x22c6;
    uVar3 = *(undefined2 *)0x22c8;
    *(undefined2 *)0x22b2 = *(undefined2 *)0x22c4;
    *(undefined2 *)0x22b4 = uVar8;
    *(undefined2 *)0x22b6 = uVar3;
    uVar8 = *(undefined2 *)0x2296;
    uVar3 = *(undefined2 *)0x2298;
    *(undefined2 *)0x22b8 = *(undefined2 *)0x2294;
    *(undefined2 *)0x22ba = uVar8;
    *(undefined2 *)0x22bc = uVar3;
  }
  uVar8 = *(undefined2 *)0x22a8;
  uVar3 = *(undefined2 *)0x22aa;
  *(undefined2 *)0x228e = *(undefined2 *)0x22a6;
  *(undefined2 *)0x2290 = uVar8;
  *(undefined2 *)0x2292 = uVar3;
  uVar8 = *(undefined2 *)0x22ba;
  uVar3 = *(undefined2 *)0x22bc;
  *(undefined2 *)0x2294 = *(undefined2 *)0x22b8;
  *(undefined2 *)0x2296 = uVar8;
  *(undefined2 *)0x2298 = uVar3;
LAB_10fd_89fe:
  uVar8 = *(undefined2 *)0x2290;
  uVar3 = *(undefined2 *)0x2292;
  *(undefined2 *)0x22be = *(undefined2 *)0x228e;
  *(undefined2 *)0x22c0 = uVar8;
  *(undefined2 *)0x22c2 = uVar3;
  uVar8 = *(undefined2 *)0x2294;
  uVar3 = *(undefined2 *)0x2296;
  uVar4 = *(undefined2 *)0x2298;
  *(undefined2 *)0x22c4 = uVar8;
  *(undefined2 *)0x22c6 = uVar3;
  *(undefined2 *)0x22c8 = uVar4;
  cVar6 = *(char *)0x2275;
  iVar9 = CONCAT11((char)((uint)uVar8 >> 8),cVar6);
  if ((cVar6 == '\0') || (cVar6 == '\x02')) {
    FUN_2ba9_31d8();
    uStack_6 = *(undefined2 *)0x225c;
    uStack_4 = 0;
    pcVar5 = (code *)swi(0x37);
    (*pcVar5)();
    pcVar5 = (code *)swi(0x3a);
    (*pcVar5)();
    uStack_4 = 0x9a2c;
    uVar8 = FUN_2ba9_3268();
    *(undefined2 *)0x223e = uVar8;
    uStack_4 = 0x9a3f;
    FUN_2ba9_31d8();
    uStack_4 = 0x9a4f;
    FUN_2ba9_31d8();
    pcVar5 = (code *)swi(0x3a);
    (*pcVar5)();
    *unaff_BP = 0x2ba9;
    unaff_BP[-1] = 0x9a57;
    iVar9 = FUN_2ba9_3268();
    iVar9 = *(int *)0x225e - iVar9;
    *(int *)0x2246 = iVar9;
  }
  *(undefined1 *)0x2266 = 0;
  *(undefined1 *)0xad2 = 0;
  return iVar9;
}


/* ===== FUN_10fd_8adb @ 10fd:8adb size=12 ===== */

void FUN_10fd_8adb(void)

{
  undefined2 unaff_DS;
  
  *(undefined1 *)0x126b = 1;
  return;
}


/* ===== FUN_10fd_8aeb @ 10fd:8aeb size=629 ===== */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_10fd_8aeb(undefined2 param_1)

{
  uint uVar1;
  code *pcVar2;
  char cVar3;
  undefined2 uVar4;
  uint uVar5;
  int *piVar6;
  undefined1 *puVar7;
  undefined2 *unaff_BP;
  int *piVar8;
  int iVar9;
  int unaff_SI;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 uVar10;
  char cVar11;
  char cVar12;
  undefined4 uVar13;
  
  if (*(char *)0x126b == '\0') {
    uVar13 = func_0x0002fa83(0x10fd);
    *(uint *)0x2232 = (uint)(*(byte *)0x226a & 0x3f) | (uint)uVar13;
    *(undefined2 *)0x2234 = (int)((ulong)uVar13 >> 0x10);
    *(char *)0x227e = *(char *)0x227e + '\x06';
    while (*(byte *)0x227d <= *(byte *)0x227e) {
      uVar4 = func_0x0002fa6a(0x2ba9);
      *(undefined2 *)0x2240 = uVar4;
      uVar5 = *(int *)0x2240 << (*(char *)0x227e - *(char *)0x227d & 0x1fU);
      uVar1 = *(uint *)0x2232;
      iVar9 = *(int *)0x2234;
      *(int *)0x2232 = uVar1 - uVar5;
      *(int *)0x2234 = iVar9 - (uint)(uVar1 < uVar5);
      if (*(int *)0x2260 == 0x10) {
        *(int *)0x2240 = *(int *)0x2240 << (4U - *(char *)0x227d & 0x1f);
      }
      else if (*(int *)0x2260 == 0x100) {
        *(int *)0x2240 = *(int *)0x2240 << (8U - *(char *)0x227d & 0x1f);
      }
      *(char *)0x227e = *(char *)0x227e - *(char *)0x227d;
      FUN_10fd_1289(param_1,*(undefined2 *)0x2254,*(undefined2 *)0x2252,*(undefined2 *)0x2254,
                    *(undefined2 *)0x2252);
      *(int *)0x2252 = *(int *)0x2252 + *(int *)0x2248;
      if (*(uint *)0x2258 <= *(uint *)0x2252) {
        *(undefined2 *)0x2252 = *(undefined2 *)0x2256;
        *(int *)0x2254 = *(int *)0x2254 + *(int *)0x224a;
        *(undefined2 *)0x2232 = 0;
        *(undefined2 *)0x2234 = 0;
        *(undefined1 *)0x227e = 0;
      }
    }
  }
  else {
    *(undefined1 *)0x126b = 0;
    *(byte *)0x227d = *(byte *)0x226a & 0x3f;
    *(undefined2 *)0x2232 = 0;
    *(undefined2 *)0x2234 = 0;
    *(undefined1 *)0x227e = 0;
    FUN_2ba9_31d8();
    pcVar2 = (code *)swi(0x37);
    (*pcVar2)(*(undefined2 *)0x225c,0);
    cVar12 = SCARRY2(unaff_SI,1);
    cVar11 = unaff_SI + 1 < 0;
    uVar10 = unaff_SI == -1;
    pcVar2 = (code *)swi(0x3a);
    (*pcVar2)();
    uVar4 = FUN_2ba9_3268();
    *(undefined2 *)0x2252 = uVar4;
    FUN_2ba9_31d8();
    pcVar2 = (code *)swi(0x3c);
    cVar3 = (*pcVar2)();
    out(0x8a,(int)cVar3);
    pcVar2 = (code *)swi(0x39);
    (*pcVar2)();
    do {
    } while ((bool)uVar10 || cVar12 != cVar11);
    pcVar2 = (code *)swi(0x3d);
    (*pcVar2)();
    if ((*(byte *)((int)unaff_BP + -1) & 1) == 0) {
      FUN_2ba9_31d8();
      FUN_2ba9_31d8();
      pcVar2 = (code *)swi(0x3a);
      (*pcVar2)();
      piVar8 = (int *)*unaff_BP;
      *unaff_BP = 0x2ba9;
      unaff_BP[-1] = 0x9b86;
      uVar4 = FUN_2ba9_3268();
      *(undefined2 *)0x2254 = uVar4;
    }
    else {
      FUN_2ba9_31d8();
      FUN_2ba9_31d8();
      pcVar2 = (code *)swi(0x3a);
      (*pcVar2)();
      piVar8 = (int *)*unaff_BP;
      *unaff_BP = 0x2ba9;
      unaff_BP[-1] = 0x9b59;
      uVar4 = FUN_2ba9_3268();
      *(undefined2 *)0x2254 = uVar4;
    }
    *unaff_BP = 0x2ba9;
    unaff_BP[-1] = 0x9b99;
    FUN_2ba9_31d8();
    piVar8[-2] = *(int *)0x225c;
    piVar8[-1] = 0;
    pcVar2 = (code *)swi(0x37);
    (*pcVar2)();
    cVar12 = SCARRY2(unaff_SI + 1,1);
    cVar11 = unaff_SI + 2 < 0;
    uVar10 = unaff_SI == -2;
    pcVar2 = (code *)swi(0x3a);
    (*pcVar2)();
    iVar9 = *piVar8;
    *piVar8 = 0x2ba9;
    piVar8[-1] = 0x9bb0;
    uVar4 = FUN_2ba9_3268();
    *(undefined2 *)0x2256 = uVar4;
    *piVar8 = 0x2ba9;
    piVar8[-1] = 0x9bc3;
    FUN_2ba9_31d8();
    piVar6 = piVar8 + 1;
    pcVar2 = (code *)swi(0x3c);
    cVar3 = (*pcVar2)();
    puVar7 = (undefined1 *)((int)piVar6 + -2);
    *(undefined2 *)((int)piVar6 + -2) = unaff_DS;
    out(0x8a,(int)cVar3);
    pcVar2 = (code *)swi(0x39);
    (*pcVar2)();
    do {
    } while ((bool)uVar10 || cVar12 != cVar11);
    pcVar2 = (code *)swi(0x3d);
    (*pcVar2)();
    if ((*(byte *)(iVar9 + -1) & 0x40) == 0) {
      *(undefined2 *)(puVar7 + -2) = 0x2ba9;
      *(undefined2 *)(puVar7 + -4) = 0x9be5;
      FUN_2ba9_31d8();
      *(undefined2 *)(puVar7 + -2) = 0x2ba9;
      *(undefined2 *)(puVar7 + -4) = 0x9bf5;
      FUN_2ba9_31d8();
      pcVar2 = (code *)swi(0x3a);
      (*pcVar2)();
      *(undefined2 *)0x223c = 10;
      *(undefined2 *)(puVar7 + -2) = 0;
      *(undefined2 *)(puVar7 + -4) = 0;
      *(undefined2 *)(puVar7 + -6) = *(undefined2 *)0x223a;
      *(undefined2 *)(puVar7 + -8) = 3;
      *(undefined2 *)(puVar7 + -10) = 0x2ba9;
      *(undefined2 *)(puVar7 + -0xc) = 0x1eb4;
      uVar4 = FUN_27bb_10fc();
      *(undefined2 *)0x222a = uVar4;
      *(undefined2 *)0x222c = 0;
      *(undefined2 *)(puVar7 + -2) = *(undefined2 *)0x222a;
      *(undefined2 *)(puVar7 + -4) = 0x27bb;
      *(undefined2 *)(puVar7 + -6) = 0x1ec6;
      uVar13 = FUN_2ba9_028a();
      *(undefined2 *)0xe78 = (int)uVar13;
      *(undefined2 *)0xe7a = (int)((ulong)uVar13 >> 0x10);
      *(undefined2 *)(puVar7 + -2) = 0x2ba9;
      *(undefined2 *)(puVar7 + -4) = 0x1ed2;
      uVar4 = FUN_27bb_0ee8();
      *(undefined2 *)0x225c = uVar4;
      *(undefined2 *)0x225e = *(undefined2 *)(*(char *)0x125f * 0x20 + *(int *)0x1252 * 2 + 0x10);
      if (*(int *)0x1252 == *(int *)0x1254) {
        *(undefined2 *)0x2260 = 0x100;
        *(undefined2 *)0x2240 = 0x70;
      }
      else {
        *(undefined2 *)(puVar7 + -2) = 0x27bb;
        *(undefined2 *)(puVar7 + -4) = 0x1f0b;
        uVar4 = FUN_27bb_1a76();
        *(undefined2 *)0x2260 = uVar4;
        if (*(int *)0x2260 == 1) {
          *(undefined2 *)(puVar7 + -2) = 0x27bb;
          *(undefined2 *)(puVar7 + -4) = 0x1f1a;
          uVar4 = FUN_27bb_1a66();
          *(undefined2 *)0x2260 = uVar4;
        }
        *(undefined2 *)0x2240 = 7;
      }
      *(undefined2 *)(puVar7 + -2) = 0x27bb;
      *(undefined2 *)(puVar7 + -4) = 0x1f33;
      FUN_2ba9_31d8();
      pcVar2 = (code *)swi(0x3c);
      (*pcVar2)();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  return;
}


/* ===== FUN_10fd_8da0 @ 10fd:8da0 size=792 ===== */

/* WARNING: Instruction at (ram,0x00019f6c) overlaps instruction at (ram,0x00019f69)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_10fd_8da0(void)

{
  uint *puVar1;
  code *pcVar2;
  undefined1 uVar3;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  uint uVar4;
  uint uVar5;
  undefined2 uVar6;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  int iVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  int unaff_SI;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  char cVar10;
  char cVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined2 uVar15;
  undefined1 auStack_1fc [250];
  undefined1 auStack_102 [256];
  
  puVar9 = (undefined2 *)(auStack_102 + 0x100);
  if (*(byte *)0xad2 < *(byte *)0x2270) {
    puVar14 = auStack_1fc + -6;
    uVar15 = unaff_SS;
    FUN_2ba9_400c(0xad2,unaff_DS);
    puVar13 = auStack_102;
    uVar6 = unaff_SS;
    FUN_2ba9_4128(CONCAT11(extraout_AH,*(undefined1 *)0x226a));
    FUN_2ba9_408b(puVar13,uVar6);
    FUN_2ba9_4026(0xff,0xad2,unaff_DS,puVar14,uVar15);
    if (*(char *)0xad2 == *(char *)0x2270) {
      puVar14 = auStack_102;
      FUN_2ba9_404a(*(undefined1 *)0x2270,1,0xad2,unaff_DS);
      uVar6 = 0;
      uVar12 = FUN_10fd_0630(0x82,0,0,CONCAT11(extraout_AH_00,4),CONCAT11(extraout_AH_00,6),puVar14,
                             unaff_SS);
      *(undefined2 *)0x2282 = (int)uVar12;
      *(undefined2 *)0x2284 = uVar6;
      *(undefined2 *)0x2286 = (int)((ulong)uVar12 >> 0x10);
      FUN_2ba9_31d8();
      pcVar2 = (code *)swi(0x3c);
      (*pcVar2)();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  else {
    uVar12 = func_0x0002fa83(0x10fd);
    *(uint *)0x2232 = (uint)(*(byte *)0x226a & 0x3f) | (uint)uVar12;
    *(undefined2 *)0x2234 = (int)((ulong)uVar12 >> 0x10);
    *(char *)0x227e = *(char *)0x227e + '\x06';
LAB_10fd_8f41:
    if (1 < *(byte *)0x227e) {
      uVar3 = func_0x0002fa6a(0x2ba9);
      *(undefined1 *)0x227f = uVar3;
      uVar12 = CONCAT22(*(byte *)0x227e - 2,(uint)*(byte *)0x227f);
      do {
        uVar4 = ((uint)uVar12 & 0xff) << ((byte)((ulong)uVar12 >> 0x10) & 0x1f);
        uVar5 = *(uint *)0x2232;
        iVar7 = *(int *)0x2234;
        *(int *)0x2232 = uVar5 - uVar4;
        *(int *)0x2234 = (iVar7 - ((int)uVar4 >> 0xf)) - (uint)(uVar5 < uVar4);
        uVar5 = (uint)*(byte *)0x227e;
        do {
          while( true ) {
            *(char *)0x227e = (char)uVar5 + -2;
            if (*(char *)0x1268 == '\0') {
              if (*(char *)0x227f == '\0') {
                *(undefined1 *)0x1268 = 1;
              }
              else {
                uVar3 = 0;
                if ((*(byte *)0x227f & 1) != 0) {
                  FUN_2ba9_31d8();
                  uVar6 = *(undefined2 *)0x2284;
                  FUN_2ba9_31d8();
                  pcVar2 = (code *)swi(0x3a);
                  (*pcVar2)();
                  puVar1 = (uint *)((int)puVar9 + unaff_SI + 0x3202);
                  uVar5 = *puVar1;
                  *puVar1 = (uint)(CONCAT12(uVar3,uVar5) >> 9) | uVar5 << 8;
                  *(undefined2 *)0x2290 = uVar6;
                  *(undefined2 *)0x2292 = extraout_DX;
                }
                uVar3 = 0;
                if ((*(byte *)0x227f & 2) != 0) {
                  FUN_2ba9_31d8();
                  uVar6 = *(undefined2 *)0x228a;
                  FUN_2ba9_31d8();
                  pcVar2 = (code *)swi(0x3a);
                  (*pcVar2)();
                  puVar1 = (uint *)((int)puVar9 + unaff_SI + 0x3202);
                  uVar5 = *puVar1;
                  *puVar1 = (uint)(CONCAT12(uVar3,uVar5) >> 9) | uVar5 << 8;
                  *(undefined2 *)0x2296 = uVar6;
                  *(undefined2 *)0x2298 = extraout_DX_00;
                }
                if (*(char *)0x1267 != '\0') {
                  FUN_2ba9_31d8();
                  puVar9[-2] = *(undefined2 *)0x225c;
                  puVar9[-1] = 0;
                  pcVar2 = (code *)swi(0x37);
                  (*pcVar2)();
                  pcVar2 = (code *)swi(0x3a);
                  (*pcVar2)();
                  puVar8 = (undefined2 *)*puVar9;
                  *puVar9 = 0x2ba9;
                  puVar9[-1] = 0xa09c;
                  uVar6 = FUN_2ba9_3268();
                  *puVar9 = uVar6;
                  puVar9[-1] = 0x2ba9;
                  puVar9[-2] = 0xa0ad;
                  FUN_2ba9_31d8();
                  puVar9[-1] = 0x2ba9;
                  puVar9[-2] = 0xa0bd;
                  FUN_2ba9_31d8();
                  pcVar2 = (code *)swi(0x3a);
                  (*pcVar2)();
                  puVar9 = (undefined2 *)*puVar8;
                  *puVar8 = 0x2ba9;
                  puVar8[-1] = 0xa0c5;
                  uVar6 = FUN_2ba9_3268();
                  *puVar8 = uVar6;
                  puVar8[-1] = 0x2ba9;
                  puVar8[-2] = 0xa0d6;
                  FUN_2ba9_31d8();
                  puVar9[-4] = *(undefined2 *)0x225c;
                  puVar9[-3] = 0;
                  pcVar2 = (code *)swi(0x37);
                  (*pcVar2)();
                  unaff_SI = unaff_SI + 2;
                  pcVar2 = (code *)swi(0x3a);
                  (*pcVar2)();
                  puVar8 = (undefined2 *)*puVar9;
                  *puVar9 = 0x2ba9;
                  puVar9[-1] = 0xa0ed;
                  uVar6 = FUN_2ba9_3268();
                  *puVar9 = uVar6;
                  puVar9[-1] = 0x2ba9;
                  puVar9[-2] = 0xa0fe;
                  FUN_2ba9_31d8();
                  puVar9[-1] = 0x2ba9;
                  puVar9[-2] = 0xa10e;
                  FUN_2ba9_31d8();
                  pcVar2 = (code *)swi(0x3a);
                  (*pcVar2)();
                  puVar9 = (undefined2 *)*puVar8;
                  *puVar8 = 0x2ba9;
                  puVar8[-1] = 0xa116;
                  uVar6 = FUN_2ba9_3268();
                  *puVar8 = uVar6;
                  puVar8[-1] = puVar9[2];
                  puVar8[-2] = 0xa11e;
                  FUN_10fd_1289();
                }
                uVar6 = *(undefined2 *)0x2296;
                uVar15 = *(undefined2 *)0x2298;
                *(undefined2 *)0x22c4 = *(undefined2 *)0x2294;
                *(undefined2 *)0x22c6 = uVar6;
                *(undefined2 *)0x22c8 = uVar15;
                uVar6 = *(undefined2 *)0x2290;
                uVar15 = *(undefined2 *)0x2292;
                *(undefined2 *)0x22be = *(undefined2 *)0x228e;
                *(undefined2 *)0x22c0 = uVar6;
                *(undefined2 *)0x22c2 = uVar15;
              }
              goto LAB_10fd_8f41;
            }
            *(undefined1 *)0x1268 = 0;
            if (*(char *)0x227f == '\0') {
              *(bool *)0x1267 = *(char *)0x1267 == '\0';
            }
            cVar11 = '\0';
            cVar10 = '\0';
            uVar3 = (*(byte *)0x227f & 1) == 0;
            if (!(bool)uVar3) break;
LAB_10fd_8fe5:
            cVar10 = '\0';
            cVar11 = (*(byte *)0x227f & 2) == 0;
            if ((bool)cVar11) goto LAB_10fd_8f41;
            iVar7 = *(int *)0x228a;
            FUN_2ba9_31d8();
            pcVar2 = (code *)swi(0x35);
            uVar12 = (*pcVar2)();
            uVar4 = uVar4 - 1;
            if (uVar4 == 0 || cVar11 != '\0') {
              cVar10 = *(char *)((int)puVar9 + unaff_SI);
              *(undefined1 *)((int)puVar9 + unaff_SI) = (char)((ulong)uVar12 >> 8);
              *(int *)0x228a = iVar7;
              *(undefined2 *)0x228c =
                   CONCAT11((char)((ulong)uVar12 >> 0x18) + cVar10,(char)((ulong)uVar12 >> 0x10));
              goto LAB_10fd_8f41;
            }
            uVar5 = (uint)(byte)((char)uVar12 + *(char *)(iVar7 + unaff_SI) + cVar10);
          }
          FUN_2ba9_31d8();
          pcVar2 = (code *)swi(0x35);
          uVar12 = (*pcVar2)();
          uVar5 = (uint)uVar12;
          uVar4 = uVar4 - 1;
          if (uVar4 == 0 || (bool)uVar3 != false) {
            cVar10 = *(char *)((int)puVar9 + unaff_SI);
            *(byte *)((int)puVar9 + unaff_SI) = *(byte *)((int)puVar9 + unaff_SI) & 0x89;
            *(undefined2 *)0x2286 =
                 CONCAT11((char)((ulong)uVar12 >> 0x18) + cVar10,(char)((ulong)uVar12 >> 0x10));
            goto LAB_10fd_8fe5;
          }
        } while (!(bool)uVar3 && cVar11 == cVar10);
      } while( true );
    }
  }
  return;
}


/* ===== FUN_10fd_918b @ 10fd:918b size=999 ===== */

/* WARNING: Instruction at (ram,0x0001a386) overlaps instruction at (ram,0x0001a384)
    */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_10fd_918b(void)

{
  uint *puVar1;
  code *pcVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  undefined2 uVar6;
  int iVar7;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 extraout_DX_01;
  undefined2 extraout_DX_02;
  undefined2 extraout_DX_03;
  undefined2 *unaff_BP;
  undefined2 *puVar8;
  undefined2 *puVar9;
  int unaff_SI;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  byte bVar10;
  char cVar11;
  undefined4 uVar12;
  code *in_stack_00002674;
  undefined2 auStack_7ffe [16123];
  
  puVar9 = (undefined2 *)((int)register0x00000010 + -2);
  if (*(byte *)0xad2 < *(byte *)0x2270) {
    FUN_2ba9_400c();
    FUN_2ba9_4128();
    FUN_2ba9_408b();
    FUN_2ba9_4026();
    if (*(char *)0xad2 == *(char *)0x2270) {
      FUN_2ba9_404a();
      uVar6 = 0;
      bVar10 = 0;
      uVar12 = FUN_10fd_0630();
      *(undefined2 *)0x2282 = (int)uVar12;
      *(undefined2 *)0x2284 = uVar6;
      *(undefined2 *)0x2286 = (int)((ulong)uVar12 >> 0x10);
      iVar7 = *(int *)0x2284;
      FUN_2ba9_31d8();
      pcVar2 = (code *)swi(0x3c);
      (*pcVar2)();
      *(int *)(iVar7 + 0x449f) = *(int *)(iVar7 + 0x449f) + 0x7e + (uint)bVar10;
      (*in_stack_00002674)();
      iVar7 = *(int *)0x2284;
      FUN_2ba9_31d8();
      pcVar2 = (code *)swi(0x3c);
      (*pcVar2)();
      LOCK();
      uVar6 = *(undefined2 *)(iVar7 + 0xd6c);
      *(undefined2 *)(iVar7 + 0xd6c) = extraout_DX;
      UNLOCK();
      *(byte *)((int)register0x00000010 + unaff_SI + -2) =
           *(byte *)((int)register0x00000010 + unaff_SI + -2) & 0x89;
      *(undefined2 *)0x2286 = uVar6;
      FUN_2ba9_404a();
      uVar6 = 0;
      bVar10 = 0;
      uVar12 = FUN_10fd_0630();
      *(undefined2 *)0x2288 = (int)uVar12;
      *(undefined2 *)0x228a = uVar6;
      *(undefined2 *)0x228c = (int)((ulong)uVar12 >> 0x10);
      iVar7 = *(int *)0x228a;
      FUN_2ba9_31d8();
      pcVar2 = (code *)swi(0x3c);
      (*pcVar2)();
      *(int *)(iVar7 + 0x449f) = *(int *)(iVar7 + 0x449f) + 0x7e + (uint)bVar10;
      (*in_stack_00002674)();
      iVar7 = *(int *)0x228a;
      FUN_2ba9_31d8();
      pcVar2 = (code *)swi(0x3c);
      cVar11 = (*pcVar2)();
      LOCK();
      uVar6 = *(undefined2 *)(iVar7 + 0xd6c);
      *(undefined2 *)(iVar7 + 0xd6c) = extraout_DX_00;
      UNLOCK();
      *(char *)((int)register0x00000010 + unaff_SI + -2) = cVar11 >> 7;
      *(int *)0x228a = iVar7;
      *(undefined2 *)0x228c = uVar6;
      *(undefined1 *)0x1268 = 0;
      *(undefined2 *)0x2232 = 0;
      *(undefined2 *)0x2234 = 0;
      *(undefined1 *)0x227e = 0;
      *(undefined2 *)0x225a = 1;
      FUN_2ba9_31d8();
      pcVar2 = (code *)swi(0x37);
      (*pcVar2)();
      pcVar2 = (code *)swi(0x3a);
      (*pcVar2)();
      uVar6 = FUN_2ba9_3268();
      *(undefined2 *)0x1282 = uVar6;
      FUN_2ba9_31d8();
      FUN_2ba9_31d8();
      pcVar2 = (code *)swi(0x3a);
      (*pcVar2)();
      *unaff_BP = 0x2ba9;
      unaff_BP[-1] = 0xa318;
      iVar7 = FUN_2ba9_3268();
      *(int *)0x1284 = *(int *)0x225e - iVar7;
    }
  }
  else {
    uVar12 = func_0x0002fa83();
    *(uint *)0x2232 = (uint)(*(byte *)0x226a & 0x3f) | (uint)uVar12;
    *(undefined2 *)0x2234 = (int)((ulong)uVar12 >> 0x10);
    *(char *)0x227e = *(char *)0x227e + '\x06';
LAB_10fd_938f:
    if (1 < *(byte *)0x227e) {
      uVar3 = func_0x0002fa6a();
      *(undefined1 *)0x227f = uVar3;
      cVar11 = *(char *)0x227e + -1;
code_r0x0001a38a:
      uVar4 = (uint)*(byte *)0x227f << (cVar11 - 1U & 0x1f);
      uVar5 = *(uint *)0x2232;
      iVar7 = *(int *)0x2234;
      *(int *)0x2232 = uVar5 - uVar4;
      *(int *)0x2234 = (iVar7 - ((int)uVar4 >> 0xf)) - (uint)(uVar5 < uVar4);
      uVar5 = (uint)*(byte *)0x227e;
      do {
        *(char *)0x227e = (char)uVar5 + -2;
        if (*(char *)0x1268 == '\0') {
          if (*(char *)0x227f == '\0') {
            *(undefined1 *)0x1268 = 1;
          }
          else {
            uVar3 = 0;
            if ((*(byte *)0x227f & 1) != 0) {
              FUN_2ba9_31d8();
              uVar6 = *(undefined2 *)0x2284;
              FUN_2ba9_31d8();
              pcVar2 = (code *)swi(0x3a);
              (*pcVar2)();
              puVar1 = (uint *)((int)puVar9 + unaff_SI + 0x3202);
              uVar5 = *puVar1;
              *puVar1 = (uint)(CONCAT12(uVar3,uVar5) >> 9) | uVar5 << 8;
              *(undefined2 *)0x2290 = uVar6;
              *(undefined2 *)0x2292 = extraout_DX_02;
            }
            uVar3 = 0;
            if ((*(byte *)0x227f & 2) != 0) {
              FUN_2ba9_31d8();
              uVar6 = *(undefined2 *)0x228a;
              FUN_2ba9_31d8();
              pcVar2 = (code *)swi(0x3a);
              (*pcVar2)();
              puVar1 = (uint *)((int)puVar9 + unaff_SI + 0x3202);
              uVar5 = *puVar1;
              *puVar1 = (uint)(CONCAT12(uVar3,uVar5) >> 9) | uVar5 << 8;
              *(undefined2 *)0x2296 = uVar6;
              *(undefined2 *)0x2298 = extraout_DX_03;
            }
            *(int *)0x225a = *(int *)0x225a + 1;
            if (10000 < *(uint *)0x225a) {
              FUN_2ba9_0116();
            }
            FUN_2ba9_31d8();
            puVar9[-2] = *(undefined2 *)0x225c;
            puVar9[-1] = 0;
            pcVar2 = (code *)swi(0x37);
            (*pcVar2)();
            unaff_SI = unaff_SI + 1;
            pcVar2 = (code *)swi(0x3a);
            (*pcVar2)();
            puVar8 = (undefined2 *)*puVar9;
            *puVar9 = 0x2ba9;
            puVar9[-1] = 0xa4ec;
            uVar6 = FUN_2ba9_3268();
            *(undefined2 *)(*(int *)0x225a * 4 + 0x127e) = uVar6;
            *puVar9 = 0x2ba9;
            puVar9[-1] = 0xa508;
            FUN_2ba9_31d8();
            *puVar9 = 0x2ba9;
            puVar9[-1] = 0xa518;
            FUN_2ba9_31d8();
            pcVar2 = (code *)swi(0x3a);
            (*pcVar2)();
            puVar9 = (undefined2 *)*puVar8;
            *puVar8 = 0x2ba9;
            puVar8[-1] = 0xa520;
            iVar7 = FUN_2ba9_3268();
            *(int *)(*(int *)0x225a * 4 + 0x1280) = *(int *)0x225e - iVar7;
          }
          goto LAB_10fd_938f;
        }
        *(undefined1 *)0x1268 = 0;
        if (*(char *)0x227f == '\0') {
          *(undefined1 *)0x1268 = 1;
        }
        cVar11 = (*(byte *)0x227f & 1) == 0;
        if (!(bool)cVar11) {
          FUN_2ba9_31d8();
          pcVar2 = (code *)swi(0x35);
          (*pcVar2)();
          uVar4 = uVar4 - 1;
          if (uVar4 != 0 && cVar11 == '\0') goto LAB_10fd_93b4_2;
          cVar11 = *(char *)((int)puVar9 + unaff_SI);
          *(byte *)((int)puVar9 + unaff_SI) = *(byte *)((int)puVar9 + unaff_SI) & 0x89;
          *(undefined2 *)0x2286 =
               CONCAT11((char)((uint)extraout_DX_01 >> 8) + cVar11,(char)extraout_DX_01);
        }
        cVar11 = (*(byte *)0x227f & 2) == 0;
        if ((bool)cVar11) goto LAB_10fd_938f;
        uVar6 = *(undefined2 *)0x228a;
        FUN_2ba9_31d8();
        pcVar2 = (code *)swi(0x35);
        uVar12 = (*pcVar2)();
        uVar5 = (uint)uVar12;
        uVar4 = uVar4 - 1;
        if (uVar4 == 0 || cVar11 != '\0') {
          cVar11 = *(char *)((int)puVar9 + unaff_SI);
          *(undefined1 *)((int)puVar9 + unaff_SI) = (char)((ulong)uVar12 >> 8);
          *(undefined2 *)0x228a = uVar6;
          *(undefined2 *)0x228c =
               CONCAT11((char)((ulong)uVar12 >> 0x18) + cVar11,(char)((ulong)uVar12 >> 0x10));
          goto LAB_10fd_938f;
        }
      } while( true );
    }
  }
  return;
LAB_10fd_93b4_2:
  cVar11 = in(0x48);
  goto code_r0x0001a38a;
}


/* ===== FUN_10fd_9572 @ 10fd:9572 size=250 ===== */

void FUN_10fd_9572(undefined2 param_1)

{
  uint uVar1;
  undefined2 unaff_DS;
  uint local_4;
  
  FUN_27bb_0f7c(*(undefined2 *)0x2240,*(undefined1 *)0x226d);
  FUN_27bb_1a4e(*(undefined2 *)0x2240);
  FUN_27bb_1943(0x1282,unaff_DS,*(undefined2 *)0x225a);
  uVar1 = *(uint *)0x225a;
  if (1 < uVar1) {
    local_4 = 2;
    while( true ) {
      FUN_10fd_1289(param_1,*(int *)0x225e - *(int *)(local_4 * 4 + 0x1280),
                    *(undefined2 *)(local_4 * 4 + 0x127e),
                    *(int *)0x225e - *(int *)((local_4 - 1) * 4 + 0x1280),
                    *(undefined2 *)((local_4 - 1) * 4 + 0x127e));
      if (local_4 == uVar1) break;
      local_4 = local_4 + 1;
    }
  }
  FUN_10fd_1289(param_1,*(int *)0x225e - *(int *)(*(int *)0x225a * 4 + 0x1280),
                *(undefined2 *)(*(int *)0x225a * 4 + 0x127e),*(int *)0x225e - *(int *)0x1284,
                *(undefined2 *)0x1282);
  *(undefined1 *)0x2266 = 0;
  *(undefined1 *)0xad2 = 0;
  *(undefined2 *)0x225a = 0;
  return;
}


/* ===== FUN_10fd_9674 @ 10fd:9674 size=480 ===== */

/* WARNING: Instruction at (ram,0x0001a766) overlaps instruction at (ram,0x0001a765)
    */

void FUN_10fd_9674(void)

{
  code *pcVar1;
  undefined1 uVar2;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 extraout_DX_01;
  undefined2 *puVar3;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 uVar4;
  undefined1 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uStack_204;
  undefined2 uStack_202;
  undefined1 auStack_104 [256];
  byte bStack_4;
  byte bStack_3;
  
  puVar3 = &uStack_204;
  uVar7 = unaff_SS;
  FUN_2ba9_400c(0xad2,unaff_DS);
  puVar5 = auStack_104;
  uVar6 = unaff_SS;
  FUN_2ba9_4128(CONCAT11(extraout_AH,*(undefined1 *)0x226a));
  FUN_2ba9_408b(puVar5,uVar6);
  FUN_2ba9_4026(0xff,0xad2,unaff_DS,puVar3,uVar7);
  if (*(char *)0xad2 != *(char *)0x2270) {
    return;
  }
  *(undefined1 *)0xbd2 = 0;
  bStack_4 = *(byte *)0x2270;
  uVar2 = extraout_AH_00;
  if (bStack_4 != 0) {
    bStack_3 = 1;
    goto LAB_10fd_96d6;
  }
  do {
    uVar4 = 0;
    FUN_10fd_0630(0x81,0,0,CONCAT11(uVar2,2),CONCAT11(uVar2,2),0xbd2,unaff_DS);
    FUN_2ba9_31d8();
    pcVar1 = (code *)swi(0x3c);
    (*pcVar1)();
    uStack_202 = 0x2ba9;
    puVar3 = (undefined2 *)0xbd3;
    uVar2 = in(extraout_DX);
    *(undefined1 *)0xbd2 = uVar2;
    pcVar1 = (code *)swi(0x3c);
    (*pcVar1)();
    uVar6 = 0x2ba9;
    if ((bool)uVar4) goto LAB_10fd_971c;
    while( true ) {
      uVar2 = FUN_2ba9_3268(0x2ba9);
      *(undefined1 *)(*(int *)0x2240 * 3 + 0xe7c) = uVar2;
      uVar4 = 0;
      FUN_10fd_0630(0x81,0,0,1,1,0xbd2,unaff_DS);
      FUN_2ba9_31d8();
      pcVar1 = (code *)swi(0x3c);
      (*pcVar1)();
      uStack_204 = 0x2ba9;
      uVar2 = in(extraout_DX_00);
      *(undefined1 *)0xbd2 = uVar2;
      pcVar1 = (code *)swi(0x3c);
      (*pcVar1)();
      uStack_204 = 0x2ba9;
      if ((bool)uVar4) break;
      uVar2 = FUN_2ba9_3268();
      *(undefined1 *)(*(int *)0x2240 * 3 + 0xe7e) = uVar2;
      uVar4 = 0;
      FUN_10fd_0630(0x81,0,0,3,3,0xbd2,unaff_DS);
      FUN_2ba9_31d8();
      pcVar1 = (code *)swi(0x3c);
      (*pcVar1)();
      uStack_202 = 0x2ba9;
      uVar2 = in(extraout_DX_01);
      *(undefined1 *)0xbd2 = uVar2;
      pcVar1 = (code *)swi(0x3c);
      (*pcVar1)();
      if (!(bool)uVar4) {
        uVar2 = FUN_2ba9_3268(0x2ba9);
        *(undefined1 *)(*(int *)0x2240 * 3 + 0xe7d) = uVar2;
        func_0x00010fd0(0x2ba9,*(undefined1 *)(*(int *)0x2240 * 3 + 0xe7e),
                        *(undefined1 *)(*(int *)0x2240 * 3 + 0xe7d),
                        *(undefined1 *)(*(int *)0x2240 * 3 + 0xe7c),*(undefined2 *)0x2240);
        return;
      }
    }
    do {
      bStack_3 = bStack_3 + 1;
LAB_10fd_96d6:
      puVar3 = &uStack_204;
      uVar7 = unaff_SS;
      FUN_2ba9_400c(0xbd2,unaff_DS);
      puVar5 = auStack_104;
      uVar6 = unaff_SS;
      FUN_2ba9_4128(*(byte *)(bStack_3 + 0xad2) >> 3);
      FUN_2ba9_408b(puVar5,uVar6);
      FUN_2ba9_4026(0xff,0xbd2,unaff_DS,puVar3,uVar7);
      puVar3 = &uStack_204;
      uVar6 = unaff_SS;
LAB_10fd_971c:
      FUN_2ba9_400c(0xbd2,unaff_DS);
      puVar5 = auStack_104;
      uVar7 = unaff_SS;
      FUN_2ba9_4128(*(undefined1 *)(bStack_3 + 0xad2));
      FUN_2ba9_408b(puVar5,uVar7);
      FUN_2ba9_4026(0xff,0xbd2,unaff_DS,puVar3,uVar6);
      uVar2 = extraout_AH_01;
    } while (bStack_3 != bStack_4);
  } while( true );
}


/* ===== FUN_10fd_9854 @ 10fd:9854 size=157 ===== */

void FUN_10fd_9854(void)

{
  undefined1 extraout_AH;
  undefined2 uVar1;
  uint uVar2;
  int extraout_DX;
  uint uVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 local_202 [256];
  undefined1 local_102 [256];
  
  puVar6 = local_202;
  uVar1 = unaff_SS;
  FUN_2ba9_400c(0xad2,unaff_DS);
  puVar5 = local_102;
  FUN_2ba9_4128(CONCAT11(extraout_AH,*(undefined1 *)0x226a));
  FUN_2ba9_408b(puVar5,unaff_SS);
  FUN_2ba9_4026(0xff,0xad2,unaff_DS,puVar6,uVar1);
  if (*(char *)0xad2 == '\x02') {
    if (*(char *)0x125f != '\0') {
      iVar4 = extraout_DX;
      uVar1 = FUN_10fd_01f6();
      *(undefined2 *)0x222e = uVar1;
      *(int *)0x2230 = iVar4;
      while( true ) {
        uVar2 = FUN_10fd_01f6();
        uVar3 = (iVar4 - *(int *)0x2230) - (uint)(uVar2 < *(uint *)0x222e);
        iVar4 = 0;
        if ((uVar3 < 0x8000) &&
           ((0 < (int)uVar3 || ((uint)(*(byte *)0xad4 & 0x3f) < uVar2 - *(uint *)0x222e)))) break;
        uVar2 = FUN_10fd_01f6();
        if ((iVar4 <= *(int *)0x2230) && ((iVar4 < *(int *)0x2230 || (uVar2 < *(uint *)0x222e))))
        break;
        FUN_10fd_0310();
      }
    }
    *(undefined1 *)0x2266 = 0;
    *(undefined1 *)0xad2 = 0;
  }
  return;
}


/* ===== FUN_10fd_98f1 @ 10fd:98f1 size=432 ===== */

void FUN_10fd_98f1(void)

{
  undefined1 extraout_AH;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined2 uVar3;
  undefined1 local_202 [256];
  undefined1 local_102 [256];
  
  if (*(char *)0x226a != '\0') {
    puVar2 = local_202;
    uVar3 = unaff_SS;
    FUN_2ba9_400c(0xad2,unaff_DS);
    puVar1 = local_102;
    FUN_2ba9_4128(CONCAT11(extraout_AH,*(undefined1 *)0x226a));
    FUN_2ba9_408b(puVar1,unaff_SS);
    FUN_2ba9_4026(0xff,0xad2,unaff_DS,puVar2,uVar3);
  }
  if (((uint)*(byte *)0xad2 == (uint)*(byte *)0x226f * 2) || (*(char *)0x226a == '\0')) {
    *(undefined2 *)0x2244 = *(undefined2 *)0x2240;
    *(undefined2 *)0x2242 = 0;
    if (*(byte *)0xad2 < *(byte *)0x226f) {
      *(undefined1 *)0x226b = 0;
      *(uint *)0x2240 = *(uint *)0x2260 >> 1;
    }
    else {
      *(undefined1 *)0x226b = 1;
      if (*(int *)0x2260 == 0x10) {
        *(uint *)0x2240 = (uint)((*(byte *)0xad3 & 0x3c) >> 2);
      }
      else if (*(int *)0x2260 == 0x100) {
        if (*(byte *)0x226f < 2) {
          *(int *)0x2240 = (uint)(*(byte *)0xad3 & 0x3f) << 2;
        }
        else {
          *(int *)0x2240 = (uint)(*(byte *)0xad3 & 0x3f) * 4 + (uint)((*(byte *)0xad4 & 0x30) >> 4);
        }
      }
      else if (2 < *(uint *)0x2260) {
        *(uint *)0x2240 = (uint)((*(byte *)0xad3 & 0x30) >> 4);
      }
      if ((uint)*(byte *)0xad2 == (uint)*(byte *)0x226f * 2) {
        *(undefined1 *)0x226b = 2;
        if (*(int *)0x2260 == 0x10) {
          *(uint *)0x2242 = (uint)((*(byte *)(*(byte *)0x226f + 0xad3) & 0x3c) >> 2);
        }
        else if (*(int *)0x2260 == 0x100) {
          if (*(byte *)0x226f < 2) {
            *(int *)0x2242 = (uint)(*(byte *)0xad5 & 0x3f) << 2;
          }
          else {
            *(int *)0x2242 =
                 (uint)(*(byte *)0xad5 & 0x3f) * 4 + (uint)((*(byte *)0xad6 & 0x30) >> 4);
          }
        }
        else if (2 < *(uint *)0x2260) {
          *(uint *)0x2240 = (uint)((*(byte *)(*(byte *)0x226f + 0xad3) & 0x30) >> 4);
        }
        if (*(int *)0x2240 == *(int *)0x2242) {
          *(undefined2 *)0x2240 = *(undefined2 *)0x2244;
        }
      }
    }
    *(undefined1 *)0x2266 = 0;
    *(undefined1 *)0xad2 = 0;
  }
  return;
}


/* ===== FUN_10fd_9aa1 @ 10fd:9aa1 size=511 ===== */

void FUN_10fd_9aa1(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined1 extraout_AH;
  uint uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 local_202 [256];
  undefined1 local_102 [256];
  
  if (1 < *(byte *)0x226a) {
    puVar8 = local_202;
    uVar6 = unaff_SS;
    FUN_2ba9_400c(0xad2,unaff_DS);
    puVar7 = local_102;
    FUN_2ba9_4128(CONCAT11(extraout_AH,*(undefined1 *)0x226a));
    FUN_2ba9_408b(puVar7,unaff_SS);
    FUN_2ba9_4026(0xff,0xad2,unaff_DS,puVar8,uVar6);
  }
  if ((uint)*(byte *)0xad2 == *(byte *)0x226f + 3) {
    *(char *)0x2267 = *(char *)0x2267 + '\x01';
    if (0xf < *(byte *)0x2267) {
      *(undefined1 *)0x2267 = 0xf;
    }
    *(undefined1 *)((uint)*(byte *)0x2267 * 0xd + 0x1173) = 0;
    if (*(int *)0x2260 == 0x10) {
      *(byte *)((uint)*(byte *)0x2267 * 0xd + 0x1175) = (*(byte *)0xad3 & 0x3c) >> 2;
    }
    else if (*(int *)0x2260 == 0x100) {
      if (*(byte *)0x226f < 2) {
        *(byte *)((uint)*(byte *)0x2267 * 0xd + 0x1175) = *(byte *)0xad3 & 0x3f;
      }
      else {
        *(char *)((uint)*(byte *)0x2267 * 0xd + 0x1175) =
             *(char *)0xad3 * '\x04' + ((*(byte *)0xad4 & 0x30) >> 4);
      }
    }
    else if (*(int *)0x2260 == 4) {
      *(byte *)((uint)*(byte *)0x2267 * 0xd + 0x1175) = (*(byte *)0xad3 & 0x30) >> 4;
    }
    *(undefined1 *)((uint)*(byte *)0x2267 * 0xd + 0x1174) = *(undefined1 *)0x2240;
    *(byte *)((uint)*(byte *)0x2267 * 0xd + 0x1177) = *(byte *)(*(byte *)0x226f + 0xad3) & 0x3f;
    uVar6 = 0;
    *(byte *)((uint)*(byte *)0x2267 * 0xd + 0x1176) = *(byte *)(*(byte *)0x226f + 0xad4) & 0x3f;
    if (*(byte *)0x2267 < 2) {
      uVar5 = FUN_10fd_01f6();
      bVar1 = *(byte *)0x2267;
      *(undefined2 *)((uint)bVar1 * 0xd + 0x117c) = uVar5;
      *(undefined2 *)((uint)bVar1 * 0xd + 0x117e) = uVar6;
    }
    else {
      uVar4 = (uint)(*(byte *)(*(byte *)0x226f + 0xad5) & 0x3f);
      iVar3 = (*(byte *)0x2267 - 1) * 0xd;
      uVar2 = *(uint *)(iVar3 + 0x117c);
      iVar3 = *(int *)(iVar3 + 0x117e);
      bVar1 = *(byte *)0x2267;
      *(int *)((uint)bVar1 * 0xd + 0x117c) = uVar2 + uVar4;
      *(int *)((uint)bVar1 * 0xd + 0x117e) = iVar3 + (uint)CARRY2(uVar2,uVar4);
    }
    *(undefined1 *)0xad2 = 0;
  }
  if (*(char *)0x226a == '\0') {
    *(undefined1 *)0x2266 = 0;
    *(undefined1 *)0xad2 = 0;
  }
  return;
}


/* ===== FUN_10fd_9ca0 @ 10fd:9ca0 size=12 ===== */

void FUN_10fd_9ca0(void)

{
  undefined2 unaff_DS;
  
  *(undefined1 *)0x2266 = 0;
  return;
}


/* ===== FUN_10fd_9cb1 @ 10fd:9cb1 size=226 ===== */

void FUN_10fd_9cb1(void)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 *puVar2;
  undefined2 uVar3;
  undefined1 *puVar4;
  undefined2 uVar5;
  undefined1 auStack_250 [256];
  undefined1 uStack_150;
  undefined1 auStack_14f [201];
  undefined1 auStack_86 [128];
  int iStack_6;
  undefined2 uStack_4;
  
  if ((uint)*(byte *)0x226a != *(uint *)0x2262) {
    FUN_2ba9_43ed(0x50,0xd24,unaff_DS,0,*(byte *)0x226a & 0x3f,0);
    uStack_4 = *(undefined2 *)0x2262;
    *(uint *)0x2262 = (uint)*(byte *)0x226a;
    puVar4 = auStack_86;
    puVar2 = auStack_250;
    uVar3 = unaff_SS;
    uVar5 = unaff_SS;
    FUN_2ba9_400c(0xcd2,unaff_DS);
    FUN_2ba9_408b(0xd24,unaff_DS);
    FUN_2ba9_408b(0x9cac,0x2ba9);
    FUN_2ba9_3bb3(puVar2,uVar3,puVar4,uVar5);
    FUN_2ba9_3bee(1,auStack_86,unaff_SS);
    *(undefined1 *)0x2266 = 0;
    iVar1 = FUN_2ba9_04ed();
    if (iVar1 == 0) {
      do {
        FUN_2ba9_3cd9(&iStack_6,unaff_SS,200,auStack_14f,unaff_SS,auStack_86,unaff_SS);
        FUN_2ba9_04f4();
        uStack_150 = (undefined1)iStack_6;
        FUN_10fd_9d9f(&uStack_150,unaff_SS);
      } while (iStack_6 != 0);
      FUN_2ba9_3c6f(auStack_86,unaff_SS);
      FUN_2ba9_04f4();
    }
    *(undefined2 *)0x2262 = uStack_4;
    *(undefined1 *)0x2266 = 0;
  }
  return;
}


/* ===== FUN_10fd_9d93 @ 10fd:9d93 size=12 ===== */

void FUN_10fd_9d93(void)

{
  undefined2 unaff_DS;
  
  *(undefined1 *)0x2266 = 0;
  return;
}


/* ===== FUN_10fd_9d9f @ 10fd:9d9f size=2395 ===== */

void __stdcall16far FUN_10fd_9d9f(byte *param_1)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined2 uVar4;
  int iVar5;
  undefined1 extraout_AH_01;
  undefined1 extraout_AH_02;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined2 uVar11;
  undefined1 local_412 [256];
  undefined1 local_312 [256];
  uint local_212;
  byte local_20f [258];
  byte local_10d;
  int local_10c;
  uint local_106;
  uint local_104;
  byte local_102 [256];
  
  pbVar7 = (byte *)param_1;
  local_102[0] = *param_1;
  pbVar8 = local_102;
  uVar6 = (uint)local_102[0];
  while( true ) {
    pbVar8 = pbVar8 + 1;
    pbVar7 = pbVar7 + 1;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    *pbVar8 = *pbVar7;
  }
  local_212 = (uint)local_102[0];
  if (local_212 == 0) {
    return;
  }
  local_106 = 1;
  uVar6 = 0;
  do {
    local_20f[0] = local_102[local_106];
    uVar3 = (undefined1)(uVar6 >> 8);
    uVar6 = CONCAT11(uVar3,local_20f[0]);
    if (*(int *)0x125a < 1) {
LAB_10fd_9ef9:
      cVar1 = *(char *)0x2278;
      if (cVar1 == '\x01') {
        if (local_20f[0] == 0x1b) {
          *(undefined1 *)0x2278 = 2;
        }
        else {
          if (*(char *)0x125c != '\0') {
            *(byte *)0x226a = local_20f[0];
            if ((*(byte *)0x226a & 0x60) == 0) {
              local_10d = (*(byte *)0x226a & 0x80) != 0;
            }
            else if ((*(byte *)0x226a & 0x80) == 0) {
              if (*(char *)0x2280 == '\0') {
                local_10d = *(byte *)(*(byte *)0x2265 + 0x2222);
              }
              else {
                local_10d = *(byte *)(*(byte *)0x2280 + 0x2222);
                *(undefined1 *)0x2280 = 0;
              }
            }
            else {
              local_10d = *(byte *)(*(byte *)0x2264 + 0x2222);
            }
            *(byte *)0x226a = *(byte *)0x226a & 0x7f;
            if ((*(char *)0x2266 != '\0') &&
               ((*(byte *)0x2266 >> 5 != local_10d || ((*(byte *)0x226a & 0x40) == 0)))) {
              bVar2 = *(byte *)0x2266;
              if (((bVar2 != 0x1c) && ((bVar2 < 0x1f || (0x26 < bVar2)))) ||
                 ((*(byte *)0x226a < 0x1f || (0x80 < *(byte *)0x226a)))) {
                *(undefined1 *)0x2269 = *(undefined1 *)0x226a;
                *(undefined1 *)0x226a = 0;
                local_10c = (uint)*(byte *)0x2266 * 7;
                    /* WARNING: Could not recover jumptable at 0x0001afce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*(code *)(local_10c + -0x6000))();
                return;
              }
              local_10d = 0;
            }
            if ((local_10d & 2) != 0) {
              *(char *)0x2266 = local_10d << 5;
              local_10c = (uint)*(byte *)0x2266 * 7;
                    /* WARNING: Could not recover jumptable at 0x0001b735. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*(code *)(local_10c + -0x5899))();
              return;
            }
            if (*(char *)0x2266 == '\0') {
              *(char *)0x2266 = local_10d * ' ' + (*(byte *)0x226a & 0x1f);
              *(undefined1 *)0x226a = 1;
              local_10c = (uint)*(byte *)0x2266 * 7;
                    /* WARNING: Could not recover jumptable at 0x0001bd8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*(code *)(local_10c + -0x5240))();
              return;
            }
            local_10c = (uint)*(byte *)0x2266 * 7;
                    /* WARNING: Could not recover jumptable at 0x0001c3c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(code *)(local_10c + -0x4c0e))();
            return;
          }
          if (local_20f[0] == 0xc) {
            FUN_2b47_01cc();
          }
          else if (local_20f[0] == 9) {
            uVar6 = FUN_2b47_024b();
            iVar5 = (((uVar6 & 0xff) >> 3) + 1) * 8;
            uVar4 = FUN_2b47_0257(iVar5);
            FUN_2b47_021f(uVar4,iVar5);
          }
          else {
            uVar11 = 0x25d4;
            uVar4 = unaff_DS;
            FUN_2ba9_39ce(0,CONCAT11(uVar3,local_20f[0]));
            FUN_2ba9_3951(uVar11,uVar4);
            FUN_2ba9_04f4();
          }
        }
      }
      else if (cVar1 == '\x02') {
        *(undefined1 *)0x2278 = 1;
        if (local_20f[0] == 0x5b) {
          *(undefined1 *)0x2278 = 3;
        }
        else {
          if ((0x3f < local_20f[0]) && (local_20f[0] < 0x60)) {
            *(char *)0x226a = local_20f[0] - 0x40;
            local_10d = 1;
            if ((*(char *)0x2266 == '\0') ||
               (((uint)*(byte *)0x2266 % 0x20 == 1 && ((*(byte *)0x226a & 0x40) != 0)))) {
              *(char *)0x2266 = *(char *)0x226a + ' ';
              *(undefined1 *)0x226a = 1;
              local_10c = (uint)*(byte *)0x2266 * 7;
                    /* WARNING: Could not recover jumptable at 0x0001d201. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*(code *)(local_10c + -0x3dcd))();
              return;
            }
            *(undefined1 *)0x2269 = *(undefined1 *)0x226a;
            *(undefined1 *)0x226a = 0;
            local_10c = (uint)*(byte *)0x2266 * 7;
                    /* WARNING: Could not recover jumptable at 0x0001caba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(code *)(local_10c + -0x4514))();
            return;
          }
          if ((local_20f[0] < 0x20) || (0x2f < local_20f[0])) {
            if (local_20f[0] == 0x7e) {
              *(undefined1 *)0x2264 = 1;
            }
            else if (local_20f[0] == 0x7d) {
              *(undefined1 *)0x2264 = 2;
            }
            else if (local_20f[0] == 0x6e) {
              *(undefined1 *)0x2265 = 2;
            }
            else if (local_20f[0] == 0x7c) {
              *(undefined1 *)0x2264 = 3;
            }
            else if (local_20f[0] == 0x6f) {
              *(undefined1 *)0x2265 = 3;
            }
            else {
              *(undefined1 *)0x2278 = 1;
              *(undefined1 *)0xad2 = 0;
            }
          }
          else {
            puVar10 = local_412;
            uVar11 = unaff_SS;
            FUN_2ba9_400c(0xad2,unaff_DS);
            puVar9 = local_312;
            uVar4 = unaff_SS;
            FUN_2ba9_4128(CONCAT11(extraout_AH,local_20f[0]));
            FUN_2ba9_408b(puVar9,uVar4);
            FUN_2ba9_4026(0xff,0xad2,unaff_DS,puVar10,uVar11);
            *(undefined1 *)0x2278 = 4;
          }
        }
      }
      else if (cVar1 == '\x03') {
        if ((local_20f[0] < 0x30) || ((0x39 < local_20f[0] && (local_20f[0] != 0x3b)))) {
          *(undefined1 *)0x2278 = 1;
          if (*(char *)0x125c == '\0') {
            if ((local_20f[0] == 0x48) || (local_20f[0] == 0x66)) {
              local_104 = FUN_10fd_10e0();
              if (0x17 < (int)local_104) {
                local_104 = 0x17;
              }
              uVar4 = FUN_10fd_10e0();
              FUN_2b47_021f(local_104 & 0xff,uVar4);
            }
            if (local_20f[0] == 0x41) {
              local_104 = FUN_10fd_10e0();
              uVar6 = FUN_2b47_0257();
              if ((int)((uVar6 & 0xff) - 1) < (int)local_104) {
                uVar6 = FUN_2b47_0257();
                local_104 = (uVar6 & 0xff) - 1;
              }
              uVar4 = FUN_2b47_024b();
              uVar6 = FUN_2b47_0257(uVar4);
              FUN_2b47_021f((uVar6 & 0xff) - local_104,uVar4);
            }
            if (local_20f[0] == 0x42) {
              local_104 = FUN_10fd_10e0();
              uVar6 = FUN_2b47_0257();
              if ((int)((uint)*(byte *)0x24cb - (uVar6 & 0xff)) < (int)local_104) {
                uVar6 = FUN_2b47_0257();
                local_104 = (uint)*(byte *)0x24cb - (uVar6 & 0xff);
              }
              uVar4 = FUN_2b47_024b();
              uVar6 = FUN_2b47_0257(uVar4);
              FUN_2b47_021f((uVar6 & 0xff) + local_104,uVar4);
            }
            if (local_20f[0] == 0x43) {
              local_104 = FUN_10fd_10e0();
              uVar6 = FUN_2b47_024b();
              if ((int)((uint)*(byte *)0x24ca - (uVar6 & 0xff)) < (int)local_104) {
                uVar6 = FUN_2b47_024b();
                local_104 = (uint)*(byte *)0x24ca - (uVar6 & 0xff);
              }
              uVar6 = FUN_2b47_024b();
              iVar5 = (uVar6 & 0xff) + local_104;
              uVar4 = FUN_2b47_0257(iVar5);
              FUN_2b47_021f(uVar4,iVar5);
            }
            if (local_20f[0] == 0x44) {
              local_104 = FUN_10fd_10e0();
              uVar6 = FUN_2b47_024b();
              if ((int)((uVar6 & 0xff) - 1) < (int)local_104) {
                uVar6 = FUN_2b47_024b();
                local_104 = (uVar6 & 0xff) - 1;
              }
              uVar6 = FUN_2b47_024b();
              iVar5 = (uVar6 & 0xff) - local_104;
              uVar4 = FUN_2b47_0257(iVar5);
              FUN_2b47_021f(uVar4,iVar5);
            }
            if ((local_20f[0] == 0x4a) && (iVar5 = FUN_10fd_10e0(), iVar5 == 2)) {
              FUN_2b47_01cc();
            }
            if (local_20f[0] == 0x4b) {
              FUN_2b47_01e6();
            }
            if (local_20f[0] == 0x73) {
              uVar3 = FUN_2b47_024b();
              *(undefined1 *)0x227b = uVar3;
              uVar3 = FUN_2b47_0257();
              *(undefined1 *)0x227c = uVar3;
            }
            if (local_20f[0] == 0x75) {
              FUN_2b47_021f(*(undefined1 *)0x227c,*(undefined1 *)0x227b);
            }
            if (local_20f[0] == 0x6d) {
              while (*(char *)0xad2 != '\0') {
                local_104 = FUN_10fd_10e0();
                if (local_104 == 0) {
                  *(undefined2 *)0x2240 = 7;
                  *(undefined2 *)0x2242 = 0;
                  *(undefined1 *)0x2279 = 0;
                  *(undefined1 *)0x227a = 0;
                }
                else if (local_104 == 1) {
                  *(undefined1 *)0x2279 = 8;
                }
                else if (local_104 == 5) {
                  *(undefined1 *)0x227a = 0x10;
                }
                else if (local_104 == 8) {
                  *(undefined2 *)0x2240 = 0;
                  *(undefined2 *)0x2242 = 0;
                  *(undefined1 *)0x2279 = 0;
                  *(undefined1 *)0x227a = 0;
                }
                else if (local_104 == 0x1e) {
                  *(undefined2 *)0x2240 = 0;
                }
                else if (local_104 == 0x1f) {
                  *(undefined2 *)0x2240 = 4;
                }
                else if (local_104 == 0x20) {
                  *(undefined2 *)0x2240 = 2;
                }
                else if (local_104 == 0x21) {
                  *(undefined2 *)0x2240 = 6;
                }
                else if (local_104 == 0x22) {
                  *(undefined2 *)0x2240 = 1;
                }
                else if (local_104 == 0x23) {
                  *(undefined2 *)0x2240 = 5;
                }
                else if (local_104 == 0x24) {
                  *(undefined2 *)0x2240 = 3;
                }
                else if (local_104 == 0x25) {
                  *(undefined2 *)0x2240 = 7;
                }
                else if (local_104 == 0x28) {
                  *(undefined2 *)0x2242 = 0;
                }
                else if (local_104 == 0x29) {
                  *(undefined2 *)0x2242 = 4;
                }
                else if (local_104 == 0x2a) {
                  *(undefined2 *)0x2242 = 2;
                }
                else if (local_104 == 0x2b) {
                  *(undefined2 *)0x2242 = 6;
                }
                else if (local_104 == 0x2c) {
                  *(undefined2 *)0x2242 = 1;
                }
                else if (local_104 == 0x2d) {
                  *(undefined2 *)0x2242 = 5;
                }
                else if (local_104 == 0x2e) {
                  *(undefined2 *)0x2242 = 3;
                }
                else if (local_104 == 0x2f) {
                  *(undefined2 *)0x2242 = 7;
                }
              }
              FUN_2b47_0263((uint)*(byte *)0x227a + *(int *)0x2240 + (uint)*(byte *)0x2279);
              FUN_2b47_027d(CONCAT11(extraout_AH_01,*(undefined1 *)0x2242));
            }
          }
          else {
            *(undefined1 *)0xad2 = 0;
          }
        }
        else {
          puVar10 = local_412;
          uVar11 = unaff_SS;
          FUN_2ba9_400c(0xad2,unaff_DS);
          puVar9 = local_312;
          uVar4 = unaff_SS;
          FUN_2ba9_4128(CONCAT11(extraout_AH_00,local_20f[0]));
          FUN_2ba9_408b(puVar9,uVar4);
          FUN_2ba9_4026(0xff,0xad2,unaff_DS,puVar10,uVar11);
          if ((100 < *(byte *)0xad2) && (*(undefined1 *)0x2278 = 1, *(char *)0x125c == '\0')) {
            uVar11 = 0x25d4;
            uVar4 = unaff_DS;
            FUN_2ba9_3a54(0,0xad2,unaff_DS);
            FUN_2ba9_3951(uVar11,uVar4);
            FUN_2ba9_04f4();
          }
        }
      }
      else if (cVar1 == '\x04') {
        *(undefined1 *)0x2278 = 1;
        if ((local_20f[0] < 0x20) || (0x2f < local_20f[0])) {
          if (local_20f[0] == 0x41) {
            if ((*(char *)0x125c == '\0') && (*(char *)0xad3 == '%')) {
              FUN_10fd_0ddd();
              *(undefined1 *)0xad2 = 0;
            }
          }
          else if (local_20f[0] == 0x46) {
            *(undefined1 *)0xad2 = 0;
          }
          else if ((((local_20f[0] == 0x42) || (local_20f[0] == 0x7c)) || (local_20f[0] == 0x57)) ||
                  (((local_20f[0] == 0x7d || (local_20f[0] == 0x7a)) || (local_20f[0] == 0x7b)))) {
            if (local_20f[0] == 0x42) {
              *(undefined1 *)0x226a = 2;
            }
            if (local_20f[0] == 0x7c) {
              *(undefined1 *)0x226a = 3;
            }
            if (local_20f[0] == 0x57) {
              *(undefined1 *)0x226a = 4;
            }
            if (local_20f[0] == 0x7d) {
              *(undefined1 *)0x226a = 5;
            }
            if (local_20f[0] == 0x7a) {
              *(undefined1 *)0x226a = 6;
            }
            if (local_20f[0] == 0x7b) {
              *(undefined1 *)0x226a = 7;
            }
            cVar1 = *(char *)0xad3;
            if (cVar1 == '(') {
              *(undefined1 *)0x2222 = *(undefined1 *)0x226a;
            }
            else if ((cVar1 == ')') || (cVar1 == '-')) {
              *(undefined1 *)0x2223 = *(undefined1 *)0x226a;
            }
            else if ((cVar1 == '*') || (cVar1 == '.')) {
              *(undefined1 *)0x2224 = *(undefined1 *)0x226a;
            }
            else if ((cVar1 == '+') || (cVar1 == '/')) {
              *(undefined1 *)0x2225 = *(undefined1 *)0x226a;
            }
            *(undefined1 *)0xad2 = 0;
          }
          else if (local_20f[0] == 0x40) {
            if (*(char *)0xad3 == '%') {
              FUN_10fd_1058();
              *(undefined1 *)0xad2 = 0;
            }
          }
          else {
            *(undefined1 *)0xad2 = 0;
          }
        }
        else {
          puVar10 = local_412;
          uVar11 = unaff_SS;
          FUN_2ba9_400c(0xad2,unaff_DS);
          puVar9 = local_312;
          uVar4 = unaff_SS;
          FUN_2ba9_4128(CONCAT11(extraout_AH_02,local_20f[0]));
          FUN_2ba9_408b(puVar9,uVar4);
          FUN_2ba9_4026(0xff,0xad2,unaff_DS,puVar10,uVar11);
          *(undefined1 *)0x2278 = 4;
        }
      }
    }
    else if ((((*(char *)0x126c == '\0') || (local_20f[0] < 0x40)) || (0x45 < local_20f[0])) &&
            ((local_20f[0] < 0x80 || (0x85 < local_20f[0])))) {
      if (*(int *)0x125a == 1) {
        if (*(char *)0x126c != '\0') {
          FUN_2ba9_3ce0(0,0,1,0xe76,unaff_DS,0xd76,unaff_DS);
          FUN_2ba9_04f4();
        }
        *(bool *)0x126c = local_20f[0] == 0x1b;
        if (*(char *)0x126c == '\0') {
          FUN_2ba9_3ce0(0,0,1,local_20f,unaff_SS,0xd76,unaff_DS);
          FUN_2ba9_04f4();
        }
      }
      else {
        if (*(int *)0x125a == 2) {
          if (*(char *)0x126c != '\0') {
            FUN_2ba9_3ce0(0,0,1,0xe76,unaff_DS,0xd76,unaff_DS);
            uVar6 = FUN_2ba9_04f4();
          }
          uVar6 = uVar6 & 0xff00;
          if (local_20f[0] == 0x1b) {
            uVar6 = uVar6 + 1;
          }
          *(undefined1 *)0x126c = (char)uVar6;
          if (*(char *)0x126c == '\0') {
            FUN_2ba9_3ce0(0,0,1,local_20f,unaff_SS,0xd76,unaff_DS);
            uVar6 = FUN_2ba9_04f4();
          }
          uVar3 = (undefined1)(uVar6 >> 8);
          goto LAB_10fd_9ef9;
        }
        *(bool *)0x126c = local_20f[0] == 0x1b;
      }
    }
    else {
      if (0 < *(int *)0x125a) {
        FUN_10fd_284d(local_102 + 0x100);
      }
      *(undefined1 *)0x126c = 0;
    }
    if (local_106 == local_212) {
      return;
    }
    uVar6 = local_106;
    local_106 = local_106 + 1;
  } while( true );
}


/* ===== FUN_10fd_cdc8 @ 10fd:cdc8 size=190 ===== */

void __cdecl16far FUN_10fd_cdc8(void)

{
  int iVar1;
  undefined2 unaff_DS;
  
  *(undefined1 *)0x1262 = 0;
  *(undefined1 *)0x125e = 0;
  *(undefined1 *)0x125f = 1;
  *(undefined1 *)0x1269 = 0;
  *(undefined1 *)0x2268 = 0;
  *(undefined1 *)0xad2 = 0;
  *(undefined1 *)0x2278 = 1;
  *(undefined1 *)0x2266 = 0;
  *(undefined1 *)0x126a = 0;
  *(undefined1 *)0x126b = 1;
  *(undefined1 *)0xcd2 = 0;
  *(undefined2 *)0x125a = 0;
  *(undefined1 *)0x126c = 0;
  *(undefined1 *)0xe76 = 0x1b;
  *(undefined1 *)0x2280 = 0;
  *(undefined2 *)0x2262 = 0;
  FUN_27bb_0372(0,0x1de6);
  FUN_27bb_0372(0x186a,0x1de6);
  iVar1 = FUN_27bb_14a2(0,0,0xcdc0,0x27bb);
  if (0 < iVar1) {
    FUN_27bb_0372(0x2e01,0x1de6);
  }
  FUN_27bb_0527(0x46c0,0x1de6);
  FUN_27bb_0527(0x5b45,0x1de6);
  return;
}


/* ===== FUN_1de6_0618 @ 1de6:0618 size=29 ===== */

void __cdecl16near FUN_1de6_0618(void)

{
  char in_AL;
  undefined2 *puVar1;
  undefined2 unaff_DS;
  
  puVar1 = (undefined2 *)((byte)(*(char *)0x8c << 2) + 0x227);
  if (in_AL < '\0') {
    puVar1 = (undefined2 *)((byte)(*(char *)0x8c << 2) + 0x229);
  }
  *(undefined2 *)0x225 = *puVar1;
  return;
}


/* ===== FUN_1de6_089d @ 1de6:089d size=124 ===== */

void __cdecl16near FUN_1de6_089d(void)

{
  undefined2 unaff_DS;
  
  FUN_1de6_0618();
  if (*(byte *)0x8c < 3) {
    return;
  }
  return;
}


/* ===== FUN_1de6_0b4f @ 1de6:0b4f size=141 ===== */

void __cdecl16near FUN_1de6_0b4f(void)

{
  char in_AL;
  uint uVar1;
  int iVar2;
  undefined1 extraout_AH;
  int in_CX;
  undefined1 uVar3;
  int in_DX;
  undefined1 in_BL;
  undefined2 uVar4;
  int unaff_SI;
  int unaff_DI;
  undefined2 unaff_DS;
  undefined4 uVar5;
  char cVar6;
  int local_4;
  
  local_4 = (in_DX - unaff_DI) + 1;
  cVar6 = *(char *)0x8b;
  uVar4 = *(undefined2 *)((byte)(in_AL << 1) + 0x256);
  uVar1 = (uint)(in_CX - unaff_SI) >> 2;
  if (cVar6 != '\0') {
    uVar1 = (uint)(in_CX - unaff_SI) >> 3;
  }
  iVar2 = uVar1 + 1;
  FUN_1de6_089d();
  FUN_1de6_0c2b();
  if (cVar6 == '\0') {
    in_CX = CONCAT11((char)((uint)in_CX >> 8),(char)in_CX + '\x01');
  }
  uVar3 = *(undefined1 *)(in_CX + 0x268);
  FUN_1de6_0c2b(iVar2,cVar6,uVar4);
  uVar4 = CONCAT11(*(undefined1 *)(unaff_SI + 0x260),uVar3);
  uVar5 = CONCAT22(iVar2,CONCAT11(extraout_AH,in_BL));
  do {
    FUN_1de6_0bdc(unaff_DI,(int)((ulong)uVar5 >> 0x10),uVar4,(int)uVar5);
    uVar5 = (*(code *)*(undefined2 *)0x225)();
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  return;
}


/* ===== FUN_1de6_0bdc @ 1de6:0bdc size=79 ===== */

void __cdecl16near FUN_1de6_0bdc(void)

{
  byte in_CL;
  int in_DX;
  int extraout_DX;
  byte bVar1;
  int unaff_BP;
  undefined2 unaff_SS;
  
  while (in_DX != 1) {
    (*(code *)*(undefined2 *)(unaff_BP + -8))();
    in_DX = extraout_DX;
  }
  bVar1 = 3;
  if (*(char *)(unaff_BP + -10) != '\0') {
    bVar1 = 7;
  }
  if (*(char *)(unaff_BP + -10) == '\0') {
    in_CL = in_CL >> 1;
  }
  if ((char)(bVar1 - (*(byte *)(unaff_BP + -9) & bVar1)) < (char)in_CL) {
    (*(code *)*(undefined2 *)(unaff_BP + -8))();
  }
  (*(code *)*(undefined2 *)(unaff_BP + -8))();
  return;
}


/* ===== FUN_1de6_0c2b @ 1de6:0c2b size=18 ===== */

byte __cdecl16near FUN_1de6_0c2b(void)

{
  byte in_BL;
  byte bVar1;
  undefined2 unaff_DS;
  
  bVar1 = in_BL & 7;
  if (*(char *)0x8b == '\0') {
    bVar1 = (in_BL & 3) << 1;
  }
  return bVar1;
}


/* ===== FUN_1de6_1d49 @ 1de6:1d49 size=36 ===== */

undefined4 __cdecl16near FUN_1de6_1d49(void)

{
  undefined2 uVar1;
  undefined2 in_DX;
  undefined2 unaff_DS;
  
  uVar1 = 5;
  if (*(char *)0x1e2 != '\0') {
    uVar1 = 0x1005;
  }
  out(0x3ce,uVar1);
  out(0x3ce,3);
  out(0x3ce,0xff08);
  out(0x3c4,0xf02);
  return CONCAT22(in_DX,0xf02);
}


/* ===== FUN_1de6_1d6d @ 1de6:1d6d size=20 ===== */

void __cdecl16near FUN_1de6_1d6d(void)

{
  undefined2 unaff_DS;
  
  if (*(char *)0xf3 != '\0') {
    out(0x3ce,0x1803);
  }
  return;
}


/* ===== FUN_1de6_1d93 @ 1de6:1d93 size=408 ===== */

long __cdecl16near
FUN_1de6_1d93(uint param_1,int param_2,uint param_3,int param_4,undefined1 param_5,uint param_6)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  undefined1 extraout_AH;
  int iVar6;
  int extraout_DX;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  undefined2 unaff_DS;
  byte bVar10;
  bool bVar11;
  int local_6;
  
  uVar3 = param_3;
  iVar6 = *(int *)0x1e4;
  FUN_1de6_1d6d();
  uVar1 = *(undefined2 *)0x11;
  out(0x3ce,0);
  out(0x3cf,param_5);
  out(0x3ce,1);
  out(0x3cf,0xff);
  uVar7 = param_4 - param_2;
  if ((int)uVar7 < 0) {
    LOCK();
    UNLOCK();
    param_2 = param_4;
    LOCK();
    param_3 = param_1;
    UNLOCK();
    param_1 = uVar3;
    uVar7 = -uVar7;
  }
  pbVar9 = (byte *)(param_2 * 0x50 + (param_1 >> 3) + iVar6);
  bVar5 = (byte)((uint)(param_2 * 0x40) >> 8);
  out(0x3ce,8);
  bVar4 = 0x80 >> ((byte)param_1 & 7);
  param_3 = param_3 - param_1;
  if ((int)param_3 < 0) {
    if (-param_3 < uVar7) {
      iVar6 = uVar7 + 1;
      local_6 = param_3 * -2 - uVar7;
      iVar8 = param_3 * -2 + uVar7 * -2;
      out(0x3cf,bVar4);
      do {
        bVar11 = (param_6 & 1) != 0;
        param_6 = param_6 >> 1 | (uint)bVar11 << 0xf;
        if (bVar11) {
          LOCK();
          bVar10 = *pbVar9;
          *pbVar9 = bVar5;
          UNLOCK();
          bVar5 = bVar10;
        }
        if (local_6 < 0) {
          iVar2 = uVar7 * 2 + iVar8;
        }
        else {
          bVar11 = (char)bVar4 < '\0';
          bVar4 = bVar4 << 1 | bVar11;
          pbVar9 = pbVar9 + -(uint)bVar11;
          out(0x3cf,bVar4);
          iVar2 = iVar8;
        }
        local_6 = local_6 + iVar2;
        pbVar9 = pbVar9 + 0x50;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    else {
      iVar6 = -param_3 + 1;
      local_6 = uVar7 * 2 + param_3;
      iVar8 = uVar7 * 2 + param_3 * 2;
      bVar5 = 0;
      do {
        bVar11 = (param_6 & 1) != 0;
        param_6 = param_6 >> 1 | (uint)bVar11 << 0xf;
        if (bVar11) {
          bVar5 = bVar5 | bVar4;
        }
        if (local_6 < 0) {
          local_6 = local_6 + param_3 * -2 + iVar8;
          bVar11 = (char)bVar4 < '\0';
          bVar4 = bVar4 << 1 | bVar11;
          if (bVar11) {
            out(0x3cf,bVar5);
            LOCK();
            *pbVar9 = bVar5;
            UNLOCK();
            pbVar9 = pbVar9 + -1;
            bVar5 = 0;
          }
        }
        else {
          out(0x3cf,bVar5);
          LOCK();
          *pbVar9 = bVar5;
          UNLOCK();
          bVar5 = 0;
          local_6 = local_6 + iVar8;
          bVar11 = (int)((uint)bVar4 << 8) < 0;
          bVar4 = bVar4 << 1 | bVar11;
          pbVar9 = pbVar9 + (0x50 - (uint)bVar11);
        }
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      out(0x3cf,bVar5);
      LOCK();
      *pbVar9 = bVar5;
      UNLOCK();
    }
  }
  else if (param_3 < uVar7) {
    iVar6 = uVar7 + 1;
    local_6 = param_3 * 2 - uVar7;
    iVar8 = param_3 * 2 + uVar7 * -2;
    out(0x3cf,bVar4);
    do {
      bVar11 = (param_6 & 1) != 0;
      param_6 = param_6 >> 1 | (uint)bVar11 << 0xf;
      if (bVar11) {
        LOCK();
        bVar10 = *pbVar9;
        *pbVar9 = bVar5;
        UNLOCK();
        bVar5 = bVar10;
      }
      if (local_6 < 0) {
        iVar2 = uVar7 * 2 + iVar8;
      }
      else {
        bVar10 = bVar4 & 1;
        bVar4 = bVar4 >> 1 | bVar4 << 7;
        pbVar9 = pbVar9 + bVar10;
        out(0x3cf,bVar4);
        iVar2 = iVar8;
      }
      local_6 = local_6 + iVar2;
      pbVar9 = pbVar9 + 0x50;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  else {
    iVar6 = param_3 + 1;
    local_6 = uVar7 * 2 - param_3;
    iVar8 = uVar7 * 2 + param_3 * -2;
    bVar5 = 0;
    do {
      bVar11 = (param_6 & 1) != 0;
      param_6 = param_6 >> 1 | (uint)bVar11 << 0xf;
      if (bVar11) {
        bVar5 = bVar5 | bVar4;
      }
      if (local_6 < 0) {
        local_6 = local_6 + param_3 * 2 + iVar8;
        bVar11 = (bool)(bVar4 & 1);
        bVar4 = bVar4 >> 1 | bVar4 << 7;
        if (bVar11) {
          out(0x3cf,bVar5);
          LOCK();
          *pbVar9 = bVar5;
          UNLOCK();
          pbVar9 = pbVar9 + 1;
          bVar5 = 0;
        }
      }
      else {
        out(0x3cf,bVar5);
        LOCK();
        *pbVar9 = bVar5;
        UNLOCK();
        bVar5 = 0;
        local_6 = local_6 + iVar8;
        bVar10 = bVar4 & 1;
        bVar4 = bVar4 >> 1 | bVar4 << 7;
        pbVar9 = pbVar9 + bVar10 + 0x50;
      }
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    out(0x3cf,bVar5);
    LOCK();
    *pbVar9 = bVar5;
    UNLOCK();
  }
  FUN_1de6_1d49();
  out(extraout_DX,0xff);
  out(extraout_DX + -1,1);
  out(extraout_DX,0);
  return (ulong)CONCAT21(extraout_DX,extraout_AH) << 8;
}


/* ===== FUN_1de6_21ea @ 1de6:21ea size=132 ===== */

void __cdecl16near FUN_1de6_21ea(void)

{
  int iVar1;
  int in_CX;
  undefined2 uVar2;
  char cVar3;
  int in_DX;
  int iVar4;
  undefined1 in_BL;
  undefined2 uVar5;
  undefined2 unaff_BP;
  int unaff_SI;
  int unaff_DI;
  int unaff_ES;
  undefined2 unaff_DS;
  int iVar6;
  
  iVar4 = (in_DX - unaff_DI) + 1;
  iVar6 = *(int *)0x1de;
  iVar1 = ((uint)(in_CX - unaff_SI) >> 3) + 1;
  func_0x0002faba();
  FUN_1de6_22f0();
  uVar2 = CONCAT11(*(undefined1 *)(unaff_SI + 0x1f2),in_BL);
  FUN_1de6_22f0();
  uVar5 = CONCAT11(*(undefined1 *)(unaff_ES + 0x1ea),(char)((uint)uVar2 >> 8));
  FUN_1de6_230a();
  out(0x3ce,8);
  do {
    uVar2 = CONCAT11(4,(char)uVar2);
    do {
      FUN_1de6_2323(unaff_DI,iVar1,uVar2,uVar5);
      FUN_1de6_226e();
      cVar3 = (char)((uint)uVar2 >> 8) + -1;
      uVar2 = CONCAT11(cVar3,(char)uVar2);
    } while (cVar3 != '\0');
    unaff_DI = unaff_DI + iVar6;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  FUN_2ba9_4119(iVar6,iVar1,0,unaff_BP);
  return;
}


/* ===== FUN_1de6_226e @ 1de6:226e size=130 ===== */

void __cdecl16near FUN_1de6_226e(void)

{
  byte bVar1;
  uint uVar2;
  byte in_CL;
  byte bVar3;
  undefined2 in_DX;
  undefined2 in_BX;
  byte bVar4;
  int unaff_BP;
  byte *unaff_SI;
  byte *unaff_DI;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  
  bVar3 = *unaff_SI;
  *(int *)(unaff_BP + -4) = *(int *)(unaff_BP + -4) + -1;
  uVar2 = (uint)bVar3;
  bVar4 = (byte)((uint)in_BX >> 8);
  while( true ) {
    unaff_SI = unaff_SI + 1;
    bVar1 = (byte)(uVar2 >> (in_CL & 0x1f));
    if ((*(uint *)(unaff_BP + -4) & 0xff) == 0) break;
    out(in_DX,bVar4);
    if (*(char *)(unaff_BP + -8) == '\x04') {
      bVar1 = ~bVar1;
    }
    *unaff_DI = bVar1;
    bVar4 = 0xff;
    unaff_DI = unaff_DI + 1;
    bVar1 = *unaff_SI;
    uVar2 = CONCAT11(bVar3,bVar1);
    *(int *)(unaff_BP + -4) = *(int *)(unaff_BP + -4) + -1;
    bVar3 = bVar1;
  }
  if ((char)('\a' - (*(byte *)(unaff_BP + -7) & 7)) < (char)in_CL) {
    out(0x3cf,bVar4);
    if (*(char *)(unaff_BP + -8) == '\x04') {
      bVar1 = ~bVar1;
    }
    *unaff_DI = bVar1;
    unaff_DI = unaff_DI + 1;
    bVar1 = (byte)(((uint)bVar3 << 8) >> (in_CL & 0x1f));
    bVar4 = 0xff;
  }
  out(0x3cf,bVar4 & (byte)in_BX);
  if (*(char *)(unaff_BP + -8) == '\x04') {
    bVar1 = ~bVar1;
  }
  *unaff_DI = bVar1;
  return;
}


/* ===== FUN_1de6_22f0 @ 1de6:22f0 size=6 ===== */

byte __cdecl16near FUN_1de6_22f0(void)

{
  byte in_BL;
  
  return in_BL & 7;
}


/* ===== FUN_1de6_230a @ 1de6:230a size=21 ===== */

undefined4 __cdecl16near FUN_1de6_230a(void)

{
  undefined2 uVar1;
  undefined2 in_DX;
  int unaff_BP;
  undefined2 unaff_SS;
  
  uVar1 = CONCAT11(*(undefined1 *)(*(byte *)(unaff_BP + -8) + 0x9fb),3);
  out(0x3ce,uVar1);
  return CONCAT22(in_DX,uVar1);
}


/* ===== FUN_1de6_2323 @ 1de6:2323 size=20 ===== */

undefined4 __cdecl16near FUN_1de6_2323(void)

{
  undefined2 uVar1;
  char in_CH;
  
  uVar1 = CONCAT11(*(undefined1 *)((byte)(in_CH - 1) + 0xa15),2);
  out(0x3c4,uVar1);
  return CONCAT22(0x3c4,uVar1);
}


/* ===== FUN_1de6_391e @ 1de6:391e size=216 ===== */

void __cdecl16near FUN_1de6_391e(void)

{
  uint in_AX;
  uint uVar1;
  int iVar2;
  uint in_CX;
  int iVar3;
  char extraout_DL;
  char extraout_DL_00;
  uint in_DX;
  int iVar4;
  uint uVar5;
  uint in_BX;
  uint uVar6;
  undefined2 unaff_DS;
  
  uVar5 = in_AX;
  if ((int)in_CX <= (int)in_AX) {
    uVar5 = in_CX;
    in_CX = in_AX;
  }
  uVar1 = in_DX;
  if ((int)in_DX <= (int)in_BX) {
    uVar1 = in_BX;
    in_BX = in_DX;
  }
  iVar4 = uVar1 - in_BX;
  iVar3 = (in_CX - uVar5) + 1;
  *(int *)0x1c2 = iVar3;
  *(int *)0x1c4 = (*(int *)0x1bc - iVar3) + 1;
  *(byte *)0x6a5 = (byte)uVar5 & 7;
  uVar1 = (uint)((ulong)in_BX * (ulong)*(uint *)0x1bc);
  uVar6 = uVar5 + uVar1;
  iVar3 = uVar6 + *(uint *)0x729;
  uVar5 = (uint)(byte)((char)((ulong)in_BX * (ulong)*(uint *)0x1bc >> 0x10) + CARRY2(uVar5,uVar1)) +
          *(int *)0x72b + (uint)CARRY2(uVar6,*(uint *)0x729);
  if ((*(char *)0x6a3 == '\0') || (*(char *)0x6a3 == '\x01')) {
    uVar1 = *(uint *)0x1c2;
    do {
      if ((char)uVar5 != *(char *)0x701) {
        FUN_1de6_4136();
      }
      if ((-iVar3 != 0) && ((uint)-iVar3 < uVar1)) {
        FUN_1de6_39f6();
        FUN_1de6_4136();
      }
      FUN_1de6_39f6();
      uVar5 = iVar3 - 1;
      iVar3 = uVar5 + *(uint *)0x1c4;
      uVar5 = (uint)(byte)(extraout_DL_00 + CARRY2(uVar5,*(uint *)0x1c4));
      iVar4 = iVar4 + -1;
    } while (-1 < iVar4);
    return;
  }
  uVar5 = uVar5 & 0xff;
  do {
    if ((char)uVar5 != *(char *)0x701) {
      FUN_1de6_4136();
    }
    if ((-iVar3 != 0) &&
       (iVar2 = *(uint *)0x1c2 + iVar3, (uint)-iVar3 <= *(uint *)0x1c2 && iVar2 != 0)) {
      FUN_1de6_39fe(iVar2);
      FUN_1de6_4136();
    }
    FUN_1de6_39fe();
    uVar5 = iVar3 - 1;
    iVar3 = uVar5 + *(uint *)0x1c4;
    uVar5 = (uint)(byte)(extraout_DL + CARRY2(uVar5,*(uint *)0x1c4));
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  return;
}


/* ===== FUN_1de6_39f6 @ 1de6:39f6 size=8 ===== */

void __cdecl16near FUN_1de6_39f6(void)

{
  undefined2 *puVar1;
  undefined2 in_AX;
  uint in_CX;
  uint uVar2;
  undefined2 *unaff_DI;
  undefined2 unaff_ES;
  
  uVar2 = in_CX >> 1;
  if ((in_CX & 1) != 0) {
    puVar1 = unaff_DI;
    unaff_DI = (undefined2 *)((int)unaff_DI + 1);
    *(char *)puVar1 = (char)in_AX;
  }
  for (; uVar2 != 0; uVar2 = uVar2 - 1) {
    puVar1 = unaff_DI;
    unaff_DI = unaff_DI + 1;
    *puVar1 = in_AX;
  }
  return;
}


/* ===== FUN_1de6_39fe @ 1de6:39fe size=36 ===== */

void __cdecl16near FUN_1de6_39fe(void)

{
  uint *puVar1;
  uint in_CX;
  uint uVar2;
  undefined2 in_DX;
  byte bVar3;
  byte in_BH;
  byte bVar4;
  uint *unaff_DI;
  undefined2 unaff_ES;
  bool bVar5;
  
  bVar3 = (byte)((uint)in_DX >> 8);
  uVar2 = in_CX >> 1;
  if ((in_CX & 1) != 0) {
    bVar5 = (char)in_BH < '\0';
    in_BH = in_BH << 1 | bVar5;
    puVar1 = unaff_DI;
    unaff_DI = (uint *)((int)unaff_DI + 1);
    *(byte *)puVar1 = -bVar5 & bVar3;
    if (uVar2 == 0) {
      return;
    }
  }
  do {
    bVar5 = (char)in_BH < '\0';
    bVar4 = in_BH << 1 | bVar5;
    in_BH = bVar4 << 1 | (char)bVar4 < '\0';
    puVar1 = unaff_DI;
    unaff_DI = unaff_DI + 1;
    *puVar1 = CONCAT11(-((char)bVar4 < '\0'),-bVar5) & CONCAT11(bVar3,bVar3);
    uVar2 = uVar2 - 1;
  } while (uVar2 != 0);
  return;
}


/* ===== FUN_1de6_3b91 @ 1de6:3b91 size=40 ===== */

int __cdecl16near FUN_1de6_3b91(int param_1)

{
  char extraout_DL;
  undefined2 unaff_DS;
  
  for (; *(int *)0x1cf <= param_1; param_1 = param_1 + -1) {
    FUN_1de6_3f3f();
    if (extraout_DL == *(char *)0x1d7) break;
  }
  return param_1 + 1;
}


/* ===== FUN_1de6_3bb9 @ 1de6:3bb9 size=40 ===== */

int __cdecl16near FUN_1de6_3bb9(int param_1)

{
  char extraout_DL;
  undefined2 unaff_DS;
  
  for (; param_1 <= *(int *)0x1d3; param_1 = param_1 + 1) {
    FUN_1de6_3f3f();
    if (extraout_DL == *(char *)0x1d7) break;
  }
  return param_1 + -1;
}


/* ===== FUN_1de6_3be1 @ 1de6:3be1 size=43 ===== */

int __cdecl16near FUN_1de6_3be1(int param_1,int param_2)

{
  char extraout_DL;
  undefined2 unaff_DS;
  
  while( true ) {
    if (param_2 < param_1) {
      return -1;
    }
    FUN_1de6_3f3f();
    if (extraout_DL != *(char *)0x1d7) break;
    param_1 = param_1 + 1;
  }
  return param_1;
}


/* ===== FUN_1de6_3c0c @ 1de6:3c0c size=41 ===== */

void __cdecl16near FUN_1de6_3c0c(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_DS;
  
  *(undefined2 *)0x68a = *(undefined2 *)0x68c;
  uVar1 = FUN_1de6_3bb9(param_1,param_2);
  *(undefined2 *)0x68c = uVar1;
  FUN_1de6_391e();
  return;
}


/* ===== FUN_1de6_3c35 @ 1de6:3c35 size=91 ===== */

undefined2 __cdecl16near
FUN_1de6_3c35(int param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined2 unaff_DS;
  
  while( true ) {
    uVar3 = FUN_1de6_3be1(param_1,param_2,param_3);
    if ((int)uVar3 < 0) {
      return 0;
    }
    if (*(int *)0x688 == 300) break;
    iVar1 = *(int *)0x688;
    uVar2 = uVar3;
    if (param_4 < 0) {
      uVar2 = ~uVar3;
    }
    *(uint *)(iVar1 * 2 + 0x1d8) = uVar2;
    *(undefined2 *)(iVar1 * 2 + 0x430) = param_3;
    *(int *)0x688 = *(int *)0x688 + 1;
    param_1 = FUN_1de6_3bb9(uVar3,param_3);
    param_1 = param_1 + 1;
  }
  return 0xffff;
}


/* ===== FUN_1de6_3c90 @ 1de6:3c90 size=90 ===== */

undefined2 __cdecl16near FUN_1de6_3c90(uint param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_DS;
  
  iVar4 = 0;
  if (param_3 < 0) {
    param_1 = ~param_1;
  }
  iVar2 = *(int *)0x688;
  for (; iVar4 < iVar2; iVar4 = iVar4 + 1) {
    if ((*(uint *)(iVar4 * 2 + 0x1d8) == param_1) && (*(int *)(iVar4 * 2 + 0x430) == param_2))
    goto LAB_1de6_3cbe;
  }
  uVar1 = 0;
LAB_1de6_3ce2:
  *(int *)0x688 = iVar2;
  return uVar1;
LAB_1de6_3cbe:
  while (iVar4 = iVar4 + 1, iVar4 < iVar2) {
    iVar3 = iVar4 * 2;
    *(undefined2 *)(iVar3 + 0x1d6) = *(undefined2 *)(iVar3 + 0x1d8);
    *(undefined2 *)(iVar3 + 0x42e) = *(undefined2 *)(iVar3 + 0x430);
  }
  iVar2 = iVar2 + -1;
  uVar1 = 1;
  goto LAB_1de6_3ce2;
}


/* ===== FUN_1de6_3cea @ 1de6:3cea size=456 ===== */

undefined2 __cdecl16near FUN_1de6_3cea(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char extraout_DL;
  undefined2 unaff_DS;
  int local_10;
  int local_a;
  int local_6;
  int local_4;
  
  do {
    iVar1 = param_2 + param_3;
    if (iVar1 < *(int *)0x1d1) {
      return 0;
    }
    if (*(int *)0x1d5 < iVar1) {
      return 0;
    }
    FUN_1de6_3f3f();
    if (extraout_DL == *(char *)0x1d7) {
      local_4 = FUN_1de6_3be1(param_1,*(undefined2 *)0x68c,iVar1);
      if (local_4 < 0) {
        return 0;
      }
    }
    else {
      local_4 = FUN_1de6_3b91(param_1,iVar1);
    }
    FUN_1de6_3c0c(local_4,iVar1);
    if (local_4 < param_1) {
      iVar2 = FUN_1de6_3b91(local_4,param_2);
      iVar4 = local_4;
      if (iVar2 < local_4) {
        while ((iVar2 < iVar4 && (iVar3 = FUN_1de6_3b91(iVar2,iVar1), iVar4 = iVar2, iVar3 < iVar2))
              ) {
          iVar2 = FUN_1de6_3b91(iVar3,param_2);
          iVar4 = iVar3;
        }
        iVar2 = FUN_1de6_3c35(iVar4,local_4 + -1,iVar1,param_3);
        if (iVar2 != 0) {
          return 0xffff;
        }
      }
      iVar4 = FUN_1de6_3c35(iVar4,param_1 + -1,param_2,-param_3);
      if (iVar4 != 0) {
        return 0xffff;
      }
    }
    if (*(int *)0x68a != *(int *)0x68c) {
      local_a = param_3;
      local_10 = *(int *)0x68a;
      local_6 = *(int *)0x68c;
      if (*(int *)0x68c < *(int *)0x68a) {
        LOCK();
        UNLOCK();
        local_a = -param_3;
        param_2 = iVar1;
        local_10 = *(int *)0x68c;
        local_6 = *(int *)0x68a;
      }
      iVar2 = FUN_1de6_3bb9(local_6,param_2);
      iVar4 = local_6;
      if (local_6 < iVar2) {
        if (local_6 < iVar2) {
          do {
            iVar3 = FUN_1de6_3bb9(iVar2,param_2 + local_a);
            iVar4 = iVar2;
            if (iVar3 <= iVar2) break;
            iVar2 = FUN_1de6_3bb9(iVar3,param_2);
            iVar4 = iVar3;
          } while (iVar3 < iVar2);
        }
        iVar2 = FUN_1de6_3c35(local_6 + 1,iVar4,param_2 + local_a,local_a);
        if (iVar2 != 0) {
          return 0xffff;
        }
      }
      iVar4 = FUN_1de6_3c35(local_10 + 1,iVar4,param_2,-local_a);
      if (iVar4 != 0) {
        return 0xffff;
      }
    }
    param_1 = local_4;
    iVar4 = FUN_1de6_3c90(local_4,iVar1,-param_3);
    param_2 = iVar1;
    if (iVar4 != 0) {
      return 0;
    }
  } while( true );
}


/* ===== FUN_1de6_3f3f @ 1de6:3f3f size=37 ===== */

void __cdecl16near FUN_1de6_3f3f(void)

{
  uint in_AX;
  uint uVar1;
  uint in_BX;
  undefined2 unaff_DS;
  
  uVar1 = (uint)((ulong)in_BX * (ulong)*(uint *)0x1bc);
  if ((char)((char)((ulong)in_BX * (ulong)*(uint *)0x1bc >> 0x10) + CARRY2(in_AX,uVar1) +
             (char)*(undefined2 *)0x72b + CARRY2(in_AX + uVar1,*(uint *)0x729)) != *(char *)0x701) {
    FUN_1de6_4136();
  }
  return;
}


/* ===== FUN_1de6_4136 @ 1de6:4136 size=14 ===== */

undefined2 __cdecl16near FUN_1de6_4136(void)

{
  undefined1 in_DL;
  undefined2 unaff_DS;
  undefined2 in_stack_00000000;
  
  *(undefined1 *)0x701 = in_DL;
  (*(code *)*(undefined2 *)0x702)();
  return in_stack_00000000;
}


/* ===== FUN_27ad_0022 @ 27ad:0022 size=20 ===== */

void __stdcall16far FUN_27ad_0022(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


/* ===== FUN_27ad_0036 @ 27ad:0036 size=37 ===== */

void __stdcall16far FUN_27ad_0036(uint *param_1,uint *param_2,uint *param_3,uint *param_4)

{
  code *pcVar1;
  byte in_CL;
  byte in_CH;
  byte extraout_DL;
  byte extraout_DH;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  *param_1 = (uint)extraout_DL;
  *param_2 = (uint)extraout_DH;
  *param_3 = (uint)in_CL;
  *param_4 = (uint)in_CH;
  return;
}


/* ===== FUN_27ad_005b @ 27ad:005b size=23 ===== */

void __stdcall16far FUN_27ad_005b(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


/* ===== FUN_27ad_007d @ 27ad:007d size=93 ===== */

void __stdcall16far FUN_27ad_007d(undefined4 param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  code *pcVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_BP;
  int iVar8;
  undefined2 *puVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  undefined4 uVar12;
  
  uRam000200ac = CONCAT11(param_2._0_1_,(undefined1)uRam000200ac);
  uVar11 = (undefined2)((ulong)param_1 >> 0x10);
  iVar8 = (int)param_1;
  uVar7 = *(undefined2 *)(iVar8 + 2);
  uVar6 = *(undefined2 *)(iVar8 + 4);
  uVar1 = *(undefined2 *)(iVar8 + 8);
  uVar2 = *(undefined2 *)(iVar8 + 10);
  uVar3 = *(undefined2 *)(iVar8 + 0xc);
  uVar4 = *(undefined2 *)(iVar8 + 0xe);
  uVar11 = *(undefined2 *)(iVar8 + 0x10);
  pcVar5 = (code *)swi(0);
  uVar12 = (*pcVar5)();
  uVar10 = (undefined2)((ulong)param_2 >> 0x10);
  puVar9 = (undefined2 *)param_2;
  *param_2 = (int)uVar12;
  puVar9[1] = uVar7;
  puVar9[2] = uVar6;
  puVar9[3] = (int)((ulong)uVar12 >> 0x10);
  puVar9[4] = uVar1;
  puVar9[5] = uVar2;
  puVar9[6] = uVar3;
  puVar9[7] = uVar4;
  puVar9[8] = uVar11;
  puVar9[9] = (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
              (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
              (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1);
  uRam000200ac = unaff_BP;
  return;
}


/* ===== FUN_27bb_0055 @ 27bb:0055 size=78 ===== */

void __cdecl16far FUN_27bb_0055(void)

{
  undefined2 unaff_DS;
  undefined2 uVar1;
  
  if (*(char *)0x2468 == '\0') {
    uVar1 = 0x25d4;
    FUN_2ba9_3a54(0,0,0x27bb);
    FUN_2ba9_3930(uVar1,unaff_DS);
    FUN_2ba9_04f4();
  }
  else {
    uVar1 = 0x25d4;
    FUN_2ba9_3a54(0,0x34,0x27bb);
    FUN_2ba9_3930(uVar1,unaff_DS);
    FUN_2ba9_04f4();
  }
  FUN_2ba9_0116();
  return;
}


/* ===== FUN_27bb_00a3 @ 27bb:00a3 size=24 ===== */

undefined2 __cdecl16far FUN_27bb_00a3(void)

{
  undefined2 uVar1;
  undefined2 unaff_DS;
  
  uVar1 = *(undefined2 *)0x2432;
  *(undefined2 *)0x2432 = 0;
  return uVar1;
}


/* ===== FUN_27bb_00bb @ 27bb:00bb size=20 ===== */

undefined2 __stdcall16far FUN_27bb_00bb(void)

{
  return 1;
}


/* ===== FUN_27bb_00cf @ 27bb:00cf size=127 ===== */

void __stdcall16far FUN_27bb_00cf(int param_1,uint *param_2)

{
  uint uVar1;
  uint *puVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  uint local_6;
  uint local_4;
  
  uVar1 = param_1 + 7;
  uVar4 = FUN_2ba9_028a((uVar1 & 0xfff8) + 8);
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  puVar2 = (uint *)param_2;
  *param_2 = (uint)uVar4;
  puVar2[1] = (uint)((ulong)uVar4 >> 0x10);
  if (*param_2 != 0 || puVar2[1] != 0) {
    if (*param_2 == 0) {
      local_6 = uVar1 & 8;
      local_4 = (uVar1 >> 4) + puVar2[1];
    }
    else {
      local_6 = *param_2;
      local_4 = puVar2[1];
      *param_2 = 0;
      puVar2[1] = puVar2[1] + 1;
    }
    FUN_2ba9_029f(8,local_6,local_4);
  }
  return;
}


/* ===== FUN_27bb_014e @ 27bb:014e size=46 ===== */

void __stdcall16far FUN_27bb_014e(undefined2 param_1,int *param_2)

{
  int *piVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  piVar1 = (int *)param_2;
  if (*param_2 != 0 || piVar1[1] != 0) {
    FUN_2ba9_029f(param_1,*param_2,piVar1[1]);
  }
  *param_2 = 0;
  piVar1[1] = 0;
  return;
}


/* ===== FUN_27bb_017c @ 27bb:017c size=100 ===== */

long FUN_27bb_017c(undefined2 param_1,int *param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (int)param_3 + *param_2;
  uVar2 = (uVar1 >> 4) + param_3._2_2_;
  if ((uVar1 & 0xf) != 0) {
    FUN_2ba9_44f5(param_1,0,uVar2,uVar1,param_3._2_2_);
    *param_2 = *param_2 - (uVar1 & 0xf);
  }
  return (ulong)uVar2 << 0x10;
}


/* ===== FUN_27bb_01e0 @ 27bb:01e0 size=10 ===== */

undefined2 FUN_27bb_01e0(undefined2 param_1)

{
  return param_1;
}


/* ===== FUN_27bb_01ea @ 27bb:01ea size=18 ===== */

undefined2 FUN_27bb_01ea(void)

{
  code *pcVar1;
  undefined2 in_BX;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return in_BX;
}


/* ===== FUN_27bb_01fc @ 27bb:01fc size=58 ===== */

void FUN_27bb_01fc(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined2 unaff_DS;
  undefined1 auStack_6 [2];
  int local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  piVar2 = (int *)param_1;
  iVar1 = 0;
  if (piVar2[1] == 0) {
    (*(code *)*(undefined2 *)0x22dc)(0x27bb,*param_1 << 4,auStack_6);
    iVar1 = local_4;
  }
  piVar2[1] = iVar1;
  piVar2[2] = iVar1;
  return;
}


/* ===== FUN_27bb_0236 @ 27bb:0236 size=52 ===== */

void FUN_27bb_0236(int *param_1)

{
  undefined2 uVar1;
  undefined2 unaff_DS;
  undefined2 local_6;
  int local_4;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (((int *)param_1)[1] != 0) {
    local_6 = 0;
    local_4 = ((int *)param_1)[1];
    (*(code *)*(undefined2 *)0x22e0)(0x27bb,*param_1 << 4,&local_6);
  }
  return;
}


/* ===== FUN_27bb_026a @ 27bb:026a size=210 ===== */

undefined4 FUN_27bb_026a(int param_1,undefined4 param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  undefined2 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  undefined2 uVar11;
  undefined2 unaff_SS;
  undefined4 uVar12;
  
  uVar11 = (undefined2)((ulong)param_2 >> 0x10);
  iVar9 = (int)param_2;
  uVar3 = *(uint *)(iVar9 + 0x84);
  iVar6 = *(int *)(iVar9 + 0x8c);
  pbVar4 = (byte *)(*(int *)(iVar9 + 0x84) + param_1 + iVar9);
  uVar7 = (uint)*pbVar4;
  if (uVar7 != 0) {
    pbVar10 = pbVar4 + *(int *)(pbVar4 + 1);
    do {
      uVar5 = FUN_27bb_01e0(*(undefined2 *)pbVar10);
      pbVar1 = pbVar10;
      pbVar10 = pbVar10 + 2;
      *(undefined2 *)pbVar1 = uVar5;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  uVar7 = (uint)pbVar4[3];
  if (uVar7 != 0) {
    pbVar10 = pbVar4 + *(int *)(pbVar4 + 4);
    do {
      uVar12 = FUN_27bb_01ea(*(undefined2 *)pbVar10);
      pbVar2 = pbVar10 + 2;
      *(int *)pbVar10 = (int)uVar12;
      pbVar10 = pbVar10 + 4;
      *(int *)pbVar2 = (int)((ulong)uVar12 >> 0x10);
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  uVar7 = (uint)pbVar4[6];
  if (uVar7 != 0) {
    pbVar4 = pbVar4 + *(int *)(pbVar4 + 7);
    do {
      FUN_27bb_01fc(pbVar4,uVar11);
      pbVar4 = pbVar4 + 6;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  uVar12 = FUN_27bb_017c(uVar3 + iVar6,&param_1,unaff_SS,(undefined2)param_2,param_2._2_2_);
  iVar8 = (int)((ulong)uVar12 >> 0x10);
  iVar6 = (int)uVar12;
  iVar9 = (uVar3 >> 4) + iVar8;
  *(int *)(iVar6 + 0x10) = iVar9;
  *(int *)(iVar6 + 10) = iVar9;
  *(undefined1 *)(iVar6 + 0xc) = 0;
  return uVar12;
}


/* ===== FUN_27bb_033c @ 27bb:033c size=46 ===== */

void __cdecl16near FUN_27bb_033c(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined2 unaff_DS;
  
  piVar2 = (int *)*(undefined4 *)0x244c;
  piVar4 = (int *)piVar2;
  if (*piVar2 != 0xe1e) {
    iVar1 = piVar4[8];
    uVar3 = (uint)*(byte *)(piVar4 + 3);
    if (uVar3 != 0) {
      iVar5 = *(int *)((int)piVar4 + 7);
      do {
        FUN_27bb_0236(iVar5,iVar1);
        iVar5 = iVar5 + 6;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
  }
  return;
}


/* ===== FUN_27bb_0372 @ 27bb:0372 size=434 ===== */

uint __stdcall16far FUN_27bb_0372(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_DS;
  undefined1 uVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined1 local_210 [250];
  uint local_116;
  undefined4 local_114;
  undefined1 local_110 [258];
  uint local_e;
  undefined2 *local_c;
  undefined2 uStack_a;
  int local_8;
  undefined2 uStack_6;
  uint local_4;
  
  uVar4 = *(char *)0x2468 == '\0';
  if ((bool)uVar4) {
    *(undefined2 *)0x2432 = 0xfffc;
    local_4 = 0xfffc;
    puVar7 = local_110;
    uVar3 = (undefined2)((ulong)param_1 >> 0x10);
    iVar2 = (int)param_1;
    FUN_2ba9_413a(4,iVar2,uVar3);
    FUN_2ba9_40fd(0x2ba9,0x36a,0x2ba9,puVar7);
    if ((bool)uVar4) {
      _local_c = (undefined2 *)CONCAT22(uVar3,(undefined2 *)(iVar2 + 0x80));
      local_114 = (undefined2 *)CONCAT22(uVar3,(undefined2 *)(iVar2 + 0x80));
      if (((2 < *(byte *)(iVar2 + 0x86)) && (*(byte *)(iVar2 + 0x88) < 4)) &&
         (local_116 = *(uint *)0x23d2, local_116 < 0x8000)) {
        local_e = 0;
        while( true ) {
          bVar5 = (undefined2 *)local_114 + 7 == (undefined2 *)0x0;
          FUN_2ba9_40fd(0x2ba9,(undefined2 *)local_114 + 7,(int)((ulong)local_114 >> 0x10),
                        local_e * 0x1a + 0x516);
          if (bVar5) break;
          if (local_e == local_116) {
            return local_4;
          }
          local_e = local_e + 1;
        }
        uVar6 = FUN_27bb_026a(*local_114,iVar2,uVar3);
        *(undefined2 *)(local_e * 0x1a + 0x52c) = (int)uVar6;
        *(undefined2 *)(local_e * 0x1a + 0x52e) = (int)((ulong)uVar6 >> 0x10);
        local_4 = local_e;
        *(undefined2 *)0x2432 = 0;
      }
    }
    else {
      puVar7 = local_210;
      FUN_2ba9_413a(2,iVar2,uVar3);
      FUN_2ba9_40fd(0x2ba9,0x36f,0x2ba9,puVar7);
      if ((bool)uVar4) {
        _local_8 = CONCAT22(uVar3,iVar2 + 0x80);
        if (((1 < *(byte *)(iVar2 + 0x86)) && (*(byte *)(iVar2 + 0x88) < 2)) &&
           (uVar1 = *(uint *)0x23d2, uVar1 < 0x8000)) {
          local_e = 0;
          while( true ) {
            bVar5 = iVar2 + 0x8a == 0;
            FUN_2ba9_40fd(0x2ba9,iVar2 + 0x8a,uVar3,local_e * 0x1a + 0x516);
            if (bVar5) break;
            if (local_e == uVar1) {
              return local_4;
            }
            local_e = local_e + 1;
          }
          uVar6 = FUN_27bb_017c(*(undefined2 *)(iVar2 + 0x84),iVar2 + 0x80,uVar3,iVar2,uVar3);
          *(undefined2 *)(local_e * 0x1a + 0x52c) = (int)uVar6;
          *(undefined2 *)(local_e * 0x1a + 0x52e) = (int)((ulong)uVar6 >> 0x10);
          local_4 = local_e;
          *(undefined2 *)0x2432 = 0;
        }
      }
    }
  }
  else {
    *(undefined2 *)0x2432 = 0xfff5;
    local_4 = 0xfff5;
  }
  return local_4;
}


/* ===== FUN_27bb_0527 @ 27bb:0527 size=308 ===== */

int __stdcall16far FUN_27bb_0527(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_DS;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined1 uStack0000;
  undefined1 *puVar6;
  undefined4 local_114;
  undefined1 local_110 [4];
  undefined1 local_10c [252];
  int local_10;
  undefined2 uStack_e;
  uint local_c;
  int local_a;
  int local_8;
  undefined2 uStack_6;
  int local_4;
  
  uVar4 = &uStack0000 == (undefined1 *)0x114;
  *(undefined2 *)0x2432 = 0xfff3;
  local_4 = *(int *)0x2432;
  puVar6 = local_10c;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  FUN_2ba9_413a(2,iVar2,uVar3);
  FUN_2ba9_40fd(0x2ba9,0x524,0x2ba9,puVar6);
  if ((bool)uVar4) {
    for (local_c = 0; (*(char *)(iVar2 + local_c) != '\x1a' && (local_c < 0x101));
        local_c = local_c + 1) {
    }
    if (local_c < 0x100) {
      iVar1 = iVar2 + local_c;
      local_10 = iVar1 + 1;
      _local_8 = CONCAT22(uVar3,local_10);
      if ((*(char *)(iVar1 + 9) != '\0') && (*(byte *)(iVar1 + 0xb) < 2)) {
        local_a = 1;
        uStack_e = uVar3;
        while( true ) {
          puVar6 = local_110;
          uVar4 = local_10 + 2 == 0;
          FUN_2ba9_413a(4,local_10 + 2,uStack_e);
          FUN_2ba9_40fd(0x2ba9,puVar6);
          if ((bool)uVar4) break;
          if (local_a == 0x14) {
            return local_4;
          }
          local_a = local_a + 1;
        }
        iVar1 = local_a * 0xf;
        local_114 = (undefined2 *)CONCAT22(unaff_DS,(undefined2 *)(iVar1 + 0x625));
        (*(code *)*(undefined2 *)0x22e0)
                  (0x2ba9,*(undefined2 *)(iVar1 + 0x62d),(undefined2 *)(iVar1 + 0x625));
        *local_114 = 0;
        *(undefined2 *)(iVar1 + 0x627) = 0;
        uVar5 = FUN_27bb_017c(*(undefined2 *)(local_10 + 6),local_10,uStack_e,iVar2,uVar3);
        *(undefined2 *)(iVar1 + 0x629) = (int)uVar5;
        *(undefined2 *)(iVar1 + 0x62b) = (int)((ulong)uVar5 >> 0x10);
        *(undefined2 *)(iVar1 + 0x62d) = 0;
        local_4 = local_a;
        *(undefined2 *)0x2432 = 0;
      }
    }
  }
  return local_4;
}


/* ===== FUN_27bb_065b @ 27bb:065b size=116 ===== */

void __cdecl16near FUN_27bb_065b(void)

{
  undefined2 unaff_DS;
  
  *(undefined2 *)0x243a = 0x55;
  *(undefined2 *)0x243c = 0x27bb;
  *(undefined2 *)0x244c = 0x55;
  *(undefined2 *)0x244e = 0x27bb;
  *(undefined2 *)0x243e = 0;
  *(undefined2 *)0x2440 = 0;
  *(undefined2 *)0x2450 = 0;
  *(undefined2 *)0x2452 = 0;
  *(undefined2 *)0x2442 = 0;
  *(undefined2 *)0x2444 = 0;
  *(undefined2 *)0x2448 = 0;
  *(undefined2 *)0x244a = 0;
  *(undefined2 *)0x23fa = 0;
  *(undefined2 *)0x23fc = 0;
  *(undefined2 *)0x23fe = 0;
  *(undefined2 *)0x2414 = 0;
  *(undefined2 *)0x2416 = 0;
  *(undefined2 *)0x2418 = 0;
  *(undefined1 *)0x2404 = 0;
  *(undefined2 *)0x2464 = 1;
  *(undefined2 *)0x2466 = 1;
  *(undefined2 *)0x2364 = 0;
  *(undefined1 *)0x2468 = 0;
  return;
}


/* ===== FUN_27bb_06cf @ 27bb:06cf size=231 ===== */

/* WARNING: Removing unreachable block (ram,0x00028349) */

undefined1 FUN_27bb_06cf(undefined2 param_1,undefined2 *param_2,byte *param_3,byte *param_4)

{
  byte *pbVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined1 local_304 [256];
  byte local_204;
  byte abStack_203 [255];
  byte local_104;
  byte abStack_103 [256];
  undefined1 local_3;
  
  pbVar5 = (byte *)param_4;
  local_104 = *param_4;
  pbVar6 = abStack_103;
  for (uVar4 = (uint)local_104; pbVar5 = pbVar5 + 1, uVar4 != 0; uVar4 = uVar4 - 1) {
    pbVar1 = pbVar6;
    pbVar6 = pbVar6 + 1;
    *pbVar1 = *pbVar5;
  }
  pbVar5 = (byte *)param_3;
  local_204 = *param_3;
  pbVar6 = abStack_203;
  for (uVar4 = (uint)local_204; pbVar5 = pbVar5 + 1, uVar4 != 0; uVar4 = uVar4 - 1) {
    pbVar1 = pbVar6;
    pbVar6 = pbVar6 + 1;
    *pbVar1 = *pbVar5;
  }
  local_3 = 0;
  *(undefined2 *)0x2432 = 0xfffd;
  *param_2 = 0;
  uVar8 = 0x22e4;
  puVar7 = local_304;
  uVar3 = unaff_SS;
  uVar9 = unaff_DS;
  FUN_2ba9_400c(&local_104,unaff_SS);
  FUN_2ba9_408b(&local_204,unaff_SS);
  FUN_2ba9_3bb3(puVar7,uVar3,uVar8,uVar9);
  FUN_2ba9_3bee(1,0x22e4,unaff_DS);
  iVar2 = FUN_2ba9_04ed();
  if (iVar2 != 0) {
    if (local_104 == 0) {
      return local_3;
    }
    FUN_2ba9_3bb3(&local_204,unaff_SS,0x22e4,unaff_DS);
    FUN_2ba9_3bee(1,0x22e4,unaff_DS);
    iVar2 = FUN_2ba9_04ed();
    if (iVar2 != 0) {
      return local_3;
    }
  }
  *(undefined2 *)0x2432 = 0;
  uVar3 = FUN_2ba9_4480(0x22e4,unaff_DS);
  *param_2 = uVar3;
  return 1;
}


/* ===== FUN_27bb_07bd @ 27bb:07bd size=374 ===== */

undefined1 FUN_27bb_07bd(byte *param_1,int param_2)

{
  byte *pbVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 *puVar7;
  undefined2 uVar8;
  undefined1 local_230 [292];
  int local_10c [4];
  byte local_104;
  byte abStack_103 [256];
  undefined1 local_3;
  
  pbVar5 = (byte *)param_1;
  local_104 = *param_1;
  pbVar6 = abStack_103;
  for (uVar4 = (uint)local_104; pbVar5 = pbVar5 + 1, uVar4 != 0; uVar4 = uVar4 - 1) {
    pbVar1 = pbVar6;
    pbVar6 = pbVar6 + 1;
    *pbVar1 = *pbVar5;
  }
  local_3 = 0;
  puVar7 = local_230;
  uVar8 = unaff_SS;
  FUN_2ba9_400c(param_2 * 0x1a + 0x516,unaff_DS);
  FUN_2ba9_408b(0x7b8,0x2ba9);
  FUN_2ba9_4026(0xc,0x2370,unaff_DS,puVar7,uVar8);
  if (*(int *)(param_2 * 0x1a + 0x52c) == 0 && *(int *)(param_2 * 0x1a + 0x52e) == 0) {
    cVar2 = FUN_27bb_06cf(0xfffc,0x2446,unaff_DS,0x2370,unaff_DS,&local_104,unaff_SS);
    if (cVar2 != '\0') {
      uVar8 = *(undefined2 *)0x78a;
      *(undefined2 *)0x23d6 = *(undefined2 *)0x788;
      *(undefined2 *)0x23d8 = uVar8;
      *(undefined2 *)0x788 = 0xbb;
      *(undefined2 *)0x78a = 0x27bb;
      (*(code *)*(undefined2 *)0x22dc)(0x2ba9,*(undefined2 *)0x2446,0x2442);
      uVar8 = *(undefined2 *)0x23d8;
      *(undefined2 *)0x788 = *(undefined2 *)0x23d6;
      *(undefined2 *)0x78a = uVar8;
      if (*(int *)0x2442 == 0 && *(int *)0x2444 == 0) {
        *(undefined2 *)0x2432 = 0xfffb;
      }
      else {
        FUN_2ba9_3cd9(local_10c,unaff_SS,*(undefined2 *)0x2446,(int)*(undefined4 *)0x2442,
                      (int)((ulong)*(undefined4 *)0x2442 >> 0x10),0x22e4,unaff_DS);
        FUN_2ba9_3c6f(0x22e4,unaff_DS);
        iVar3 = FUN_2ba9_04ed();
        if (((iVar3 == 0) && (local_10c[0] == *(int *)0x2446)) &&
           (iVar3 = FUN_27bb_0372(*(undefined2 *)0x2442,*(undefined2 *)0x2444), iVar3 == param_2)) {
          uVar8 = *(undefined2 *)(param_2 * 0x1a + 0x52e);
          *(undefined2 *)0x244c = *(undefined2 *)(param_2 * 0x1a + 0x52c);
          *(undefined2 *)0x244e = uVar8;
          local_3 = 1;
        }
        else {
          *(undefined2 *)0x2432 = 0xfffc;
          (*(code *)*(undefined2 *)0x22e0)(0x2ba9,*(undefined2 *)0x2446,0x2442);
        }
      }
    }
  }
  else {
    uVar8 = *(undefined2 *)(param_2 * 0x1a + 0x52e);
    *(undefined2 *)0x244c = *(undefined2 *)(param_2 * 0x1a + 0x52c);
    *(undefined2 *)0x244e = uVar8;
    *(undefined2 *)0x2442 = 0;
    *(undefined2 *)0x2444 = 0;
    *(undefined2 *)0x2446 = 0;
    local_3 = 1;
  }
  return local_3;
}


/* ===== FUN_27bb_0933 @ 27bb:0933 size=190 ===== */

void __cdecl16far FUN_27bb_0933(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 *puVar3;
  undefined2 uVar4;
  undefined1 local_a [8];
  
  if (*(char *)0x2468 == '\0') {
    FUN_27bb_0055();
  }
  FUN_27bb_0e36(1,*(undefined2 *)0x23de,*(undefined2 *)0x23dc,0,0);
  FUN_27bb_10dd(0x2494,unaff_DS);
  FUN_27bb_1038(0x2494,unaff_DS);
  iVar1 = FUN_27bb_1a76();
  if (iVar1 != 1) {
    FUN_27bb_1003(0);
  }
  *(undefined1 *)0x245a = 0;
  uVar2 = FUN_27bb_1a66();
  FUN_27bb_1a4e(uVar2);
  FUN_2ba9_4519(0xff,8,local_a,unaff_SS);
  puVar3 = local_a;
  uVar2 = FUN_27bb_1a66(puVar3);
  FUN_27bb_0fa7(uVar2,puVar3,unaff_SS);
  uVar4 = 1;
  uVar2 = FUN_27bb_1a66(1);
  FUN_27bb_0f7c(uVar2,uVar4);
  FUN_27bb_0efb(1,0,0);
  FUN_27bb_1224(1,0,0);
  FUN_27bb_11e2(2,0);
  FUN_27bb_176a(0x2ba9,0);
  FUN_27bb_0ecb(0,0);
  return;
}


/* ===== FUN_27bb_09f3 @ 27bb:09f3 size=728 ===== */

void __stdcall16far FUN_27bb_09f3(byte *param_1,int *param_2,int *param_3)

{
  byte *pbVar1;
  char cVar2;
  undefined2 uVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined1 local_20a [257];
  char local_109;
  int local_108;
  int local_106;
  char local_103;
  byte local_102;
  byte abStack_101 [255];
  
  pbVar5 = (byte *)param_1;
  local_102 = *param_1;
  pbVar6 = abStack_101;
  for (uVar4 = (uint)local_102; pbVar5 = pbVar5 + 1, uVar4 != 0; uVar4 = uVar4 - 1) {
    pbVar1 = pbVar6;
    pbVar6 = pbVar6 + 1;
    *pbVar1 = *pbVar5;
  }
  FUN_2ba9_4026(0x50,0x237e,unaff_DS,&local_102,unaff_SS);
  if (((*(char *)0x237e != '\0') &&
      (local_103 = *(char *)(*(byte *)0x237e + 0x237e), local_103 != ':')) && (local_103 != '\\')) {
    puVar8 = local_20a;
    uVar3 = unaff_SS;
    FUN_2ba9_400c(&local_102,unaff_SS);
    FUN_2ba9_408b(0x9f1,0x2ba9);
    FUN_2ba9_4026(0x50,0x237e,unaff_DS,puVar8,uVar3);
  }
  *(undefined2 *)0x243a = 0x1e9d;
  *(undefined2 *)0x243c = 0x27bb;
  uVar7 = FUN_27bb_017c(*(undefined2 *)((int)*(undefined4 *)0x243a + 2),(int)*(undefined4 *)0x243a,
                        (int)((ulong)*(undefined4 *)0x243a >> 0x10),*(undefined2 *)0x243a,
                        *(undefined2 *)0x243c);
  *(undefined2 *)0x243a = (int)uVar7;
  *(undefined2 *)0x243c = (int)((ulong)uVar7 >> 0x10);
  local_109 = '\0';
  if (*param_3 == 0) {
    local_106 = 0;
    local_108 = -1;
    while ((local_106 < *(int *)0x23d2 && (local_108 < 0))) {
      if (*(int *)(local_106 * 0x1a + 0x528) != 0 || *(int *)(local_106 * 0x1a + 0x52a) != 0) {
        uVar3 = *(undefined2 *)(local_106 * 0x1a + 0x52a);
        *(undefined2 *)0x24b0 = *(undefined2 *)(local_106 * 0x1a + 0x528);
        *(undefined2 *)0x24b2 = uVar3;
        local_108 = (*(code *)*(undefined2 *)0x24b0)(0x2ba9);
        if (-1 < local_108) {
          *(int *)0x242e = local_106;
          *param_3 = local_106;
          *param_2 = local_108;
          local_109 = '\x01';
        }
      }
      local_106 = local_106 + 1;
    }
  }
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  if (local_109 == '\0') {
    FUN_27bb_180a((int *)param_2,uVar3,(int *)param_3,(int)((ulong)param_3 >> 0x10),0x242e,unaff_DS)
    ;
  }
  else {
    local_106 = *(int *)0x242e;
    local_108 = *param_3 + 0x80;
    FUN_27bb_180a((int *)param_2,uVar3,&local_108,unaff_SS,&local_106,unaff_SS);
  }
  if (*param_3 < 0) {
    *(undefined2 *)0x2432 = 0xfffe;
    *param_3 = -2;
    FUN_27bb_065b();
  }
  else {
    *(int *)0x2430 = *param_2;
    cVar2 = FUN_27bb_07bd(0x237e,unaff_DS,*(undefined2 *)0x242e);
    if (cVar2 == '\0') {
      *param_3 = *(int *)0x2432;
      FUN_27bb_065b();
    }
    else {
      FUN_2ba9_4519(0,0x3f,0x23ee,unaff_DS);
      uVar3 = *(undefined2 *)0x78a;
      *(undefined2 *)0x23d6 = *(undefined2 *)0x788;
      *(undefined2 *)0x23d8 = uVar3;
      *(undefined2 *)0x788 = 0xbb;
      *(undefined2 *)0x78a = 0x27bb;
      (*(code *)*(undefined2 *)0x22dc)(0x2ba9,*(undefined2 *)0x23d0,0x23fa);
      uVar3 = *(undefined2 *)0x23d8;
      *(undefined2 *)0x788 = *(undefined2 *)0x23d6;
      *(undefined2 *)0x78a = uVar3;
      if (*(int *)0x23fa == 0 && *(int *)0x23fc == 0) {
        *(undefined2 *)0x2432 = 0xfffb;
        *param_3 = -5;
        (*(code *)*(undefined2 *)0x22e0)(0x2ba9,*(undefined2 *)0x2446,0x2442);
        FUN_27bb_065b();
      }
      else {
        *(undefined1 *)0x23ef = 0;
        *(undefined1 *)0x2404 = 0;
        uVar3 = *(undefined2 *)0x23fc;
        *(undefined2 *)0x2448 = *(undefined2 *)0x23fa;
        *(undefined2 *)0x244a = uVar3;
        *(undefined2 *)0x23fe = *(undefined2 *)0x23d0;
        uVar3 = *(undefined2 *)0x23fc;
        *(undefined2 *)0x2414 = *(undefined2 *)0x23fa;
        *(undefined2 *)0x2416 = uVar3;
        *(undefined2 *)0x2418 = *(undefined2 *)0x23d0;
        *(undefined2 *)0x2408 = 0x2432;
        *(undefined2 *)0x240a = unaff_DS;
        FUN_27bb_1671(0x2ba9,0x23ee);
        FUN_2ba9_44f5(0x13,0x23da,unaff_DS,*(undefined2 *)0x2454,*(undefined2 *)0x2456);
        FUN_27bb_18c2(0x23ee,unaff_DS);
        if (*(char *)0x23da == '\0') {
          uVar3 = FUN_27bb_1aaf();
          *(undefined2 *)0x2462 = uVar3;
          *(undefined2 *)0x2464 = *(undefined2 *)0x23e8;
          *(undefined2 *)0x2466 = 10000;
          *(undefined1 *)0x2468 = 1;
          FUN_27bb_0933();
          *(undefined2 *)0x2432 = 0;
        }
        else {
          *(uint *)0x2432 = (uint)*(byte *)0x23da;
          FUN_27bb_065b();
        }
      }
    }
  }
  return;
}


/* ===== FUN_27bb_0ccb @ 27bb:0ccb size=131 ===== */

void __stdcall16far FUN_27bb_0ccb(uint param_1)

{
  undefined2 uVar1;
  undefined2 unaff_DS;
  bool bVar2;
  
  if (-1 < (int)param_1) {
    bVar2 = (int)param_1 >> 0xf < 0;
    if ((-1 < (int)param_1 || bVar2) && ((bVar2 || (param_1 <= *(uint *)0x2462)))) {
      if (*(int *)0x243e != 0 || *(int *)0x2440 != 0) {
        uVar1 = *(undefined2 *)0x2440;
        *(undefined2 *)0x243a = *(undefined2 *)0x243e;
        *(undefined2 *)0x243c = uVar1;
        *(undefined2 *)0x243e = 0;
        *(undefined2 *)0x2440 = 0;
      }
      *(uint *)0x2430 = param_1;
      FUN_27bb_16d4(param_1);
      FUN_2ba9_44f5(0x13,0x23da,unaff_DS,*(undefined2 *)0x2454,*(undefined2 *)0x2456);
      *(undefined2 *)0x2464 = *(undefined2 *)0x23e8;
      *(undefined2 *)0x2466 = 10000;
      FUN_27bb_0933();
      return;
    }
  }
  *(undefined2 *)0x2432 = 0xfff6;
  return;
}


/* ===== FUN_27bb_0d4e @ 27bb:0d4e size=45 ===== */

void __cdecl16far FUN_27bb_0d4e(void)

{
  undefined2 uVar1;
  undefined2 unaff_DS;
  
  FUN_27bb_16ff();
  if (*(int *)0x243e == 0 && *(int *)0x2440 == 0) {
    uVar1 = *(undefined2 *)0x243c;
    *(undefined2 *)0x243e = *(undefined2 *)0x243a;
    *(undefined2 *)0x2440 = uVar1;
    *(undefined2 *)0x243a = 0x55;
    *(undefined2 *)0x243c = 0x27bb;
  }
  return;
}


/* ===== FUN_27bb_0d7b @ 27bb:0d7b size=187 ===== */

void __cdecl16far FUN_27bb_0d7b(void)

{
  int iVar1;
  int *piVar2;
  undefined2 unaff_DS;
  undefined4 local_8;
  int local_4;
  
  if (*(char *)0x2468 == '\0') {
    *(undefined2 *)0x2432 = 0xffff;
  }
  else {
    FUN_27bb_0d4e();
    (*(code *)*(undefined2 *)0x22e0)(0x27bb,*(undefined2 *)0x23d0,0x2448);
    if (*(int *)0x2442 != 0 || *(int *)0x2444 != 0) {
      iVar1 = *(int *)0x242e;
      *(undefined2 *)(iVar1 * 0x1a + 0x52c) = 0;
      *(undefined2 *)(iVar1 * 0x1a + 0x52e) = 0;
    }
    FUN_27bb_033c();
    (*(code *)*(undefined2 *)0x22e0)(0x27bb,*(undefined2 *)0x2446,0x2442);
    FUN_27bb_065b();
    local_4 = 1;
    while( true ) {
      iVar1 = local_4 * 0xf;
      piVar2 = (int *)(iVar1 + 0x625);
      local_8 = (int *)CONCAT22(unaff_DS,piVar2);
      if (((*(char *)(iVar1 + 0x62f) != '\0') && (*(int *)(iVar1 + 0x62d) != 0)) &&
         (*piVar2 != 0 || *(int *)(iVar1 + 0x627) != 0)) {
        (*(code *)*(undefined2 *)0x22e0)(0x27bb,*(undefined2 *)(iVar1 + 0x62d),piVar2);
        *(undefined2 *)(iVar1 + 0x62d) = 0;
        *local_8 = 0;
        *(undefined2 *)(iVar1 + 0x627) = 0;
        *(undefined2 *)(iVar1 + 0x629) = 0;
        *(undefined2 *)(iVar1 + 0x62b) = 0;
      }
      if (local_4 == 0x14) break;
      local_4 = local_4 + 1;
    }
  }
  return;
}


/* ===== FUN_27bb_0e36 @ 27bb:0e36 size=149 ===== */

void __stdcall16far
FUN_27bb_0e36(undefined1 param_1,uint param_2,uint param_3,int param_4,int param_5)

{
  undefined2 unaff_DS;
  bool bVar1;
  
  if ((-1 < param_5) && (-1 < param_4)) {
    bVar1 = (int)param_3 >> 0xf < 0;
    if ((-1 < (int)param_3 || bVar1) && ((bVar1 || (param_3 <= *(uint *)0x23dc)))) {
      bVar1 = (int)param_2 >> 0xf < 0;
      if ((-1 < (int)param_2 || bVar1) &&
         ((((bVar1 || (param_2 <= *(uint *)0x23de)) && (param_5 <= (int)param_3)) &&
          (param_4 <= (int)param_2)))) {
        *(int *)0x246c = param_5;
        *(int *)0x246e = param_4;
        *(uint *)0x2470 = param_3;
        *(uint *)0x2472 = param_2;
        *(undefined1 *)0x2474 = param_1;
        FUN_27bb_16b1(param_1,param_2,param_3,param_4,param_5);
        FUN_27bb_0ecb(0,0);
        return;
      }
    }
  }
  *(undefined2 *)0x2432 = 0xfff5;
  return;
}


/* ===== FUN_27bb_0ecb @ 27bb:0ecb size=29 ===== */

void __stdcall16far FUN_27bb_0ecb(undefined2 param_1,undefined2 param_2)

{
  undefined2 unaff_DS;
  
  FUN_27bb_18ea(param_1,param_2);
  *(undefined2 *)0x245e = param_2;
  *(undefined2 *)0x2460 = param_1;
  return;
}


/* ===== FUN_27bb_0ee8 @ 27bb:0ee8 size=19 ===== */

undefined2 __cdecl16far FUN_27bb_0ee8(void)

{
  undefined2 unaff_DS;
  
  return *(undefined2 *)0x23dc;
}


/* ===== FUN_27bb_0efb @ 27bb:0efb size=58 ===== */

void __stdcall16far FUN_27bb_0efb(uint param_1,undefined2 param_2,uint param_3)

{
  undefined2 unaff_DS;
  
  if ((param_3 < 5) && (param_1 < 4)) {
    *(uint *)0x2476 = param_3;
    *(undefined2 *)0x2478 = param_2;
    *(uint *)0x247a = param_1;
    FUN_27bb_1b1b(param_1,param_2,param_3);
  }
  else {
    *(undefined2 *)0x2432 = 0xfff5;
  }
  return;
}


/* ===== FUN_27bb_0f35 @ 27bb:0f35 size=71 ===== */

void __stdcall16far
FUN_27bb_0f35(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  FUN_27bb_1912(param_3,param_2,param_3,param_4);
  FUN_27bb_1912(param_1,param_2,param_3,param_2);
  FUN_27bb_1912(param_1,param_4,param_1,param_2);
  FUN_27bb_1912(param_3,param_4,param_1,param_4);
  return;
}


/* ===== FUN_27bb_0f7c @ 27bb:0f7c size=43 ===== */

void __stdcall16far FUN_27bb_0f7c(undefined2 param_1,uint param_2)

{
  undefined2 unaff_DS;
  
  if (param_2 < 0xc) {
    *(uint *)0x247c = param_2;
    *(undefined2 *)0x247e = param_1;
    FUN_27bb_1b7e(param_1,param_2);
  }
  else {
    *(undefined2 *)0x2432 = 0xfff5;
  }
  return;
}


/* ===== FUN_27bb_0fa7 @ 27bb:0fa7 size=92 ===== */

void __stdcall16far FUN_27bb_0fa7(uint param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 local_a [8];
  
  puVar6 = local_a;
  puVar5 = (undefined1 *)param_2;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar6;
    puVar6 = puVar6 + 1;
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar2 = *puVar1;
  }
  uVar3 = FUN_27bb_1a66();
  if (uVar3 < param_1) {
    *(undefined2 *)0x2432 = 0xfff5;
  }
  else {
    *(undefined2 *)0x247c = 0xc;
    *(uint *)0x247e = param_1;
    FUN_2ba9_3edf(8,0x2480,unaff_DS,local_a,unaff_SS);
    FUN_27bb_1784(param_1,local_a,unaff_SS);
  }
  return;
}


/* ===== FUN_27bb_1003 @ 27bb:1003 size=53 ===== */

void __stdcall16far FUN_27bb_1003(uint param_1)

{
  undefined2 unaff_DS;
  
  if (param_1 < 0x10) {
    *(undefined1 *)0x245a = (undefined1)param_1;
    if (param_1 == 0) {
      *(undefined1 *)0x2495 = 0;
    }
    else {
      *(undefined1 *)0x2495 = *(undefined1 *)(param_1 + 0x2495);
    }
    FUN_27bb_1ac0((int)*(char *)0x2495);
  }
  return;
}


/* ===== FUN_27bb_1038 @ 27bb:1038 size=165 ===== */

void __stdcall16far FUN_27bb_1038(byte *param_1)

{
  byte *pbVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 local_18 [17];
  undefined1 local_7;
  byte local_5;
  uint local_4;
  
  if (*(char *)0x2468 != '\0') {
    uVar2 = (undefined2)((ulong)param_1 >> 0x10);
    pbVar1 = (byte *)param_1;
    if (*param_1 < 0x11) {
      local_5 = *param_1;
    }
    else {
      local_5 = 0x10;
    }
    if (local_5 - 1 < 0x8000) {
      local_4 = 0;
      while( true ) {
        if (-1 < (char)pbVar1[local_4 + 1]) {
          *(byte *)(local_4 + 0x2495) = pbVar1[local_4 + 1];
        }
        if (local_4 == local_5 - 1) break;
        local_4 = local_4 + 1;
      }
    }
    if (pbVar1[1] != 0xff) {
      *(undefined1 *)0x245a = 0;
    }
    FUN_2ba9_44f5(0x11,local_18,unaff_SS,0x2494,unaff_DS);
    local_7 = 0;
    FUN_27bb_1b09(local_18,unaff_SS);
  }
  return;
}


/* ===== FUN_27bb_10dd @ 27bb:10dd size=31 ===== */

void __stdcall16far FUN_27bb_10dd(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 in_DX;
  
  uVar1 = FUN_27bb_1a86();
  FUN_2ba9_3edf(0x11,(int)param_1,(int)((ulong)param_1 >> 0x10),uVar1,in_DX);
  return;
}


/* ===== FUN_27bb_10fc @ 27bb:10fc size=52 ===== */

int __stdcall16far
FUN_27bb_10fc(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_DS;
  
  iVar1 = FUN_27bb_17c2(param_1,param_2,param_3,param_4);
  if (iVar1 == -1) {
    *(undefined2 *)0x2432 = 0xfff5;
  }
  return iVar1;
}


/* ===== FUN_27bb_1130 @ 27bb:1130 size=178 ===== */

void __stdcall16far FUN_27bb_1130(undefined2 param_1,uint *param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  undefined2 uVar5;
  undefined2 unaff_DS;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  puVar4 = (uint *)param_2;
  uVar1 = puVar4[1];
  puVar4[1] = *(int *)0x23de - (param_3 + *(int *)0x246e);
  if (uVar1 < puVar4[1]) {
    puVar4[1] = uVar1;
  }
  uVar2 = param_4 + *(int *)0x246c;
  uVar3 = ((int)uVar2 >> 0xf) + (uint)CARRY2(uVar2,*param_2);
  if ((((int)uVar3 < 1) &&
      (((0x7fff < uVar3 || (uVar2 + *param_2 <= *(uint *)0x23dc)) && (-1 < param_4 + *(int *)0x246c)
       ))) && (-1 < param_3 + *(int *)0x246e)) {
    FUN_27bb_1cc2(param_1,puVar4,uVar5,param_3,param_4);
    puVar4[1] = uVar1;
  }
  else {
    puVar4[1] = uVar1;
  }
  return;
}


/* ===== FUN_27bb_11e2 @ 27bb:11e2 size=61 ===== */

void __stdcall16far FUN_27bb_11e2(uint param_1,uint param_2)

{
  undefined2 unaff_DS;
  
  if ((param_2 < 3) && (param_1 < 3)) {
    *(uint *)0x24ac = param_2;
    *(uint *)0x24ae = param_1;
    FUN_27bb_17ae(param_1,param_2);
  }
  else {
    *(undefined2 *)0x2432 = 0xfff5;
  }
  return;
}


/* ===== FUN_27bb_1224 @ 27bb:1224 size=572 ===== */

void __stdcall16far FUN_27bb_1224(undefined2 param_1,undefined2 param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 *puVar6;
  undefined1 local_10c [256];
  undefined4 local_c;
  int local_8;
  int iStack_6;
  int local_4;
  
  if ((0x14 < param_3) || ((param_3 != 0 && (*(char *)(param_3 * 0xf + 0x62f) == '\0')))) {
    *(undefined2 *)0x2432 = 0xfff2;
    param_3 = 0;
    param_1 = 1;
    goto LAB_27bb_143b;
  }
  if ((param_3 == 0) || (param_3 == *(uint *)0x24a6)) goto LAB_27bb_143b;
  if (param_3 != *(uint *)0x2364) {
    if (*(int *)0x2364 != 0) {
      iVar2 = *(int *)0x2364 * 0xf;
      local_c = (int *)CONCAT22(unaff_DS,(undefined2 *)(iVar2 + 0x625));
      if (*(int *)(iVar2 + 0x62d) != 0) {
        (*(code *)*(undefined2 *)0x22e0)
                  (0x27bb,*(undefined2 *)(iVar2 + 0x62d),(undefined2 *)(iVar2 + 0x625));
        uVar5 = (undefined2)((ulong)local_c >> 0x10);
        puVar4 = (undefined2 *)local_c;
        *local_c = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        puVar4[3] = 0;
        puVar4[4] = 0;
      }
    }
    iVar2 = param_3 * 0xf;
    local_c = (int *)CONCAT22(unaff_DS,(int *)(iVar2 + 0x625));
    if (*(int *)(iVar2 + 0x629) == 0 && *(int *)(iVar2 + 0x62b) == 0) {
      puVar6 = local_10c;
      uVar5 = unaff_SS;
      FUN_2ba9_400c(iVar2 + 0x62f,unaff_DS);
      FUN_2ba9_408b(0x121f,0x2ba9);
      FUN_2ba9_4026(8,0x2366,unaff_DS,puVar6,uVar5);
      cVar1 = FUN_27bb_06cf(0xfff3,&local_4,unaff_SS,0x2366,unaff_DS,0x237e,unaff_DS);
      if (cVar1 == '\0') {
        if (*(int *)0x2432 == -3) {
          *(undefined2 *)0x2432 = 0xfff8;
        }
        param_3 = 0;
        param_1 = 1;
        goto LAB_27bb_143b;
      }
      uVar5 = *(undefined2 *)0x78a;
      *(undefined2 *)0x23d6 = *(undefined2 *)0x788;
      *(undefined2 *)0x23d8 = uVar5;
      *(undefined2 *)0x788 = 0xbb;
      *(undefined2 *)0x78a = 0x27bb;
      (*(code *)*(undefined2 *)0x22dc)(0x2ba9,local_4,&local_8);
      uVar5 = *(undefined2 *)0x23d8;
      *(undefined2 *)0x788 = *(undefined2 *)0x23d6;
      *(undefined2 *)0x78a = uVar5;
      if (local_8 == 0 && iStack_6 == 0) {
        FUN_2ba9_3c6f(0x22e4,unaff_DS);
        *(undefined2 *)0x2432 = 0xfff7;
        param_3 = 0;
        param_1 = 1;
        goto LAB_27bb_143b;
      }
      FUN_2ba9_3cd9(0,0,local_4,local_8,iStack_6,0x22e4,unaff_DS);
      FUN_2ba9_3c6f(0x22e4,unaff_DS);
      iVar2 = FUN_2ba9_04ed();
      if (iVar2 == 0) {
        uVar3 = FUN_27bb_0527(local_8,iStack_6);
        if ((-1 < (int)uVar3) && (param_3 == uVar3)) {
          uVar5 = (undefined2)((ulong)local_c >> 0x10);
          ((int *)local_c)[4] = local_4;
          *local_c = local_8;
          ((int *)local_c)[1] = iStack_6;
          goto LAB_27bb_141e;
        }
      }
      *(undefined2 *)0x2432 = 0xfff3;
      (*(code *)*(undefined2 *)0x22e0)(0x2ba9,local_4,&local_8);
      param_3 = 0;
      param_1 = 1;
      goto LAB_27bb_143b;
    }
LAB_27bb_141e:
    *(uint *)0x2364 = param_3;
  }
  uVar5 = *(undefined2 *)(param_3 * 0xf + 0x62b);
  *(undefined2 *)0x2450 = *(undefined2 *)(param_3 * 0xf + 0x629);
  *(undefined2 *)0x2452 = uVar5;
LAB_27bb_143b:
  *(uint *)0x24a6 = param_3;
  *(undefined2 *)0x24a8 = param_2;
  *(undefined2 *)0x24aa = param_1;
  FUN_27bb_1bc9(param_1,param_2,param_3);
  return;
}


/* ===== FUN_27bb_1460 @ 27bb:1460 size=66 ===== */

void __stdcall16far FUN_27bb_1460(uint param_1,uint param_2,uint param_3,uint param_4)

{
  undefined2 unaff_DS;
  
  if ((((param_4 <= *(uint *)0x23dc) && (param_3 <= *(uint *)0x23dc)) &&
      (param_2 <= *(uint *)0x23de)) && (param_1 <= *(uint *)0x23de)) {
    *(undefined2 *)0x24aa = 0;
    FUN_27bb_1c11(param_1,param_2,param_3,param_4);
  }
  return;
}


/* ===== FUN_27bb_14a2 @ 27bb:14a2 size=293 ===== */

int __stdcall16far FUN_27bb_14a2(undefined2 param_1,undefined2 param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  bool bVar8;
  uint uStack_108;
  uint local_106;
  byte local_104 [256];
  int local_4;
  
  uVar7 = 0x27bb;
  pbVar5 = (byte *)param_3;
  bVar1 = *param_3;
  pbVar6 = local_104;
  local_104[0] = bVar1;
  for (uVar4 = (uint)bVar1; pbVar6 = pbVar6 + 1, pbVar5 = pbVar5 + 1, uVar4 != 0; uVar4 = uVar4 - 1)
  {
    *pbVar6 = *pbVar5;
  }
  if (bVar1 != 0) {
    local_106 = 1;
    uVar4 = 0;
    while( true ) {
      uVar7 = 0x2ba9;
      bVar3 = FUN_2ba9_452d(CONCAT11((char)(uVar4 >> 8),local_104[local_106]));
      local_104[local_106] = bVar3;
      uStack_108 = (uint)bVar1;
      if (local_106 == uStack_108) break;
      uVar4 = local_106;
      local_106 = local_106 + 1;
    }
  }
  uVar4 = *(uint *)0x23d2;
  if (uVar4 < 0x8000) {
    local_106 = 0;
    while( true ) {
      bVar8 = local_106 * 0x1a == -0x516;
      FUN_2ba9_40fd(uVar7,local_104);
      if (bVar8) break;
      if (local_106 == uVar4) goto LAB_27bb_155f;
      local_106 = local_106 + 1;
      uVar7 = 0x2ba9;
    }
    local_4 = local_106 + 10;
    *(undefined2 *)(local_106 * 0x1a + 0x528) = param_1;
    *(undefined2 *)(local_106 * 0x1a + 0x52a) = param_2;
  }
  else {
LAB_27bb_155f:
    if (*(int *)0x23d2 < 10) {
      iVar2 = *(int *)0x23d2 * 0x1a;
      FUN_2ba9_4026(8,iVar2 + 0x516,unaff_DS,local_104,unaff_SS);
      *(undefined2 *)(iVar2 + 0x528) = param_1;
      *(undefined2 *)(iVar2 + 0x52a) = param_2;
      local_4 = *(int *)0x23d2 + 10;
      *(int *)0x23d2 = *(int *)0x23d2 + 1;
    }
    else {
      local_4 = -0xb;
      *(undefined2 *)0x2432 = 0xfff5;
    }
  }
  return local_4;
}


/* ===== FUN_27bb_15c7 @ 27bb:15c7 size=89 ===== */

void __cdecl16far FUN_27bb_15c7(void)

{
  undefined2 unaff_DS;
  
  *(undefined2 *)0x2432 = 0;
  *(undefined2 *)0x23d0 = 0x1000;
  FUN_27bb_18a0();
  FUN_27bb_065b();
  *(undefined2 *)0x22dc = 0xcf;
  *(undefined2 *)0x22de = 0x27bb;
  *(undefined2 *)0x22e0 = 0x14e;
  *(undefined2 *)0x22e2 = 0x27bb;
  *(undefined1 *)0x2366 = 0;
  *(undefined1 *)0x2370 = 0;
  *(undefined2 *)0x23d2 = 6;
  *(undefined2 *)0x23d4 = 10;
  *(undefined2 *)0x246a = 1;
  *(undefined2 *)0x2464 = 1;
  *(undefined2 *)0x2466 = 1;
  return;
}


/* ===== FUN_27bb_1620 @ 27bb:1620 size=6 ===== */

void __cdecl16far FUN_27bb_1620(void)

{
  return;
}


/* ===== FUN_27bb_1626 @ 27bb:1626 size=63 ===== */

void __cdecl16near FUN_27bb_1626(void)

{
  undefined2 uVar1;
  byte bVar2;
  code *pcVar3;
  undefined1 uVar4;
  undefined2 unaff_DS;
  
  if (*(char *)0x24bd == -1) {
    if (*(char *)0x246a == -0x5b) {
      *(undefined1 *)0x24bd = 0;
      return;
    }
    pcVar3 = (code *)swi(0x10);
    uVar4 = (*pcVar3)();
    *(undefined1 *)0x24bd = uVar4;
    uVar1 = *(undefined2 *)0x7a2;
    bVar2 = *(byte *)0x10;
    *(byte *)0x24be = bVar2;
    if ((*(char *)0x24b6 != '\x05') && (*(char *)0x24b6 != '\a')) {
      *(byte *)0x10 = bVar2 & 0xcf | 0x20;
    }
  }
  return;
}


/* ===== FUN_27bb_1665 @ 27bb:1665 size=12 ===== */

void __cdecl16far FUN_27bb_1665(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  return;
}


/* ===== FUN_27bb_1671 @ 27bb:1671 size=5 ===== */

void FUN_27bb_1671(undefined2 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_DS;
  
  *(undefined1 *)0x24bd = 0xff;
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  iVar1 = (int)param_2;
  if (*(char *)(iVar1 + 0x16) == '\0') {
    uVar2 = (undefined2)((ulong)*(undefined4 *)0x244c >> 0x10);
    iVar1 = (int)*(undefined4 *)0x244c;
  }
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  *(int *)0x2454 = iVar1;
  *(undefined2 *)0x2456 = uVar2;
  return;
}


/* ===== FUN_27bb_1676 @ 27bb:1676 size=59 ===== */

void __stdcall16far FUN_27bb_1676(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_DS;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(char *)(iVar1 + 0x16) == '\0') {
    uVar2 = (undefined2)((ulong)*(undefined4 *)0x244c >> 0x10);
    iVar1 = (int)*(undefined4 *)0x244c;
  }
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  *(int *)0x2454 = iVar1;
  *(undefined2 *)0x2456 = uVar2;
  return;
}


/* ===== FUN_27bb_16b1 @ 27bb:16b1 size=35 ===== */

void __stdcall16far FUN_27bb_16b1(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  return;
}


/* ===== FUN_27bb_16d4 @ 27bb:16d4 size=43 ===== */

void __stdcall16far FUN_27bb_16d4(byte param_1)

{
  undefined2 unaff_DS;
  
  FUN_27bb_1626();
  if (param_1 < 10) {
    *(byte *)0x24b5 = param_1;
    FUN_27bb_1676(*(undefined2 *)0x24b9,*(undefined2 *)0x24bb);
  }
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  return;
}


/* ===== FUN_27bb_16ff @ 27bb:16ff size=52 ===== */

void __cdecl16far FUN_27bb_16ff(void)

{
  code *pcVar1;
  undefined2 unaff_DS;
  
  if (*(char *)0x24bd != -1) {
    (*(code *)*(undefined2 *)0x243a)(0x27bb);
    if (*(char *)0x246a != -0x5b) {
      *(undefined1 *)0x10 = *(undefined1 *)0x24be;
      pcVar1 = (code *)swi(0x10);
      (*pcVar1)();
    }
  }
  *(undefined1 *)0x24bd = 0xff;
  return;
}


/* ===== FUN_27bb_1733 @ 27bb:1733 size=22 ===== */

void FUN_27bb_1733(undefined2 param_1,undefined1 param_2)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x243a)(0x27bb,param_2);
  FUN_27bb_1761();
  return;
}


/* ===== FUN_27bb_174d @ 27bb:174d size=20 ===== */

void FUN_27bb_174d(undefined2 param_1,undefined1 param_2)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x243a)(0x27bb,param_2);
  FUN_27bb_1620();
  return;
}


/* ===== FUN_27bb_1761 @ 27bb:1761 size=9 ===== */

void __stdcall16far FUN_27bb_1761(void)

{
  FUN_27bb_1620();
  return;
}


/* ===== FUN_27bb_176a @ 27bb:176a size=22 ===== */

void FUN_27bb_176a(undefined2 param_1,undefined1 param_2)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x243a)(0x27bb,param_2);
  FUN_27bb_1761();
  return;
}


/* ===== FUN_27bb_1784 @ 27bb:1784 size=42 ===== */

void __stdcall16far FUN_27bb_1784(undefined1 param_1)

{
  undefined2 unaff_DS;
  
  *(undefined1 *)0x2459 = param_1;
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  *(undefined1 *)0x245c = 0xc;
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  return;
}


/* ===== FUN_27bb_17ae @ 27bb:17ae size=20 ===== */

void __stdcall16far FUN_27bb_17ae(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  return;
}


/* ===== FUN_27bb_17c2 @ 27bb:17c2 size=72 ===== */

void __stdcall16far FUN_27bb_17c2(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  FUN_27bb_1620();
  return;
}


/* ===== FUN_27bb_180a @ 27bb:180a size=98 ===== */

void __stdcall16far FUN_27bb_180a(undefined1 *param_1,byte *param_2,uint *param_3)

{
  byte bVar1;
  uint uVar2;
  undefined2 unaff_DS;
  
  *(undefined1 *)0x24b4 = 0xff;
  *(undefined1 *)0x24b5 = 0;
  *(undefined1 *)0x24b7 = 10;
  bVar1 = *param_2;
  *(byte *)0x24b6 = bVar1;
  if (bVar1 == 0) {
    FUN_27bb_187e();
    uVar2 = (uint)*(byte *)0x24b4;
  }
  else {
    *(undefined1 *)0x24b5 = *param_1;
    bVar1 = *param_2;
    if ((char)bVar1 < '\0') {
      return;
    }
    if (bVar1 < 0xb) {
      *(undefined1 *)0x24b7 = *(undefined1 *)(bVar1 + 0x1cf8);
      bVar1 = *(byte *)(bVar1 + 0x1cdc);
      uVar2 = (uint)bVar1;
      *(byte *)0x24b4 = bVar1;
    }
    else {
      uVar2 = (uint)(byte)-('\n' - bVar1);
    }
  }
  *param_3 = uVar2;
  return;
}


/* ===== FUN_27bb_186c @ 27bb:186c size=18 ===== */

void __stdcall16far FUN_27bb_186c(void)

{
  undefined2 uVar1;
  undefined2 unaff_DS;
  
  uVar1 = *(undefined2 *)0x24b4;
  FUN_27bb_187e();
  *(undefined2 *)0x24b4 = uVar1;
  return;
}


/* ===== FUN_27bb_187e @ 27bb:187e size=34 ===== */

void __cdecl16near FUN_27bb_187e(void)

{
  uint uVar1;
  int unaff_BP;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  
  FUN_27bb_1d06();
  uVar1 = (uint)*(byte *)0x24b6;
  if (*(byte *)0x24b6 == 0xff) {
    uVar1 = 0xffff;
  }
  *(uint *)*(undefined4 *)(unaff_BP + 10) = uVar1;
  *(uint *)*(undefined4 *)(unaff_BP + 6) = (uint)*(byte *)0x24b5;
  return;
}


/* ===== FUN_27bb_18a0 @ 27bb:18a0 size=34 ===== */

void __cdecl16far FUN_27bb_18a0(void)

{
  undefined2 unaff_DS;
  
  *(undefined1 *)0x24b4 = 0xff;
  *(undefined1 *)0x24b5 = 0;
  *(undefined1 *)0x24b6 = 0;
  *(undefined1 *)0x24b7 = 0;
  *(undefined1 *)0x24b8 = 0;
  *(undefined2 *)0x24b9 = 0;
  *(undefined2 *)0x24bb = 0;
  *(undefined1 *)0x24bd = 0xff;
  *(undefined1 *)0x24be = 0;
  return;
}


/* ===== FUN_27bb_18c2 @ 27bb:18c2 size=28 ===== */

void __stdcall16far FUN_27bb_18c2(undefined4 param_1)

{
  undefined2 unaff_DS;
  
  FUN_27bb_1626();
  *(undefined2 *)0x24b9 = (int)param_1;
  *(undefined2 *)0x24bb = (int)((ulong)param_1 >> 0x10);
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  return;
}


/* ===== FUN_27bb_18de @ 27bb:18de size=12 ===== */

void __cdecl16far FUN_27bb_18de(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  return;
}


/* ===== FUN_27bb_18ea @ 27bb:18ea size=20 ===== */

void __stdcall16far FUN_27bb_18ea(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  return;
}


/* ===== FUN_27bb_18fe @ 27bb:18fe size=20 ===== */

void __stdcall16far FUN_27bb_18fe(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  return;
}


/* ===== FUN_27bb_1912 @ 27bb:1912 size=26 ===== */

void __stdcall16far FUN_27bb_1912(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  return;
}


/* ===== FUN_27bb_192c @ 27bb:192c size=23 ===== */

void __stdcall16far FUN_27bb_192c(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  return;
}


/* ===== FUN_27bb_1943 @ 27bb:1943 size=23 ===== */

void __stdcall16far FUN_27bb_1943(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  return;
}


/* ===== FUN_27bb_195a @ 27bb:195a size=26 ===== */

void __stdcall16far FUN_27bb_195a(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  return;
}


/* ===== FUN_27bb_1974 @ 27bb:1974 size=56 ===== */

void __stdcall16far
FUN_27bb_1974(undefined2 param_1,undefined2 param_2,uint param_3,uint param_4,uint param_5,
             uint param_6)

{
  undefined2 unaff_DS;
  
  if (param_4 <= param_6) {
    param_4 = param_6;
  }
  if (param_5 < param_3) {
    param_3 = param_5;
  }
  (*(code *)*(undefined2 *)0x243a)(0x27bb,param_3,param_4);
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  return;
}


/* ===== FUN_27bb_19ac @ 27bb:19ac size=39 ===== */

void __stdcall16far FUN_27bb_19ac(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  return;
}


/* ===== FUN_27bb_19d3 @ 27bb:19d3 size=52 ===== */

void __stdcall16far FUN_27bb_19d3(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  return;
}


/* ===== FUN_27bb_1a07 @ 27bb:1a07 size=39 ===== */

void __stdcall16far FUN_27bb_1a07(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  return;
}


/* ===== FUN_27bb_1a2e @ 27bb:1a2e size=32 ===== */

void __stdcall16far FUN_27bb_1a2e(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *in_BX;
  undefined2 *puVar4;
  undefined2 unaff_ES;
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  puVar4 = (undefined2 *)param_1;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar4;
    puVar4 = puVar4 + 1;
    puVar1 = in_BX;
    in_BX = in_BX + 1;
    *puVar2 = *puVar1;
  }
  return;
}


/* ===== FUN_27bb_1a4e @ 27bb:1a4e size=24 ===== */

void __stdcall16far FUN_27bb_1a4e(undefined1 param_1)

{
  undefined2 unaff_DS;
  
  *(undefined1 *)0x2458 = param_1;
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  return;
}


/* ===== FUN_27bb_1a66 @ 27bb:1a66 size=16 ===== */

undefined2 __cdecl16far FUN_27bb_1a66(void)

{
  undefined2 in_CX;
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  return in_CX;
}


/* ===== FUN_27bb_1a76 @ 27bb:1a76 size=16 ===== */

undefined2 __cdecl16far FUN_27bb_1a76(void)

{
  undefined2 in_BX;
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  return in_BX;
}


/* ===== FUN_27bb_1a86 @ 27bb:1a86 size=18 ===== */

undefined2 __cdecl16far FUN_27bb_1a86(void)

{
  undefined2 in_BX;
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  return in_BX;
}


/* ===== FUN_27bb_1a98 @ 27bb:1a98 size=23 ===== */

undefined2 __stdcall16far FUN_27bb_1a98(void)

{
  undefined2 in_BX;
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  return in_BX;
}


/* ===== FUN_27bb_1aaf @ 27bb:1aaf size=17 ===== */

int __cdecl16far FUN_27bb_1aaf(void)

{
  int in_CX;
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  return in_CX + -1;
}


/* ===== FUN_27bb_1ac0 @ 27bb:1ac0 size=22 ===== */

void __stdcall16far FUN_27bb_1ac0(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  return;
}


/* ===== FUN_27bb_1ad6 @ 27bb:1ad6 size=29 ===== */

void __stdcall16far FUN_27bb_1ad6(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  return;
}


/* ===== FUN_27bb_1af3 @ 27bb:1af3 size=22 ===== */

void __stdcall16far FUN_27bb_1af3(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  return;
}


/* ===== FUN_27bb_1b09 @ 27bb:1b09 size=18 ===== */

void __stdcall16far FUN_27bb_1b09(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  return;
}


/* ===== FUN_27bb_1b1b @ 27bb:1b1b size=32 ===== */

void __stdcall16far FUN_27bb_1b1b(undefined1 param_1,undefined2 param_2,undefined1 param_3)

{
  undefined2 unaff_DS;
  
  *(undefined1 *)0x245b = param_3;
  *(undefined1 *)0x24b8 = param_1;
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  return;
}


/* ===== FUN_27bb_1b3b @ 27bb:1b3b size=67 ===== */

/* WARNING: Unable to track spacebase fully for stack */

void __stdcall16far FUN_27bb_1b3b(void)

{
  undefined2 uVar1;
  code *pcVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  undefined1 auStack_82 [128];
  
  uVar4 = (undefined2)((ulong)*(undefined4 *)0x24b9 >> 0x10);
  iVar3 = (int)*(undefined4 *)0x24b9;
  uVar1 = *(undefined2 *)(iVar3 + 0xe);
  iVar3 = *(int *)(iVar3 + 0xc) + *(int *)(iVar3 + 0x10);
  *(undefined2 *)(iVar3 + -2) = 0;
  *(undefined1 **)(iVar3 + -4) = auStack_82 + 0x80;
  *(undefined2 *)(iVar3 + -6) = unaff_SS;
  uVar4 = ((undefined2 *)0x243a)[1];
  pcVar2 = (code *)*(undefined2 *)0x243a;
  *(undefined2 *)(iVar3 + -8) = 0x27bb;
  *(undefined2 *)(iVar3 + -10) = 0x9722;
  (*pcVar2)();
  return;
}


/* ===== FUN_27bb_1b7e @ 27bb:1b7e size=39 ===== */

void __stdcall16far FUN_27bb_1b7e(undefined1 param_1,undefined1 param_2)

{
  undefined2 unaff_DS;
  
  *(undefined1 *)0x2459 = param_1;
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  *(undefined1 *)0x245c = param_2;
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  return;
}


/* ===== FUN_27bb_1ba5 @ 27bb:1ba5 size=36 ===== */

void __stdcall16far FUN_27bb_1ba5(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  return;
}


/* ===== FUN_27bb_1bc9 @ 27bb:1bc9 size=72 ===== */

void __stdcall16far FUN_27bb_1bc9(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  return;
}


/* ===== FUN_27bb_1c11 @ 27bb:1c11 size=29 ===== */

void __stdcall16far FUN_27bb_1c11(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  return;
}


/* ===== FUN_27bb_1c2e @ 27bb:1c2e size=25 ===== */

int __stdcall16far FUN_27bb_1c2e(int param_1)

{
  undefined2 unaff_DS;
  
  param_1 = param_1 + 1;
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  return param_1;
}


/* ===== FUN_27bb_1c5f @ 27bb:1c5f size=24 ===== */

undefined1 __stdcall16far FUN_27bb_1c5f(void)

{
  undefined1 extraout_DL;
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  return extraout_DL;
}


/* ===== FUN_27bb_1c77 @ 27bb:1c77 size=23 ===== */

void __stdcall16far FUN_27bb_1c77(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  return;
}


/* ===== FUN_27bb_1c8e @ 27bb:1c8e size=52 ===== */

void __stdcall16far FUN_27bb_1c8e(int *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  undefined2 unaff_DS;
  
  uVar1 = param_5;
  if (param_3 <= param_5) {
    uVar1 = param_3;
    param_3 = param_5;
  }
  uVar2 = param_4;
  if (param_2 <= param_4) {
    uVar2 = param_2;
    param_2 = param_4;
  }
  *param_1 = param_3 - uVar1;
  ((int *)param_1)[1] = param_2 - uVar2;
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  return;
}


/* ===== FUN_27bb_1cc2 @ 27bb:1cc2 size=26 ===== */

void __stdcall16far FUN_27bb_1cc2(void)

{
  undefined2 unaff_DS;
  
  (*(code *)*(undefined2 *)0x243a)(0x27bb);
  return;
}


/* ===== FUN_27bb_1d06 @ 27bb:1d06 size=54 ===== */

void __cdecl16near FUN_27bb_1d06(void)

{
  uint uVar1;
  undefined2 unaff_DS;
  
  *(undefined1 *)0x24b4 = 0xff;
  *(undefined1 *)0x24b6 = 0xff;
  *(undefined1 *)0x24b5 = 0;
  FUN_27bb_1d3c();
  if (*(byte *)0x24b6 != 0xff) {
    uVar1 = (uint)*(byte *)0x24b6;
    *(undefined1 *)0x24b4 = *(undefined1 *)(uVar1 + 0x1cdc);
    *(undefined1 *)0x24b5 = *(undefined1 *)(uVar1 + 0x1cea);
    *(undefined1 *)0x24b7 = *(undefined1 *)(uVar1 + 0x1cf8);
  }
  return;
}


/* ===== FUN_27bb_1d3c @ 27bb:1d3c size=104 ===== */

void __cdecl16near FUN_27bb_1d3c(void)

{
  undefined2 uVar1;
  uint uVar2;
  code *pcVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  undefined2 unaff_DS;
  bool bVar7;
  
  pcVar3 = (code *)swi(0x10);
  bVar4 = (*pcVar3)();
  bVar7 = bVar4 < 7;
  if (bVar4 == 7) {
    FUN_27bb_1da4();
    if (!bVar7) {
      cVar5 = FUN_27bb_1e3b();
      if (cVar5 != '\0') {
        *(undefined1 *)0x24b6 = 7;
        return;
      }
      uVar1 = *(undefined2 *)0x7a8;
      uVar2 = *(uint *)0x0;
      *(uint *)0x0 = ~*(uint *)0x0;
      if (~uVar2 == *(uint *)0x0) {
        *(undefined1 *)0x24b6 = 1;
      }
      return;
    }
  }
  else {
    FUN_27bb_1e38();
    if (bVar7) {
      *(undefined1 *)0x24b6 = 6;
      return;
    }
    FUN_27bb_1da4();
    if (!bVar7) {
      iVar6 = FUN_27bb_1e6d();
      bVar7 = false;
      if (iVar6 != 0) {
        *(undefined1 *)0x24b6 = 10;
        return;
      }
      *(undefined1 *)0x24b6 = 1;
      FUN_27bb_1e17();
      if (bVar7) {
        *(undefined1 *)0x24b6 = 2;
      }
      return;
    }
  }
  FUN_27bb_1dc2();
  return;
}


/* ===== FUN_27bb_1da4 @ 27bb:1da4 size=30 ===== */

void __cdecl16near FUN_27bb_1da4(void)

{
  code *pcVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  
  cVar3 = '\x10';
  cVar4 = -1;
  cVar2 = '\x0f';
  pcVar1 = (code *)swi(0x10);
  (*pcVar1)();
  if (((cVar2 < '\f') && (cVar4 < '\x02')) && (cVar3 < '\x04')) {
    return;
  }
  return;
}


/* ===== FUN_27bb_1dc2 @ 27bb:1dc2 size=70 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16near FUN_27bb_1dc2(void)

{
  undefined2 in_BX;
  char cVar1;
  undefined2 unaff_DS;
  bool bVar2;
  
  *(undefined1 *)0x24b6 = 4;
  cVar1 = (char)((uint)in_BX >> 8);
  bVar2 = cVar1 == '\0';
  if (cVar1 == '\x01') {
    *(undefined1 *)0x24b6 = 5;
    return;
  }
  FUN_27bb_1e08();
  if ((!bVar2) && (bVar2 = false, (char)in_BX != '\0')) {
    *(undefined1 *)0x24b6 = 3;
    FUN_27bb_1e17();
    if (bVar2) {
      *(undefined1 *)0x24b6 = 9;
      return;
    }
    if ((_DAT_c000_0039 == 0x345a) && (_DAT_c000_003b == 0x3934)) {
      *(undefined1 *)0x24b6 = 9;
    }
  }
  return;
}


/* ===== FUN_27bb_1e08 @ 27bb:1e08 size=15 ===== */

void __cdecl16near FUN_27bb_1e08(void)

{
  return;
}


/* ===== FUN_27bb_1e17 @ 27bb:1e17 size=33 ===== */

void __cdecl16near FUN_27bb_1e17(void)

{
  code *pcVar1;
  char cVar2;
  byte in_BL;
  
  pcVar1 = (code *)swi(0x10);
  cVar2 = (*pcVar1)();
  if ((cVar2 == '\x1a') && (((in_BL == 7 || (in_BL == 8)) || ((10 < in_BL && (in_BL < 0xd)))))) {
    return;
  }
  return;
}


/* ===== FUN_27bb_1e38 @ 27bb:1e38 size=3 ===== */

undefined1 __cdecl16near FUN_27bb_1e38(void)

{
  return 0;
}


/* ===== FUN_27bb_1e3b @ 27bb:1e3b size=50 ===== */

undefined1 __cdecl16near FUN_27bb_1e3b(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte bVar4;
  
  bVar4 = 0;
  bVar1 = in(0x3ba);
  iVar3 = -0x8000;
  while ((bVar2 = in(0x3ba), (bVar2 & 0x80) == (bVar1 & 0x80) || (bVar4 = bVar4 + 1, bVar4 < 10))) {
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      return 0;
    }
  }
  iVar3 = -0x8000;
  do {
    bVar1 = in(0x3ba);
    if ((bVar1 & 0x30) != 0x10) {
      return 1;
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return 2;
}


/* ===== FUN_27bb_1e6d @ 27bb:1e6d size=48 ===== */

undefined2 __cdecl16near FUN_27bb_1e6d(void)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;
  int extraout_DX;
  
  iVar3 = 0;
  pcVar1 = (code *)swi(0x10);
  (*pcVar1)();
  if (iVar3 != 0 || extraout_DX != 0) {
    if (((*(char *)(extraout_DX + 2) == '\0') || (*(char *)(extraout_DX + 2) == '\x02')) &&
       (bVar2 = in(0x188), (bVar2 & 4) != 0)) {
      return 1;
    }
  }
  return 0;
}


/* ===== FUN_2b47_0000 @ 2b47:0000 size=13 ===== */

void __cdecl16near FUN_2b47_0000(void)

{
  FUN_2ba9_0116();
  return;
}


/* ===== FUN_2b47_000d @ 2b47:000d size=46 ===== */

void __cdecl16far FUN_2b47_000d(void)

{
  undefined2 unaff_DS;
  
  FUN_2b47_003b();
  FUN_2b47_033c(0x24d4,unaff_DS);
  FUN_2ba9_36b7(0x2b47,0x24d4);
  FUN_2b47_033c(0x25d4,unaff_DS);
  FUN_2ba9_36bc(0x2ba9,0x25d4);
  return;
}


/* ===== FUN_2b47_003b @ 2b47:003b size=104 ===== */

void __cdecl16near FUN_2b47_003b(void)

{
  code *pcVar1;
  byte bVar2;
  byte extraout_AH;
  undefined2 unaff_DS;
  undefined4 uVar3;
  
  bVar2 = FUN_2b47_0614();
  if ((bVar2 != 7) && (3 < bVar2)) {
    FUN_2b47_00a3();
  }
  FUN_2b47_00f0();
  FUN_2b47_0614();
  *(byte *)0x24d0 = extraout_AH & 0x7f;
  *(byte *)0x24c6 = extraout_AH & 0x7f;
  *(undefined1 *)0x24c1 = 0;
  *(undefined1 *)0x24d1 = 0;
  *(undefined1 *)0x24d2 = 0;
  *(undefined1 *)0x24c0 = 1;
  do {
  } while (*(char *)0x6c == *(char *)0x6c);
  uVar3 = FUN_2b47_02c6();
  *(undefined2 *)0x24cc = (int)(CONCAT22(~(uint)((ulong)uVar3 >> 0x10),~(uint)uVar3) / 0x37);
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


/* ===== FUN_2b47_00a3 @ 2b47:00a3 size=77 ===== */

void __cdecl16near FUN_2b47_00a3(void)

{
  undefined2 uVar1;
  undefined2 in_AX;
  char extraout_DL;
  undefined2 unaff_DS;
  
  uVar1 = *(undefined2 *)0x7a2;
  *(byte *)0x87 = *(byte *)0x87 & 0xfe;
  if (((byte)in_AX != 7) && (3 < (byte)in_AX)) {
    in_AX = CONCAT11((char)((uint)in_AX >> 8),3);
  }
  FUN_2b47_0614();
  if ((char)((uint)in_AX >> 8) != '\0') {
    FUN_2b47_0614();
    FUN_2b47_0614();
    if (extraout_DL == '*') {
      *(byte *)0x87 = *(byte *)0x87 | 1;
      FUN_2b47_0614();
      FUN_2b47_0614();
    }
  }
  return;
}


/* ===== FUN_2b47_00f0 @ 2b47:00f0 size=72 ===== */

void __cdecl16near FUN_2b47_00f0(void)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  byte extraout_DL;
  byte bVar4;
  undefined2 uVar5;
  undefined2 unaff_DS;
  
  uVar1 = FUN_2b47_0614();
  FUN_2b47_0614();
  uVar3 = 0;
  bVar4 = extraout_DL;
  if ((extraout_DL == 0) && (bVar4 = 0x18, (byte)uVar1 < 4)) {
    uVar3 = 1;
  }
  uVar5 = CONCAT11(bVar4,(char)(uVar1 >> 8) + -1);
  uVar2 = uVar1 & 0xff;
  if (0x18 < bVar4) {
    uVar2 = CONCAT11(1,(byte)uVar1);
  }
  *(uint *)0x24c4 = uVar2;
  *(undefined2 *)0x24ce = uVar5;
  *(undefined1 *)0x24c3 = uVar3;
  *(undefined1 *)0x24c2 = 1;
  *(undefined2 *)0x24c8 = 0;
  *(undefined2 *)0x24ca = uVar5;
  return;
}


/* ===== FUN_2b47_014e @ 2b47:014e size=41 ===== */

void __cdecl16near FUN_2b47_014e(void)

{
  code *pcVar1;
  undefined2 unaff_DS;
  undefined1 uVar2;
  
  if (*(char *)0x24d2 == '\0') {
    return;
  }
  *(undefined1 *)0x24d2 = 0;
  uVar2 = 0;
  while( true ) {
    pcVar1 = (code *)swi(0x16);
    (*pcVar1)();
    if ((bool)uVar2) break;
    pcVar1 = (code *)swi(0x16);
    (*pcVar1)();
  }
  FUN_2b47_0489();
  FUN_2b47_0489();
  FUN_2b47_0482();
  FUN_2b47_0000();
  return;
}


/* ===== FUN_2b47_0177 @ 2b47:0177 size=21 ===== */

void __stdcall16far FUN_2b47_0177(void)

{
  undefined2 unaff_DS;
  
  FUN_2b47_00a3();
  FUN_2b47_00f0();
  *(undefined1 *)0x24c6 = *(undefined1 *)0x24d0;
  return;
}


/* ===== FUN_2b47_01cc @ 2b47:01cc size=26 ===== */

void __cdecl16far FUN_2b47_01cc(void)

{
  FUN_2b47_0614();
  thunk_FUN_2b47_0614();
  return;
}


/* ===== FUN_2b47_01e6 @ 2b47:01e6 size=20 ===== */

void __cdecl16far FUN_2b47_01e6(void)

{
  thunk_FUN_2b47_0614();
  FUN_2b47_0614();
  return;
}


/* ===== FUN_2b47_021f @ 2b47:021f size=44 ===== */

void __stdcall16far FUN_2b47_021f(char param_1,char param_2)

{
  undefined2 unaff_DS;
  
  if ((((!CARRY1(param_2 - 1U,*(byte *)0x24c8)) &&
       ((byte)((param_2 - 1U) + *(byte *)0x24c8) <= *(byte *)0x24ca)) &&
      (!CARRY1(param_1 - 1U,*(byte *)0x24c9))) &&
     ((byte)((param_1 - 1U) + *(byte *)0x24c9) <= *(byte *)0x24cb)) {
    thunk_FUN_2b47_0614();
  }
  return;
}


/* ===== FUN_2b47_024b @ 2b47:024b size=12 ===== */

char __cdecl16far FUN_2b47_024b(void)

{
  char extraout_DL;
  undefined2 unaff_DS;
  
  thunk_FUN_2b47_0614();
  return (extraout_DL - *(char *)0x24c8) + '\x01';
}


/* ===== FUN_2b47_0257 @ 2b47:0257 size=12 ===== */

char __cdecl16far FUN_2b47_0257(void)

{
  char extraout_DH;
  undefined2 unaff_DS;
  
  thunk_FUN_2b47_0614();
  return (extraout_DH - *(char *)0x24c9) + '\x01';
}


/* ===== FUN_2b47_0263 @ 2b47:0263 size=26 ===== */

void __stdcall16far FUN_2b47_0263(byte param_1)

{
  undefined2 unaff_DS;
  
  if ((param_1 & 0xf0) != 0) {
    param_1 = param_1 & 0xf | 0x80;
  }
  *(byte *)0x24c6 = *(byte *)0x24c6 & 0x70;
  *(byte *)0x24c6 = *(byte *)0x24c6 | param_1;
  return;
}


/* ===== FUN_2b47_027d @ 2b47:027d size=24 ===== */

void __stdcall16far FUN_2b47_027d(byte param_1)

{
  undefined2 unaff_DS;
  
  *(byte *)0x24c6 = *(byte *)0x24c6 & 0x8f;
  *(byte *)0x24c6 = *(byte *)0x24c6 | (param_1 & 7) << 4;
  return;
}


/* ===== FUN_2b47_02a8 @ 2b47:02a8 size=30 ===== */

void __stdcall16far FUN_2b47_02a8(int param_1)

{
  for (; param_1 != 0; param_1 = param_1 + -1) {
    FUN_2b47_02c6();
  }
  return;
}


/* ===== FUN_2b47_02c6 @ 2b47:02c6 size=14 ===== */

void __cdecl16near FUN_2b47_02c6(void)

{
  bool bVar1;
  int in_AX;
  uint in_DX;
  char in_BL;
  char *unaff_DI;
  undefined2 unaff_ES;
  bool bVar2;
  
  do {
    bVar2 = in_AX == 0;
    in_AX = in_AX + -1;
    bVar1 = in_DX < bVar2;
    in_DX = in_DX - bVar2;
    if (bVar1) {
      return;
    }
  } while (in_BL == *unaff_DI);
  return;
}


/* ===== FUN_2b47_0308 @ 2b47:0308 size=18 ===== */

undefined1 __cdecl16far FUN_2b47_0308(void)

{
  code *pcVar1;
  undefined2 unaff_DS;
  bool bVar2;
  
  bVar2 = *(char *)0x24d1 == '\0';
  if (bVar2) {
    pcVar1 = (code *)swi(0x16);
    (*pcVar1)();
    if (bVar2) {
      return 0;
    }
  }
  return 1;
}


/* ===== FUN_2b47_031a @ 2b47:031a size=34 ===== */

void __cdecl16far FUN_2b47_031a(void)

{
  code *pcVar1;
  char cVar2;
  undefined1 extraout_AH;
  undefined2 unaff_DS;
  
  cVar2 = *(char *)0x24d1;
  *(undefined1 *)0x24d1 = 0;
  if (cVar2 == '\0') {
    pcVar1 = (code *)swi(0x16);
    cVar2 = (*pcVar1)();
    if (cVar2 == '\0') {
      *(undefined1 *)0x24d1 = extraout_AH;
    }
  }
  FUN_2b47_014e();
  return;
}


/* ===== FUN_2b47_033c @ 2b47:033c size=43 ===== */

void __stdcall16far FUN_2b47_033c(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  *(undefined2 *)(iVar1 + 2) = 0xd7b0;
  *(undefined2 *)(iVar1 + 4) = 0x80;
  *(int *)(iVar1 + 0xc) = iVar1 + 0x80;
  *(undefined2 *)(iVar1 + 0xe) = uVar2;
  *(undefined2 *)(iVar1 + 0x10) = 0x367;
  *(undefined2 *)(iVar1 + 0x12) = 0x2b47;
  *(undefined1 *)(iVar1 + 0x30) = 0;
  return;
}


/* ===== FUN_2b47_039f @ 2b47:039f size=173 ===== */

void __stdcall16far FUN_2b47_039f(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint extraout_DX;
  uint extraout_DX_00;
  uint extraout_DX_01;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_DS;
  
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  uVar3 = *(int *)(iVar6 + 4) - 2;
  uVar9 = (undefined2)((ulong)*(undefined4 *)(iVar6 + 0xc) >> 0x10);
  iVar7 = (int)*(undefined4 *)(iVar6 + 0xc);
  uVar4 = 0;
  uVar5 = *(uint *)(iVar6 + 8);
LAB_2b47_03b5:
  do {
    *(undefined1 *)0x24d1 = 0;
    bVar1 = FUN_2b47_031a();
    iVar2 = 1;
    if ((bVar1 == 8) || (bVar1 == 0x13)) {
LAB_2b47_03f9:
      do {
        if (uVar4 == 0) break;
        FUN_2b47_0489();
        FUN_2b47_0489();
        FUN_2b47_0489();
        uVar4 = uVar4 - 1;
        iVar2 = iVar2 + -1;
        uVar3 = extraout_DX_00;
      } while (iVar2 != 0);
      goto LAB_2b47_03b5;
    }
    if (bVar1 == 4) {
LAB_2b47_0411:
      do {
        if ((uVar4 == uVar5) || (*(byte *)(uVar4 + iVar7) < 0x20)) break;
        FUN_2b47_0489();
        uVar4 = uVar4 + 1;
        iVar2 = iVar2 + -1;
        uVar3 = extraout_DX_01;
      } while (iVar2 != 0);
    }
    else {
      iVar2 = 0;
      if ((bVar1 == 0x1b) || (bVar1 == 1)) goto LAB_2b47_03f9;
      if (bVar1 == 6) goto LAB_2b47_0411;
      if (bVar1 == 0x1a) {
        if (*(char *)0x24c1 != '\0') {
          *(undefined1 *)(uVar4 + iVar7) = 0x1a;
          iVar7 = uVar4 + 1;
LAB_2b47_043b:
          *(undefined2 *)(iVar6 + 8) = 0;
          *(int *)(iVar6 + 10) = iVar7;
          return;
        }
      }
      else {
        if (bVar1 == 0xd) {
          FUN_2b47_0482();
          *(undefined2 *)(uVar4 + iVar7) = 0xa0d;
          iVar7 = uVar4 + 2;
          goto LAB_2b47_043b;
        }
        if ((0x1f < bVar1) && (uVar4 != uVar3)) {
          *(byte *)(uVar4 + iVar7) = bVar1;
          uVar4 = uVar4 + 1;
          FUN_2b47_0489();
          uVar3 = extraout_DX;
          if (uVar5 < uVar4) {
            uVar5 = uVar4;
          }
        }
      }
    }
  } while( true );
}


/* ===== FUN_2b47_0482 @ 2b47:0482 size=7 ===== */

/* WARNING: Removing unreachable block (ram,0x0002b941) */
/* WARNING: Removing unreachable block (ram,0x0002b937) */
/* WARNING: Removing unreachable block (ram,0x0002b93d) */
/* WARNING: Removing unreachable block (ram,0x0002b912) */
/* WARNING: Removing unreachable block (ram,0x0002b92a) */
/* WARNING: Removing unreachable block (ram,0x0002b930) */

void FUN_2b47_0482(void)

{
  FUN_2b47_0489();
  thunk_FUN_2b47_0614();
  FUN_2b47_04e2();
  thunk_FUN_2b47_0614();
  return;
}


/* ===== FUN_2b47_0489 @ 2b47:0489 size=89 ===== */

void __cdecl16near FUN_2b47_0489(void)

{
  char in_AL;
  char extraout_DL;
  undefined2 unaff_DS;
  
  thunk_FUN_2b47_0614();
  if (in_AL == '\a') {
    FUN_2b47_0614();
  }
  else if (((in_AL != '\b') && (in_AL != '\r')) &&
          ((in_AL == '\n' || (FUN_2b47_0614(), *(byte *)0x24ca < (byte)(extraout_DL + 1U))))) {
    FUN_2b47_04e2();
  }
  thunk_FUN_2b47_0614();
  return;
}


/* ===== FUN_2b47_04e2 @ 2b47:04e2 size=33 ===== */

void __cdecl16near FUN_2b47_04e2(void)

{
  undefined2 in_DX;
  undefined2 unaff_DS;
  
  if (*(byte *)0x24cb < (byte)((char)((uint)in_DX >> 8) + 1U)) {
    FUN_2b47_0614();
  }
  return;
}


/* ===== thunk_FUN_2b47_0614 @ 2b47:0503 size=7 ===== */

void __cdecl16near thunk_FUN_2b47_0614(void)

{
  FUN_2b47_0614();
  return;
}


/* ===== thunk_FUN_2b47_0614 @ 2b47:050a size=7 ===== */

void __cdecl16near thunk_FUN_2b47_0614(void)

{
  FUN_2b47_0614();
  return;
}


/* ===== FUN_2b47_0614 @ 2b47:0614 size=11 ===== */

void __cdecl16near FUN_2b47_0614(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x10);
  (*pcVar1)();
  return;
}


/* ===== FUN_2ba9_0000 @ 2ba9:0000 size=177 ===== */

void __cdecl16far FUN_2ba9_0000(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 in_BX;
  undefined2 *puVar4;
  undefined2 unaff_ES;
  int unaff_SS;
  undefined1 uStack0013;
  
  DAT_2fff_0796 = unaff_ES;
  FUN_2ba9_4540();
  FUN_2ba9_00b1();
  uVar2 = DAT_2fff_0796;
  DAT_2fff_0768 = ((uint)&uStack0013 >> 4) + unaff_SS;
  DAT_2fff_076c = DAT_2fff_0768 + DAT_2fff_0762;
  DAT_2fff_077e = *(undefined2 *)0x2;
  DAT_2fff_0788 = 0xd6;
  DAT_2fff_078a = 0x2ba9;
  puVar4 = (undefined2 *)0x26d4;
  iVar3 = 0x13;
  DAT_2fff_076a = DAT_2fff_0768;
  DAT_2fff_0776 = DAT_2fff_076c;
  DAT_2fff_077a = DAT_2fff_076c;
  DAT_2fff_0782 = DAT_2fff_076c;
  do {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    *puVar4 = in_BX;
    puVar4[1] = uVar2;
    puVar4 = puVar4 + 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  FUN_2ba9_3639();
  FUN_2ba9_36b7();
  FUN_2ba9_3639();
  FUN_2ba9_36bc();
  return;
}


/* ===== FUN_2ba9_00b1 @ 2ba9:00b1 size=37 ===== */

void __cdecl16near FUN_2ba9_00b1(void)

{
  undefined2 unaff_DS;
  
  *(undefined1 *)0x7aa = 2;
  return;
}


/* ===== FUN_2ba9_010f @ 2ba9:010f size=4 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void __cdecl16far FUN_2ba9_010f(void)

{
  uint uVar1;
  code *pcVar2;
  undefined2 in_AX;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  uint in_stack_00000000;
  uint in_stack_00000002;
  
  DAT_2fff_0790 = in_AX;
  DAT_2fff_0792 = in_stack_00000000;
  if (in_stack_00000000 != 0 || in_stack_00000002 != 0) {
    for (uVar3 = DAT_2fff_076e; DAT_2fff_0792 = in_stack_00000000, uVar3 != 0; uVar3 = *(uint *)0x14
        ) {
      uVar1 = *(uint *)0x10;
      if ((((uVar1 != 0) &&
           (iVar4 = uVar1 - in_stack_00000002, uVar1 < in_stack_00000002 || iVar4 == 0)) &&
          ((uint)-iVar4 < 0x1000)) &&
         ((DAT_2fff_0792 = iVar4 * -0x10 + in_stack_00000000,
          !CARRY2(iVar4 * -0x10,in_stack_00000000) && (DAT_2fff_0792 < *(uint *)0x8)))) {
        in_stack_00000002 = uVar3;
        break;
      }
    }
    in_stack_00000002 = (in_stack_00000002 - DAT_2fff_0796) - 0x10;
  }
  DAT_2fff_0794 = in_stack_00000002;
  pcVar5 = (char *)_DAT_2fff_078c;
  if ((int)((ulong)_DAT_2fff_078c >> 0x10) != 0 || pcVar5 != (char *)0x0) {
    _DAT_2fff_078c = (char *)0x0;
    DAT_2fff_079a = 0;
    return;
  }
  FUN_2ba9_3711();
  FUN_2ba9_3711();
  iVar4 = 0x13;
  do {
    pcVar2 = (code *)swi(0x21);
    (*pcVar2)();
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  if (DAT_2fff_0792 != 0 || DAT_2fff_0794 != 0) {
    FUN_2ba9_01f0();
    FUN_2ba9_01fe();
    FUN_2ba9_01f0();
    FUN_2ba9_0218();
    FUN_2ba9_0232();
    FUN_2ba9_0218();
    pcVar5 = (char *)0x260;
    FUN_2ba9_01f0();
  }
  pcVar2 = (code *)swi(0x21);
  (*pcVar2)();
  for (; *pcVar5 != '\0'; pcVar5 = pcVar5 + 1) {
    FUN_2ba9_0232();
  }
  return;
}


/* ===== FUN_2ba9_0116 @ 2ba9:0116 size=218 ===== */

/* WARNING: Removing unreachable block (ram,0x0002bbb9) */
/* WARNING: Removing unreachable block (ram,0x0002bbbc) */
/* WARNING: Removing unreachable block (ram,0x0002bbc0) */
/* WARNING: Removing unreachable block (ram,0x0002bbca) */
/* WARNING: Removing unreachable block (ram,0x0002bbce) */
/* WARNING: Removing unreachable block (ram,0x0002bbd5) */
/* WARNING: Removing unreachable block (ram,0x0002bbde) */
/* WARNING: Removing unreachable block (ram,0x0002bbeb) */
/* WARNING: Removing unreachable block (ram,0x0002bbe5) */
/* WARNING: Removing unreachable block (ram,0x0002bbef) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_2ba9_0116(void)

{
  code *pcVar1;
  undefined2 in_AX;
  int iVar2;
  char *pcVar3;
  undefined2 uVar4;
  
  uVar4 = 0x2fff;
  DAT_2fff_0790 = in_AX;
  DAT_2fff_0792 = 0;
  DAT_2fff_0794 = 0;
  pcVar3 = (char *)_DAT_2fff_078c;
  if ((int)((ulong)_DAT_2fff_078c >> 0x10) != 0 || pcVar3 != (char *)0x0) {
    _DAT_2fff_078c = (char *)0x0;
    DAT_2fff_079a = 0;
    return;
  }
  DAT_2fff_0792 = 0;
  FUN_2ba9_3711(0x24d4,0x2fff);
  FUN_2ba9_3711(0x25d4,0x2fff);
  iVar2 = 0x13;
  do {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (*(int *)0x792 != 0 || *(int *)0x794 != 0) {
    FUN_2ba9_01f0();
    FUN_2ba9_01fe();
    FUN_2ba9_01f0();
    FUN_2ba9_0218();
    FUN_2ba9_0232();
    FUN_2ba9_0218();
    pcVar3 = (char *)0x260;
    FUN_2ba9_01f0();
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  for (; *pcVar3 != '\0'; pcVar3 = pcVar3 + 1) {
    FUN_2ba9_0232();
  }
  return;
}


/* ===== FUN_2ba9_01f0 @ 2ba9:01f0 size=14 ===== */

void __cdecl16near FUN_2ba9_01f0(void)

{
  char *in_BX;
  
  for (; *in_BX != '\0'; in_BX = in_BX + 1) {
    FUN_2ba9_0232();
  }
  return;
}


/* ===== FUN_2ba9_01fe @ 2ba9:01fe size=12 ===== */

undefined2 __cdecl16near FUN_2ba9_01fe(void)

{
  undefined2 uVar1;
  undefined1 uVar2;
  
  FUN_2ba9_020a();
  uVar1 = FUN_2ba9_020a();
  uVar1 = CONCAT11((char)((uint)uVar1 >> 8),(char)uVar1 + '0');
  FUN_2ba9_0232(uVar1);
  uVar2 = (undefined1)((uint)uVar1 >> 8);
  return CONCAT11(uVar2,uVar2);
}


/* ===== FUN_2ba9_020a @ 2ba9:020a size=14 ===== */

undefined2 __cdecl16near FUN_2ba9_020a(void)

{
  uint in_AX;
  undefined2 uVar1;
  undefined1 uVar2;
  byte in_CL;
  
  uVar1 = CONCAT11((char)((in_AX & 0xff) % (uint)in_CL),(char)((in_AX & 0xff) / (uint)in_CL) + '0');
  FUN_2ba9_0232(uVar1);
  uVar2 = (undefined1)((uint)uVar1 >> 8);
  return CONCAT11(uVar2,uVar2);
}


/* ===== FUN_2ba9_0218 @ 2ba9:0218 size=7 ===== */

void FUN_2ba9_0218(void)

{
  code *pcVar1;
  
  FUN_2ba9_021f();
  FUN_2ba9_022a();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


/* ===== FUN_2ba9_021f @ 2ba9:021f size=11 ===== */

void FUN_2ba9_021f(void)

{
  code *pcVar1;
  
  FUN_2ba9_022a();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


/* ===== FUN_2ba9_022a @ 2ba9:022a size=8 ===== */

void FUN_2ba9_022a(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


/* ===== FUN_2ba9_0232 @ 2ba9:0232 size=7 ===== */

void __cdecl16near FUN_2ba9_0232(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}


/* ===== FUN_2ba9_028a @ 2ba9:028a size=21 ===== */

void __stdcall16far FUN_2ba9_028a(void)

{
  undefined1 in_CF;
  
  FUN_2ba9_0353();
  if ((bool)in_CF) {
    FUN_2ba9_010f();
    return;
  }
  return;
}


/* ===== FUN_2ba9_029f @ 2ba9:029f size=26 ===== */

void __stdcall16far FUN_2ba9_029f(void)

{
  undefined1 in_CF;
  
  FUN_2ba9_041e();
  if ((bool)in_CF) {
    FUN_2ba9_010f();
    return;
  }
  return;
}


/* ===== FUN_2ba9_0353 @ 2ba9:0353 size=203 ===== */

uint * __cdecl16near FUN_2ba9_0353(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  byte bVar5;
  int in_AX;
  undefined2 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  int iVar12;
  int unaff_DS;
  bool bVar13;
  undefined4 uVar14;
  uint *puVar15;
  
  if (in_AX != 0) {
    *(int *)0x2720 = in_AX;
    do {
      uVar14 = FUN_2ba9_04dc();
      uVar9 = (uint)((ulong)uVar14 >> 0x10);
      uVar7 = (uint)uVar14;
      puVar10 = (uint *)0x780;
      iVar12 = unaff_DS;
      while( true ) {
        iVar11 = iVar12;
        puVar15 = puVar10;
        puVar4 = *(uint **)puVar15;
        iVar12 = (int)((ulong)puVar4 >> 0x10);
        puVar10 = (uint *)puVar4;
        if (iVar12 == *(int *)0x77a) break;
        uVar1 = puVar10[3];
        bVar13 = uVar9 == uVar1;
        if ((uVar9 <= uVar1) &&
           ((uVar9 < uVar1 || (bVar13 = uVar7 == puVar10[2], uVar7 <= puVar10[2])))) {
          uVar1 = puVar10[1];
          puVar6 = (undefined2 *)*puVar4;
          uVar8 = uVar1;
          if (!bVar13) {
            uVar2 = puVar10[2];
            uVar3 = puVar10[3];
            bVar5 = (byte)(uVar7 + (int)puVar10);
            uVar8 = uVar9 + iVar12 + (uint)(0xf < bVar5);
            puVar6 = (undefined2 *)
                     (CONCAT11((char)(uVar7 + (int)puVar10 >> 8),bVar5 - 0x10) & 0xff0f);
            *puVar6 = (undefined2 *)*puVar4;
            puVar6[1] = uVar1;
            puVar6[2] = uVar2 - uVar7 & 0xf;
            puVar6[3] = (uVar3 - uVar9) - (uint)(uVar2 < uVar7);
          }
          *puVar15 = (uint)puVar6;
          puVar15[1] = uVar8;
          return puVar10;
        }
      }
      bVar5 = (byte)(uVar7 + (int)puVar10);
      uVar9 = uVar9 + iVar12 + (uint)(0xf < bVar5);
      uVar7 = CONCAT11((char)(uVar7 + (int)puVar10 >> 8),bVar5 - 0x10) & 0xff0f;
      if ((uVar9 < *(uint *)0x77e) || ((uVar9 <= *(uint *)0x77e && (uVar7 <= *(uint *)0x77c)))) {
        *(uint *)0x778 = uVar7;
        *(uint *)0x77a = uVar9;
        *puVar15 = uVar7;
        puVar15[1] = uVar9;
        puVar15 = (uint *)0x0;
        (*(code *)*(undefined2 *)0x788)(0x2ba9,0,puVar10,iVar12);
        return puVar15;
      }
      puVar10 = (uint *)(*(code *)*(undefined2 *)0x788)(0x2ba9,*(undefined2 *)0x2720);
      if ((char)puVar10 == '\0') {
        return puVar10;
      }
    } while ((char)puVar10 != '\x01');
  }
  return (uint *)0x0;
}


/* ===== FUN_2ba9_041e @ 2ba9:041e size=95 ===== */

void __cdecl16near FUN_2ba9_041e(void)

{
  undefined4 *puVar1;
  int in_AX;
  undefined4 *in_CX;
  uint in_BX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint unaff_DS;
  undefined4 uVar5;
  
  if ((((in_AX != 0) && (((uint)in_CX & 0xfff7) == 0)) &&
      ((*(uint *)0x776 < in_BX ||
       ((*(uint *)0x776 <= in_BX && ((undefined4 *)*(uint *)0x774 <= in_CX)))))) &&
     ((in_BX < *(uint *)0x77a ||
      ((in_BX <= *(uint *)0x77a && (in_CX < (undefined4 *)*(uint *)0x778)))))) {
    uVar5 = FUN_2ba9_04dc();
    *(int *)(in_CX + 1) = (int)uVar5;
    *(undefined2 *)((int)in_CX + 6) = (int)((ulong)uVar5 >> 0x10);
    puVar3 = (undefined4 *)0x780;
    do {
      do {
        uVar4 = unaff_DS;
        puVar2 = puVar3;
        puVar1 = (undefined4 *)*puVar2;
        unaff_DS = (uint)((ulong)puVar1 >> 0x10);
        puVar3 = (undefined4 *)puVar1;
      } while (unaff_DS < in_BX);
      if (in_BX < unaff_DS) goto LAB_2ba9_046f;
    } while (puVar3 < in_CX);
    if (in_CX != puVar3) {
LAB_2ba9_046f:
      FUN_2ba9_047d(puVar2,uVar4);
      FUN_2ba9_047d();
      return;
    }
  }
  return;
}


/* ===== FUN_2ba9_047d @ 2ba9:047d size=95 ===== */

void __cdecl16near FUN_2ba9_047d(void)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  undefined2 *in_CX;
  int in_BX;
  undefined2 *unaff_DI;
  int unaff_ES;
  undefined2 unaff_DS;
  
  bVar3 = (byte)((int)in_CX + in_CX[2]);
  if ((in_BX + in_CX[3] + (uint)(0xf < bVar3) != unaff_ES) ||
     ((undefined2 *)(CONCAT11((char)((uint)((int)in_CX + in_CX[2]) >> 8),bVar3 - 0x10) & 0xff0f) !=
      unaff_DI)) {
    *in_CX = unaff_DI;
    in_CX[1] = unaff_ES;
    return;
  }
  if ((unaff_ES == *(int *)0x77a) && (unaff_DI == (undefined2 *)*(undefined2 *)0x778)) {
    *(undefined2 *)0x778 = in_CX;
    *(int *)0x77a = in_BX;
    return;
  }
  *in_CX = *unaff_DI;
  in_CX[1] = unaff_DI[1];
  iVar1 = unaff_DI[3];
  iVar4 = unaff_DI[2] + in_CX[2];
  iVar2 = in_CX[3];
  bVar3 = (byte)iVar4;
  in_CX[2] = CONCAT11((char)((uint)iVar4 >> 8),bVar3 - 0x10) & 0xff0f;
  in_CX[3] = iVar1 + iVar2 + (uint)(0xf < bVar3);
  return;
}


/* ===== FUN_2ba9_04dc @ 2ba9:04dc size=17 ===== */

ulong __cdecl16near FUN_2ba9_04dc(void)

{
  uint in_AX;
  
  return CONCAT22((uint)(CONCAT12(0xfff8 < in_AX,in_AX + 7) >> 1) >> 3,in_AX + 7) & 0xffff0008;
}


/* ===== FUN_2ba9_04ed @ 2ba9:04ed size=7 ===== */

undefined2 __cdecl16far FUN_2ba9_04ed(void)

{
  undefined2 uVar1;
  undefined2 unaff_DS;
  
  LOCK();
  uVar1 = *(undefined2 *)0x79a;
  *(undefined2 *)0x79a = 0;
  UNLOCK();
  return uVar1;
}


/* ===== FUN_2ba9_04f4 @ 2ba9:04f4 size=14 ===== */

void __cdecl16far FUN_2ba9_04f4(void)

{
  undefined2 unaff_DS;
  
  if (*(int *)0x79a == 0) {
    return;
  }
  FUN_2ba9_010f();
  return;
}


/* ===== FUN_2ba9_0548 @ 2ba9:0548 size=28 ===== */

void FUN_2ba9_0548(void)

{
  char cVar1;
  undefined2 unaff_DS;
  
  cVar1 = FUN_2ba9_2fcd();
  if (cVar1 == '\0') {
    *(undefined2 *)0x798 = 0xe6;
  }
  FUN_2ba9_3054();
  return;
}


/* ===== FUN_2ba9_0582 @ 2ba9:0582 size=5 ===== */

undefined2 * __cdecl16near FUN_2ba9_0582(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *unaff_DI;
  undefined2 unaff_ES;
  
  puVar4 = (undefined2 *)0x576;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = unaff_DI;
    unaff_DI = unaff_DI + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  return puVar4;
}


/* ===== FUN_2ba9_05e8 @ 2ba9:05e8 size=21 ===== */

undefined2 * __cdecl16near FUN_2ba9_05e8(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *unaff_DI;
  undefined2 unaff_ES;
  
  puVar4 = (undefined2 *)0x5dc;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = unaff_DI;
    unaff_DI = unaff_DI + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  return puVar4;
}


/* ===== FUN_2ba9_05fd @ 2ba9:05fd size=18 ===== */

void __cdecl16near FUN_2ba9_05fd(void)

{
  undefined2 in_AX;
  byte in_CL;
  undefined2 *unaff_DI;
  undefined2 unaff_ES;
  
  *unaff_DI = 0;
  unaff_DI[1] = 0;
  unaff_DI[2] = 0;
  unaff_DI[3] = 0;
  unaff_DI[4] = in_AX;
  unaff_DI[5] = (uint)in_CL;
  return;
}


/* ===== FUN_2ba9_060f @ 2ba9:060f size=25 ===== */

void __cdecl16near FUN_2ba9_060f(void)

{
  undefined2 *unaff_DI;
  undefined2 unaff_ES;
  
  FUN_2ba9_2361();
  *unaff_DI = 0;
  unaff_DI[1] = 0;
  unaff_DI[2] = 0;
  unaff_DI[3] = 0xc000;
  unaff_DI[4] = 0x4001;
  unaff_DI[5] = 1;
  return;
}


/* ===== FUN_2ba9_0628 @ 2ba9:0628 size=26 ===== */

void __cdecl16near FUN_2ba9_0628(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *unaff_SI;
  undefined2 *puVar4;
  undefined2 unaff_DS;
  
  puVar4 = (undefined2 *)(*(int *)0xd8 + -0xc);
  *(undefined2 *)0xd8 = puVar4;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar4;
    puVar4 = puVar4 + 1;
    puVar1 = unaff_SI;
    unaff_SI = unaff_SI + 1;
    *puVar2 = *puVar1;
  }
  return;
}


/* ===== FUN_2ba9_0642 @ 2ba9:0642 size=30 ===== */

void __cdecl16near FUN_2ba9_0642(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *unaff_SI;
  undefined2 *puVar4;
  undefined2 unaff_DS;
  
  puVar4 = (undefined2 *)(*(int *)0xd8 + -0xc);
  *(undefined2 *)0xd8 = puVar4;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar4;
    puVar4 = puVar4 + 1;
    puVar1 = unaff_SI;
    unaff_SI = unaff_SI + 1;
    *puVar2 = *puVar1;
  }
  return;
}


/* ===== FUN_2ba9_0673 @ 2ba9:0673 size=26 ===== */

void __cdecl16near FUN_2ba9_0673(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 unaff_DS;
  
  puVar4 = (undefined2 *)*(undefined2 *)0xd8;
  puVar5 = puVar4 + -6;
  *(int *)0xd8 = (int)puVar5;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  return;
}


/* ===== FUN_2ba9_0e57 @ 2ba9:0e57 size=135 ===== */

void __cdecl16near FUN_2ba9_0e57(void)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  uint *in_BX;
  uint *unaff_SI;
  uint *unaff_DI;
  undefined2 unaff_ES;
  undefined2 unaff_DS;
  
  if ((((unaff_SI[3] & 0x7fff) == 0 && *unaff_SI == 0) && unaff_SI[1] == 0) && unaff_SI[2] == 0) {
    if (in_BX == (uint *)0xffff) {
      return;
    }
    if ((int)in_BX[4] < 0x4001) {
      return;
    }
    if ((((in_BX[3] & 0x7fff) == 0 && *in_BX == 0) && in_BX[1] == 0) && in_BX[2] == 0) {
      return;
    }
  }
  else if (((((in_BX == (uint *)0xffff) || ((int)in_BX[4] < 0x4001)) ||
            ((((in_BX[3] & 0x7fff) == 0 && *in_BX == 0) && in_BX[1] == 0) && in_BX[2] == 0)) ||
           (in_BX[3] < unaff_SI[3])) ||
          ((in_BX[3] <= unaff_SI[3] &&
           ((in_BX[2] < unaff_SI[2] ||
            ((in_BX[2] <= unaff_SI[2] &&
             ((in_BX[1] < unaff_SI[1] || ((in_BX[1] <= unaff_SI[1] && (*in_BX < *unaff_SI)))))))))))
          ) goto LAB_2ba9_0ece;
  unaff_SI = in_BX;
LAB_2ba9_0ece:
  FUN_2ba9_2361();
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = unaff_DI;
    unaff_DI = unaff_DI + 1;
    puVar1 = unaff_SI;
    unaff_SI = unaff_SI + 1;
    *puVar2 = *puVar1;
  }
  return;
}


/* ===== FUN_2ba9_0ee2 @ 2ba9:0ee2 size=453 ===== */

void FUN_2ba9_0ee2(uint *param_1,uint *param_2,uint *param_3)

{
  ulong uVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  int iVar17;
  int iVar16;
  undefined2 unaff_ES;
  undefined2 unaff_DS;
  bool bVar18;
  byte local_7;
  uint local_6;
  char local_4;
  
  bVar2 = (byte)param_2[5] ^ (byte)param_3[5];
  uVar5 = param_3[4];
  uVar14 = param_2[4];
  bVar18 = uVar5 < 0x4001;
  puVar15 = param_3;
  if ((int)uVar5 < 0x4001) {
    if (0x4000 < (int)uVar14) {
      bVar18 = false;
      local_7 = FUN_2ba9_0e57();
      puVar15 = param_2;
      if (bVar18) {
        return;
      }
      goto LAB_2ba9_0f75;
    }
    if ((int)uVar5 < (int)uVar14) {
      bVar6 = (byte)param_2[5];
      uVar8 = uVar14;
      uVar14 = uVar5;
      puVar15 = param_2;
    }
    else {
      bVar6 = (byte)param_3[5];
      uVar8 = uVar5;
      param_3 = param_2;
    }
    local_6 = puVar15[4];
    local_7 = bVar6;
    if ((-0x3fff < (int)uVar14) && ((int)(uVar8 - uVar14) < 0x41)) {
      bVar3 = (byte)(uVar8 - uVar14);
      uVar14 = *param_3;
      uVar8 = param_3[1];
      uVar12 = param_3[2];
      uVar9 = param_3[3];
      local_4 = '\0';
      while (bVar18 = '\a' < (char)bVar3, bVar3 = bVar3 - 8, bVar18) {
        local_4 = (char)uVar14;
        uVar14 = CONCAT11((char)uVar8,(char)(uVar14 >> 8));
        uVar8 = CONCAT11((char)uVar12,(char)(uVar8 >> 8));
        uVar12 = CONCAT11((char)uVar9,(char)(uVar12 >> 8));
        uVar9 = uVar9 >> 8;
      }
      for (bVar3 = bVar3 & 7; bVar3 != 0; bVar3 = bVar3 - 1) {
        uVar5 = uVar9 & 1;
        uVar9 = uVar9 >> 1;
        uVar4 = uVar12 & 1;
        local_4 = (char)(CONCAT11((uVar14 & 1) != 0,local_4) >> 1);
        uVar14 = (uint)(CONCAT12((uVar8 & 1) != 0,uVar14) >> 1);
        uVar12 = (uint)(CONCAT12(uVar5 != 0,uVar12) >> 1);
        uVar8 = (uint)(CONCAT12(uVar4 != 0,uVar8) >> 1);
      }
      if (bVar2 == 0) {
        uVar4 = uVar14 + *puVar15;
        uVar5 = (uint)CARRY2(uVar14,*puVar15);
        uVar14 = uVar8 + puVar15[1];
        uVar13 = uVar14 + uVar5;
        uVar5 = (uint)(CARRY2(uVar8,puVar15[1]) || CARRY2(uVar14,uVar5));
        uVar14 = uVar12 + puVar15[2];
        uVar7 = uVar14 + uVar5;
        uVar12 = (uint)(CARRY2(uVar12,puVar15[2]) || CARRY2(uVar14,uVar5));
        bVar18 = CARRY2(uVar9,puVar15[3]);
        uVar9 = uVar9 + puVar15[3];
        uVar10 = uVar9 + uVar12;
        uVar5 = uVar4;
        uVar8 = uVar7;
        uVar11 = uVar10;
        uVar14 = uVar13;
        if (bVar18 || CARRY2(uVar9,uVar12)) {
          uVar11 = (uint)(CONCAT12(bVar18 || CARRY2(uVar9,uVar12),uVar10) >> 1);
          uVar8 = (uint)(CONCAT12((uVar10 & 1) != 0,uVar7) >> 1);
          uVar14 = (uint)(CONCAT12((uVar7 & 1) != 0,uVar13) >> 1);
          uVar5 = (uint)(CONCAT12((uVar13 & 1) != 0,uVar4) >> 1);
          local_4 = (char)(CONCAT11((uVar4 & 1) != 0,local_4) >> 1);
          local_6 = local_6 + 1;
        }
      }
      else {
        uVar5 = uVar14 - *puVar15;
        uVar4 = (uint)(uVar14 < *puVar15);
        uVar11 = uVar8 - puVar15[1];
        uVar14 = uVar11 - uVar4;
        uVar4 = (uint)(uVar8 < puVar15[1] || uVar11 < uVar4);
        uVar11 = uVar12 - puVar15[2];
        uVar8 = uVar11 - uVar4;
        uVar12 = (uint)(uVar12 < puVar15[2] || uVar11 < uVar4);
        uVar4 = uVar9 - puVar15[3];
        uVar11 = uVar4 - uVar12;
        local_7 = bVar6 ^ 1;
        if (uVar9 < puVar15[3] || uVar4 < uVar12) {
          uVar9 = ~uVar8;
          uVar12 = ~uVar14;
          uVar14 = ~uVar5;
          bVar18 = local_4 == '\0';
          local_4 = -local_4;
          uVar5 = uVar14 + bVar18;
          uVar8 = (uint)CARRY2(uVar14,(uint)bVar18);
          uVar14 = uVar12 + uVar8;
          uVar12 = (uint)CARRY2(uVar12,uVar8);
          uVar8 = uVar9 + uVar12;
          uVar11 = ~uVar11 + (uint)CARRY2(uVar9,uVar12);
          local_7 = bVar6;
        }
        iVar16 = 0x40;
        if (-1 < (int)uVar11) {
          do {
            iVar17 = iVar16;
            iVar16 = iVar17 + -1;
            if ((iVar16 == 0) && (uVar11 == 0)) {
              local_6 = 0xc001;
              local_7 = 0;
              uVar12 = 0;
              goto LAB_2ba9_106b;
            }
            bVar18 = local_4 < '\0';
            local_4 = local_4 << 1;
            uVar1 = (ulong)CONCAT12(bVar18,uVar5) << 1;
            uVar5 = (uint)uVar1 | (uint)bVar18;
            bVar18 = (uVar1 & 0x10000) != 0;
            uVar1 = (ulong)CONCAT12(bVar18,uVar14) << 1;
            uVar14 = (uint)uVar1 | (uint)bVar18;
            bVar18 = (uVar1 & 0x10000) != 0;
            uVar1 = (ulong)CONCAT12(bVar18,uVar8) << 1;
            uVar8 = (uint)uVar1 | (uint)bVar18;
            uVar11 = uVar11 * 2 + (uint)((uVar1 & 0x10000) != 0);
          } while (-1 < (int)uVar11);
          local_6 = local_6 + iVar17 + -0x41;
        }
      }
      bVar18 = CARRY2(uVar5,(uint)(local_4 < '\0'));
      uVar5 = uVar5 + (local_4 < '\0');
      uVar12 = (uint)bVar18;
      bVar18 = CARRY2(uVar14,uVar12);
      uVar14 = uVar14 + uVar12;
      uVar12 = (uint)bVar18;
      bVar18 = CARRY2(uVar8,uVar12);
      uVar8 = uVar8 + uVar12;
      uVar9 = (uint)bVar18;
      uVar12 = uVar11 + uVar9;
      if (CARRY2(uVar11,uVar9)) {
        uVar12 = (uint)(CONCAT12(1,uVar12) >> 1);
        local_6 = local_6 + 1;
      }
      if ((int)local_6 < 0x4001) {
        if (-0x3fff < (int)local_6) goto LAB_2ba9_106b;
        local_6 = 0xc001;
      }
      else {
        local_6 = 0x4001;
      }
      FUN_2ba9_2361();
      local_7 = 0;
      uVar5 = 0;
      uVar14 = 0;
      uVar8 = 0;
      uVar12 = 0;
      goto LAB_2ba9_106b;
    }
  }
  else {
    FUN_2ba9_0e57(param_2);
    if (bVar18) {
      return;
    }
    if ((0x4000 < (int)uVar14) && (bVar2 != 0)) {
      FUN_2ba9_060f();
      return;
    }
    local_7 = (byte)param_3[5];
LAB_2ba9_0f75:
    local_6 = 0x4001;
  }
  uVar5 = *puVar15;
  uVar14 = puVar15[1];
  uVar8 = puVar15[2];
  uVar12 = puVar15[3];
LAB_2ba9_106b:
  *param_1 = uVar5;
  param_1[1] = uVar14;
  param_1[2] = uVar8;
  param_1[3] = uVar12;
  param_1[4] = local_6;
  *(byte *)(param_1 + 5) = local_7;
  return;
}


/* ===== FUN_2ba9_10a7 @ 2ba9:10a7 size=233 ===== */

void FUN_2ba9_10a7(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  undefined2 in_CX;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined2 unaff_ES;
  undefined2 unaff_DS;
  bool bVar12;
  bool bVar13;
  long lVar14;
  
  bVar7 = *(byte *)(param_3 + 10) ^ *(byte *)(param_2 + 10);
  uVar8 = CONCAT11((char)((uint)in_CX >> 8),bVar7);
  uVar11 = *(uint *)(param_2 + 8);
  uVar1 = *(uint *)(param_3 + 8);
  bVar12 = uVar1 < 0x4001;
  if ((int)uVar1 < 0x4001) {
    bVar12 = uVar11 < 0x4001;
    if ((int)uVar11 < 0x4001) {
      uVar5 = uVar1;
      if ((int)uVar11 <= (int)uVar1) {
        uVar5 = uVar11;
        uVar11 = uVar1;
      }
      if (-0x3fff < (int)uVar5) {
        iVar6 = uVar5 + uVar11;
        if (iVar6 + -1 < 0x4001) {
          if (iVar6 < -0x3ffe) {
            FUN_2ba9_2361();
            goto LAB_2ba9_112d;
          }
          FUN_2ba9_0628();
          FUN_2ba9_0628();
          lVar14 = FUN_2ba9_1190();
          *(int *)0xd8 = *(int *)0xd8 + 0x18;
          if (-1 < lVar14) {
            iVar6 = iVar6 + -1;
            bVar13 = param_2 < 0;
            param_2 = param_2 << 1;
            uVar3 = (ulong)CONCAT12(bVar13,(int)lVar14) << 1;
            bVar12 = (uVar3 & 0x10000) != 0;
            uVar4 = (ulong)CONCAT12(bVar12,uVar11) << 1;
            uVar11 = (uint)uVar4 | (uint)bVar12;
            bVar12 = (uVar4 & 0x10000) != 0;
            uVar4 = (ulong)CONCAT12(bVar12,uVar8) << 1;
            uVar8 = (uint)uVar4 | (uint)bVar12;
            lVar14 = CONCAT22((int)((ulong)lVar14 >> 0x10) << 1 | (uint)((uVar4 & 0x10000) != 0),
                              (uint)uVar3 | (uint)bVar13);
          }
          uVar9 = (uint)((ulong)lVar14 >> 0x10);
          uVar1 = (uint)CARRY2((uint)lVar14,(uint)(param_2 < 0));
          uVar5 = (uint)CARRY2(uVar11,uVar1);
          uVar2 = (uint)CARRY2(uVar8,uVar5);
          iVar10 = uVar9 + uVar2;
          if (CARRY2(uVar9,uVar2)) {
            iVar10 = (int)(CONCAT12(1,iVar10) >> 1);
            iVar6 = iVar6 + 1;
          }
          if (iVar6 < 0x4001) {
            *param_1 = (uint)lVar14 + (uint)(param_2 < 0);
            param_1[1] = uVar11 + uVar1;
            param_1[2] = uVar8 + uVar5;
            param_1[3] = iVar10;
            param_1[4] = iVar6;
            param_1[5] = (uint)bVar7;
            return;
          }
        }
        FUN_2ba9_2361();
      }
      goto LAB_2ba9_112d;
    }
    FUN_2ba9_0e57();
    if (bVar12) {
      return;
    }
    iVar6 = *(int *)(param_3 + 8);
  }
  else {
    FUN_2ba9_0e57();
    if (bVar12) {
      return;
    }
    iVar6 = *(int *)(param_2 + 8);
  }
  if (iVar6 < -0x3ffe) {
    FUN_2ba9_060f();
    return;
  }
LAB_2ba9_112d:
  FUN_2ba9_05fd();
  return;
}


/* ===== FUN_2ba9_1190 @ 2ba9:1190 size=231 ===== */

undefined4 __cdecl16near FUN_2ba9_1190(void)

{
  uint *puVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  bool bVar15;
  
  puVar1 = (uint *)*(int *)0xd8;
  uVar11 = 0;
  uVar4 = 0;
  uVar8 = 0;
  if ((*(byte *)((int)puVar1 + 0xf) & 0x80) != 0) {
    uVar4 = *puVar1;
    uVar8 = puVar1[1];
  }
  if ((*(byte *)((int)puVar1 + 3) & 0x80) != 0) {
    bVar15 = CARRY2(uVar4,puVar1[6]);
    uVar4 = uVar4 + puVar1[6];
    uVar11 = (uint)bVar15;
    bVar15 = CARRY2(uVar8,puVar1[7]);
    uVar6 = uVar8 + puVar1[7];
    uVar8 = uVar6 + uVar11;
    uVar11 = (uint)(bVar15 || CARRY2(uVar6,uVar11));
    if ((*(byte *)((int)puVar1 + 0xf) & 0x80) != 0) {
      uVar11 = uVar11 - 1;
    }
  }
  uVar7 = 0;
  uVar5 = (uint)((ulong)puVar1[6] * (ulong)puVar1[2] >> 0x10);
  uVar3 = (uint)((ulong)puVar1[6] * (ulong)puVar1[2]);
  uVar6 = (uint)CARRY2(uVar4,uVar3);
  uVar12 = uVar8 + uVar5;
  uVar9 = uVar12 + uVar6;
  uVar11 = uVar11 + (CARRY2(uVar8,uVar5) || CARRY2(uVar12,uVar6));
  if (puVar1[8] != 0) {
    lVar2 = (ulong)puVar1[8] * (ulong)*puVar1;
    uVar6 = (uint)((ulong)lVar2 >> 0x10);
    uVar4 = (uint)CARRY2(uVar4 + uVar3,(uint)lVar2);
    uVar8 = uVar9 + uVar6;
    uVar7 = uVar8 + uVar4;
    uVar12 = uVar11 + (CARRY2(uVar9,uVar6) || CARRY2(uVar8,uVar4));
    uVar6 = (uint)((ulong)puVar1[8] * (ulong)puVar1[1] >> 0x10);
    uVar4 = (uint)((ulong)puVar1[8] * (ulong)puVar1[1]);
    uVar9 = uVar7 + uVar4;
    uVar4 = (uint)CARRY2(uVar7,uVar4);
    uVar8 = uVar12 + uVar6;
    uVar11 = uVar8 + uVar4;
    uVar7 = (uint)(CARRY2(uVar12,uVar6) || CARRY2(uVar8,uVar4));
  }
  uVar5 = (uint)((ulong)puVar1[6] * (ulong)puVar1[3] >> 0x10);
  uVar4 = (uint)((ulong)puVar1[6] * (ulong)puVar1[3]);
  uVar10 = uVar9 + uVar4;
  uVar4 = (uint)CARRY2(uVar9,uVar4);
  uVar6 = uVar11 + uVar5;
  uVar13 = uVar6 + uVar4;
  uVar9 = (uint)((ulong)puVar1[7] * (ulong)puVar1[2] >> 0x10);
  uVar3 = (uint)((ulong)puVar1[7] * (ulong)puVar1[2]);
  uVar8 = (uint)CARRY2(uVar10,uVar3);
  uVar12 = uVar13 + uVar9;
  uVar14 = uVar12 + uVar8;
  uVar4 = uVar7 + (CARRY2(uVar11,uVar5) || CARRY2(uVar6,uVar4)) +
          (uint)(CARRY2(uVar13,uVar9) || CARRY2(uVar12,uVar8));
  if (puVar1[9] != 0) {
    lVar2 = (ulong)puVar1[9] * (ulong)*puVar1;
    uVar11 = (uint)((ulong)lVar2 >> 0x10);
    uVar8 = (uint)CARRY2(uVar10 + uVar3,(uint)lVar2);
    bVar15 = CARRY2(uVar14,uVar11);
    uVar11 = uVar14 + uVar11;
    uVar14 = uVar11 + uVar8;
    uVar4 = uVar4 + (bVar15 || CARRY2(uVar11,uVar8));
  }
  uVar11 = 0;
  uVar7 = (uint)((ulong)puVar1[7] * (ulong)puVar1[3] >> 0x10);
  uVar8 = (uint)((ulong)puVar1[7] * (ulong)puVar1[3]);
  uVar3 = uVar14 + uVar8;
  uVar8 = (uint)CARRY2(uVar14,uVar8);
  uVar6 = uVar4 + uVar7;
  uVar12 = uVar6 + uVar8;
  uVar4 = (uint)(CARRY2(uVar4,uVar7) || CARRY2(uVar6,uVar8));
  if (puVar1[8] != 0) {
    lVar2 = (ulong)puVar1[8] * (ulong)puVar1[2];
    uVar6 = (uint)((ulong)lVar2 >> 0x10);
    uVar8 = (uint)lVar2;
    bVar15 = CARRY2(uVar3,uVar8);
    uVar3 = uVar3 + uVar8;
    uVar8 = (uint)bVar15;
    uVar11 = uVar12 + uVar6;
    uVar5 = uVar11 + uVar8;
    uVar6 = uVar4 + (CARRY2(uVar12,uVar6) || CARRY2(uVar11,uVar8));
    uVar7 = (uint)((ulong)puVar1[8] * (ulong)puVar1[3] >> 0x10);
    uVar4 = (uint)((ulong)puVar1[8] * (ulong)puVar1[3]);
    uVar12 = uVar5 + uVar4;
    uVar8 = (uint)CARRY2(uVar5,uVar4);
    uVar11 = uVar6 + uVar7;
    uVar4 = uVar11 + uVar8;
    uVar11 = (uint)(CARRY2(uVar6,uVar7) || CARRY2(uVar11,uVar8));
  }
  if (puVar1[9] != 0) {
    lVar2 = (ulong)puVar1[9] * (ulong)puVar1[1];
    uVar6 = (uint)((ulong)lVar2 >> 0x10);
    uVar8 = (uint)lVar2;
    bVar15 = CARRY2(uVar3,uVar8);
    uVar3 = uVar3 + uVar8;
    uVar8 = (uint)bVar15;
    uVar7 = uVar12 + uVar6;
    uVar6 = (uint)(CARRY2(uVar12,uVar6) || CARRY2(uVar7,uVar8));
    uVar12 = uVar4 + uVar6;
    uVar5 = (uint)((ulong)puVar1[9] * (ulong)puVar1[2] >> 0x10);
    uVar8 = (uint)CARRY2(uVar7 + uVar8,(uint)((ulong)puVar1[9] * (ulong)puVar1[2]));
    uVar7 = uVar12 + uVar5;
    uVar11 = uVar11 + CARRY2(uVar4,uVar6) + (uint)(CARRY2(uVar12,uVar5) || CARRY2(uVar7,uVar8)) +
             (int)((ulong)puVar1[9] * (ulong)puVar1[3] >> 0x10) +
             (uint)CARRY2(uVar7 + uVar8,(uint)((ulong)puVar1[9] * (ulong)puVar1[3]));
  }
  return CONCAT22(uVar11,uVar3);
}


/* ===== FUN_2ba9_1277 @ 2ba9:1277 size=589 ===== */

void FUN_2ba9_1277(int *param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  byte bVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  char cVar21;
  byte bVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  undefined2 unaff_ES;
  undefined2 unaff_DS;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  uint local_14;
  uint local_12;
  uint local_10;
  uint local_e;
  uint local_c;
  int local_4;
  
  local_c = param_3[3];
  local_e = param_3[2];
  local_10 = param_3[1];
  local_12 = *param_3;
  uVar6 = param_3[5];
  uVar7 = param_2[5];
  uVar23 = param_2[4];
  uVar18 = param_3[4];
  bVar26 = uVar23 < 0x4001;
  if ((int)uVar23 < 0x4001) {
    bVar26 = uVar18 < 0x4001;
    if ((int)uVar18 < 0x4001) {
      if (-0x3fff < (int)uVar23) {
        if ((int)uVar18 < -0x3ffe) goto LAB_2ba9_12db;
        local_4 = uVar18 - uVar23;
        if (local_4 < 0x4001) {
          if (local_4 < -0x3ffe) {
            FUN_2ba9_2361();
          }
          else {
            uVar23 = param_2[3];
            bVar26 = uVar23 < local_c;
            uVar18 = local_c;
            if (uVar23 <= local_c) {
              bVar26 = local_c < uVar23;
              uVar18 = local_c - uVar23;
            }
            uVar8 = (uint)(CONCAT22(uVar18,local_e) / (ulong)uVar23);
            uVar18 = uVar8 + 1;
            uVar9 = uVar18 + bVar26;
            bVar13 = (uVar23 <= local_c) + (0xfffe < uVar8 || CARRY2(uVar18,(uint)bVar26));
            uVar14 = (uint)bVar13;
            uVar18 = *param_2;
            uVar8 = param_2[1];
            if (uVar14 != 0) {
              do {
                bVar26 = local_12 < uVar18;
                local_12 = local_12 - uVar18;
                bVar27 = local_10 < uVar8;
                uVar19 = local_10 - uVar8;
                local_10 = uVar19 - bVar26;
                uVar19 = (uint)(bVar27 || uVar19 < bVar26);
                bVar26 = local_e < param_2[2];
                uVar15 = local_e - param_2[2];
                local_e = uVar15 - uVar19;
                local_c = (local_c - uVar23) - (uint)(bVar26 || uVar15 < uVar19);
                uVar14 = uVar14 - 1;
              } while (uVar14 != 0);
            }
            local_14 = (uint)((ulong)uVar18 * (ulong)uVar9);
            uVar2 = (ulong)uVar8 * (ulong)uVar9 + ((ulong)uVar18 * (ulong)uVar9 >> 0x10);
            uVar23 = (uint)uVar2;
            lVar5 = (ulong)param_2[2] * (ulong)uVar9 + (uVar2 >> 0x10);
            uVar18 = (uint)lVar5;
            uVar19 = (uint)((ulong)lVar5 >> 0x10);
            uVar14 = (uint)((ulong)uVar9 * (ulong)param_2[3]);
            uVar8 = uVar14 + uVar19;
            bVar26 = uVar23 < local_12;
            local_12 = uVar23 - local_12;
            uVar23 = (uint)bVar26;
            bVar26 = uVar18 < local_10;
            uVar18 = uVar18 - local_10;
            local_10 = uVar18 - uVar23;
            uVar23 = (uint)(bVar26 || uVar18 < uVar23);
            bVar26 = uVar8 < local_e;
            uVar8 = uVar8 - local_e;
            local_e = uVar8 - uVar23;
            uVar18 = param_2[3];
            uVar2 = CONCAT22((((int)((ulong)uVar9 * (ulong)param_2[3] >> 0x10) +
                              (uint)CARRY2(uVar14,uVar19)) - local_c) -
                             (uint)(bVar26 || uVar8 < uVar23),local_e);
            uVar23 = (uint)((uVar2 % (ulong)uVar18 << 0x10 | (ulong)local_10) / (ulong)uVar18);
            uVar19 = uVar23 + 1;
            uVar15 = (int)(uVar2 / uVar18) + (uint)(0xfffe < uVar23);
            bVar26 = uVar9 < uVar15;
            uVar9 = uVar9 - uVar15;
            uVar23 = uVar9 - (uVar19 != 0);
            uVar8 = *param_2;
            uVar14 = param_2[1];
            if (uVar15 != 0) {
              do {
                bVar27 = local_14 < uVar8;
                local_14 = local_14 - uVar8;
                bVar28 = local_12 < uVar14;
                uVar16 = local_12 - uVar14;
                local_12 = uVar16 - bVar27;
                uVar16 = (uint)(bVar28 || uVar16 < bVar27);
                bVar27 = local_10 < param_2[2];
                uVar10 = local_10 - param_2[2];
                local_10 = uVar10 - uVar16;
                local_e = (local_e - uVar18) - (uint)(bVar27 || uVar10 < uVar16);
                uVar15 = uVar15 - 1;
              } while (uVar15 != 0);
            }
            uVar2 = (ulong)uVar14 * (ulong)uVar19 + ((ulong)uVar8 * (ulong)uVar19 >> 0x10);
            uVar8 = (uint)uVar2;
            lVar5 = (ulong)param_2[2] * (ulong)uVar19 + (uVar2 >> 0x10);
            uVar16 = (uint)lVar5;
            uVar20 = (uint)((ulong)lVar5 >> 0x10);
            uVar10 = (uint)((ulong)uVar19 * (ulong)param_2[3]);
            uVar11 = uVar10 + uVar20;
            uVar18 = uVar8 - local_14;
            uVar14 = (uint)(uVar8 < local_14);
            uVar15 = uVar16 - local_12;
            uVar8 = uVar15 - uVar14;
            uVar15 = (uint)(uVar16 < local_12 || uVar15 < uVar14);
            uVar16 = uVar11 - local_10;
            iVar12 = uVar16 - uVar15;
            uVar14 = param_2[3];
            uVar2 = CONCAT22((((int)((ulong)uVar19 * (ulong)param_2[3] >> 0x10) +
                              (uint)CARRY2(uVar10,uVar20)) - local_e) -
                             (uint)(uVar11 < local_10 || uVar16 < uVar15),iVar12);
            uVar15 = (uint)((uVar2 % (ulong)uVar14 << 0x10 | (ulong)uVar8) / (ulong)uVar14);
            uVar20 = uVar15 + 1;
            uVar11 = (int)(uVar2 / uVar14) + (uint)(0xfffe < uVar15);
            iVar25 = -uVar19 + uVar11;
            uVar10 = (uint)CARRY2(-uVar19,uVar11);
            iVar1 = uVar23 + uVar10;
            uVar15 = param_2[1];
            uVar16 = param_2[2];
            for (; uVar11 != 0; uVar11 = uVar11 - 1) {
              bVar27 = uVar18 < uVar15;
              uVar18 = uVar18 - uVar15;
              bVar28 = uVar8 < uVar16;
              uVar17 = uVar8 - uVar16;
              uVar8 = uVar17 - bVar27;
              iVar12 = (iVar12 - uVar14) - (uint)(bVar28 || uVar17 < bVar27);
            }
            lVar5 = (ulong)uVar16 * (ulong)uVar20 + ((ulong)uVar15 * (ulong)uVar20 >> 0x10);
            uVar14 = (uint)lVar5;
            uVar17 = (uint)((ulong)lVar5 >> 0x10);
            uVar15 = (uint)((ulong)param_2[3] * (ulong)uVar20);
            uVar16 = uVar15 + uVar17;
            iVar24 = uVar14 - uVar18;
            uVar18 = (uint)(uVar14 < uVar18);
            uVar14 = uVar16 - uVar8;
            uVar11 = uVar14 - uVar18;
            uVar8 = (((int)((ulong)param_2[3] * (ulong)uVar20 >> 0x10) + (uint)CARRY2(uVar15,uVar17)
                     ) - iVar12) - (uint)(uVar16 < uVar8 || uVar14 < uVar18);
            uVar18 = (uint)CARRY2(param_2[2],param_2[2]);
            uVar14 = param_2[3] + uVar18;
            if (!CARRY2(param_2[3],uVar18)) {
              uVar2 = (ulong)CONCAT12(iVar24 < 0,uVar11) << 1;
              bVar27 = (uVar2 & 0x10000) != 0;
              uVar2 = ((ulong)CONCAT12(bVar27,uVar8) << 1 | (ulong)bVar27) << 0x10 |
                      uVar2 & 0xffff | (ulong)(iVar24 < 0);
              uVar3 = uVar2 / uVar14;
              uVar2 = uVar2 % (ulong)uVar14 << 0x10 | (ulong)(uint)(iVar24 * 2);
              uVar4 = uVar2 / uVar14;
              uVar8 = (uint)uVar3 >> 1;
              uVar11 = (uint)(((ulong)((uVar3 & 1) != 0) << 0x10 | uVar4 & 0xffff) >> 1);
              iVar24 = (((uint)((uVar4 & 1) != 0) << 8 | (uint)(uVar2 % (ulong)uVar14) >> 8 & 0xfe)
                       >> 1) << 8;
            }
            cVar21 = (char)((uint)iVar24 >> 8);
            bVar22 = -cVar21;
            uVar18 = (uint)(cVar21 == '\0');
            uVar15 = ~uVar11 + uVar18;
            uVar18 = (uint)CARRY2(~uVar11,uVar18);
            uVar14 = ~uVar8 + uVar20;
            uVar16 = uVar14 + uVar18;
            uVar18 = (uint)(CARRY2(~uVar8,uVar20) || CARRY2(uVar14,uVar18));
            uVar8 = iVar25 - 1;
            uVar14 = uVar8 + uVar18;
            uVar18 = (uint)(iVar25 != 0 || CARRY2(uVar8,uVar18));
            uVar8 = iVar1 - 1;
            uVar11 = uVar8 + uVar18;
            bVar13 = (bVar13 - (bVar26 || uVar9 < (uVar19 != 0))) + CARRY2(uVar23,uVar10) + -1 +
                     (iVar1 != 0 || CARRY2(uVar8,uVar18));
            uVar9 = uVar15;
            uVar18 = uVar14;
            uVar8 = uVar16;
            uVar23 = uVar11;
            if ((bool)(bVar13 & 1)) {
              uVar23 = (uint)((CONCAT12(bVar13,uVar11) & 0x1ffff) >> 1);
              uVar18 = (uint)(CONCAT12((uVar11 & 1) != 0,uVar14) >> 1);
              uVar8 = (uint)(CONCAT12((uVar14 & 1) != 0,uVar16) >> 1);
              uVar9 = (uint)(CONCAT12((uVar16 & 1) != 0,uVar15) >> 1);
              bVar22 = (byte)(CONCAT11((uVar15 & 1) != 0,bVar22) >> 1);
              local_4 = local_4 + 1;
            }
            uVar14 = (uint)CARRY2(uVar9,(uint)CARRY1(bVar22,bVar22));
            uVar19 = (uint)CARRY2(uVar8,uVar14);
            uVar15 = (uint)CARRY2(uVar18,uVar19);
            iVar25 = uVar23 + uVar15;
            if ((byte)((bVar13 >> 1) + CARRY2(uVar23,uVar15)) != '\0') {
              iVar25 = -0x8000;
              local_4 = local_4 + 1;
            }
            if (local_4 < 0x4001) {
              *param_1 = uVar9 + CARRY1(bVar22,bVar22);
              param_1[1] = uVar8 + uVar14;
              param_1[2] = uVar18 + uVar19;
              param_1[3] = iVar25;
              param_1[4] = local_4;
              param_1[5] = (int)(char)((byte)uVar6 ^ (byte)uVar7);
              return;
            }
          }
          goto LAB_2ba9_12db;
        }
      }
      FUN_2ba9_2361();
    }
    else {
      FUN_2ba9_0e57();
      if (bVar26) {
        return;
      }
    }
  }
  else {
    FUN_2ba9_0e57();
    if (bVar26) {
      return;
    }
    if (0x4000 < (int)param_3[4]) {
      FUN_2ba9_060f();
      return;
    }
  }
LAB_2ba9_12db:
  FUN_2ba9_05fd();
  return;
}


/* ===== FUN_2ba9_14c4 @ 2ba9:14c4 size=85 ===== */

void __cdecl16near FUN_2ba9_14c4(void)

{
  undefined2 uVar1;
  int unaff_SI;
  undefined2 unaff_DS;
  
  if (-0x3fff < *(int *)(unaff_SI + 8)) {
    if (*(int *)(unaff_SI + 8) < 0x4001) {
      if (*(char *)(unaff_SI + 10) == '\0') {
        FUN_2ba9_0628();
        FUN_2ba9_1519();
        uVar1 = *(undefined2 *)0xd8;
        FUN_2ba9_1277(unaff_SI,uVar1,unaff_SI);
        FUN_2ba9_0ee2(unaff_SI,unaff_SI,uVar1);
        *(int *)(unaff_SI + 8) = *(int *)(unaff_SI + 8) + -1;
        *(int *)0xd8 = *(int *)0xd8 + 0xc;
      }
      else {
        FUN_2ba9_2361();
        FUN_2ba9_05e8();
        *(undefined2 *)(unaff_SI + 8) = 0x4001;
      }
    }
    else {
      FUN_2ba9_0e57();
    }
  }
  return;
}


/* ===== FUN_2ba9_1519 @ 2ba9:1519 size=112 ===== */

void __cdecl16near FUN_2ba9_1519(void)

{
  undefined2 *puVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined2 unaff_ES;
  undefined2 unaff_DS;
  
  puVar1 = (undefined2 *)*(undefined2 *)0xd8;
  uVar9 = puVar1[3];
  uVar6 = puVar1[2];
  uVar8 = puVar1[1];
  iVar11 = (int)puVar1[4] >> 1;
  uVar3 = uVar6;
  if ((puVar1[4] & 1) != 0) {
    iVar11 = iVar11 + 1;
    uVar3 = uVar9 & 1;
    uVar9 = uVar9 >> 1;
    uVar3 = (uint)(CONCAT12(uVar3 != 0,uVar6) >> 1);
    uVar8 = (uint)(CONCAT12((uVar6 & 1) != 0,uVar8) >> 1);
  }
  if (uVar9 < 0xfffe) {
    uVar6 = (uint)(((ulong)uVar9 | 0x10000) >> 1);
    while( true ) {
      uVar4 = (uint)(CONCAT22(uVar9,uVar3) / (ulong)uVar6);
      if (uVar6 - 1 <= uVar4) break;
      uVar6 = (uint)(CONCAT12(CARRY2(uVar6,uVar4),uVar6 + uVar4) >> 1);
    }
    uVar5 = uVar4;
    uVar12 = uVar6;
    if (uVar6 < uVar4) {
      uVar5 = uVar6;
      uVar12 = uVar4;
    }
    uVar2 = (CONCAT22(uVar9,uVar3) % (ulong)uVar6 << 0x10 | (ulong)uVar8) / (ulong)uVar12;
    uVar6 = (uint)(((ulong)((uVar12 + uVar5 & 1) != 0) << 0x10 | uVar2 & 0xffff) >> 1);
    uVar9 = (uint)((uVar2 & 1) != 0);
    iVar7 = uVar6 + uVar9;
    iVar10 = (int)(CONCAT12(CARRY2(uVar12,uVar5),uVar12 + uVar5) >> 1) + (uint)CARRY2(uVar6,uVar9);
  }
  else {
    iVar10 = (int)(((ulong)uVar9 | 0x10000) >> 1);
    iVar7 = (int)(CONCAT12((uVar9 & 1) != 0,uVar3) >> 1);
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = iVar7;
  puVar1[3] = iVar10;
  puVar1[4] = iVar11;
  puVar1[5] = 0;
  return;
}


/* ===== FUN_2ba9_17d1 @ 2ba9:17d1 size=264 ===== */

void __cdecl16near FUN_2ba9_17d1(void)

{
  uint *puVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  
  puVar1 = (uint *)*(int *)0xd8;
  uVar4 = *puVar1;
  uVar14 = puVar1[1];
  uVar15 = puVar1[2];
  uVar16 = puVar1[3];
  uVar19 = 0;
  uVar3 = puVar1[4];
  uVar5 = uVar4;
  uVar11 = uVar15;
  uVar10 = uVar16;
  if (uVar3 != 0xc001) {
    if ((int)uVar3 < -0xf) {
      uVar10 = 0;
      uVar5 = uVar14;
      uVar11 = uVar16;
      uVar14 = uVar15;
      uVar3 = uVar3 + 0x10;
      uVar19 = uVar4;
    }
    while (uVar3 + 1 == 0 || (int)uVar3 < -1) {
      uVar4 = uVar10 & 1;
      uVar10 = uVar10 >> 1;
      uVar15 = uVar11 & 1;
      uVar19 = (uint)(CONCAT12((uVar5 & 1) != 0,uVar19) >> 1);
      uVar5 = (uint)(CONCAT12((uVar14 & 1) != 0,uVar5) >> 1);
      uVar11 = (uint)(CONCAT12(uVar4 != 0,uVar11) >> 1);
      uVar14 = (uint)(CONCAT12(uVar15 != 0,uVar14) >> 1);
      uVar3 = uVar3 + 1;
    }
  }
  uVar4 = (uint)CARRY2(uVar5,(uint)((int)uVar19 < 0));
  uVar15 = (uint)CARRY2(uVar14,uVar4);
  *puVar1 = uVar5 + ((int)uVar19 < 0);
  puVar1[1] = uVar14 + uVar4;
  puVar1[2] = uVar11 + uVar15;
  puVar1[3] = uVar10 + CARRY2(uVar11,uVar15);
  uVar14 = 0;
  uVar4 = 0;
  if ((*(byte *)((int)puVar1 + 3) & 0x80) != 0) {
    uVar14 = *puVar1 << 1;
    uVar4 = puVar1[1] << 1 | (uint)((int)*puVar1 < 0);
  }
  uVar11 = (uint)((ulong)*puVar1 * (ulong)puVar1[2] >> 0x10);
  uVar3 = (uint)((ulong)*puVar1 * (ulong)puVar1[2]);
  uVar19 = uVar4 + uVar11 + (uint)CARRY2(uVar14,uVar3);
  uVar15 = (uint)CARRY2(uVar14 + uVar3,uVar3);
  uVar16 = uVar19 + uVar11;
  uVar5 = uVar16 + uVar15;
  uVar18 = (uint)(CARRY2(uVar4,uVar11) || CARRY2(uVar4 + uVar11,(uint)CARRY2(uVar14,uVar3))) +
           (uint)(CARRY2(uVar19,uVar11) || CARRY2(uVar16,uVar15));
  uVar12 = (uint)((ulong)puVar1[1] * (ulong)puVar1[2] >> 0x10);
  uVar14 = (uint)((ulong)puVar1[1] * (ulong)puVar1[2]);
  uVar15 = uVar5 + uVar14;
  uVar4 = (uint)CARRY2(uVar5,uVar14);
  uVar19 = uVar18 + uVar12;
  uVar6 = uVar19 + uVar4;
  uVar16 = uVar15 + uVar14;
  uVar14 = (uint)CARRY2(uVar15,uVar14);
  uVar5 = uVar6 + uVar12;
  uVar7 = uVar5 + uVar14;
  uVar13 = (uint)((ulong)*puVar1 * (ulong)puVar1[3] >> 0x10);
  uVar3 = (uint)((ulong)*puVar1 * (ulong)puVar1[3]);
  uVar17 = uVar16 + uVar3;
  uVar15 = (uint)CARRY2(uVar16,uVar3);
  uVar11 = uVar7 + uVar13;
  uVar8 = uVar11 + uVar15;
  uVar16 = (uint)CARRY2(uVar17,uVar3);
  uVar10 = uVar8 + uVar13;
  uVar9 = uVar10 + uVar16;
  uVar3 = (uint)((int)(uVar17 + uVar3) < 0);
  uVar17 = uVar9 + uVar3;
  uVar12 = (uint)(CARRY2(uVar18,uVar12) || CARRY2(uVar19,uVar4)) +
           (uint)(CARRY2(uVar6,uVar12) || CARRY2(uVar5,uVar14)) +
           (uint)(CARRY2(uVar7,uVar13) || CARRY2(uVar11,uVar15)) +
           (uint)(CARRY2(uVar8,uVar13) || CARRY2(uVar10,uVar16)) + (uint)CARRY2(uVar9,uVar3);
  lVar2 = (ulong)puVar1[2] * (ulong)puVar1[2];
  uVar7 = (uint)((ulong)lVar2 >> 0x10);
  uVar4 = (uint)lVar2;
  uVar14 = uVar17 + uVar4;
  uVar4 = (uint)CARRY2(uVar17,uVar4);
  uVar16 = uVar12 + uVar7;
  uVar11 = uVar16 + uVar4;
  uVar8 = (uint)((ulong)puVar1[3] * (ulong)puVar1[1] >> 0x10);
  uVar5 = (uint)((ulong)puVar1[3] * (ulong)puVar1[1]);
  uVar9 = uVar14 + uVar5;
  uVar14 = (uint)CARRY2(uVar14,uVar5);
  uVar3 = uVar11 + uVar8;
  uVar10 = uVar3 + uVar14;
  uVar15 = (uint)CARRY2(uVar9,uVar5);
  uVar19 = uVar10 + uVar8;
  uVar6 = uVar19 + uVar15;
  uVar10 = (uint)(CARRY2(uVar12,uVar7) || CARRY2(uVar16,uVar4)) +
           (uint)(CARRY2(uVar11,uVar8) || CARRY2(uVar3,uVar14)) +
           (uint)(CARRY2(uVar10,uVar8) || CARRY2(uVar19,uVar15));
  uVar11 = (uint)((ulong)puVar1[3] * (ulong)puVar1[2] >> 0x10);
  uVar3 = (uint)((ulong)puVar1[3] * (ulong)puVar1[2]);
  uVar19 = uVar6 + uVar3;
  uVar4 = (uint)CARRY2(uVar6,uVar3);
  uVar15 = uVar10 + uVar11;
  uVar6 = uVar15 + uVar4;
  uVar14 = (uint)CARRY2(uVar19,uVar3);
  uVar16 = uVar6 + uVar11;
  lVar2 = (ulong)puVar1[3] * (ulong)puVar1[3] +
          CONCAT22((uint)(CARRY2(uVar10,uVar11) || CARRY2(uVar15,uVar4)) +
                   (uint)(CARRY2(uVar6,uVar11) || CARRY2(uVar16,uVar14)),uVar16 + uVar14);
  *puVar1 = uVar9 + uVar5;
  puVar1[1] = uVar19 + uVar3;
  puVar1[2] = (uint)lVar2;
  puVar1[3] = (uint)((ulong)lVar2 >> 0x10);
  *(undefined1 *)(puVar1 + 5) = 0;
  puVar1[4] = 0;
  return;
}


/* ===== FUN_2ba9_18d9 @ 2ba9:18d9 size=243 ===== */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_2ba9_18d9(int param_1,byte param_2)

{
  uint *puVar1;
  byte bVar2;
  int *piVar3;
  undefined2 *puVar4;
  uint *puVar5;
  uint uVar6;
  byte bVar7;
  uint in_CX;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint in_BX;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint *puVar16;
  uint *puVar17;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  bool bVar18;
  undefined4 uVar19;
  
  FUN_2ba9_0642();
  puVar16 = (uint *)((uint)param_2 * 0xc + -0xc + param_1);
  while( true ) {
    bVar2 = param_2 - 1;
    if (bVar2 == 0 || (char)param_2 < '\x01') break;
    puVar4 = (undefined2 *)*(int *)0xd8;
    *(byte *)(puVar4 + 5) = *(byte *)(puVar4 + 5) ^ *(byte *)(puVar4 + 0xb);
    uVar19 = FUN_2ba9_1190();
    *puVar4 = (int)uVar19;
    puVar4[1] = in_BX;
    puVar4[2] = in_CX;
    puVar4[3] = (int)((ulong)uVar19 >> 0x10);
    puVar17 = puVar16 + -6;
    puVar5 = (uint *)*(undefined2 *)0xd8;
    in_BX = *puVar17;
    in_CX = puVar16[-5];
    uVar8 = puVar16[-4];
    uVar11 = puVar16[-3];
    bVar7 = (byte)puVar16[-1];
    puVar16 = puVar17;
    param_2 = bVar2;
    if (bVar7 == (byte)puVar5[5]) {
      puVar1 = puVar5;
      uVar6 = *puVar1;
      *puVar1 = *puVar1 + in_BX;
      puVar1 = puVar5 + 1;
      uVar14 = *puVar1;
      uVar10 = *puVar1;
      *puVar1 = uVar10 + in_CX + (uint)CARRY2(uVar6,in_BX);
      puVar1 = puVar5 + 2;
      uVar10 = (uint)(CARRY2(uVar14,in_CX) || CARRY2(uVar10 + in_CX,(uint)CARRY2(uVar6,in_BX)));
      uVar14 = *puVar1;
      uVar6 = *puVar1;
      *puVar1 = uVar6 + uVar8 + uVar10;
      puVar5[3] = puVar5[3] + uVar11 + (uint)(CARRY2(uVar14,uVar8) || CARRY2(uVar6 + uVar8,uVar10));
    }
    else {
      bVar18 = in_BX < *puVar5;
      in_BX = in_BX - *puVar5;
      uVar6 = (uint)bVar18;
      bVar18 = in_CX < puVar5[1];
      uVar14 = in_CX - puVar5[1];
      in_CX = uVar14 - uVar6;
      uVar6 = (uint)(bVar18 || uVar14 < uVar6);
      uVar14 = uVar8 - puVar5[2];
      uVar10 = uVar14 - uVar6;
      uVar8 = (uint)(uVar8 < puVar5[2] || uVar14 < uVar6);
      uVar6 = uVar11 - puVar5[3];
      uVar14 = uVar6 - uVar8;
      if (uVar11 < puVar5[3] || uVar6 < uVar8) {
        uVar11 = ~uVar10;
        uVar8 = ~in_CX;
        bVar18 = in_BX == 0;
        in_BX = -in_BX;
        in_CX = uVar8 + bVar18;
        uVar8 = (uint)CARRY2(uVar8,(uint)bVar18);
        uVar10 = uVar11 + uVar8;
        uVar14 = ~uVar14 + (uint)CARRY2(uVar11,uVar8);
        bVar7 = bVar7 ^ 1;
      }
      *puVar5 = in_BX;
      puVar5[1] = in_CX;
      puVar5[2] = uVar10;
      puVar5[3] = uVar14;
      *(byte *)(puVar5 + 5) = bVar7;
    }
  }
  puVar16 = (uint *)*(undefined2 *)0xd8;
  uVar8 = *puVar16;
  uVar11 = puVar16[1];
  uVar6 = puVar16[2];
  uVar14 = puVar16[3];
  uVar10 = puVar16[5];
  *(int *)0xd8 = (int)(puVar16 + 6);
  bVar18 = (char)uVar10 != '\x01';
  if (bVar18) {
    uVar10 = (uint)(CONCAT12((uVar14 & 1) != 0,uVar6) >> 1);
    uVar6 = (uint)(CONCAT12((uVar6 & 1) != 0,uVar11) >> 1);
    uVar11 = (uint)(CONCAT12((uVar11 & 1) != 0,uVar8) >> 1);
    uVar8 = (uint)((uVar8 & 1) != 0);
    iVar13 = uVar11 + uVar8;
    uVar8 = (uint)CARRY2(uVar11,uVar8);
    iVar9 = uVar6 + uVar8;
    uVar8 = (uint)CARRY2(uVar6,uVar8);
    iVar12 = uVar10 + uVar8;
    iVar15 = (int)(((ulong)uVar14 | 0x10000) >> 1) + (uint)CARRY2(uVar10,uVar8);
  }
  else {
    iVar13 = -uVar8;
    iVar9 = ~uVar11 + (uint)(uVar8 == 0);
    uVar8 = (uint)CARRY2(~uVar11,(uint)(uVar8 == 0));
    iVar12 = ~uVar6 + uVar8;
    iVar15 = ~uVar14 + (uint)CARRY2(~uVar6,uVar8);
  }
  piVar3 = (int *)*(int *)0xd8;
  *piVar3 = iVar13;
  piVar3[1] = iVar9;
  piVar3[2] = iVar12;
  piVar3[3] = iVar15;
  piVar3[4] = (uint)bVar18;
  piVar3[5] = 0;
  return;
}


/* ===== FUN_2ba9_1ee4 @ 2ba9:1ee4 size=10 ===== */

void __cdecl16near FUN_2ba9_1ee4(void)

{
  int in_BX;
  undefined2 unaff_DS;
  char in_CF;
  
  *(char *)(in_BX + 0x5e) = (*(char *)(in_BX + 0x5e) - (char)in_BX) - in_CF;
  return;
}


/* ===== FUN_2ba9_1eee @ 2ba9:1eee size=57 ===== */

void __cdecl16near FUN_2ba9_1eee(void)

{
  int iVar1;
  undefined2 unaff_SI;
  undefined2 unaff_DS;
  
  FUN_2ba9_0628();
  FUN_2ba9_1f27();
  FUN_2ba9_0642();
  iVar1 = *(int *)0xd8 + 0xc;
  FUN_2ba9_10a7(iVar1,iVar1,*(int *)0xd8);
  FUN_2ba9_10a7(unaff_SI,unaff_SI,iVar1);
  *(int *)0xd8 = *(int *)0xd8 + 0x18;
  return;
}


/* ===== FUN_2ba9_1f27 @ 2ba9:1f27 size=87 ===== */

void __cdecl16near FUN_2ba9_1f27(void)

{
  int iVar1;
  int unaff_SI;
  undefined2 unaff_DS;
  
  if (-0x40 < *(int *)(unaff_SI + 8)) {
    *(int *)0xd8 = *(int *)0xd8 + -0xc;
    iVar1 = *(int *)0xd8;
    FUN_2ba9_0582();
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
    FUN_2ba9_0ee2(iVar1,iVar1,unaff_SI);
    FUN_2ba9_1277(iVar1,iVar1,unaff_SI);
    FUN_2ba9_0673();
    *(int *)(*(int *)0xd8 + 8) = *(int *)(*(int *)0xd8 + 8) + 2;
    FUN_2ba9_17d1();
    FUN_2ba9_18d9(0x1dcb,DAT_1de6_3f69);
    FUN_2ba9_10a7(unaff_SI,iVar1,*(undefined2 *)0xd8);
    *(int *)(unaff_SI + 8) = *(int *)(unaff_SI + 8) + 1;
    *(int *)0xd8 = *(int *)0xd8 + 0x18;
  }
  return;
}


/* ===== FUN_2ba9_2361 @ 2ba9:2361 size=95 ===== */

/* WARNING: Unable to track spacebase fully for stack */

undefined2 __cdecl16near FUN_2ba9_2361(void)

{
  code *pcVar1;
  byte bVar2;
  undefined2 in_AX;
  undefined2 uVar3;
  byte bVar4;
  undefined2 in_CX;
  uint uVar5;
  undefined2 in_BX;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  
  uVar5 = CONCAT11((char)((uint)in_CX >> 8),*(undefined1 *)0xd6) & 0xff3f;
  bVar4 = (byte)uVar5 ^ 0x3f;
  bVar2 = *(byte *)0xd4 | (byte)(uVar5 >> 8);
  if (((bVar2 & bVar4 ^ bVar2) & 8) != 0) {
    bVar2 = bVar2 | 0x20;
  }
  if ((bVar4 & bVar2) == 0) {
    *(byte *)0xd4 = bVar2 & 0x7f;
    return in_AX;
  }
  *(byte *)0xd4 = bVar2 | 0x80;
  if ((bVar2 & bVar4) == 0x20) {
    return in_AX;
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  *(undefined2 *)0xd0 = in_BX;
  *(undefined2 *)0xd2 = unaff_ES;
                    /* WARNING: Could not recover jumptable at 0x0002de4b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*(code *)(ulong)*(uint *)0xd0)();
  return uVar3;
}


/* ===== FUN_2ba9_23c0 @ 2ba9:23c0 size=47 ===== */

undefined4 __cdecl16near FUN_2ba9_23c0(void)

{
  uint uVar1;
  undefined2 in_DX;
  byte bVar2;
  uint *unaff_SI;
  undefined2 unaff_ES;
  
  uVar1 = *unaff_SI;
  bVar2 = (byte)(uVar1 >> 8);
  return CONCAT22(in_DX,((uint)(byte)((bVar2 >> 4) * '\n' + (bVar2 & 0xf)) * 10 + (uVar1 >> 4 & 0xf)
                        ) * 10 + (uVar1 & 0xf));
}


/* ===== FUN_2ba9_23ef @ 2ba9:23ef size=203 ===== */

void __cdecl16near FUN_2ba9_23ef(void)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  char cVar10;
  uint uVar11;
  int unaff_SI;
  uint *unaff_DI;
  uint uVar12;
  undefined2 unaff_ES;
  undefined2 unaff_DS;
  bool bVar13;
  undefined4 uVar14;
  
  unaff_DI[5] = (uint)(*(char *)(unaff_SI + 9) < '\0');
  iVar5 = (uint)*(byte *)(unaff_SI + 8) << 4;
  uVar6 = (uint)(byte)(((byte)iVar5 >> 4) + (char)((uint)iVar5 >> 8) * '\n') * 10000;
  uVar14 = FUN_2ba9_23c0();
  cVar10 = (char)((ulong)uVar14 >> 0x18);
  lVar1 = (ulong)((uint)uVar14 + uVar6) * 10000;
  uVar7 = (uint)lVar1;
  uVar9 = (int)((ulong)lVar1 >> 0x10) +
          CONCAT11(cVar10,(char)((ulong)uVar14 >> 0x10) + cVar10 + CARRY2((uint)uVar14,uVar6)) *
          10000;
  uVar14 = FUN_2ba9_23c0();
  uVar6 = (uint)CARRY2((uint)uVar14,uVar7);
  cVar10 = (char)((ulong)uVar14 >> 0x18);
  lVar1 = (ulong)((uint)uVar14 + uVar7) * 10000;
  uVar7 = (uint)lVar1;
  lVar3 = (ulong)(uVar9 + uVar6) * 10000 +
          CONCAT22(CONCAT11(cVar10,(char)((ulong)uVar14 >> 0x10) + cVar10 + CARRY2(uVar9,uVar6)) *
                   10000,(int)((ulong)lVar1 >> 0x10));
  uVar11 = (uint)lVar3;
  uVar14 = FUN_2ba9_23c0();
  uVar9 = (uint)((ulong)uVar14 >> 0x10);
  uVar6 = (uint)CARRY2((uint)uVar14,uVar7);
  lVar1 = (ulong)((uint)uVar14 + uVar7) * 10000;
  uVar8 = (uint)lVar1;
  lVar1 = (ulong)(uVar11 + uVar9 + uVar6) * 10000 +
          CONCAT22(((int)((ulong)lVar3 >> 0x10) + uVar9 +
                   (uint)(CARRY2(uVar11,uVar9) || CARRY2(uVar11 + uVar9,uVar6))) * 10000,
                   (int)((ulong)lVar1 >> 0x10));
  uVar11 = (uint)lVar1;
  uVar12 = (uint)((ulong)lVar1 >> 0x10);
  uVar14 = FUN_2ba9_23c0();
  uVar6 = (uint)CARRY2(uVar8,(uint)uVar14);
  uVar7 = (uint)CARRY2(uVar11,uVar6);
  uVar9 = 0x40;
  uVar11 = uVar11 + uVar6;
  uVar4 = (int)((ulong)uVar14 >> 0x10) + (uint)CARRY2(uVar12,uVar7);
  uVar6 = uVar8 + (uint)uVar14;
  uVar7 = uVar12 + uVar7;
  do {
    uVar12 = uVar4;
    uVar8 = uVar11;
    if (uVar12 != 0) {
      for (; -1 < (int)uVar12; uVar12 = uVar12 * 2 + (uint)((uVar2 & 0x10000) != 0)) {
        uVar9 = uVar9 - 1;
        bVar13 = (int)uVar6 < 0;
        uVar6 = uVar6 << 1;
        uVar2 = (ulong)CONCAT12(bVar13,uVar8) << 1;
        uVar8 = (uint)uVar2 | (uint)bVar13;
        bVar13 = (uVar2 & 0x10000) != 0;
        uVar2 = (ulong)CONCAT12(bVar13,uVar7) << 1;
        uVar7 = (uint)uVar2 | (uint)bVar13;
      }
LAB_2ba9_249e:
      *unaff_DI = uVar6;
      unaff_DI[1] = uVar8;
      unaff_DI[2] = uVar7;
      unaff_DI[3] = uVar12;
      unaff_DI[4] = uVar9;
      return;
    }
    uVar9 = uVar9 - 0x10;
    if (uVar9 == 0) {
      uVar9 = 0xc001;
      goto LAB_2ba9_249e;
    }
    uVar11 = uVar6;
    uVar4 = uVar7;
    uVar6 = uVar12;
    uVar7 = uVar8;
  } while( true );
}


/* ===== FUN_2ba9_24ba @ 2ba9:24ba size=30 ===== */

undefined4 __cdecl16near FUN_2ba9_24ba(void)

{
  byte bVar1;
  undefined2 in_AX;
  byte bVar2;
  byte bVar3;
  uint in_DX;
  undefined2 *unaff_DI;
  undefined2 unaff_ES;
  
  bVar3 = (byte)(in_DX / 100);
  bVar2 = (byte)(in_DX % 100);
  bVar1 = bVar3 % 10;
  bVar3 = bVar3 / 10 << 4 | bVar1;
  *unaff_DI = CONCAT11(bVar3,bVar2 % 10 | bVar2 / 10 << 4);
  return CONCAT22(CONCAT11(bVar3,bVar1),in_AX);
}


/* ===== FUN_2ba9_24d8 @ 2ba9:24d8 size=204 ===== */

void __cdecl16near FUN_2ba9_24d8(void)

{
  byte *pbVar1;
  uint uVar2;
  bool bVar3;
  char cVar5;
  char cVar4;
  byte bVar6;
  int iVar7;
  uint *unaff_SI;
  byte *unaff_DI;
  undefined2 unaff_ES;
  undefined2 unaff_DS;
  
  uVar2 = unaff_SI[4];
  if ((int)uVar2 < 0) {
    bVar6 = 0;
  }
  else {
    if (((int)uVar2 < 0x3c) ||
       ((uVar2 - 0x3c == 0 || (int)uVar2 < 0x3c &&
        ((unaff_SI[3] < 0xde0b ||
         ((unaff_SI[3] < 0xde0c &&
          ((unaff_SI[2] < 0x6b3a ||
           ((unaff_SI[2] < 0x6b3b &&
            ((unaff_SI[1] < 0x763f || ((unaff_SI[1] < 0x7640 && (*unaff_SI < 0xfff1))))))))))))))))
    {
      cVar5 = (char)(uVar2 - 0x3c) + -4;
      while (cVar4 = cVar5 + '\x10', cVar4 == '\0' || cVar5 < -0x10) {
        cVar5 = cVar4;
      }
      if (cVar4 < '\x10') {
        do {
          bVar3 = cVar5 < -1;
          cVar5 = cVar5 + '\x01';
        } while (bVar3);
      }
      FUN_2ba9_24ba();
      FUN_2ba9_24ba();
      FUN_2ba9_24ba();
      bVar6 = FUN_2ba9_24ba();
      pbVar1 = unaff_DI;
      unaff_DI = unaff_DI + 1;
      *pbVar1 = bVar6 % 10 | bVar6 / 10 << 4;
      goto LAB_2ba9_2585;
    }
    FUN_2ba9_2361();
    bVar6 = 0x99;
  }
  for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
    pbVar1 = unaff_DI;
    unaff_DI = unaff_DI + 1;
    *pbVar1 = bVar6;
  }
LAB_2ba9_2585:
  *unaff_DI = (byte)unaff_SI[5] >> 1 | (byte)unaff_SI[5] << 7;
  return;
}


/* ===== FUN_2ba9_2e94 @ 2ba9:2e94 size=92 ===== */

undefined2 FUN_2ba9_2e94(void)

{
  byte bVar1;
  undefined2 in_AX;
  undefined1 uVar3;
  uint uVar2;
  int iVar4;
  undefined2 uVar5;
  undefined4 in_stack_00000000;
  
  uVar5 = (undefined2)((ulong)in_stack_00000000 >> 0x10);
  iVar4 = (int)in_stack_00000000;
  uVar2 = *(uint *)(iVar4 + -1);
  uVar3 = (undefined1)(uVar2 >> 8);
  bVar1 = (char)uVar2 - 0x34;
  if (bVar1 < 8) {
    *(int *)(iVar4 + -2) = *(int *)(iVar4 + -2) + -0x5c32;
  }
  else if (bVar1 < 9) {
    if ((uVar2 & 0x2000) == 0) {
      *(undefined1 *)(iVar4 + -2) = 0x9b;
      uVar2 = CONCAT11(uVar3,uVar3) & 0x7c0;
      *(int *)(iVar4 + -1) = (CONCAT11((char)(uVar2 >> 8),(byte)uVar2 >> 3) ^ 0x18) + 0xd826;
    }
  }
  else if (bVar1 < 10) {
    *(undefined2 *)(iVar4 + -2) = 0x9b90;
  }
  return in_AX;
}


/* ===== FUN_2ba9_2fcd @ 2ba9:2fcd size=135 ===== */

void __cdecl16near FUN_2ba9_2fcd(void)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  undefined2 uVar4;
  int *piVar5;
  undefined2 unaff_DS;
  bool bVar6;
  longdouble lVar7;
  longdouble lVar8;
  
  piVar5 = (int *)0x0;
  uVar4 = *(undefined2 *)0x2c;
  iVar3 = 0x7fff;
  do {
    if ((char)*piVar5 == '\0') break;
    if ((*piVar5 == 0x3738) && ((char)piVar5[1] == '=')) {
      bVar6 = ((byte)((uint)piVar5[1] >> 8) & 0xdf) == 0x59;
      goto LAB_2ba9_3018;
    }
    bVar6 = true;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      piVar1 = piVar5;
      piVar5 = (int *)((int)piVar5 + 1);
      bVar6 = (char)*piVar1 == '\0';
    } while (!bVar6);
  } while (bVar6);
  out(0xf0,0);
  *(undefined2 *)0x2724 = 0;
  *(undefined2 *)0x2724 = 0x37f;
  iVar3 = 0x14;
  do {
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  bVar6 = (*(uint *)0x2724 & 0xf3f) == 0x33f;
LAB_2ba9_3018:
  uVar4 = 0x1330;
  uVar2 = 0;
  if (bVar6) {
    lVar8 = (longdouble)1 / (longdouble)0;
    lVar7 = -lVar8;
    *(uint *)0x2724 =
         (uint)(lVar7 < lVar8) << 8 | (uint)(NAN(lVar7) || NAN(lVar8)) << 10 |
         (uint)(lVar7 == lVar8) << 0xe;
    uVar2 = 2;
    if ((*(uint *)0x2724 & 0x4000) == 0) {
      uVar4 = 0x1332;
      uVar2 = 3;
    }
  }
  *(undefined1 *)0x7ab = uVar2;
  *(undefined2 *)0x2722 = uVar4;
  return;
}


/* ===== FUN_2ba9_3054 @ 2ba9:3054 size=58 ===== */

undefined2 __cdecl16far FUN_2ba9_3054(void)

{
  code *pcVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  byte in_AF;
  undefined2 in_stack_0000000a;
  
  do {
    iVar4 = 10;
    do {
      pcVar1 = (code *)swi(0x21);
      (*pcVar1)();
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    DAT_1de6_5262 = *(undefined2 *)0x26d8;
    DAT_1de6_5264 = *(undefined2 *)0x26da;
    pcVar1 = (code *)swi(0x37);
    uVar3 = (*pcVar1)();
  } while (iVar4 == 0);
  bVar2 = (byte)(uVar3 ^ 0x222e);
  return CONCAT11((char)((uVar3 ^ 0x222e) >> 8),
                  bVar2 + (9 < (bVar2 & 0xf) | in_AF) * '\x06' + (0x99 < bVar2) * '`');
}


/* ===== FUN_2ba9_31d8 @ 2ba9:31d8 size=42 ===== */

void __cdecl16far FUN_2ba9_31d8(void)

{
  code *pcVar1;
  undefined1 uVar2;
  uint in_AX;
  int iVar3;
  undefined2 in_DX;
  undefined2 extraout_DX;
  
  if ((char)in_AX == '\0') {
    pcVar1 = (code *)swi(0x35);
    uVar2 = (*pcVar1)();
    out(extraout_DX,uVar2);
    return;
  }
  iVar3 = (CONCAT11((char)((uint)in_DX >> 8),(char)in_AX) & 0x80ff) + 0x3f7e;
  pcVar1 = (code *)swi(0x3c);
  (*pcVar1)(in_AX & 0xff00);
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)(iVar3);
  return;
}


/* ===== FUN_2ba9_3202 @ 2ba9:3202 size=71 ===== */

undefined2 __cdecl16far FUN_2ba9_3202(uint param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  byte bVar5;
  bool bVar6;
  undefined2 in_stack_00000002;
  
  pcVar1 = (code *)swi(0x3c);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  iVar3 = (param_3 & 0x7fff) + 0xc082;
  if ((param_3 & 0x7fff) < 0x3f7e || iVar3 == 0) {
    return 0;
  }
  cVar2 = (char)iVar3;
  if (((char)((uint)iVar3 >> 8) == '\0') &&
     ((bVar5 = (byte)((uint)in_stack_00000002 >> 8), bVar6 = (char)in_stack_00000002 < '\0',
      !CARRY2(param_2,(uint)CARRY2(param_1,(uint)CARRY1(bVar5,bVar6))) ||
      (cVar2 = cVar2 + '\x01', cVar2 != '\0')))) {
    return CONCAT11(bVar5 + bVar6,cVar2);
  }
  uVar4 = FUN_2ba9_010f();
  return uVar4;
}


/* ===== FUN_2ba9_3268 @ 2ba9:3268 size=15 ===== */

undefined2 __cdecl16far FUN_2ba9_3268(void)

{
  code *pcVar1;
  undefined2 unaff_DS;
  
  pcVar1 = (code *)swi(0x37);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  return *(undefined2 *)0x2724;
}


/* ===== FUN_2ba9_3360 @ 2ba9:3360 size=430 ===== */

void __cdecl16near FUN_2ba9_3360(undefined2 *param_1)

{
  char *pcVar1;
  undefined2 *puVar2;
  code *pcVar3;
  undefined1 uVar4;
  byte bVar5;
  uint uVar6;
  undefined1 extraout_AH;
  uint uVar7;
  uint in_CX;
  int iVar8;
  undefined2 extraout_DX;
  uint extraout_DX_00;
  uint extraout_DX_01;
  int extraout_DX_02;
  int extraout_DX_03;
  uint *puVar9;
  undefined1 *unaff_BP;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined2 *unaff_DI;
  undefined2 *puVar12;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  undefined2 unaff_DS;
  bool bVar13;
  bool bVar14;
  char cVar15;
  char cVar16;
  undefined1 uStack0000;
  byte bStack_2b;
  uint local_2a [9];
  byte abStack_17 [7];
  int local_10;
  uint local_e;
  uint local_c;
  uint local_a;
  uint local_8;
  uint local_6;
  undefined1 auStack_4 [2];
  
  do {
    puVar10 = unaff_BP;
    cVar16 = SBORROW2((int)(auStack_4 + 2),0x28);
    cVar15 = (int)local_2a < 0;
    bVar14 = &uStack0000 == (undefined1 *)0x2a;
    pcVar3 = (code *)swi(0x35);
    (*pcVar3)();
    do {
    } while (bVar14 || cVar16 != cVar15);
    pcVar3 = (code *)swi(0x3c);
    (*pcVar3)();
    in_CX = in_CX ^ (uint)(auStack_4 + 2);
    unaff_BP = auStack_4 + 2;
  } while ((int)in_CX < 1);
  if (0x12 < (int)in_CX) {
    in_CX = 0x12;
  }
  if ((int)in_CX < -0x12) {
    in_CX = 0xffee;
  }
  pcVar3 = (code *)swi(0x3d);
  local_8 = in_CX;
  (*pcVar3)();
  local_c = local_e;
  uVar6 = local_e & 0x7fff;
  if (uVar6 == 0) {
    local_2a[0] = local_2a[0] & 0xff00;
    local_a = 0;
  }
  else {
    if (uVar6 == 0x7fff) {
      if (local_10 == -0x8000) {
        if ((int)local_e < 0) {
          puVar2 = unaff_DI;
          unaff_DI = (undefined2 *)((int)unaff_DI + 1);
          *(undefined1 *)puVar2 = 0x2d;
        }
        puVar12 = unaff_DI + 1;
        *unaff_DI = 0x4e49;
        unaff_DI = (undefined2 *)((int)unaff_DI + 3);
        *(undefined1 *)puVar12 = 0x46;
      }
      else {
        puVar12 = unaff_DI + 1;
        *unaff_DI = 0x414e;
        unaff_DI = (undefined2 *)((int)unaff_DI + 3);
        *(undefined1 *)puVar12 = 0x4e;
      }
      goto LAB_2ba9_34fc;
    }
    pcVar3 = (code *)swi(0x37);
    local_e = uVar6;
    (*pcVar3)();
    puVar11 = puVar10 + 1;
    out(*puVar10,extraout_DX);
    uVar4 = in(extraout_DX);
    local_a = (uint)((ulong)((long)(CONCAT11(extraout_AH,uVar4) + -0x3fff) * 0x4d10) >> 0x10);
    FUN_2ba9_35d4();
    pcVar3 = (code *)swi(0x35);
    (*pcVar3)();
    pcVar3 = (code *)swi(0x3c);
    bVar5 = (*pcVar3)();
    cVar16 = '\0';
    cVar15 = (char)(bVar5 ^ 0xd9) < '\0';
    uVar4 = (bVar5 ^ 0xd9) == 0;
    do {
      pcVar3 = (code *)swi(0x39);
      (*pcVar3)();
    } while ((bool)uVar4 || cVar16 != cVar15);
    pcVar3 = (code *)swi(0x3d);
    (*pcVar3)();
    do {
      bVar14 = (local_6 & 0x4100) == 0;
      if (!bVar14) {
        pcVar3 = (code *)swi(0x3c);
        (*pcVar3)();
        func_0x0010bd56();
        puVar11 = puVar11 + 1;
        bVar14 = puVar11 == (undefined1 *)0x0;
      }
      bVar13 = false;
      pcVar3 = (code *)swi(0x3b);
      (*pcVar3)();
    } while (bVar13 || bVar14);
    puVar9 = local_2a;
    bVar5 = 4;
    iVar8 = 9;
    pcVar3 = (code *)swi(0x3d);
    (*pcVar3)();
    do {
      *puVar9 = (CONCAT11(abStack_17[iVar8],abStack_17[iVar8] >> (bVar5 & 0x1f)) & 0xfff) + 0x3030;
      puVar9 = puVar9 + 1;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    *puVar9 = 0;
    if ((-1 < (int)local_8) && (0x23 < (int)local_a)) {
      local_8 = 0xffee;
    }
    if ((int)local_8 < 0) {
      uVar6 = -local_8;
    }
    else {
      uVar6 = local_8 + local_a + 1;
      if ((int)uVar6 < 0) {
        local_2a[0] = local_2a[0] & 0xff00;
        goto LAB_2ba9_3479;
      }
    }
    if ((uVar6 < 0x12) &&
       (bVar5 = *(byte *)((int)local_2a + uVar6), *(undefined1 *)((int)local_2a + uVar6) = 0,
       0x34 < bVar5)) {
      while (-1 < (int)(uVar6 - 1)) {
        pcVar1 = (char *)((int)local_2a + (uVar6 - 1));
        *pcVar1 = *pcVar1 + '\x01';
        if (*(byte *)((int)local_2a + (uVar6 - 1)) < 0x3a) goto LAB_2ba9_3479;
        *(undefined1 *)((int)local_2a + (uVar6 - 1)) = 0;
        uVar6 = uVar6 - 1;
      }
      local_2a[0] = 0x31;
      local_a = local_a + 1;
    }
  }
LAB_2ba9_3479:
  if ((int)local_8 < 0) {
    uVar4 = 0x20;
    if ((int)local_c < 0) {
      uVar4 = 0x2d;
    }
    *(undefined1 *)unaff_DI = uVar4;
    uVar4 = FUN_2ba9_350e();
    *(undefined1 *)((int)unaff_DI + 1) = uVar4;
    puVar12 = unaff_DI + 1;
    if (extraout_DX_02 == -1) goto LAB_2ba9_34d3;
    puVar12 = (undefined2 *)((int)unaff_DI + 3);
    *(undefined1 *)(unaff_DI + 1) = 0x2e;
    do {
      uVar4 = FUN_2ba9_350e();
      puVar2 = puVar12;
      puVar12 = (undefined2 *)((int)puVar12 + 1);
      *(undefined1 *)puVar2 = uVar4;
      if (extraout_DX_03 == -1) goto LAB_2ba9_34d3;
    } while( true );
  }
  if ((int)local_c < 0) {
    puVar2 = unaff_DI;
    unaff_DI = (undefined2 *)((int)unaff_DI + 1);
    *(undefined1 *)puVar2 = 0x2d;
  }
  uVar6 = local_a;
  if ((int)local_a < 0) {
    puVar2 = unaff_DI;
    unaff_DI = (undefined2 *)((int)unaff_DI + 1);
    *(undefined1 *)puVar2 = 0x30;
    uVar7 = local_8;
  }
  else {
    do {
      uVar4 = FUN_2ba9_350e();
      puVar2 = unaff_DI;
      unaff_DI = (undefined2 *)((int)unaff_DI + 1);
      *(undefined1 *)puVar2 = uVar4;
      uVar6 = uVar6 - 1;
      uVar7 = extraout_DX_00;
    } while (-1 < (int)uVar6);
  }
  if (uVar7 != 0) {
    puVar2 = unaff_DI;
    unaff_DI = (undefined2 *)((int)unaff_DI + 1);
    *(undefined1 *)puVar2 = 0x2e;
    do {
      uVar6 = uVar6 + 1;
      if (uVar6 == 0) break;
      puVar2 = unaff_DI;
      unaff_DI = (undefined2 *)((int)unaff_DI + 1);
      *(undefined1 *)puVar2 = 0x30;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
    while (-1 < (int)(uVar7 - 1)) {
      uVar4 = FUN_2ba9_350e();
      puVar2 = unaff_DI;
      unaff_DI = (undefined2 *)((int)unaff_DI + 1);
      *(undefined1 *)puVar2 = uVar4;
      uVar7 = extraout_DX_01;
    }
  }
LAB_2ba9_34fc:
  while( true ) {
    iVar8 = (int)unaff_DI - (int)param_1;
    pcVar3 = (code *)swi(0x37);
    (*pcVar3)();
    puVar12 = param_1;
    if (iVar8 == 1) break;
LAB_2ba9_34d3:
    *(undefined1 *)puVar12 = 0x45;
    uVar4 = 0x2b;
    uVar6 = local_a;
    if ((int)local_a < 0) {
      uVar4 = 0x2d;
      uVar6 = -local_a;
    }
    *(undefined1 *)((int)puVar12 + 1) = uVar4;
    uVar7 = (uint)(char)(uVar6 / 100);
    puVar12[1] = CONCAT11((char)(uVar7 % 10),(char)(uVar7 / 10)) + 0x3030;
    uVar6 = (uint)(char)(uVar6 % 100);
    unaff_DI = puVar12 + 3;
    puVar12[2] = CONCAT11((char)(uVar6 % 10),(char)(uVar6 / 10)) + 0x3030;
  }
  pcVar3 = (code *)swi(0x3d);
  (*pcVar3)();
  return;
}


/* ===== FUN_2ba9_350e @ 2ba9:350e size=12 ===== */

char __cdecl16near FUN_2ba9_350e(void)

{
  char cVar1;
  int unaff_BP;
  int unaff_SI;
  undefined2 unaff_SS;
  
  cVar1 = *(char *)(unaff_BP + unaff_SI + -0x28);
  if (cVar1 == '\0') {
    cVar1 = '0';
  }
  return cVar1;
}


/* FAILED: FUN_2ba9_351a @ 2ba9:351a */
/* ===== FUN_2ba9_35b3 @ 2ba9:35b3 size=33 ===== */

void __cdecl16near FUN_2ba9_35b3(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int in_CX;
  int unaff_BP;
  char *unaff_DI;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  
  for (; (in_CX != 0 && (0xf5 < (byte)(*unaff_DI - 0x3aU))); unaff_DI = unaff_DI + 1) {
    pcVar1 = (code *)swi(0x3c);
    (*pcVar1)();
    uVar2 = func_0x000a4d2e();
    *(undefined2 *)(unaff_BP + -4) = uVar2;
    pcVar1 = (code *)swi(0x3a);
    (*pcVar1)();
    in_CX = in_CX + -1;
  }
  return;
}


/* ===== FUN_2ba9_35d4 @ 2ba9:35d4 size=100 ===== */

void __cdecl16near FUN_2ba9_35d4(void)

{
  code *pcVar1;
  uint uVar2;
  int in_AX;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  
  if (0x1000 < in_AX) {
    pcVar1 = (code *)swi(0x3c);
    iVar3 = (*pcVar1)();
    in_AX = iVar3 + -0xfff;
  }
  if (in_AX < -0x1000) {
    pcVar1 = (code *)swi(0x3c);
    iVar3 = (*pcVar1)();
    in_AX = iVar3 + 0x1001;
  }
  if (in_AX != 0) {
    pcVar1 = (code *)swi(0x3c);
    (*pcVar1)();
    uVar4 = FUN_2ba9_1ee4();
    uVar4 = uVar4 >> 1;
    while (uVar4 != 0) {
      uVar2 = uVar4 & 1;
      uVar4 = uVar4 >> 1;
      if (uVar2 != 0) {
        pcVar1 = (code *)swi(0x3c);
        uVar5 = (*pcVar1)();
        uVar4 = CONCAT11((char)((uint)uVar5 >> 8),(char)uVar5 + '3');
      }
    }
    if (-1 < in_AX) {
      pcVar1 = (code *)swi(0x3a);
      (*pcVar1)();
      return;
    }
    pcVar1 = (code *)swi(0x3a);
    (*pcVar1)();
  }
  return;
}


/* ===== FUN_2ba9_3639 @ 2ba9:3639 size=83 ===== */

void __stdcall16far FUN_2ba9_3639(byte *param_1,undefined2 *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  undefined2 *puVar6;
  byte *pbVar7;
  undefined2 uVar8;
  
  uVar8 = (undefined2)((ulong)param_2 >> 0x10);
  puVar6 = (undefined2 *)param_2;
  *param_2 = 0;
  puVar6[1] = 0xd7b0;
  puVar6[2] = 0x80;
  puVar6[3] = 0;
  puVar6[4] = 0;
  puVar6[5] = 0;
  puVar6[6] = puVar6 + 0x40;
  puVar6[7] = uVar8;
  puVar6[8] = 0x4223;
  pbVar7 = (byte *)(puVar6 + 10);
  puVar6[9] = 0x2ba9;
  for (iVar3 = 0xe; iVar3 != 0; iVar3 = iVar3 + -1) {
    pbVar2 = pbVar7;
    pbVar7 = pbVar7 + 2;
    pbVar2[0] = 0;
    pbVar2[1] = 0;
  }
  uVar4 = 0x4f;
  pbVar5 = (byte *)param_1 + 1;
  if (0x4e < *param_1) goto LAB_2ba9_367d;
  for (uVar4 = (uint)*param_1; uVar4 != 0; uVar4 = uVar4 - 1) {
LAB_2ba9_367d:
    pbVar2 = pbVar5;
    pbVar5 = pbVar5 + 1;
    if (*pbVar2 == 0) break;
    pbVar1 = pbVar7;
    pbVar7 = pbVar7 + 1;
    *pbVar1 = *pbVar2;
  }
  *pbVar7 = 0;
  return;
}


/* ===== FUN_2ba9_36b7 @ 2ba9:36b7 size=5 ===== */

void FUN_2ba9_36b7(void)

{
  FUN_2ba9_36c4();
  return;
}


/* ===== FUN_2ba9_36bc @ 2ba9:36bc size=5 ===== */

void FUN_2ba9_36bc(void)

{
  FUN_2ba9_36c4();
  return;
}


/* ===== FUN_2ba9_36c4 @ 2ba9:36c4 size=73 ===== */

void __stdcall16far FUN_2ba9_36c4(undefined4 param_1)

{
  int iVar1;
  undefined2 in_DX;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_DS;
  bool bVar4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  iVar1 = *(int *)(iVar2 + 2);
  if ((iVar1 == -0x284f) || (iVar1 == -0x284e)) {
    FUN_2ba9_3711(iVar2,uVar3);
  }
  else if (iVar1 != -0x2850) {
    *(undefined2 *)0x79a = 0x66;
    return;
  }
  bVar4 = true;
  *(undefined2 *)(iVar2 + 2) = in_DX;
  *(undefined2 *)(iVar2 + 8) = 0;
  *(undefined2 *)(iVar2 + 10) = 0;
  FUN_2ba9_374d();
  if (!bVar4) {
    *(undefined2 *)(iVar2 + 2) = 0xd7b0;
  }
  return;
}


/* ===== FUN_2ba9_3711 @ 2ba9:3711 size=60 ===== */

void __stdcall16far FUN_2ba9_3711(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_DS;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 2) != -0x284f) {
    if (*(int *)(iVar1 + 2) != -0x284e) {
      *(undefined2 *)0x79a = 0x67;
      return;
    }
    FUN_2ba9_374d();
  }
  FUN_2ba9_374d();
  *(undefined2 *)(iVar1 + 2) = 0xd7b0;
  return;
}


/* ===== FUN_2ba9_374d @ 2ba9:374d size=17 ===== */

void __cdecl16near FUN_2ba9_374d(void)

{
  int iVar1;
  int in_BX;
  int unaff_DI;
  undefined2 unaff_DS;
  
  iVar1 = (*(code *)*(undefined2 *)(in_BX + unaff_DI))(0x2ba9);
  if (iVar1 != 0) {
    *(int *)0x79a = iVar1;
  }
  return;
}


/* ===== FUN_2ba9_37ec @ 2ba9:37ec size=94 ===== */

void __cdecl16near FUN_2ba9_37ec(void)

{
  undefined4 uVar1;
  code *in_AX;
  undefined2 in_CX;
  undefined2 in_DX;
  int in_BX;
  int iVar2;
  undefined2 unaff_DI;
  undefined2 unaff_ES;
  undefined2 unaff_DS;
  code *pcVar3;
  
  if (*(int *)0x79a == 0) {
    if (*(int *)(in_BX + 2) != -0x284f) {
      *(undefined2 *)0x79a = 0x68;
      return;
    }
    iVar2 = *(int *)(in_BX + 8);
    if (iVar2 == *(int *)(in_BX + 10)) goto LAB_2ba9_3830;
    while( true ) {
      uVar1 = *(undefined4 *)(in_BX + 0xc);
      pcVar3 = (code *)(*in_AX)(in_BX,unaff_ES,unaff_DS);
      in_AX = (code *)pcVar3;
      *(int *)(in_BX + 8) = (iVar2 + (int)uVar1) - (int)((ulong)pcVar3 >> 0x10);
      if (in_AX == (code *)0x0) break;
LAB_2ba9_3830:
      FUN_2ba9_396c(in_BX,unaff_ES,unaff_DI,in_DX,in_CX);
      iVar2 = *(int *)(in_BX + 8);
      if (iVar2 == *(int *)(in_BX + 10)) {
        return;
      }
    }
  }
  return;
}


/* ===== FUN_2ba9_384a @ 2ba9:384a size=79 ===== */

void __cdecl16near FUN_2ba9_384a(void)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint in_DX;
  int in_BX;
  int iVar4;
  undefined1 *puVar5;
  undefined2 unaff_ES;
  undefined2 unaff_DS;
  bool bVar6;
  
  if (*(int *)0x79a == 0) {
    if (*(int *)(in_BX + 2) != -0x284e) {
      *(undefined2 *)0x79a = 0x69;
      return;
    }
    do {
      uVar3 = *(int *)(in_BX + 4) - *(int *)(in_BX + 8);
      bVar6 = in_DX < uVar3;
      in_DX = in_DX - uVar3;
      if (bVar6) {
        uVar3 = uVar3 + in_DX;
        in_DX = 0;
      }
      uVar2 = *(undefined4 *)(in_BX + 0xc);
      iVar4 = (int)uVar2;
      puVar5 = (undefined1 *)(*(int *)(in_BX + 8) + iVar4);
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        puVar1 = puVar5;
        puVar5 = puVar5 + 1;
        *puVar1 = 0x20;
      }
      iVar4 = (int)puVar5 - iVar4;
      *(int *)(in_BX + 8) = iVar4;
      if (iVar4 == *(int *)(in_BX + 4)) {
        FUN_2ba9_396c();
      }
    } while (in_DX != 0);
  }
  return;
}


/* ===== FUN_2ba9_3899 @ 2ba9:3899 size=87 ===== */

void __cdecl16near FUN_2ba9_3899(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint in_AX;
  uint uVar4;
  undefined2 in_DX;
  int in_BX;
  int iVar5;
  undefined1 *unaff_SI;
  undefined1 *puVar6;
  undefined2 unaff_ES;
  undefined2 unaff_DS;
  bool bVar7;
  
  if (*(int *)0x79a == 0) {
    if (*(int *)(in_BX + 2) != -0x284e) {
      *(undefined2 *)0x79a = 0x69;
      return;
    }
    do {
      uVar4 = *(int *)(in_BX + 4) - *(int *)(in_BX + 8);
      bVar7 = in_AX < uVar4;
      in_AX = in_AX - uVar4;
      if (bVar7) {
        uVar4 = uVar4 + in_AX;
        in_AX = 0;
      }
      uVar3 = *(undefined4 *)(in_BX + 0xc);
      iVar5 = (int)uVar3;
      puVar6 = (undefined1 *)(*(int *)(in_BX + 8) + iVar5);
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        puVar2 = puVar6;
        puVar6 = puVar6 + 1;
        puVar1 = unaff_SI;
        unaff_SI = unaff_SI + 1;
        *puVar2 = *puVar1;
      }
      iVar5 = (int)puVar6 - iVar5;
      *(int *)(in_BX + 8) = iVar5;
      if (iVar5 == *(int *)(in_BX + 4)) {
        FUN_2ba9_396c();
      }
    } while (in_AX != 0);
  }
  return;
}


/* ===== FUN_2ba9_38f0 @ 2ba9:38f0 size=30 ===== */

void __stdcall16far FUN_2ba9_38f0(undefined4 param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = (int)param_1;
  bVar2 = true;
  FUN_2ba9_37ec();
  if ((bVar2) && (*(int *)(iVar1 + 0x1a) != 0)) {
    FUN_2ba9_397a();
  }
  return;
}


/* ===== FUN_2ba9_3930 @ 2ba9:3930 size=33 ===== */

void __stdcall16far FUN_2ba9_3930(undefined4 param_1)

{
  int iVar1;
  undefined1 in_ZF;
  
  iVar1 = (int)param_1;
  FUN_2ba9_3899();
  if (((bool)in_ZF) && (*(int *)(iVar1 + 0x1a) != 0)) {
    FUN_2ba9_397a();
  }
  return;
}


/* ===== FUN_2ba9_3951 @ 2ba9:3951 size=27 ===== */

void __stdcall16far FUN_2ba9_3951(undefined4 param_1)

{
  undefined2 unaff_DS;
  
  if ((*(int *)((int)param_1 + 0x1a) != 0) && (*(int *)0x79a == 0)) {
    FUN_2ba9_397a();
  }
  return;
}


/* ===== FUN_2ba9_396c @ 2ba9:396c size=14 ===== */

void __cdecl16near FUN_2ba9_396c(void)

{
  int iVar1;
  int in_BX;
  undefined2 unaff_DS;
  
  iVar1 = (*(code *)*(undefined2 *)(in_BX + 0x14))(0x2ba9);
  if (iVar1 != 0) {
    *(int *)0x79a = iVar1;
  }
  return;
}


/* ===== FUN_2ba9_397a @ 2ba9:397a size=14 ===== */

void __cdecl16near FUN_2ba9_397a(void)

{
  int iVar1;
  int in_BX;
  undefined2 unaff_DS;
  
  iVar1 = (*(code *)*(undefined2 *)(in_BX + 0x18))(0x2ba9);
  if (iVar1 != 0) {
    *(int *)0x79a = iVar1;
  }
  return;
}


/* ===== FUN_2ba9_3988 @ 2ba9:3988 size=70 ===== */

undefined1 __cdecl16far FUN_2ba9_3988(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_DS;
  
  if (*(int *)0x79a == 0) {
    uVar3 = (undefined2)((ulong)param_1 >> 0x10);
    iVar1 = (int)param_1;
    if (*(int *)(iVar1 + 2) == -0x284f) {
      iVar2 = *(int *)(iVar1 + 8);
      if (iVar2 == *(int *)(iVar1 + 10)) {
        FUN_2ba9_396c();
        iVar2 = *(int *)(iVar1 + 8);
        if (iVar2 == *(int *)(iVar1 + 10)) {
          return 0x1a;
        }
      }
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
      return *(undefined1 *)((int)*(undefined4 *)(iVar1 + 0xc) + iVar2);
    }
    *(undefined2 *)0x79a = 0x68;
  }
  return 0x1a;
}


/* ===== FUN_2ba9_39ce @ 2ba9:39ce size=75 ===== */

void __stdcall16far FUN_2ba9_39ce(int param_1,undefined1 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_DS;
  
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  iVar3 = (int)param_3;
  if (1 < param_1) {
    FUN_2ba9_384a();
  }
  if (*(int *)0x79a == 0) {
    if (*(int *)(iVar3 + 2) == -0x284e) {
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
      iVar1 = *(int *)(iVar3 + 8);
      iVar2 = *(int *)(iVar3 + 4);
      *(undefined1 *)((int)*(undefined4 *)(iVar3 + 0xc) + iVar1 + -1) = param_2;
      if (iVar1 == iVar2) {
        FUN_2ba9_396c();
      }
    }
    else {
      *(undefined2 *)0x79a = 0x69;
    }
  }
  return;
}


/* ===== FUN_2ba9_3a54 @ 2ba9:3a54 size=44 ===== */

void __stdcall16far FUN_2ba9_3a54(int param_1,byte *param_2)

{
  byte bVar1;
  
  bVar1 = *param_2;
  if ((int)(uint)bVar1 < param_1) {
    FUN_2ba9_384a();
  }
  if (bVar1 != 0) {
    FUN_2ba9_3899();
  }
  return;
}


/* ===== FUN_2ba9_3a80 @ 2ba9:3a80 size=55 ===== */

/* WARNING: Removing unreachable block (ram,0x0002f530) */
/* WARNING: Removing unreachable block (ram,0x0002f537) */
/* WARNING: Removing unreachable block (ram,0x0002f539) */

undefined2 __cdecl16far FUN_2ba9_3a80(void)

{
  FUN_2ba9_37ec();
  return 0;
}


/* ===== FUN_2ba9_3adc @ 2ba9:3adc size=52 ===== */

void __stdcall16far FUN_2ba9_3adc(int param_1)

{
  int in_CX;
  undefined1 auStack_22 [32];
  
  FUN_2ba9_430a();
  if (in_CX < param_1) {
    FUN_2ba9_384a(auStack_22 + 0x20,in_CX);
  }
  FUN_2ba9_3899();
  return;
}


/* ===== FUN_2ba9_3b10 @ 2ba9:3b10 size=58 ===== */

/* WARNING: Instruction at (ram,0x0002f5d7) overlaps instruction at (ram,0x0002f5d6)
    */
/* WARNING: Removing unreachable block (ram,0x0002f5c0) */
/* WARNING: Removing unreachable block (ram,0x0002f5c7) */

uint __cdecl16far FUN_2ba9_3b10(void)

{
  code *pcVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined2 extraout_DX;
  undefined2 unaff_DS;
  
  FUN_2ba9_37ec();
  pcVar1 = (code *)swi(0x35);
  uVar2 = (*pcVar1)();
  out(extraout_DX,uVar2);
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  *(undefined2 *)0x79a = 0x6a;
  pcVar1 = (code *)swi(0x39);
  uVar3 = (*pcVar1)();
  return uVar3 ^ 0xcdee;
}


/* ===== FUN_2ba9_3b70 @ 2ba9:3b70 size=66 ===== */

void __stdcall16far FUN_2ba9_3b70(int param_1,int param_2)

{
  if ((param_1 < 0) && (param_1 = 8 - param_2, -2 < param_1)) {
    param_1 = -2;
  }
  FUN_2ba9_3360();
  if (param_1 < param_2) {
    FUN_2ba9_384a(param_1);
  }
  FUN_2ba9_3899();
  return;
}


/* ===== FUN_2ba9_3bb3 @ 2ba9:3bb3 size=59 ===== */

void __stdcall16far FUN_2ba9_3bb3(byte *param_1,undefined2 *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined2 uVar7;
  
  uVar7 = (undefined2)((ulong)param_2 >> 0x10);
  *param_2 = 0;
  pbVar6 = (byte *)((undefined2 *)param_2 + 2);
  ((undefined2 *)param_2)[1] = 0xd7b0;
  for (iVar3 = 0x16; iVar3 != 0; iVar3 = iVar3 + -1) {
    pbVar2 = pbVar6;
    pbVar6 = pbVar6 + 2;
    pbVar2[0] = 0;
    pbVar2[1] = 0;
  }
  uVar4 = 0x4f;
  pbVar5 = (byte *)param_1 + 1;
  if (0x4e < *param_1) goto LAB_2ba9_3bdf;
  for (uVar4 = (uint)*param_1; uVar4 != 0; uVar4 = uVar4 - 1) {
LAB_2ba9_3bdf:
    pbVar2 = pbVar5;
    pbVar5 = pbVar5 + 1;
    if (*pbVar2 == 0) break;
    pbVar1 = pbVar6;
    pbVar6 = pbVar6 + 1;
    *pbVar1 = *pbVar2;
  }
  *pbVar6 = 0;
  return;
}


/* ===== FUN_2ba9_3bee @ 2ba9:3bee size=95 ===== */

void __stdcall16far FUN_2ba9_3bee(undefined2 param_1,undefined2 *param_2)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_DS;
  bool bVar5;
  undefined2 in_stack_00000000;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  puVar3 = (undefined2 *)param_2;
  if (puVar3[1] != -0x2850) {
    if (puVar3[1] != -0x284d) {
      *(undefined2 *)0x79a = 0x66;
      return;
    }
    FUN_2ba9_3c6f(puVar3,uVar4);
  }
  uVar2 = 0;
  if (*(char *)(puVar3 + 0x18) != '\0') {
    bVar5 = false;
    pcVar1 = (code *)swi(0x21);
    uVar2 = (*pcVar1)();
    if (bVar5) {
      *(undefined2 *)0x79a = uVar2;
      return;
    }
  }
  puVar3[1] = 0xd7b3;
  *param_2 = uVar2;
  puVar3[2] = param_1;
  return;
}


/* ===== FUN_2ba9_3c6f @ 2ba9:3c6f size=37 ===== */

void __stdcall16far FUN_2ba9_3c6f(uint *param_1)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined2 unaff_DS;
  bool bVar3;
  undefined1 in_ZF;
  
  FUN_2ba9_3c94();
  if ((bool)in_ZF) {
    bVar3 = *param_1 < 4;
    if (4 < *param_1) {
      pcVar1 = (code *)swi(0x21);
      uVar2 = (*pcVar1)();
      if (bVar3) {
        *(undefined2 *)0x79a = uVar2;
      }
    }
    ((uint *)param_1)[1] = 0xd7b0;
  }
  return;
}


/* ===== FUN_2ba9_3c94 @ 2ba9:3c94 size=15 ===== */

void __cdecl16near FUN_2ba9_3c94(void)

{
  int unaff_DI;
  undefined2 unaff_ES;
  undefined2 unaff_DS;
  
  if (*(int *)(unaff_DI + 2) != -0x284d) {
    *(undefined2 *)0x79a = 0x67;
  }
  return;
}


/* ===== FUN_2ba9_3cd9 @ 2ba9:3cd9 size=7 ===== */

void __stdcall16far
FUN_2ba9_3cd9(uint *param_1,uint param_2,undefined2 param_3,undefined2 param_4,undefined4 param_5)

{
  code *pcVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 unaff_BP;
  undefined2 uVar4;
  int iVar5;
  undefined2 unaff_DS;
  bool bVar6;
  undefined1 in_ZF;
  undefined2 in_stack_00000000;
  
  uVar3 = 100;
  uVar4 = (undefined2)((ulong)param_5 >> 0x10);
  FUN_2ba9_3c94();
  iVar5 = (int)((ulong)param_1 >> 0x10);
  if ((bool)in_ZF) {
    uVar2 = 0;
    if (param_2 != 0) {
      bVar6 = (int)((ulong)param_2 * (ulong)*(uint *)((int)param_5 + 4) >> 0x10) != 0;
      pcVar1 = (code *)swi(0x21);
      uVar2 = (*pcVar1)();
      if (bVar6) {
        *(uint *)0x79a = uVar2;
        goto LAB_2ba9_3d2f;
      }
      uVar2 = uVar2 / *(uint *)((int)param_5 + 4);
      uVar3 = unaff_BP;
      unaff_DS = in_stack_00000000;
    }
    if (iVar5 == 0 && (uint *)param_1 == (uint *)0x0) {
      if (uVar2 != param_2) {
        *(undefined2 *)0x79a = uVar3;
      }
    }
    else {
      *param_1 = uVar2;
    }
  }
  else {
LAB_2ba9_3d2f:
    if (iVar5 != 0 || (uint *)param_1 != (uint *)0x0) {
      *param_1 = 0;
    }
  }
  return;
}


/* ===== FUN_2ba9_3ce0 @ 2ba9:3ce0 size=97 ===== */

void __stdcall16far
FUN_2ba9_3ce0(uint *param_1,uint param_2,undefined2 param_3,undefined2 param_4,undefined4 param_5)

{
  code *pcVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 unaff_BP;
  undefined2 uVar4;
  int iVar5;
  undefined2 unaff_DS;
  bool bVar6;
  undefined1 in_ZF;
  undefined2 in_stack_00000000;
  
  uVar3 = 0x65;
  uVar4 = (undefined2)((ulong)param_5 >> 0x10);
  FUN_2ba9_3c94();
  iVar5 = (int)((ulong)param_1 >> 0x10);
  if ((bool)in_ZF) {
    uVar2 = 0;
    if (param_2 != 0) {
      bVar6 = (int)((ulong)param_2 * (ulong)*(uint *)((int)param_5 + 4) >> 0x10) != 0;
      pcVar1 = (code *)swi(0x21);
      uVar2 = (*pcVar1)();
      if (bVar6) {
        *(uint *)0x79a = uVar2;
        goto LAB_2ba9_3d2f;
      }
      uVar2 = uVar2 / *(uint *)((int)param_5 + 4);
      uVar3 = unaff_BP;
      unaff_DS = in_stack_00000000;
    }
    if (iVar5 == 0 && (uint *)param_1 == (uint *)0x0) {
      if (uVar2 != param_2) {
        *(undefined2 *)0x79a = uVar3;
      }
    }
    else {
      *param_1 = uVar2;
    }
  }
  else {
LAB_2ba9_3d2f:
    if (iVar5 != 0 || (uint *)param_1 != (uint *)0x0) {
      *param_1 = 0;
    }
  }
  return;
}


/* ===== FUN_2ba9_3d41 @ 2ba9:3d41 size=48 ===== */

void __stdcall16far FUN_2ba9_3d41(uint param_1,int param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined2 unaff_DS;
  bool bVar3;
  undefined1 in_ZF;
  
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  FUN_2ba9_3c94();
  if ((bool)in_ZF) {
    bVar3 = CARRY2(param_2 * *(int *)((int)param_3 + 4),
                   (uint)((ulong)param_1 * (ulong)*(uint *)((int)param_3 + 4) >> 0x10));
    pcVar1 = (code *)swi(0x21);
    uVar2 = (*pcVar1)();
    if (bVar3) {
      *(undefined2 *)0x79a = uVar2;
    }
  }
  return;
}


/* ===== FUN_2ba9_3d71 @ 2ba9:3d71 size=79 ===== */

undefined2 __stdcall16far FUN_2ba9_3d71(int param_1,char *param_2)

{
  char *pcVar1;
  code *pcVar2;
  byte bVar3;
  int iVar4;
  undefined2 in_CX;
  char *unaff_SI;
  char *pcVar5;
  undefined2 unaff_ES;
  undefined2 unaff_DS;
  
  if (param_1 == 0) {
    pcVar2 = (code *)swi(0x21);
    bVar3 = (*pcVar2)();
    iVar4 = 0;
    if (2 < bVar3) {
      unaff_ES = *(undefined2 *)0x2c;
      pcVar5 = (char *)0x0;
LAB_2ba9_3d97:
      if (*pcVar5 != '\0') {
        iVar4 = -1;
        do {
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          pcVar1 = pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (*pcVar1 != '\0');
        goto LAB_2ba9_3d97;
      }
      unaff_SI = pcVar5 + 3;
      iVar4 = 0x100;
      pcVar5 = unaff_SI;
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar1 = pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (*pcVar1 != '\0');
      in_CX = 0;
      iVar4 = CONCAT11((char)((uint)iVar4 >> 8),~(byte)iVar4);
    }
  }
  else {
    iVar4 = FUN_2ba9_3dc7();
  }
  pcVar5 = (char *)param_2;
  *param_2 = (char)iVar4;
  for (; pcVar5 = pcVar5 + 1, iVar4 != 0; iVar4 = iVar4 + -1) {
    pcVar1 = unaff_SI;
    unaff_SI = unaff_SI + 1;
    *pcVar5 = *pcVar1;
  }
  return in_CX;
}


/* ===== FUN_2ba9_3dc0 @ 2ba9:3dc0 size=7 ===== */

undefined2 __cdecl16far FUN_2ba9_3dc0(void)

{
  undefined2 in_BX;
  
  FUN_2ba9_3dc7();
  return in_BX;
}


/* ===== FUN_2ba9_3dc7 @ 2ba9:3dc7 size=50 ===== */

void __cdecl16near FUN_2ba9_3dc7(void)

{
  undefined2 uVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  int in_DX;
  undefined2 unaff_DS;
  
  uVar1 = *(undefined2 *)0x796;
  uVar4 = (uint)*(byte *)0x80;
  pbVar2 = (byte *)0x81;
  do {
    for (; (pbVar3 = pbVar2, uVar4 != 0 && (*pbVar2 < 0x21)); pbVar2 = pbVar2 + 1) {
      uVar4 = uVar4 - 1;
    }
    for (; (uVar4 != 0 && (0x20 < *pbVar3)); pbVar3 = pbVar3 + 1) {
      uVar4 = uVar4 - 1;
    }
  } while ((pbVar3 != pbVar2) && (in_DX = in_DX + -1, pbVar2 = pbVar3, in_DX != 0));
  return;
}


/* ===== FUN_2ba9_3df9 @ 2ba9:3df9 size=81 ===== */

void __stdcall16far FUN_2ba9_3df9(int param_1,undefined1 *param_2,byte param_3)

{
  char *pcVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  undefined2 unaff_SS;
  bool bVar6;
  char local_82 [128];
  
  if (param_3 == 0) {
    pcVar2 = (code *)swi(0x21);
    cVar3 = (*pcVar2)();
    param_3 = cVar3 + 1;
  }
  bVar6 = 0xbf < param_3;
  local_82[0] = param_3 + 0x40;
  local_82[1] = ':';
  local_82[2] = '\\';
  pcVar2 = (code *)swi(0x21);
  (*pcVar2)();
  if (bVar6) {
    local_82[3] = 0;
  }
  pcVar5 = local_82;
  iVar4 = 0;
  do {
    pcVar1 = pcVar5;
    pcVar5 = pcVar5 + 1;
    if (*pcVar1 == '\0') break;
    iVar4 = iVar4 + 1;
    ((undefined1 *)param_2)[iVar4] = *pcVar1;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  *param_2 = (char)iVar4;
  return;
}


/* ===== FUN_2ba9_3e4a @ 2ba9:3e4a size=65 ===== */

void __stdcall16far FUN_2ba9_3e4a(void)

{
  code *pcVar1;
  char cVar2;
  char extraout_DL;
  undefined2 unaff_DS;
  undefined2 local_82;
  char local_80;
  
  FUN_2ba9_3eb5();
  if ((char)local_82 == '\0') {
    return;
  }
  if ((char)((uint)local_82 >> 8) == ':') {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    pcVar1 = (code *)swi(0x21);
    cVar2 = (*pcVar1)();
    if (cVar2 != extraout_DL) {
      *(undefined2 *)0x79a = 0xf;
      return;
    }
    if (local_80 == '\0') {
      return;
    }
  }
  FUN_2ba9_3ed0();
  return;
}


/* ===== FUN_2ba9_3e8b @ 2ba9:3e8b size=21 ===== */

void __stdcall16far FUN_2ba9_3e8b(void)

{
  FUN_2ba9_3eb5();
  FUN_2ba9_3ed0();
  return;
}


/* ===== FUN_2ba9_3ea0 @ 2ba9:3ea0 size=21 ===== */

void __stdcall16far FUN_2ba9_3ea0(void)

{
  FUN_2ba9_3eb5();
  FUN_2ba9_3ed0();
  return;
}


/* ===== FUN_2ba9_3eb5 @ 2ba9:3eb5 size=27 ===== */

void __cdecl16near FUN_2ba9_3eb5(void)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  int unaff_BP;
  byte *pbVar5;
  byte *pbVar6;
  undefined2 unaff_SS;
  
  pbVar2 = (byte *)*(undefined4 *)(unaff_BP + 6);
  pbVar5 = (byte *)pbVar2;
  pbVar6 = (byte *)(unaff_BP + -0x80);
  bVar3 = *pbVar2;
  if (0x7e < bVar3) {
    bVar3 = 0x7f;
  }
  for (iVar4 = (int)(char)bVar3; pbVar5 = pbVar5 + 1, iVar4 != 0; iVar4 = iVar4 + -1) {
    pbVar1 = pbVar6;
    pbVar6 = pbVar6 + 1;
    *pbVar1 = *pbVar5;
  }
  *pbVar6 = 0;
  return;
}


/* ===== FUN_2ba9_3ed0 @ 2ba9:3ed0 size=15 ===== */

void __cdecl16near FUN_2ba9_3ed0(undefined2 param_1)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined1 in_CF;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  if ((bool)in_CF) {
    *(undefined2 *)0x79a = uVar2;
  }
  return;
}


/* ===== FUN_2ba9_3edf @ 2ba9:3edf size=24 ===== */

void __stdcall16far FUN_2ba9_3edf(int param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  
  puVar3 = (undefined1 *)param_3;
  puVar4 = (undefined1 *)param_2;
  for (; param_1 != 0; param_1 = param_1 + -1) {
    puVar2 = puVar4;
    puVar4 = puVar4 + 1;
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar2 = *puVar1;
  }
  return;
}


/* ===== FUN_2ba9_3ef7 @ 2ba9:3ef7 size=61 ===== */

int __cdecl16far FUN_2ba9_3ef7(void)

{
  int in_AX;
  int in_CX;
  undefined2 unaff_DS;
  
  if (*(byte *)0x7aa < 2) {
    return in_AX * in_CX;
  }
  return in_AX * in_CX;
}


/* ===== FUN_2ba9_3f34 @ 2ba9:3f34 size=166 ===== */

int __cdecl16far FUN_2ba9_3f34(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ulong in_EAX;
  uint in_CX;
  uint in_DX;
  uint in_BX;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined2 unaff_DS;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  
  if (1 < *(byte *)0x7aa) {
    if (CONCAT22(in_BX,in_CX) != 0) {
      return (int)((long)(in_EAX & 0xffff | (ulong)in_DX << 0x10) / CONCAT22(in_BX,in_CX));
    }
LAB_2ba9_3fad:
    iVar4 = FUN_2ba9_010f();
    return iVar4;
  }
  bVar11 = (int)in_DX < 0;
  if (bVar11) {
    iVar4 = (int)in_EAX;
    in_EAX = (ulong)(uint)-iVar4;
    in_DX = -(in_DX + (iVar4 != 0));
  }
  uVar7 = (uint)bVar11;
  if (in_BX == 0) {
    if (in_CX == 0) goto LAB_2ba9_3fad;
LAB_2ba9_3fb5:
    iVar4 = (int)(((ulong)in_DX % (ulong)in_CX << 0x10 | in_EAX & 0xffff) / (ulong)in_CX);
  }
  else {
    if ((int)in_BX < 0) {
      uVar7 = uVar7 + 2;
      bVar9 = in_CX != 0;
      in_CX = -in_CX;
      in_BX = -(in_BX + bVar9);
      if (in_BX == 0) goto LAB_2ba9_3fb5;
    }
    iVar5 = 0;
    iVar4 = 0;
    iVar8 = 0x10;
    do {
      bVar9 = iVar4 < 0;
      iVar3 = iVar4 * 2;
      uVar2 = in_DX << 1 | (uint)((in_EAX & 0x8000) != 0);
      uVar6 = iVar5 << 1 | (uint)((in_DX & 0x8000) != 0);
      in_DX = uVar2 - in_CX;
      uVar2 = (uint)(uVar2 < in_CX);
      uVar1 = uVar6 - in_BX;
      iVar5 = uVar1 - uVar2;
      iVar4 = iVar3 + 1;
      if (uVar6 < in_BX || uVar1 < uVar2) {
        bVar10 = CARRY2(in_DX,in_CX);
        in_DX = in_DX + in_CX;
        iVar5 = iVar5 + in_BX + (uint)bVar10;
        iVar4 = iVar3;
      }
      iVar8 = iVar8 + -1;
      in_EAX = (in_EAX & 0xffff) << 1 | (ulong)bVar9;
    } while (iVar8 != 0);
  }
  uVar7 = uVar7 >> 1;
  if (bVar11) {
    uVar7 = uVar7 + 1;
  }
  if (uVar7 == 1) {
    iVar4 = -iVar4;
  }
  return iVar4;
}


/* ===== FUN_2ba9_400c @ 2ba9:400c size=26 ===== */

void __stdcall16far FUN_2ba9_400c(byte *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  pbVar4 = (byte *)param_2;
  pbVar3 = (byte *)param_1;
  bVar1 = *param_1;
  *param_2 = bVar1;
  uVar2 = (uint)bVar1;
  while( true ) {
    pbVar4 = pbVar4 + 1;
    pbVar3 = pbVar3 + 1;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    *pbVar4 = *pbVar3;
  }
  return;
}


/* ===== FUN_2ba9_4026 @ 2ba9:4026 size=35 ===== */

void __stdcall16far FUN_2ba9_4026(byte param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  pbVar3 = (byte *)param_3;
  pbVar4 = (byte *)param_2;
  bVar1 = *param_3;
  if (param_1 < *param_3) {
    bVar1 = param_1;
  }
  *param_2 = bVar1;
  uVar2 = (uint)bVar1;
  while( true ) {
    pbVar4 = pbVar4 + 1;
    pbVar3 = pbVar3 + 1;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    *pbVar4 = *pbVar3;
  }
  return;
}


/* ===== FUN_2ba9_404a @ 2ba9:404a size=65 ===== */

void __stdcall16far FUN_2ba9_404a(uint param_1,uint param_2,byte *param_3,byte *param_4)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  pbVar4 = (byte *)param_4;
  if ((int)param_2 < 1) {
    param_2 = 1;
  }
  pbVar3 = (byte *)param_3 + param_2;
  if (*param_3 < param_2) {
    uVar2 = 0;
  }
  else {
    uVar2 = (*param_3 - param_2) + 1;
    if ((int)param_1 < 0) {
      param_1 = 0;
    }
    if (param_1 < uVar2) {
      uVar2 = param_1;
    }
  }
  *param_4 = (byte)uVar2;
  for (; pbVar4 = pbVar4 + 1, uVar2 != 0; uVar2 = uVar2 - 1) {
    pbVar1 = pbVar3;
    pbVar3 = pbVar3 + 1;
    *pbVar4 = *pbVar1;
  }
  return;
}


/* ===== FUN_2ba9_408b @ 2ba9:408b size=44 ===== */

void __stdcall16far FUN_2ba9_408b(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  pbVar5 = (byte *)param_1;
  bVar2 = *param_2;
  bVar3 = *param_1;
  bVar1 = *param_2;
  *param_2 = *param_2 + bVar3;
  if (CARRY1(bVar1,bVar3)) {
    *param_2 = 0xff;
    bVar3 = ~bVar2;
  }
  pbVar6 = (byte *)param_2 + bVar2;
  uVar4 = (uint)bVar3;
  while( true ) {
    pbVar6 = pbVar6 + 1;
    pbVar5 = pbVar5 + 1;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    *pbVar6 = *pbVar5;
  }
  return;
}


/* ===== FUN_2ba9_40b7 @ 2ba9:40b7 size=70 ===== */

byte * __stdcall16far FUN_2ba9_40b7(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  bool bVar10;
  
  uVar9 = (undefined2)((ulong)param_2 >> 0x10);
  if (*param_2 != 0) {
    uVar4 = (uint)*param_2;
    uVar8 = (undefined2)((ulong)param_1 >> 0x10);
    if (uVar4 <= *param_1) {
      iVar2 = (*param_1 - uVar4) + 1;
      pbVar7 = (byte *)param_1 + 1;
      pbVar6 = pbVar7;
      do {
        pbVar5 = (byte *)param_2 + 1;
        bVar10 = pbVar6 == (byte *)0x0;
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          pbVar1 = pbVar7;
          pbVar7 = pbVar7 + 1;
          bVar10 = *pbVar5 == *pbVar1;
        } while (!bVar10);
        if (!bVar10) {
          return (byte *)0x0;
        }
        iVar3 = uVar4 - 1;
        bVar10 = iVar3 == 0;
        pbVar6 = pbVar7;
        do {
          pbVar5 = pbVar5 + 1;
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          pbVar1 = pbVar6;
          pbVar6 = pbVar6 + 1;
          bVar10 = *pbVar5 == *pbVar1;
        } while (bVar10);
        if (bVar10) {
          return pbVar7 + (-1 - (int)(byte *)param_1);
        }
        pbVar6 = (byte *)param_2 + 1;
      } while( true );
    }
  }
  return (byte *)0x0;
}


/* ===== FUN_2ba9_40fd @ 2ba9:40fd size=28 ===== */

void FUN_2ba9_40fd(undefined2 param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  pbVar3 = (byte *)param_3;
  pbVar4 = (byte *)param_2;
  bVar1 = *param_3;
  if (*param_2 < *param_3) {
    bVar1 = *param_2;
  }
  if (bVar1 != 0) {
    uVar2 = (uint)bVar1;
    do {
      pbVar4 = pbVar4 + 1;
      pbVar3 = pbVar3 + 1;
      if (uVar2 == 0) {
        return;
      }
      uVar2 = uVar2 - 1;
    } while (*pbVar3 == *pbVar4);
  }
  return;
}


/* ===== FUN_2ba9_4119 @ 2ba9:4119 size=15 ===== */

void __stdcall16far FUN_2ba9_4119(void)

{
  char *pcVar1;
  char *pcVar2;
  uint in_CX;
  uint uVar3;
  char *unaff_SI;
  char *unaff_DI;
  undefined2 unaff_ES;
  undefined2 unaff_DS;
  bool in_ZF;
  
  if (!in_ZF) {
    uVar3 = in_CX & 0xff;
    do {
      if (uVar3 == 0) {
        return;
      }
      uVar3 = uVar3 - 1;
      pcVar2 = unaff_DI;
      unaff_DI = unaff_DI + 1;
      pcVar1 = unaff_SI;
      unaff_SI = unaff_SI + 1;
    } while (*pcVar1 == *pcVar2);
  }
  return;
}


/* ===== FUN_2ba9_4128 @ 2ba9:4128 size=18 ===== */

void __stdcall16far FUN_2ba9_4128(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = 1;
  ((undefined1 *)param_2)[1] = param_1;
  return;
}


/* ===== FUN_2ba9_413a @ 2ba9:413a size=27 ===== */

void __stdcall16far FUN_2ba9_413a(int param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  puVar3 = (undefined1 *)param_3;
  puVar2 = (undefined1 *)param_2;
  *param_3 = (char)param_1;
  for (; puVar3 = puVar3 + 1, param_1 != 0; param_1 = param_1 + -1) {
    puVar1 = puVar2;
    puVar2 = puVar2 + 1;
    *puVar3 = *puVar1;
  }
  return;
}


/* ===== FUN_2000_fbe5 @ 2000:fbe5 size=95 ===== */

void __stdcall16far
FUN_2000_fbe5(int param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined2 uVar5;
  undefined1 local_202 [256];
  undefined1 local_102 [256];
  
  if (param_1 < 1) {
    param_1 = 1;
  }
  puVar4 = local_102;
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  uVar1 = (undefined2)param_3;
  uVar5 = unaff_SS;
  FUN_2ba9_404a(param_1 + -1,1,uVar1,uVar2);
  FUN_2ba9_408b((int)param_4,(int)((ulong)param_4 >> 0x10));
  puVar3 = local_202;
  FUN_2ba9_404a(0xff,param_1,uVar1,uVar2);
  FUN_2ba9_408b(puVar3,unaff_SS);
  FUN_2ba9_4026(param_2,uVar1,uVar2,puVar4,uVar5);
  return;
}


/* ===== FUN_2ba9_41b4 @ 2ba9:41b4 size=111 ===== */

void __stdcall16far FUN_2ba9_41b4(int param_1,int param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined2 uVar5;
  undefined1 local_202 [256];
  undefined1 local_102 [256];
  
  if (((0 < param_1) && (0 < param_2)) && (param_2 < 0x100)) {
    if (0xff < param_1) {
      param_1 = 0xff;
    }
    puVar4 = local_102;
    uVar2 = (undefined2)((ulong)param_3 >> 0x10);
    uVar1 = (undefined2)param_3;
    uVar5 = unaff_SS;
    FUN_2ba9_404a(param_2 + -1,1,uVar1,uVar2);
    puVar3 = local_202;
    FUN_2ba9_404a(0xff,param_2 + param_1,uVar1,uVar2);
    FUN_2ba9_408b(puVar3,unaff_SS);
    FUN_2ba9_4026(0xff,uVar1,uVar2,puVar4,uVar5);
  }
  return;
}


/* ===== FUN_2ba9_430a @ 2ba9:430a size=28 ===== */

void __cdecl16near FUN_2ba9_430a(void)

{
  ulong uVar1;
  uint in_AX;
  char cVar3;
  byte bVar2;
  uint in_DX;
  byte *unaff_DI;
  undefined2 unaff_ES;
  
  if ((int)in_DX < 0) {
    FUN_2ba9_4326();
    unaff_DI[-1] = 0x2d;
    return;
  }
  do {
    uVar1 = (ulong)in_DX;
    in_DX = in_DX / 10;
    uVar1 = uVar1 % 10 << 0x10 | (ulong)in_AX;
    in_AX = (uint)(uVar1 / 10);
    cVar3 = (char)(uVar1 % 10);
    bVar2 = cVar3 + 0x30;
    if (0x39 < bVar2) {
      bVar2 = cVar3 + 0x37;
    }
    unaff_DI = unaff_DI + -1;
    *unaff_DI = bVar2;
  } while (in_AX != 0 || in_DX != 0);
  return;
}


/* ===== FUN_2ba9_4326 @ 2ba9:4326 size=32 ===== */

void __cdecl16near FUN_2ba9_4326(void)

{
  ulong uVar1;
  uint in_AX;
  char cVar3;
  byte bVar2;
  uint in_BX;
  uint unaff_SI;
  byte *unaff_DI;
  undefined2 unaff_ES;
  
  do {
    uVar1 = (ulong)in_BX;
    in_BX = in_BX / unaff_SI;
    uVar1 = uVar1 % (ulong)unaff_SI << 0x10 | (ulong)in_AX;
    in_AX = (uint)(uVar1 / unaff_SI);
    cVar3 = (char)(uVar1 % (ulong)unaff_SI);
    bVar2 = cVar3 + 0x30;
    if (0x39 < bVar2) {
      bVar2 = cVar3 + 0x37;
    }
    unaff_DI = unaff_DI + -1;
    *unaff_DI = bVar2;
  } while (in_AX != 0 || in_BX != 0);
  return;
}


/* ===== FUN_2ba9_4346 @ 2ba9:4346 size=167 ===== */

undefined4 __cdecl16near FUN_2ba9_4346(void)

{
  ulong uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int in_CX;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  byte bVar9;
  uint uVar10;
  char cVar11;
  uint uVar12;
  byte *unaff_DI;
  undefined2 unaff_ES;
  bool bVar13;
  
  iVar2 = 0;
  uVar6 = 0;
  uVar12 = 0;
  if (in_CX == 0) goto LAB_2ba9_43ab;
  if (*unaff_DI == 0x2b) {
LAB_2ba9_435b:
    unaff_DI = unaff_DI + 1;
    in_CX = in_CX + -1;
    if (in_CX == 0) goto LAB_2ba9_43ab;
  }
  else if (*unaff_DI == 0x2d) {
    uVar12 = 0xffff;
    goto LAB_2ba9_435b;
  }
  if (*unaff_DI != 0x24) {
    do {
      uVar10 = (uint)(byte)(*unaff_DI - 0x30);
      if ((byte)(*unaff_DI - 0x3a) < 0xf6) break;
      if ((uVar6 & 0xf000) != 0) goto LAB_2ba9_43ab;
      uVar3 = iVar2 * 2;
      uVar7 = uVar6 << 1 | (uint)(iVar2 < 0);
      iVar4 = iVar2 << 2;
      uVar5 = iVar2 * 8;
      uVar6 = iVar2 * 10;
      iVar2 = uVar6 + uVar10;
      uVar6 = ((uVar7 << 1 | (uint)((int)uVar3 < 0)) << 1 | (uint)(iVar4 < 0)) + uVar7 +
              (uint)CARRY2(uVar5,uVar3) + (uint)CARRY2(uVar6,uVar10);
      unaff_DI = unaff_DI + 1;
      in_CX = in_CX + -1;
    } while (in_CX != 0);
LAB_2ba9_4395:
    if (iVar2 != 0 || uVar6 != 0) {
      if ((int)uVar12 < 0) {
        bVar13 = iVar2 != 0;
        iVar2 = -iVar2;
        uVar6 = -(uint)bVar13 - uVar6;
      }
      if ((int)(uVar12 ^ uVar6) < 0) goto LAB_2ba9_43ab;
    }
    return CONCAT22(uVar6,iVar2);
  }
  iVar4 = in_CX + -1;
  if (iVar4 != 0) {
    do {
      unaff_DI = unaff_DI + 1;
      bVar8 = *unaff_DI;
      if (0x60 < bVar8) {
        bVar8 = bVar8 - 0x20;
      }
      bVar9 = bVar8 - 0x30;
      if ((byte)(bVar8 - 0x3a) < 0xf6) {
        if ((byte)(bVar8 + 0xb9) < 0xfa) goto LAB_2ba9_4395;
        bVar9 = bVar8 - 0x37;
      }
      cVar11 = '\x04';
      do {
        bVar13 = iVar2 < 0;
        iVar2 = iVar2 << 1;
        uVar1 = (ulong)CONCAT12(bVar13,uVar6) << 1;
        uVar6 = (uint)uVar1 | (uint)bVar13;
        if ((uVar1 & 0x10000) != 0) goto LAB_2ba9_43ab;
        cVar11 = cVar11 + -1;
      } while (cVar11 != '\0');
      iVar2 = CONCAT11((char)((uint)iVar2 >> 8),(byte)iVar2 | bVar9);
      iVar4 = iVar4 + -1;
      if (iVar4 == 0) {
        if ((int)uVar12 < 0) {
          bVar13 = iVar2 != 0;
          iVar2 = -iVar2;
          uVar6 = -(uint)bVar13 - uVar6;
        }
        return CONCAT22(uVar6,iVar2);
      }
    } while( true );
  }
LAB_2ba9_43ab:
  return CONCAT22(uVar6,iVar2);
}


/* ===== FUN_2ba9_43ed @ 2ba9:43ed size=75 ===== */

void __stdcall16far FUN_2ba9_43ed(int param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int in_CX;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined1 auStack_22 [32];
  
  FUN_2ba9_430a();
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  if (param_1 < param_3) {
    param_3 = param_1;
  }
  if (param_1 < in_CX) {
    in_CX = param_1;
  }
  if (param_3 < in_CX) {
    param_3 = in_CX;
  }
  puVar4 = (undefined1 *)param_2 + 1;
  *param_2 = (char)param_3;
  param_3 = param_3 - in_CX;
  puVar3 = auStack_22 + 0x20;
  if (param_3 != 0) {
    for (; param_3 != 0; param_3 = param_3 + -1) {
      puVar1 = puVar4;
      puVar4 = puVar4 + 1;
      *puVar1 = 0x20;
    }
    puVar3 = auStack_22 + 0x20;
  }
  for (; in_CX != 0; in_CX = in_CX + -1) {
    puVar2 = puVar4;
    puVar4 = puVar4 + 1;
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar2 = *puVar1;
  }
  return;
}


/* ===== FUN_2ba9_4438 @ 2ba9:4438 size=49 ===== */

undefined2 __stdcall16far FUN_2ba9_4438(int *param_1,byte *param_2)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  bool bVar5;
  
  bVar5 = false;
  uVar2 = (uint)*param_2;
  pbVar4 = (byte *)param_2;
  while ((pbVar4 = pbVar4 + 1, uVar2 != 0 && (bVar5 = *pbVar4 < 0x20, *pbVar4 == 0x20))) {
    uVar2 = uVar2 - 1;
  }
  uVar1 = FUN_2ba9_4346();
  if ((bVar5) || (iVar3 = 0, uVar2 != 0)) {
    iVar3 = (int)pbVar4 - (int)(byte *)param_2;
    uVar1 = 0;
  }
  *param_1 = iVar3;
  return uVar1;
}


/* ===== FUN_2ba9_4480 @ 2ba9:4480 size=27 ===== */

undefined2 __stdcall16far FUN_2ba9_4480(void)

{
  undefined2 uVar1;
  undefined2 in_CX;
  int unaff_DI;
  undefined2 unaff_ES;
  undefined1 in_CF;
  
  uVar1 = FUN_2ba9_44b0();
  if ((!(bool)in_CF) && (uVar1 = in_CX, *(int *)(unaff_DI + 4) != 1)) {
    uVar1 = FUN_2ba9_3f34();
  }
  return uVar1;
}


/* ===== FUN_2ba9_44b0 @ 2ba9:44b0 size=69 ===== */

undefined2 __cdecl16near FUN_2ba9_44b0(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined2 unaff_DS;
  
  if (*(int *)((int)param_3 + 2) == -0x284d) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    pcVar1 = (code *)swi(0x21);
    uVar2 = (*pcVar1)();
    return uVar2;
  }
  *(undefined2 *)0x79a = 0x67;
  return 0;
}


/* ===== FUN_2ba9_44f5 @ 2ba9:44f5 size=36 ===== */

void __stdcall16far FUN_2ba9_44f5(int param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  byte bVar5;
  
  puVar3 = (undefined1 *)param_3;
  puVar4 = (undefined1 *)param_2;
  bVar5 = 0;
  if (puVar3 < puVar4) {
    puVar3 = puVar3 + param_1 + -1;
    puVar4 = puVar4 + param_1 + -1;
    bVar5 = 1;
  }
  for (; param_1 != 0; param_1 = param_1 + -1) {
    puVar2 = puVar4;
    puVar4 = puVar4 + (uint)bVar5 * -2 + 1;
    puVar1 = puVar3;
    puVar3 = puVar3 + (uint)bVar5 * -2 + 1;
    *puVar2 = *puVar1;
  }
  return;
}


/* ===== FUN_2ba9_4519 @ 2ba9:4519 size=20 ===== */

void __stdcall16far FUN_2ba9_4519(undefined1 param_1,int param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)param_3;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    puVar1 = puVar2;
    puVar2 = puVar2 + 1;
    *puVar1 = param_1;
  }
  return;
}


/* ===== FUN_2ba9_452d @ 2ba9:452d size=19 ===== */

byte __stdcall16far FUN_2ba9_452d(byte param_1)

{
  if ((0x60 < param_1) && (param_1 < 0x7b)) {
    param_1 = param_1 - 0x20;
  }
  return param_1;
}


/* ===== FUN_2ba9_4540 @ 2ba9:4540 size=18 ===== */

void __cdecl16near FUN_2ba9_4540(void)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 unaff_DS;
  
  puVar3 = (undefined2 *)0x7b0;
  for (iVar2 = 0xfc3; iVar2 != 0; iVar2 = iVar2 + -1) {
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar1 = 0;
  }
  return;
}


