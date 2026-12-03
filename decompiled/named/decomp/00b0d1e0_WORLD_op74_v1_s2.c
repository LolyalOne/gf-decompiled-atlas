// Address:   0x00b0d1e0
// Name:      FUN_00b0d1e0
// Size:      2172 bytes
// Signature: undefined FUN_00b0d1e0()
// Callers:   0x00b0f943


void FUN_00b0d1e0(void)

{
  char *pcVar1;
  char cVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  ushort uVar7;
  uint uVar8;
  uint *puVar9;
  undefined1 local_d4 [4];
  undefined1 local_d0 [4];
  undefined1 local_cc [4];
  undefined1 local_c8 [4];
  undefined1 local_c4 [4];
  uint local_c0;
  int local_bc;
  undefined1 local_b8 [4];
  undefined1 local_b4 [4];
  undefined1 local_b0 [4];
  undefined1 local_ac [4];
  undefined1 local_a8 [4];
  undefined1 local_a4 [4];
  undefined1 local_a0 [4];
  char *local_9c;
  int local_98;
  undefined1 local_93;
  undefined1 local_92;
  undefined1 local_91;
  undefined4 local_90;
  uint *local_8c;
  ushort local_88 [2];
  undefined1 local_84 [4];
  uint local_80;
  undefined4 local_70;
  uint local_6c;
  undefined1 local_68 [4];
  uint local_64;
  undefined4 local_54;
  uint local_50;
  undefined1 local_4c [4];
  uint local_48;
  undefined4 local_38;
  uint local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c2fca0;
  local_10 = ExceptionList;
  uVar4 = DAT_00d39fcc ^ (uint)(local_30 + 0x2c);
  ExceptionList = &local_10;
  pcVar1 = (char *)(in_ECX + -8);
  local_9c = pcVar1;
  local_14 = uVar4;
  FUN_00a2522e(pcVar1);
  DAT_00d7ba0c = *pcVar1;
  if (*pcVar1 == '\x02') {
    FUN_00a415a0();
  }
  else {
    cVar2 = *pcVar1;
    if (cVar2 == '\x05') {
      FUN_00a25384(&local_90);
      FUN_00a25384(&local_8c);
      DAT_00d7ba28 = local_90;
      DAT_00d7ba2c = local_8c;
    }
    else if (cVar2 == '\a') {
      FUN_00a252d6(&DAT_00d7ba34);
    }
    else if (cVar2 == '\x06') {
      FUN_00a25384(&DAT_00d7ba30);
    }
    else {
      if (cVar2 != '\b') {
        FUN_00a2532d(&DAT_00d570c4);
      }
      uVar7 = 0;
      if (*pcVar1 == '\0') {
        FUN_00a415a0();
      }
      else if (*pcVar1 == '\x01') {
        FUN_00a41530(uVar4);
      }
      local_98 = 0;
      if ((*pcVar1 == '\0') || (*pcVar1 == '\x01')) {
        FUN_00a25384(&DAT_00d7ba10);
        FUN_00a25384(&DAT_00d7ba14);
        FUN_00a25c5a(&DAT_00d570e0);
        FUN_00a2522e(&DAT_00d7ba0d);
        FUN_00a25384(&DAT_00d7ba1c);
        FUN_00a25384(&local_98);
        DAT_00d570d8 = local_98;
        FUN_00a25384(&DAT_00d7ba18);
        FUN_00a25384(&DAT_00d570cc);
        FUN_00a252d6(&DAT_00d570d0);
        FUN_00a25c5a(&DAT_00d570fc);
        FUN_0065b030(&DAT_00d7ba28);
        local_8c = (uint *)0x0;
        FUN_00a252d6(&local_8c);
        DAT_00d7ba24 = local_8c._0_2_;
        FUN_00a25384(&DAT_00d7ba30);
        FUN_00a252d6(&DAT_00d7ba34);
        FUN_00a2522e(&DAT_00d7ba0e);
        FUN_00a252d6(&DAT_00d7ba38);
      }
      FUN_00a2532d(local_88);
      local_50 = 0xf;
      local_54 = 0;
      local_64 = local_64 & 0xffffff00;
      local_18 = 0xf;
      local_1c = 0;
      local_2c = local_2c & 0xffffff00;
      local_34 = 0xf;
      local_38 = 0;
      local_48 = local_48 & 0xffffff00;
      local_8 = 2;
      if (local_88[0] != 0) {
        do {
          FUN_00a25384(&local_bc);
          FUN_00a25384(local_c8);
          FUN_00a25c5a(local_68);
          FUN_00a252d6(local_a4);
          FUN_00a252d6(local_a0);
          FUN_00a252d6(local_b0);
          FUN_00a2522e(&local_91);
          FUN_00a2532d(local_b8);
          FUN_00a2522e(&local_92);
          FUN_00a2532d(local_b4);
          FUN_00a25384(local_d4);
          FUN_00a25384(local_d0);
          FUN_00a25c5a(local_30);
          FUN_00a25c5a(local_4c);
          FUN_00a253d9(local_cc);
          FUN_00a252d6(local_ac);
          FUN_00a252d6(local_a8);
          if ((local_bc == local_98) || (local_bc == DAT_00d570d8)) {
            DAT_00d570c8 = uVar7;
          }
          FUN_00ba9d20(&local_bc);
          FUN_00ba9d20(local_c8);
          FUN_00500860(local_68);
          FUN_005fda40(local_a4);
          FUN_005fda40(local_a0);
          FUN_005fda40(local_b0);
          FUN_006c3060(&local_91);
          FUN_005fda40(local_b8);
          local_93 = local_92;
          FUN_005fdab0(&local_93);
          FUN_005fda40(local_b4);
          FUN_00ba9d20(local_d4);
          FUN_00ba9d20(local_d0);
          FUN_00500860(local_30);
          FUN_00500860(local_4c);
          FUN_00746660(local_cc);
          FUN_005fda40(local_ac);
          FUN_005fda40(local_a8);
          uVar7 = uVar7 + 1;
        } while (uVar7 < local_88[0]);
      }
      uVar7 = 0;
      iVar5 = DAT_00d7ba58;
      iVar6 = DAT_00d7ba5c;
      while( true ) {
        if (iVar5 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = iVar6 - iVar5 >> 2;
        }
        uVar8 = (uint)uVar7;
        if (uVar4 <= uVar8) goto LAB_00b0d695;
        if ((iVar5 == 0) || ((uint)(iVar6 - iVar5 >> 2) <= uVar8)) {
          FUN_004dd294();
          iVar5 = DAT_00d7ba58;
          iVar6 = DAT_00d7ba5c;
        }
        if (*(int *)(iVar5 + uVar8 * 4) == local_98) break;
        uVar7 = uVar7 + 1;
      }
      DAT_00d570c8 = uVar7;
LAB_00b0d695:
      if ((*local_9c == '\0') || (*local_9c == '\x03')) {
        local_6c = 0xf;
        local_70 = 0;
        local_80 = local_80 & 0xffffff00;
        local_8 = CONCAT31(local_8._1_3_,3);
        local_8c = DAT_00d7bbbc;
        if (DAT_00d7bbbc < DAT_00d7bbb8) {
          FUN_004dd294();
        }
        puVar3 = DAT_00d7bbb8;
        if (DAT_00d7bbbc < DAT_00d7bbb8) {
          FUN_004dd294();
        }
        FUN_005fd130(&local_90,&DAT_00d7bbb4,puVar3,&DAT_00d7bbb4,local_8c);
        FUN_00a2532d(local_88);
        uVar7 = 0;
        if (local_88[0] != 0) {
          do {
            FUN_00a25c5a(local_84);
            FUN_00500860(local_84);
            uVar7 = uVar7 + 1;
          } while (uVar7 < local_88[0]);
        }
        local_8 = CONCAT31(local_8._1_3_,2);
        if (0xf < local_6c) {
          OpDelete_Wrapper(local_80);
          return;
        }
      }
      puVar3 = DAT_00d7bbcc;
      if ((*local_9c == '\0') || (*local_9c == '\x04')) {
        puVar9 = DAT_00d7bbc8;
        if ((DAT_00d7bbcc < DAT_00d7bbc8) &&
           (FUN_004dd294(), puVar9 = DAT_00d7bbc8, DAT_00d7bbcc < DAT_00d7bbc8)) {
          FUN_004dd294();
        }
        if (puVar9 != puVar3) {
          iVar5 = (int)DAT_00d7bbcc - (int)puVar3 >> 2;
          local_8c = puVar9 + iVar5;
          if (0 < iVar5) {
            _memmove_s(puVar9,iVar5 * 4,puVar3,iVar5 * 4);
          }
          DAT_00d7bbcc = local_8c;
        }
        FUN_00a2532d(local_88);
        uVar7 = 0;
        if (local_88[0] != 0) {
          do {
            FUN_00a2542e(&local_8c);
            puVar3 = DAT_00d7bbcc;
            if ((DAT_00d7bbc8 == (uint *)0x0) ||
               ((uint)(DAT_00d7bbd0 - (int)DAT_00d7bbc8 >> 2) <=
                (uint)((int)DAT_00d7bbcc - (int)DAT_00d7bbc8 >> 2))) {
              if (DAT_00d7bbcc < DAT_00d7bbc8) {
                FUN_004dd294();
              }
              FUN_006c7090(local_c4,&DAT_00d7bbc4,puVar3,&local_8c);
            }
            else {
              *DAT_00d7bbcc = (uint)local_8c;
              DAT_00d7bbcc = DAT_00d7bbcc + 1;
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < local_88[0]);
        }
      }
      pcVar1 = local_9c;
      if ((*local_9c == '\0') || (*local_9c == '\t')) {
        FUN_00a252d6(&DAT_00d570dc);
        FUN_00a25384(&DAT_00d7ba3c);
        FUN_00a25384(&DAT_00d7ba40);
        FUN_00a25384(&DAT_00d7ba44);
        FUN_00a25384(&DAT_00d7ba48);
        FUN_00a25384(&DAT_00d7ba50);
      }
      cVar2 = *pcVar1;
      if ((cVar2 == '\0') || (cVar2 == '\n')) {
        FUN_00a252d6(&DAT_00d7ba4c);
      }
      puVar3 = DAT_00d7bc1c;
      cVar2 = *pcVar1;
      if ((cVar2 == '\0') || (cVar2 == '\v')) {
        puVar9 = DAT_00d7bc18;
        if ((DAT_00d7bc1c < DAT_00d7bc18) &&
           (FUN_004dd294(), puVar9 = DAT_00d7bc18, DAT_00d7bc1c < DAT_00d7bc18)) {
          FUN_004dd294();
        }
        if (puVar9 != puVar3) {
          iVar5 = (int)DAT_00d7bc1c - (int)puVar3 >> 2;
          local_8c = puVar9 + iVar5;
          if (0 < iVar5) {
            _memmove_s(puVar9,iVar5 * 4,puVar3,iVar5 * 4);
          }
          DAT_00d7bc1c = local_8c;
        }
        FUN_00a2532d(local_88);
        uVar4 = 0;
        if (local_88[0] != 0) {
          do {
            local_c0 = 0;
            FUN_00a25384(&local_c0);
            puVar3 = DAT_00d7bc1c;
            if ((DAT_00d7bc18 == (uint *)0x0) ||
               ((uint)(DAT_00d7bc20 - (int)DAT_00d7bc18 >> 2) <=
                (uint)((int)DAT_00d7bc1c - (int)DAT_00d7bc18 >> 2))) {
              if (DAT_00d7bc1c < DAT_00d7bc18) {
                FUN_004dd294();
              }
              FUN_006c7090(&local_90,&DAT_00d7bc14,puVar3,&local_c0);
            }
            else {
              *DAT_00d7bc1c = local_c0;
              DAT_00d7bc1c = DAT_00d7bc1c + 1;
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < local_88[0]);
        }
      }
      if (0xf < local_34) {
        OpDelete_Wrapper(local_48);
        return;
      }
      local_34 = 0xf;
      local_38 = 0;
      local_48 = local_48 & 0xffffff00;
      if (0xf < local_18) {
        OpDelete_Wrapper(local_2c);
        return;
      }
      local_18 = 0xf;
      local_1c = 0;
      local_2c = local_2c & 0xffffff00;
      if (0xf < local_50) {
        OpDelete_Wrapper(local_64);
        return;
      }
    }
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_30 + 0x2c));
  return;
}

