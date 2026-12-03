// === GrandFantasia.exe FULL DECOMPILE batch_0725.c (funcs 28961..29000 / 52225) ===

// --- FUN_00b3cec0 @ 00b3cec0 (117 bytes) ---

undefined4 * __thiscall
FUN_00b3cec0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c33413;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00b82070(param_3);
  *param_1 = &PTR_FUN_00cc21ec;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = param_2;
  local_8 = 1;
  param_1[10] = param_4;
  *(undefined1 *)(param_1 + 0xb) = param_5;
  FUN_00b82ef0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b3cf40 @ 00b3cf40 (1249 bytes) ---

undefined4
FUN_00b3cf40(undefined4 param_1,int param_2,int *param_3,char *param_4,undefined4 param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 ****ppppuVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined1 local_e4 [12];
  undefined1 local_d8 [4];
  undefined4 local_d4;
  uint local_c0;
  undefined **local_bc [3];
  int local_b0;
  int local_ac;
  undefined4 local_a8;
  undefined **local_8c;
  int local_88;
  code *local_84;
  char *local_5c;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined4 ***local_50 [4];
  undefined4 local_40;
  uint local_3c;
  undefined4 local_38;
  int *local_34;
  int local_30;
  uint local_2c;
  undefined1 local_28 [4];
  char *local_24;
  char *local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined1 local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar7 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c34eec;
  local_10 = ExceptionList;
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    iVar3 = param_2 + 4;
  }
  else {
    iVar3 = *(int *)(param_2 + 4);
  }
  puVar5 = (undefined4 *)(param_2 + 4);
  ExceptionList = &local_10;
  local_18 = puVar5;
  FUN_004fe0f0(iVar3,0,0x8000);
  local_8 = 0;
  cVar1 = (*(code *)local_8c[1])();
  if (cVar1 == '\0') {
    if (0xf < *(uint *)(iVar7 + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    pcVar10 = "[LOST] Open %s is fail.";
    param_5 = 0x39;
  }
  else {
    uVar2 = FUN_004fddf0();
    if (uVar2 != 0) {
      local_24 = (char *)0x0;
      local_20 = (char *)0x0;
      local_1c = 0;
      local_8 = CONCAT31(local_8._1_3_,1);
      local_14[0] = 0;
      FUN_00a0b6a0(uVar2 + 1,local_14);
      if ((local_24 == (char *)0x0) || ((uint)((int)local_20 - (int)local_24) <= uVar2)) {
        FUN_004dd294();
      }
      local_24[uVar2] = '\0';
      uVar9 = 0;
      local_2c = CONCAT31(local_2c._1_3_,0x2c);
      if ((local_24 == (char *)0x0) || (local_20 == local_24)) {
        FUN_004dd294();
      }
      local_30 = 1;
      iVar3 = (*local_84)(&local_8c,local_24,uVar2,&local_30,1);
      local_88 = local_88 + iVar3;
      if ((local_24 == (char *)0x0) || (local_20 == local_24)) {
        FUN_004dd294();
      }
      if (*local_24 != 'V') {
        if (local_20 == local_24) {
          FUN_004dd294();
        }
        local_2c = CONCAT31(local_2c._1_3_,*local_24);
        uVar9 = 1;
      }
      local_14[0] = 0x5c;
      iVar3 = FUN_00b3c750(local_14,0xffffffff,1);
      iVar3 = FUN_006030b0(local_d8,iVar3 + 1,0xffffffff);
      local_8._0_1_ = 2;
      iVar3 = FUN_00535f10(0,*(undefined4 *)(iVar3 + 0x14),"C_TextLimit.ini",0xf);
      uVar4 = param_1;
      if (iVar3 != 0) {
        uVar4 = 0x3b6;
      }
      FUN_00b3cec0(uVar4,local_28,uVar9,local_2c);
      if (0xf < local_c0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_d4);
      }
      if (local_b0 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = local_ac - local_b0 >> 2;
      }
      local_3c = 0xf;
      local_40 = 0;
      local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
      local_8._0_1_ = 5;
      FUN_00b82530(local_54);
      cVar1 = (**(code **)(*local_34 + 4))(local_54);
      if (cVar1 == '\0') {
        ppppuVar8 = (undefined4 ****)local_50[0];
        if (local_3c < 0x10) {
          ppppuVar8 = local_50;
        }
        puVar5 = local_18;
        if (0xf < *(uint *)(iVar7 + 0x18)) {
          puVar5 = (undefined4 *)*local_18;
        }
        param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
        param_5 = 0x5b;
        FUN_00b440d0(&param_4,0,&DAT_00cc22bc,puVar5,ppppuVar8);
        if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_50[0]);
        }
        local_3c = 0xf;
        local_40 = 0;
        local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00b3c8d0();
        if (local_24 != (char *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_24);
        }
        local_24 = (char *)0x0;
        local_20 = (char *)0x0;
        local_1c = 0;
      }
      else {
        FUN_00b75cd0(&local_2c);
        uVar2 = iVar3 - 2;
        if (uVar2 % local_2c == 0) {
          local_18 = (undefined4 *)0x0;
          if (0 < (int)uVar2) {
            param_3 = local_34 + 1;
            do {
              local_30 = FUN_00401370(0x160);
              local_8._0_1_ = 6;
              if (local_30 == 0) {
                piVar6 = (int *)0x0;
              }
              else {
                piVar6 = (int *)FUN_00b3ce20();
              }
              local_8._0_1_ = 5;
              (*(code *)param_4)(local_bc,&param_1,piVar6);
              local_38 = param_1;
              local_34 = piVar6;
              iVar7 = FUN_00b64a70(local_e4,&local_38);
              if (*(char *)(iVar7 + 8) == '\0') {
                local_5c = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
                local_58 = 0x6b;
                uVar9 = FUN_00403d50(param_1);
                FUN_00b440d0(&local_5c,0,"Error: %s <ID=%d>  DB Map ID Duplicate!!!",uVar9);
                if (piVar6 != (int *)0x0) {
                  FUN_00b29dc0();
                    /* WARNING: Subroutine does not return */
                  FUN_004013b0(piVar6);
                }
              }
              local_18 = (undefined4 *)((int)local_18 + local_2c);
            } while ((int)local_18 < (int)uVar2);
          }
          if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_50[0]);
          }
          local_3c = 0xf;
          local_40 = 0;
          local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
          local_8 = CONCAT31(local_8._1_3_,1);
          local_bc[0] = &PTR_FUN_00cc21ec;
          if (local_b0 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_b0);
          }
          local_b0 = 0;
          local_ac = 0;
          local_a8 = 0;
          FUN_00b82090();
          if (local_24 == (char *)0x0) {
            local_24 = (char *)0x0;
            local_20 = (char *)0x0;
            local_1c = 0;
            local_8 = 0xffffffff;
            local_8c = &PTR_FUN_00c5fa6c;
            FUN_004db3a0();
            ExceptionList = local_10;
            return 1;
          }
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_24);
        }
        puVar5 = local_18;
        if (0xf < *(uint *)(iVar7 + 0x18)) {
          puVar5 = (undefined4 *)*local_18;
        }
        param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
        param_5 = 0x62;
        FUN_00b440d0(&param_4,0,&DAT_00cc2298,puVar5,local_2c);
        FUN_006703d0();
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00b3c8d0();
        FUN_006b4ab0();
      }
      goto LAB_00b3cfe0;
    }
    if (0xf < *(uint *)(iVar7 + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    pcVar10 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar10,puVar5);
LAB_00b3cfe0:
  local_8 = 0xffffffff;
  local_8c = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b3d440 @ 00b3d440 (21 bytes) ---

undefined4 __fastcall FUN_00b3d440(int param_1)

{
  if (*(int *)(param_1 + 0x20c) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x20c) + 0x28);
  }
  return *(undefined4 *)(param_1 + 0xfc);
}



// --- FUN_00b3d460 @ 00b3d460 (21 bytes) ---

undefined4 __fastcall FUN_00b3d460(int param_1)

{
  if (*(int *)(param_1 + 0x20c) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x20c) + 0x2c);
  }
  return *(undefined4 *)(param_1 + 0x100);
}



// --- FUN_00b3d480 @ 00b3d480 (23 bytes) ---

undefined4 __fastcall FUN_00b3d480(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x20c);
  uVar2 = (undefined2)((uint)iVar1 >> 0x10);
  if (iVar1 != 0) {
    return CONCAT22(uVar2,*(undefined2 *)(iVar1 + 0x30));
  }
  return CONCAT22(uVar2,*(undefined2 *)(param_1 + 0x104));
}



// --- FUN_00b3d4a0 @ 00b3d4a0 (23 bytes) ---

undefined4 __fastcall FUN_00b3d4a0(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x20c);
  uVar2 = (undefined2)((uint)iVar1 >> 0x10);
  if (iVar1 != 0) {
    return CONCAT22(uVar2,*(undefined2 *)(iVar1 + 0x32));
  }
  return CONCAT22(uVar2,*(undefined2 *)(param_1 + 0x106));
}



// --- FUN_00b3d4c0 @ 00b3d4c0 (23 bytes) ---

undefined4 __fastcall FUN_00b3d4c0(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x20c);
  uVar2 = (undefined2)((uint)iVar1 >> 0x10);
  if (iVar1 != 0) {
    return CONCAT22(uVar2,*(undefined2 *)(iVar1 + 0x34));
  }
  return CONCAT22(uVar2,*(undefined2 *)(param_1 + 0x108));
}



// --- FUN_00b3d4e0 @ 00b3d4e0 (23 bytes) ---

undefined4 __fastcall FUN_00b3d4e0(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x20c);
  uVar2 = (undefined2)((uint)iVar1 >> 0x10);
  if (iVar1 != 0) {
    return CONCAT22(uVar2,*(undefined2 *)(iVar1 + 0x36));
  }
  return CONCAT22(uVar2,*(undefined2 *)(param_1 + 0x10a));
}



// --- FUN_00b3d500 @ 00b3d500 (23 bytes) ---

undefined4 __fastcall FUN_00b3d500(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x20c);
  uVar2 = (undefined2)((uint)iVar1 >> 0x10);
  if (iVar1 != 0) {
    return CONCAT22(uVar2,*(undefined2 *)(iVar1 + 0x38));
  }
  return CONCAT22(uVar2,*(undefined2 *)(param_1 + 0x10c));
}



// --- FUN_00b3d520 @ 00b3d520 (21 bytes) ---

undefined4 __fastcall FUN_00b3d520(int param_1)

{
  if (*(int *)(param_1 + 0x20c) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x20c) + 0x3c);
  }
  return *(undefined4 *)(param_1 + 0x110);
}



// --- FUN_00b3d540 @ 00b3d540 (21 bytes) ---

undefined4 __fastcall FUN_00b3d540(int param_1)

{
  if (*(int *)(param_1 + 0x20c) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x20c) + 0x40);
  }
  return *(undefined4 *)(param_1 + 0x114);
}



// --- FUN_00b3d560 @ 00b3d560 (21 bytes) ---

undefined4 __fastcall FUN_00b3d560(int param_1)

{
  if (*(int *)(param_1 + 0x20c) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x20c) + 0x44);
  }
  return *(undefined4 *)(param_1 + 0x120);
}



// --- FUN_00b3d580 @ 00b3d580 (21 bytes) ---

undefined4 __fastcall FUN_00b3d580(int param_1)

{
  if (*(int *)(param_1 + 0x20c) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x20c) + 0x48);
  }
  return *(undefined4 *)(param_1 + 0x124);
}



// --- FUN_00b3d5a0 @ 00b3d5a0 (21 bytes) ---

undefined4 __fastcall FUN_00b3d5a0(int param_1)

{
  if (*(int *)(param_1 + 0x20c) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x20c) + 0x4c);
  }
  return *(undefined4 *)(param_1 + 0x128);
}



// --- FUN_00b3d5c0 @ 00b3d5c0 (21 bytes) ---

undefined4 __fastcall FUN_00b3d5c0(int param_1)

{
  if (*(int *)(param_1 + 0x20c) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x20c) + 0x50);
  }
  return *(undefined4 *)(param_1 + 300);
}



// --- FUN_00b3d5e0 @ 00b3d5e0 (21 bytes) ---

undefined4 __fastcall FUN_00b3d5e0(int param_1)

{
  if (*(int *)(param_1 + 0x20c) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x20c) + 0x54);
  }
  return *(undefined4 *)(param_1 + 0x130);
}



// --- FUN_00b3d600 @ 00b3d600 (21 bytes) ---

undefined4 __fastcall FUN_00b3d600(int param_1)

{
  int iVar1;
  undefined3 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x20c);
  uVar2 = (undefined3)((uint)iVar1 >> 8);
  if (iVar1 != 0) {
    return CONCAT31(uVar2,*(undefined1 *)(iVar1 + 0x58));
  }
  return CONCAT31(uVar2,*(undefined1 *)(param_1 + 0x134));
}



// --- FUN_00b3d620 @ 00b3d620 (21 bytes) ---

undefined4 __fastcall FUN_00b3d620(int param_1)

{
  int iVar1;
  undefined3 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x20c);
  uVar2 = (undefined3)((uint)iVar1 >> 8);
  if (iVar1 != 0) {
    return CONCAT31(uVar2,*(undefined1 *)(iVar1 + 0x59));
  }
  return CONCAT31(uVar2,*(undefined1 *)(param_1 + 0x135));
}



// --- FUN_00b3d640 @ 00b3d640 (23 bytes) ---

undefined4 __fastcall FUN_00b3d640(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x20c);
  uVar2 = (undefined2)((uint)iVar1 >> 0x10);
  if (iVar1 != 0) {
    return CONCAT22(uVar2,*(undefined2 *)(iVar1 + 0x5a));
  }
  return CONCAT22(uVar2,*(undefined2 *)(param_1 + 0x136));
}



// --- FUN_00b3d660 @ 00b3d660 (21 bytes) ---

undefined4 __fastcall FUN_00b3d660(int param_1)

{
  if (*(int *)(param_1 + 0x20c) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x20c) + 0x5c);
  }
  return *(undefined4 *)(param_1 + 0x138);
}



// --- FUN_00b3d680 @ 00b3d680 (23 bytes) ---

undefined4 __fastcall FUN_00b3d680(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x20c);
  uVar2 = (undefined2)((uint)iVar1 >> 0x10);
  if (iVar1 != 0) {
    return CONCAT22(uVar2,*(undefined2 *)(iVar1 + 0x60));
  }
  return CONCAT22(uVar2,*(undefined2 *)(param_1 + 0x13c));
}



// --- FUN_00b3d6a0 @ 00b3d6a0 (21 bytes) ---

undefined4 __fastcall FUN_00b3d6a0(int param_1)

{
  if (*(int *)(param_1 + 0x20c) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x20c) + 100);
  }
  return *(undefined4 *)(param_1 + 0x140);
}



// --- FUN_00b3d6c0 @ 00b3d6c0 (21 bytes) ---

undefined4 __fastcall FUN_00b3d6c0(int param_1)

{
  int iVar1;
  undefined3 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x20c);
  uVar2 = (undefined3)((uint)iVar1 >> 8);
  if (iVar1 != 0) {
    return CONCAT31(uVar2,*(undefined1 *)(iVar1 + 0x70));
  }
  return CONCAT31(uVar2,*(undefined1 *)(param_1 + 0x1c8));
}



// --- FUN_00b3d6e0 @ 00b3d6e0 (23 bytes) ---

undefined4 __fastcall FUN_00b3d6e0(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x20c);
  uVar2 = (undefined2)((uint)iVar1 >> 0x10);
  if (iVar1 != 0) {
    return CONCAT22(uVar2,*(undefined2 *)(iVar1 + 0x68));
  }
  return CONCAT22(uVar2,*(undefined2 *)(param_1 + 0x144));
}



// --- FUN_00b3d700 @ 00b3d700 (23 bytes) ---

undefined4 __fastcall FUN_00b3d700(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x20c);
  uVar2 = (undefined2)((uint)iVar1 >> 0x10);
  if (iVar1 != 0) {
    return CONCAT22(uVar2,*(undefined2 *)(iVar1 + 0x6a));
  }
  return CONCAT22(uVar2,*(undefined2 *)(param_1 + 0x146));
}



// --- FUN_00b3d720 @ 00b3d720 (23 bytes) ---

undefined4 __fastcall FUN_00b3d720(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x20c);
  uVar2 = (undefined2)((uint)iVar1 >> 0x10);
  if (iVar1 != 0) {
    return CONCAT22(uVar2,*(undefined2 *)(iVar1 + 0x6c));
  }
  return CONCAT22(uVar2,*(undefined2 *)(param_1 + 0x148));
}



// --- FUN_00b3d740 @ 00b3d740 (23 bytes) ---

undefined4 __fastcall FUN_00b3d740(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x20c);
  uVar2 = (undefined2)((uint)iVar1 >> 0x10);
  if (iVar1 != 0) {
    return CONCAT22(uVar2,*(undefined2 *)(iVar1 + 0x6e));
  }
  return CONCAT22(uVar2,*(undefined2 *)(param_1 + 0x14a));
}



// --- FUN_00b3d760 @ 00b3d760 (224 bytes) ---

void __thiscall FUN_00b3d760(int param_1,byte param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int local_c;
  int local_8;
  
  *(undefined4 *)(param_1 + 0x20c) = 0;
  if (*(byte **)(param_1 + 0x208) != (byte *)0x0) {
    if (param_2 == 0) {
      param_2 = *(byte *)(param_1 + 0xbc);
    }
    bVar1 = **(byte **)(param_1 + 0x208);
    if (bVar1 < param_2) {
      param_2 = bVar1;
    }
    FUN_00b3e9c0(&local_c,&param_2);
    iVar3 = local_c;
    iVar2 = *(int *)(*(int *)(param_1 + 0x208) + 8);
    if ((local_c == 0) || (local_c != *(int *)(param_1 + 0x208) + 4)) {
      FUN_004dd294();
    }
    if (local_8 != iVar2) {
      if (iVar3 == 0) {
        FUN_004dd294();
      }
      if (local_8 == *(int *)(iVar3 + 4)) {
        FUN_004dd294();
      }
      if (param_2 < *(byte *)(local_8 + 0xc)) {
        iVar2 = **(int **)(*(int *)(param_1 + 0x208) + 8);
        if (iVar3 != *(int *)(param_1 + 0x208) + 4) {
          FUN_004dd294();
        }
        if (local_8 != iVar2) {
          FUN_00a98aa0();
          iVar3 = local_c;
        }
      }
      if (iVar3 == 0) {
        FUN_004dd294();
      }
      if (local_8 == *(int *)(iVar3 + 4)) {
        FUN_004dd294();
      }
      *(undefined4 *)(param_1 + 0x20c) = *(undefined4 *)(local_8 + 0x10);
    }
  }
  return;
}



// --- FUN_00b3d840 @ 00b3d840 (280 bytes) ---

undefined4 __thiscall FUN_00b3d840(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *_Str;
  long lVar3;
  undefined1 local_20 [4];
  undefined4 local_1c;
  uint local_8;
  
  iVar2 = FUN_006030b0(local_20,2,0xffffffff);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    _Str = (char *)(iVar2 + 4);
  }
  else {
    _Str = *(char **)(iVar2 + 4);
  }
  lVar3 = _atol(_Str);
  *(long *)(param_1 + 0x20) = lVar3;
  if (0xf < local_8) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_1c);
  }
  iVar2 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc23f0,3);
  if (iVar2 != 0) {
    iVar2 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc23ec,3);
    if (iVar2 != 0) {
      iVar2 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc23e4,4);
      if (iVar2 != 0) {
        cVar1 = FUN_005ebf40(param_2,&DAT_00cc23dc);
        if (cVar1 == '\0') {
          cVar1 = FUN_005ebf40(param_2,&DAT_00cc23d4);
          if (cVar1 == '\0') {
            cVar1 = FUN_005ebf40(param_2,&DAT_00cc23cc);
            if (cVar1 == '\0') {
              cVar1 = FUN_005ebf40(param_2,&DAT_00cc23c4);
              if (cVar1 == '\0') {
                cVar1 = FUN_005ebf40(param_2,&DAT_00cc23bc);
                if (cVar1 == '\0') {
                  cVar1 = FUN_005ebf40(param_2,&DAT_00cc23b4);
                  if (cVar1 == '\0') {
                    return 0;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 1;
}



// --- FUN_00b3d960 @ 00b3d960 (2642 bytes) ---

void FUN_00b3d960(uint param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  byte bVar6;
  char cVar7;
  char *_Str;
  uint *puVar8;
  undefined1 local_90 [24];
  uint local_78;
  uint local_70;
  undefined4 local_60;
  uint local_5c;
  uint local_54;
  undefined4 local_44;
  uint local_40;
  uint *local_38;
  uint *local_34;
  undefined4 local_30;
  undefined4 *local_20;
  uint local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puVar5 = param_3;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c334ce;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00b3ec00();
  FUN_00b75cd0();
  *param_2 = *param_3;
  FUN_00b82530();
  FUN_00b82530();
  FUN_005f8e90();
  FUN_00b82530();
  FUN_00b75cd0();
  FUN_00b75cd0();
  FUN_00b75cd0();
  FUN_00b82530();
  FUN_00b75cd0();
  local_20 = param_3 + 0x22;
  FUN_00b82530();
  FUN_00b75cd0();
  param_3[0x29] = param_3;
  FUN_00b75cd0();
  param_3[0x2a] = param_3;
  FUN_00b75cd0();
  if (param_3[0x2a] == 0x1c) {
    param_3[0x2a] = 7;
LAB_00b3da85:
    param_3[0x2b] = param_3[0x2b] | 0x80000000;
  }
  else if (param_3[0x2a] == 0x1d) {
    param_3[0x2a] = 0xb;
    goto LAB_00b3da85;
  }
  if (*(int *)(local_14 + 0x20) < 0xc) {
    param_3[0x2c] = 0;
  }
  else {
    FUN_00b75cd0();
  }
  FUN_00b75cd0();
  param_3[0x2d] = param_3;
  FUN_00b75cd0();
  if (param_3 == (undefined4 *)0x0) {
    param_3 = (undefined4 *)0xffffffff;
  }
  else if (param_3 == (undefined4 *)0x2) {
    param_3 = (undefined4 *)0x0;
  }
  puVar5[0x2e] = param_3;
  FUN_00b3c9b0();
  iVar4 = local_14;
  if (*(int *)(local_14 + 0x20) < 10) {
    *(undefined1 *)((int)puVar5 + 0xbd) = 0;
  }
  else {
    FUN_00b3c9b0();
  }
  if (*(int *)(iVar4 + 0x20) < 0xe) {
    *(undefined2 *)((int)puVar5 + 0xbe) = 0;
    *(undefined2 *)(puVar5 + 0x30) = 0;
    *(undefined2 *)((int)puVar5 + 0xc2) = 0;
  }
  else {
    FUN_00b3cab0();
    FUN_00b3cab0();
    FUN_00b3cab0();
  }
  FUN_00b75cd0();
  puVar5[0x31] = param_3;
  FUN_00b75cd0();
  local_5c = 0xf;
  local_60 = 0;
  local_70 = local_70 & 0xffffff00;
  local_8 = 0;
  FUN_00b82530();
  FUN_00b3cc40();
  FUN_00b75cd0();
  puVar5[0x3a] = param_3;
  FUN_00b3cab0();
  FUN_00b75cd0();
  FUN_00b75cd0();
  FUN_00b3cab0();
  FUN_00b75cd0();
  FUN_00b75cd0();
  FUN_00b3cab0();
  FUN_00b3cab0();
  FUN_00b3cab0();
  FUN_00b3cab0();
  FUN_00b3cab0();
  FUN_00b75cd0();
  FUN_00b75cd0();
  FUN_00b3cab0();
  FUN_00b82350();
  FUN_00b75cd0();
  FUN_00b75cd0();
  FUN_00b75cd0();
  FUN_00b75cd0();
  FUN_00b75cd0();
  FUN_00b3c9b0();
  FUN_00b3c9b0();
  FUN_00b3cab0();
  FUN_00b75cd0();
  FUN_00b3cab0();
  FUN_00b75cd0();
  if (0xe < *(int *)(iVar4 + 0x20)) {
    FUN_00b3cab0();
    FUN_00b3cab0();
    FUN_00b3cab0();
    FUN_00b3cab0();
  }
  FUN_00b75cd0();
  puVar5[0x53] = param_3;
  FUN_00b3cab0();
  FUN_00b75cd0();
  FUN_00b75cd0();
  FUN_00b75cd0();
  puVar5[0x57] = param_3;
  FUN_00b3cab0();
  FUN_00b75cd0();
  FUN_00b3c9b0();
  FUN_00b75cd0();
  local_18 = 4;
  do {
    FUN_00b75cd0();
    uVar2 = puVar5[0x5d];
    if ((uVar2 == 0) ||
       ((uint)((int)(puVar5[0x5f] - uVar2) >> 2) <= (uint)((int)(puVar5[0x5e] - uVar2) >> 2))) {
      local_1c = puVar5[0x5e];
      if (local_1c < uVar2) {
        FUN_004dd294();
      }
      FUN_006c7090();
    }
    else {
      puVar8 = (uint *)puVar5[0x5e];
      *puVar8 = param_1;
      puVar5[0x5e] = puVar8 + 1;
    }
    local_18 = local_18 + -1;
  } while (local_18 != 0);
  FUN_00b75cd0();
  puVar5[0x60] = param_3;
  FUN_00b75cd0();
  iVar4 = local_14;
  if (0xf < *(int *)(local_14 + 0x20)) {
    FUN_00b3cab0();
    FUN_00b75cd0();
  }
  if (*(int *)(iVar4 + 0x20) < 0xb) {
    puVar5[0x85] = 0;
  }
  else {
    FUN_00b75cd0();
  }
  FUN_00b75cd0();
  puVar5[0x62] = param_3;
  FUN_00b75cd0();
  FUN_00b75cd0();
  puVar5[100] = 0;
  if (param_1 < 8) {
    puVar5[100] = param_1;
    switch(param_1) {
    case 1:
    case 4:
      param_1 = 0x3c;
      break;
    case 2:
    case 5:
      param_1 = 0xe10;
      break;
    case 3:
    case 6:
      param_1 = 0x15180;
      break;
    default:
switchD_00b3df5e_default:
      param_1 = 0;
    }
  }
  else if (param_1 == 0x3c) {
    puVar5[100] = 1;
  }
  else if (param_1 == 0xe10) {
    puVar5[100] = 2;
  }
  else {
    if (param_1 != 0x15180) goto switchD_00b3df5e_default;
    puVar5[100] = 3;
  }
  FUN_00b75cd0();
  puVar5[0x65] = param_1 * (int)param_3;
  FUN_00b3c9b0();
  FUN_00b3c9b0();
  FUN_00b3c9b0();
  FUN_00b3cab0();
  if (puVar5[0x29] == 0x15) {
    *(ushort *)(puVar5 + 0x67) = (ushort)*(byte *)(puVar5 + 0x66);
  }
  FUN_00b3cab0();
  if (*(int *)(local_14 + 0x20) < 9) {
    puVar5[0x68] = 1;
  }
  else {
    FUN_00b75cd0();
    puVar5[0x68] = param_3;
  }
  FUN_00b82350();
  FUN_00b82530();
  local_40 = 0xf;
  local_44 = 0;
  local_54 = local_54 & 0xffffff00;
  local_8._0_1_ = 1;
  FUN_00b82530();
  local_38 = (uint *)0x0;
  local_34 = (uint *)0x0;
  local_30 = 0;
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_00b44480();
  local_18 = 0;
  for (param_1 = 0;
      (local_38 != (uint *)0x0 && (param_1 < (uint)(((int)local_34 - (int)local_38) / 0x1c)));
      param_1 = param_1 + 1) {
    if (*(uint *)(local_18 + 0x18 + (int)local_38) < 0x10) {
      _Str = (char *)(local_18 + 4 + (int)local_38);
    }
    else {
      _Str = *(char **)(local_18 + 4 + (int)local_38);
    }
    local_1c = _atol(_Str);
    local_1c = local_1c & 0xffff;
    FUN_00a9fa20();
    local_18 = local_18 + 0x1c;
  }
  FUN_00b3c9b0();
  FUN_00b3c9b0();
  FUN_00b75cd0();
  puVar5[0x73] = param_3;
  if (0xc < *(int *)(local_14 + 0x20)) {
    param_1 = 3;
    do {
      FUN_00b75cd0();
      uVar2 = puVar5[0x8d];
      if ((uVar2 == 0) ||
         ((uint)((int)(puVar5[0x8f] - uVar2) >> 2) <= (uint)((int)(puVar5[0x8e] - uVar2) >> 2))) {
        local_1c = puVar5[0x8e];
        if (local_1c < uVar2) {
          FUN_004dd294();
        }
        FUN_006c7090();
      }
      else {
        puVar3 = (undefined4 *)puVar5[0x8e];
        *puVar3 = param_3;
        puVar5[0x8e] = puVar3 + 1;
      }
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  FUN_00b82530();
  if (*(ushort *)(puVar5 + 0x29) < 0x12) {
    bVar6 = (&DAT_00d572d0)[puVar5[0x29]];
    if (*(byte *)((int)puVar5 + 0x199) <= bVar6) goto LAB_00b3e214;
  }
  else {
    iVar4 = puVar5[0x29];
    if (iVar4 == 0x36) {
      *(undefined1 *)((int)puVar5 + 0x199) = 3;
      goto LAB_00b3e214;
    }
    if (iVar4 == 0x37) {
      *(undefined1 *)((int)puVar5 + 0x199) = 6;
      goto LAB_00b3e214;
    }
    if (iVar4 == 0x38) {
      *(undefined1 *)((int)puVar5 + 0x199) = 3;
      goto LAB_00b3e214;
    }
    if (iVar4 == 0x3b) {
      *(undefined1 *)((int)puVar5 + 0x199) = 6;
      goto LAB_00b3e214;
    }
    bVar6 = (iVar4 != 0x3c) - 1U & 3;
  }
  *(byte *)((int)puVar5 + 0x199) = bVar6;
LAB_00b3e214:
  puVar5[0x80] = 0;
  if ((puVar5[0x2a] == 0) && ((*(byte *)(puVar5 + 0x2b) & 0x80) != 0)) {
    puVar5[0x80] = 0x21f;
  }
  *(undefined1 *)(puVar5 + 0x81) = 0;
  *(undefined1 *)((int)puVar5 + 0x205) = 0;
  puVar5[0x82] = 0;
  puVar5[0x83] = 0;
  FUN_005ec360();
  cVar7 = FUN_005ec040();
  if (cVar7 == '\0') {
    FUN_004095b0(local_20,0,0xffffffff);
    FUN_00b5bc20(local_90,*param_2);
    local_8._0_1_ = 3;
    FUN_004095b0();
    local_8._0_1_ = 2;
    if (0xf < local_78) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0();
    }
    FUN_004095b0(puVar5 + 0x74,0,0xffffffff);
    FUN_00b5bc20(local_90,*param_2);
    local_8 = CONCAT31(local_8._1_3_,4);
    FUN_004095b0();
    if (0xf < local_78) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0();
    }
  }
  if (local_38 != (uint *)0x0) {
    if (local_38 != local_34) {
      puVar8 = local_38 + 6;
      do {
        if (0xf < *puVar8) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0();
        }
        *puVar8 = 0xf;
        puVar8[-1] = 0;
        *(undefined1 *)(puVar8 + -5) = 0;
        puVar1 = puVar8 + 1;
        puVar8 = puVar8 + 7;
      } while (puVar1 != local_34);
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0();
  }
  local_38 = (uint *)0x0;
  local_34 = (uint *)0x0;
  local_30 = 0;
  if (local_40 < 0x10) {
    local_40 = 0xf;
    local_44 = 0;
    local_54 = local_54 & 0xffffff00;
    if (local_5c < 0x10) {
      ExceptionList = local_10;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0();
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0();
}



// --- FUN_00b3e3e0 @ 00b3e3e0 (1008 bytes) ---

void FUN_00b3e3e0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_cc;
  uint local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  char *pcStack_bc;
  undefined1 *local_b8;
  char *local_b4;
  undefined1 local_a4 [4];
  undefined4 local_a0;
  uint local_8c;
  undefined1 local_88 [12];
  int local_7c;
  int local_74;
  int local_6c;
  int local_64;
  int local_5c;
  undefined1 local_58 [4];
  uint local_54;
  undefined4 local_44;
  uint local_40;
  undefined1 *local_3c;
  char local_38 [4];
  uint local_34;
  int local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c33503;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
  }
  if (iVar5 % 3 != 0) {
    local_b4 = (char *)0x3;
    pcStack_bc = "Total Col Number Error ( All:[%d] , Per : [%d])\n";
    uStack_c0 = 0xb3e436;
    ExceptionList = &local_10;
    local_b8 = (undefined1 *)iVar5;
    FUN_00b481e0();
    ExceptionList = local_10;
    return;
  }
  local_b4 = (char *)0x0;
  local_b8 = &DAT_00c4f132;
  local_20 = 0xf;
  local_24 = 0;
  local_34 = local_34 & 0xffffff00;
  pcStack_bc = (char *)0xb3e467;
  ExceptionList = &local_10;
  FUN_004096a0();
  local_8 = 0;
  if (0 < iVar5) {
    local_1c = (iVar5 - 1U) / 3 + 1;
    do {
      local_b4 = (char *)&local_14;
      local_b8 = (undefined1 *)0xb3e494;
      FUN_00b75cd0();
      local_b4 = local_38;
      local_b8 = (undefined1 *)0xb3e49f;
      FUN_00b82530();
      if (param_2 == 0) {
        local_b4 = (char *)0xb3e4ab;
        FUN_004dd294();
      }
      local_b4 = (char *)&local_14;
      local_b8 = local_88;
      pcStack_bc = (char *)0xb3e4bd;
      piVar2 = (int *)FUN_00b4c080();
      iVar5 = *piVar2;
      iVar1 = piVar2[1];
      local_74 = *(int *)(param_2 + 4);
      if ((iVar5 == 0) || (iVar5 != param_2)) {
        local_b4 = (char *)0xb3e4d5;
        FUN_004dd294();
      }
      if ((iVar1 == local_74) || (local_24 == 0)) {
        local_7c = *(int *)(param_2 + 4);
        if ((iVar5 == 0) || (iVar5 != param_2)) {
          local_b4 = (char *)0xb3e521;
          FUN_004dd294();
        }
        if ((iVar1 != local_7c) && (local_24 == 0)) {
          if (iVar5 == 0) {
            local_b4 = (char *)0xb3e53d;
            FUN_004dd294();
          }
          if (iVar1 == *(int *)(iVar5 + 4)) {
            local_b4 = (char *)0xb3e547;
            FUN_004dd294();
          }
          local_3c = (undefined1 *)&uStack_cc;
          local_b4 = (char *)0xf;
          local_b8 = (undefined1 *)0x0;
          local_c8 = local_c8 & 0xffffff00;
          FUN_004095b0(*(int *)(iVar1 + 0x10) + 0x88,0,0xffffffff);
          pcVar3 = (char *)FUN_00b5bc20(local_58,local_14);
          local_8._0_1_ = 1;
          if (iVar1 == *(int *)(iVar5 + 4)) {
            local_b4 = (char *)0xb3e593;
            FUN_004dd294();
          }
          local_b4 = (char *)0xffffffff;
          local_b8 = (undefined1 *)0x0;
          uStack_c0 = 0xb3e5a6;
          pcStack_bc = pcVar3;
          FUN_004095b0();
          local_8 = (uint)local_8._1_3_ << 8;
          if (0xf < local_40) {
            local_b4 = (char *)local_54;
                    /* WARNING: Subroutine does not return */
            local_b8 = &UNK_00b3e5b9;
            FUN_004013b0();
          }
        }
      }
      else {
        if (iVar5 == 0) {
          local_b4 = (char *)0xb3e4e9;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar5 + 4)) {
          local_b4 = (char *)0xb3e4f3;
          FUN_004dd294();
        }
        local_b4 = (char *)0xffffffff;
        local_b8 = (undefined1 *)0x0;
        pcStack_bc = local_38;
        uStack_c0 = 0xb3e509;
        FUN_004095b0();
      }
      local_b4 = local_38;
      local_b8 = (undefined1 *)0xb3e5cb;
      FUN_00b82530();
      local_5c = *(int *)(param_2 + 4);
      if ((iVar5 == 0) || (iVar5 != param_2)) {
        local_b4 = (char *)0xb3e5de;
        FUN_004dd294();
      }
      if ((iVar1 == local_5c) || (local_24 == 0)) {
        local_6c = *(int *)(param_2 + 4);
        if ((iVar5 == 0) || (iVar5 != param_2)) {
          local_b4 = (char *)0xb3e62a;
          FUN_004dd294();
        }
        if ((iVar1 != local_6c) && (local_24 == 0)) {
          if (iVar5 == 0) {
            local_b4 = (char *)0xb3e646;
            FUN_004dd294();
          }
          if (iVar1 == *(int *)(iVar5 + 4)) {
            local_b4 = (char *)0xb3e650;
            FUN_004dd294();
          }
          local_3c = (undefined1 *)&uStack_cc;
          local_b4 = (char *)0xf;
          local_b8 = (undefined1 *)0x0;
          local_c8 = local_c8 & 0xffffff00;
          FUN_004095b0(*(int *)(iVar1 + 0x10) + 0x1d0,0,0xffffffff);
          pcVar3 = (char *)FUN_00b5bc20(local_58,local_14);
          local_8._0_1_ = 2;
          if (iVar1 == *(int *)(iVar5 + 4)) {
            local_b4 = (char *)0xb3e69c;
            FUN_004dd294();
          }
          local_b4 = (char *)0xffffffff;
          local_b8 = (undefined1 *)0x0;
          uStack_c0 = 0xb3e6af;
          pcStack_bc = pcVar3;
          FUN_004095b0();
          local_8 = (uint)local_8._1_3_ << 8;
          if (0xf < local_40) {
            local_b4 = (char *)local_54;
                    /* WARNING: Subroutine does not return */
            local_b8 = &UNK_00b3e6c2;
            FUN_004013b0();
          }
        }
      }
      else {
        if (iVar5 == 0) {
          local_b4 = (char *)0xb3e5f2;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar5 + 4)) {
          local_b4 = (char *)0xb3e5fc;
          FUN_004dd294();
        }
        local_b4 = (char *)0xffffffff;
        local_b8 = (undefined1 *)0x0;
        pcStack_bc = local_38;
        uStack_c0 = 0xb3e612;
        FUN_004095b0();
      }
      local_64 = *(int *)(param_2 + 4);
      if ((iVar5 == 0) || (iVar5 != param_2)) {
        local_b4 = (char *)0xb3e6db;
        FUN_004dd294();
      }
      if (iVar1 != local_64) {
        if (iVar5 == 0) {
          local_b4 = (char *)0xb3e6ed;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar5 + 4)) {
          local_b4 = (char *)0xb3e6f7;
          FUN_004dd294();
        }
        local_b4 = (char *)0x3;
        local_b8 = (undefined1 *)0x0;
        pcStack_bc = local_a4;
        uStack_c0 = 0xb3e710;
        iVar4 = FUN_006030b0();
        local_8._0_1_ = 3;
        if (iVar1 == *(int *)(iVar5 + 4)) {
          local_b4 = "j\x03j";
          FUN_004dd294();
        }
        local_b4 = (char *)0x3;
        local_b8 = (undefined1 *)0x0;
        pcStack_bc = local_58;
        uStack_c0 = 0xb3e736;
        iVar5 = FUN_006030b0();
        local_8._0_1_ = 4;
        if (*(uint *)(iVar4 + 0x18) < 0x10) {
          local_b4 = (char *)(iVar4 + 4);
        }
        else {
          local_b4 = *(char **)(iVar4 + 4);
        }
        if (*(uint *)(iVar5 + 0x18) < 0x10) {
          local_b8 = (undefined1 *)(iVar5 + 4);
        }
        else {
          local_b8 = *(undefined1 **)(iVar5 + 4);
        }
        pcStack_bc = "%s, %s";
        uStack_c0 = local_14;
        uStack_c4 = 3;
        local_c8 = local_18;
        uStack_cc = 0xb3e76f;
        FUN_00b627d0();
        if (0xf < local_40) {
          local_b4 = (char *)local_54;
                    /* WARNING: Subroutine does not return */
          local_b8 = &UNK_00b3e780;
          FUN_004013b0();
        }
        local_40 = 0xf;
        local_44 = 0;
        local_54 = local_54 & 0xffffff00;
        local_8 = (uint)local_8._1_3_ << 8;
        if (0xf < local_8c) {
          local_b4 = (char *)local_a0;
                    /* WARNING: Subroutine does not return */
          local_b8 = &UNK_00b3e7ad;
          FUN_004013b0();
        }
      }
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  if (local_20 < 0x10) {
    ExceptionList = local_10;
    return;
  }
  local_b4 = (char *)local_34;
                    /* WARNING: Subroutine does not return */
  local_b8 = &UNK_00b3e7c9;
  FUN_004013b0();
}



// --- FUN_00b3e7e0 @ 00b3e7e0 (457 bytes) ---

uint __thiscall FUN_00b3e7e0(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 local_64 [4];
  uint local_60;
  undefined4 local_50;
  uint local_4c;
  undefined1 local_48 [4];
  uint local_44;
  undefined4 local_34;
  uint local_30;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3352d;
  local_10 = ExceptionList;
  local_30 = 0xf;
  local_34 = 0;
  local_44 = local_44 & 0xffffff00;
  pcVar2 = param_3;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  ExceptionList = &local_10;
  FUN_004096a0(param_3,(int)pcVar2 - (int)(param_3 + 1));
  local_8 = 0;
  uVar3 = FUN_00b3ee00(param_2,local_48,param_1,FUN_00b3d960,0);
  local_8 = 0xffffffff;
  if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_44);
  }
  if ((char)uVar3 != '\0') {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = local_28 & 0xffffff00;
    pcVar2 = param_3;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(param_3,(int)pcVar2 - (int)(param_3 + 1));
    local_8._0_1_ = 1;
    local_8._1_3_ = 0;
    iVar4 = FUN_004ff830(&DAT_00c56ea4,0,1);
    if (iVar4 != -1) {
      FUN_00b3ea00(iVar4,1,&DAT_00cc2408,1);
      iVar4 = FUN_0060ecb0(&DAT_00c56a08,0xffffffff,1);
      if (iVar4 != -1) {
        uVar5 = FUN_006030b0(local_64,iVar4 + 1,0xffffffff);
        local_8._0_1_ = 2;
        FUN_004095b0(uVar5,0,0xffffffff);
        local_8._0_1_ = 1;
        if (0xf < local_4c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_60);
        }
      }
      uVar5 = FUN_006184a0(local_64,".\\data\\Translate\\",local_2c);
      local_8 = CONCAT31(local_8._1_3_,3);
      uVar3 = FUN_00b6cca0(param_2,uVar5,param_1,FUN_00b3e3e0,0);
      if (0xf < local_4c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_60);
      }
      local_4c = 0xf;
      local_50 = 0;
      local_60 = local_60 & 0xffffff00;
      if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_28);
      }
      ExceptionList = local_10;
      return uVar3;
    }
    uVar3 = 0xffffffff;
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
  }
  ExceptionList = local_10;
  return uVar3 & 0xffffff00;
}



// --- FUN_00b3e9c0 @ 00b3e9c0 (56 bytes) ---

void __thiscall FUN_00b3e9c0(int param_1,int *param_2,byte *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar3[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar3[1];
    do {
      if (*(byte *)(puVar1 + 3) < *param_3) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar3 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  *param_2 = param_1;
  param_2[1] = (int)puVar3;
  return;
}



// --- FUN_00b3ea00 @ 00b3ea00 (505 bytes) ---

int __thiscall FUN_00b3ea00(int param_1,uint param_2,uint param_3,void *param_4,uint param_5)

{
  void *pvVar1;
  undefined4 *puVar2;
  int iVar3;
  rsize_t _MaxCount;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  
  uVar5 = *(uint *)(param_1 + 0x18);
  if (uVar5 < 0x10) {
    pvVar1 = (void *)(param_1 + 4);
  }
  else {
    pvVar1 = *(void **)(param_1 + 4);
  }
  if (pvVar1 <= param_4) {
    puVar2 = (undefined4 *)(param_1 + 4);
    puVar4 = puVar2;
    if (0xf < uVar5) {
      puVar4 = (undefined4 *)*puVar2;
    }
    if (param_4 < (void *)(*(int *)(param_1 + 0x14) + (int)puVar4)) {
      if (0xf < uVar5) {
        puVar2 = (undefined4 *)*puVar2;
      }
      iVar3 = FUN_004ffb00(param_2,param_3,param_1,(int)param_4 - (int)puVar2,param_5);
      return iVar3;
    }
  }
  if (*(uint *)(param_1 + 0x14) < param_2) {
    FUN_004f9494();
  }
  uVar5 = *(int *)(param_1 + 0x14) - param_2;
  if (uVar5 < param_3) {
    param_3 = uVar5;
  }
  if (-param_5 - 1 <= *(int *)(param_1 + 0x14) - param_3) {
    FUN_004f9455();
  }
  _MaxCount = (*(int *)(param_1 + 0x14) - param_2) - param_3;
  if (param_5 < param_3) {
    if (*(uint *)(param_1 + 0x18) < 0x10) {
      iVar3 = param_1 + 4;
      iVar6 = param_1 + 4;
    }
    else {
      iVar3 = *(int *)(param_1 + 4);
      iVar6 = *(int *)(param_1 + 4);
    }
    _memmove_s((void *)(iVar6 + param_2 + param_5),(*(uint *)(param_1 + 0x18) - param_2) - param_5,
               (void *)(iVar3 + param_2 + param_3),_MaxCount);
  }
  if ((param_5 != 0) || (param_3 != 0)) {
    uVar5 = (param_5 - param_3) + *(int *)(param_1 + 0x14);
    if (uVar5 == 0xffffffff) {
      FUN_004f9455();
    }
    if (*(uint *)(param_1 + 0x18) < uVar5) {
      FUN_00403ef0(uVar5,*(undefined4 *)(param_1 + 0x14));
    }
    else if (uVar5 == 0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      if (0xf < *(uint *)(param_1 + 0x18)) {
        **(undefined1 **)(param_1 + 4) = 0;
        return param_1;
      }
      *(undefined1 *)(param_1 + 4) = 0;
      return param_1;
    }
    if (uVar5 != 0) {
      if (param_3 < param_5) {
        if (*(uint *)(param_1 + 0x18) < 0x10) {
          iVar3 = param_1 + 4;
          iVar6 = param_1 + 4;
        }
        else {
          iVar3 = *(int *)(param_1 + 4);
          iVar6 = *(int *)(param_1 + 4);
        }
        _memmove_s((void *)(iVar6 + param_2 + param_5),
                   (*(uint *)(param_1 + 0x18) - param_2) - param_5,
                   (void *)(iVar3 + param_2 + param_3),_MaxCount);
      }
      if (*(uint *)(param_1 + 0x18) < 0x10) {
        iVar3 = param_1 + 4;
      }
      else {
        iVar3 = *(int *)(param_1 + 4);
      }
      _memcpy_s((void *)(iVar3 + param_2),*(uint *)(param_1 + 0x18) - param_2,param_4,param_5);
      *(uint *)(param_1 + 0x14) = uVar5;
      if (0xf < *(uint *)(param_1 + 0x18)) {
        *(undefined1 *)(*(int *)(param_1 + 4) + uVar5) = 0;
        return param_1;
      }
      *(undefined1 *)(param_1 + 4 + uVar5) = 0;
    }
  }
  return param_1;
}



// --- FUN_00b3ec00 @ 00b3ec00 (175 bytes) ---

void __thiscall FUN_00b3ec00(int param_1,uint param_2)

{
  rsize_t _DstSize;
  void *_Src;
  uint uVar1;
  void *_Dst;
  uint extraout_EDX;
  uint uVar2;
  int iVar3;
  
  uVar2 = param_2;
  if (0x3fffffff < param_2) {
    FUN_006a2a70();
    uVar2 = extraout_EDX;
  }
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 4) >> 2;
  }
  if (uVar1 < uVar2) {
    _Dst = (void *)FUN_00674370(uVar2,0);
    uVar2 = *(uint *)(param_1 + 8);
    if (uVar2 < *(uint *)(param_1 + 4)) {
      FUN_004dd294();
    }
    _Src = *(void **)(param_1 + 4);
    if (*(void **)(param_1 + 8) < _Src) {
      FUN_004dd294();
    }
    iVar3 = (int)(uVar2 - (int)_Src) >> 2;
    if (iVar3 != 0) {
      _DstSize = iVar3 * 4;
      _memmove_s(_Dst,_DstSize,_Src,_DstSize);
    }
    if (*(int *)(param_1 + 4) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(int *)(param_1 + 4));
    }
    *(void **)(param_1 + 4) = _Dst;
    *(void **)(param_1 + 0xc) = (void *)((int)_Dst + param_2 * 4);
    *(void **)(param_1 + 8) = _Dst;
  }
  return;
}



// --- FUN_00b3ecc0 @ 00b3ecc0 (315 bytes) ---

int __fastcall FUN_00b3ecc0(int param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c335c0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x1c) = 0xf;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0xf;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0xf;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined1 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0xf;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined1 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0xf;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined1 *)(param_1 + 0x8c) = 0;
  iVar1 = 3;
  do {
    iVar1 = iVar1 + -1;
    *(undefined4 *)(param_1 + 0xdc + iVar1 * 4) = 0;
  } while (-1 < iVar1);
  *(undefined4 *)(param_1 + 0x174) = 0;
  *(undefined4 *)(param_1 + 0x178) = 0;
  *(undefined4 *)(param_1 + 0x17c) = 0;
  *(undefined4 *)(param_1 + 0x1c0) = 0xf;
  *(undefined4 *)(param_1 + 0x1bc) = 0;
  *(undefined1 *)(param_1 + 0x1ac) = 0;
  *(undefined4 *)(param_1 + 0x1e8) = 0xf;
  *(undefined4 *)(param_1 + 0x1e4) = 0;
  *(undefined1 *)(param_1 + 0x1d4) = 0;
  *(undefined1 *)(param_1 + 0x1ec) = 0;
  *(undefined2 *)(param_1 + 0x1ee) = 0;
  *(undefined4 *)(param_1 + 500) = 0;
  *(undefined4 *)(param_1 + 0x1f8) = 0;
  *(undefined4 *)(param_1 + 0x1fc) = 0;
  local_8 = 8;
  *(undefined4 *)(param_1 + 0x214) = 0;
  iVar1 = FUN_007f1f80();
  *(int *)(param_1 + 0x228) = iVar1;
  *(undefined1 *)(iVar1 + 0xf) = 1;
  *(int *)(*(int *)(param_1 + 0x228) + 4) = *(int *)(param_1 + 0x228);
  *(undefined4 *)*(undefined4 *)(param_1 + 0x228) = *(undefined4 *)(param_1 + 0x228);
  *(int *)(*(int *)(param_1 + 0x228) + 8) = *(int *)(param_1 + 0x228);
  *(undefined4 *)(param_1 + 0x22c) = 0;
  *(undefined4 *)(param_1 + 0x234) = 0;
  *(undefined4 *)(param_1 + 0x238) = 0;
  *(undefined4 *)(param_1 + 0x23c) = 0;
  *(undefined4 *)(param_1 + 0x240) = 0;
  *(undefined2 *)(param_1 + 0x244) = 0;
  *(undefined4 *)(param_1 + 0x248) = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b3ee00 @ 00b3ee00 (1249 bytes) ---

undefined4
FUN_00b3ee00(undefined4 param_1,int param_2,int *param_3,char *param_4,undefined4 param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 ****ppppuVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined1 local_e4 [12];
  undefined1 local_d8 [4];
  undefined4 local_d4;
  uint local_c0;
  undefined **local_bc [3];
  int local_b0;
  int local_ac;
  undefined4 local_a8;
  undefined **local_8c;
  int local_88;
  code *local_84;
  char *local_5c;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined4 ***local_50 [4];
  undefined4 local_40;
  uint local_3c;
  undefined4 local_38;
  int *local_34;
  int local_30;
  uint local_2c;
  undefined1 local_28 [4];
  char *local_24;
  char *local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined1 local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar7 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c34eec;
  local_10 = ExceptionList;
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    iVar3 = param_2 + 4;
  }
  else {
    iVar3 = *(int *)(param_2 + 4);
  }
  puVar5 = (undefined4 *)(param_2 + 4);
  ExceptionList = &local_10;
  local_18 = puVar5;
  FUN_004fe0f0(iVar3,0,0x8000);
  local_8 = 0;
  cVar1 = (*(code *)local_8c[1])();
  if (cVar1 == '\0') {
    if (0xf < *(uint *)(iVar7 + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    pcVar10 = "[LOST] Open %s is fail.";
    param_5 = 0x39;
  }
  else {
    uVar2 = FUN_004fddf0();
    if (uVar2 != 0) {
      local_24 = (char *)0x0;
      local_20 = (char *)0x0;
      local_1c = 0;
      local_8 = CONCAT31(local_8._1_3_,1);
      local_14[0] = 0;
      FUN_00a0b6a0(uVar2 + 1,local_14);
      if ((local_24 == (char *)0x0) || ((uint)((int)local_20 - (int)local_24) <= uVar2)) {
        FUN_004dd294();
      }
      local_24[uVar2] = '\0';
      uVar9 = 0;
      local_2c = CONCAT31(local_2c._1_3_,0x2c);
      if ((local_24 == (char *)0x0) || (local_20 == local_24)) {
        FUN_004dd294();
      }
      local_30 = 1;
      iVar3 = (*local_84)(&local_8c,local_24,uVar2,&local_30,1);
      local_88 = local_88 + iVar3;
      if ((local_24 == (char *)0x0) || (local_20 == local_24)) {
        FUN_004dd294();
      }
      if (*local_24 != 'V') {
        if (local_20 == local_24) {
          FUN_004dd294();
        }
        local_2c = CONCAT31(local_2c._1_3_,*local_24);
        uVar9 = 1;
      }
      local_14[0] = 0x5c;
      iVar3 = FUN_00b3c750(local_14,0xffffffff,1);
      iVar3 = FUN_006030b0(local_d8,iVar3 + 1,0xffffffff);
      local_8._0_1_ = 2;
      iVar3 = FUN_00535f10(0,*(undefined4 *)(iVar3 + 0x14),"C_TextLimit.ini",0xf);
      uVar4 = param_1;
      if (iVar3 != 0) {
        uVar4 = 0x3b6;
      }
      FUN_00b3cec0(uVar4,local_28,uVar9,local_2c);
      if (0xf < local_c0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_d4);
      }
      if (local_b0 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = local_ac - local_b0 >> 2;
      }
      local_3c = 0xf;
      local_40 = 0;
      local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
      local_8._0_1_ = 5;
      FUN_00b82530(local_54);
      cVar1 = (**(code **)(*local_34 + 4))(local_54);
      if (cVar1 == '\0') {
        ppppuVar8 = (undefined4 ****)local_50[0];
        if (local_3c < 0x10) {
          ppppuVar8 = local_50;
        }
        puVar5 = local_18;
        if (0xf < *(uint *)(iVar7 + 0x18)) {
          puVar5 = (undefined4 *)*local_18;
        }
        param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
        param_5 = 0x5b;
        FUN_00b440d0(&param_4,0,&DAT_00cc22bc,puVar5,ppppuVar8);
        if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_50[0]);
        }
        local_3c = 0xf;
        local_40 = 0;
        local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00b3c8d0();
        if (local_24 != (char *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_24);
        }
        local_24 = (char *)0x0;
        local_20 = (char *)0x0;
        local_1c = 0;
      }
      else {
        FUN_00b75cd0(&local_2c);
        uVar2 = iVar3 - 2;
        if (uVar2 % local_2c == 0) {
          local_18 = (undefined4 *)0x0;
          if (0 < (int)uVar2) {
            param_3 = local_34 + 1;
            do {
              local_30 = FUN_00401370(0x250);
              local_8._0_1_ = 6;
              if (local_30 == 0) {
                piVar6 = (int *)0x0;
              }
              else {
                piVar6 = (int *)FUN_00b3ecc0();
              }
              local_8._0_1_ = 5;
              (*(code *)param_4)(local_bc,&param_1,piVar6);
              local_38 = param_1;
              local_34 = piVar6;
              iVar7 = FUN_00b64a70(local_e4,&local_38);
              if (*(char *)(iVar7 + 8) == '\0') {
                local_5c = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
                local_58 = 0x6b;
                uVar9 = FUN_00403d50(param_1);
                FUN_00b440d0(&local_5c,0,"Error: %s <ID=%d>  DB Map ID Duplicate!!!",uVar9);
                if (piVar6 != (int *)0x0) {
                  FUN_00b2a3e0();
                    /* WARNING: Subroutine does not return */
                  FUN_004013b0(piVar6);
                }
              }
              local_18 = (undefined4 *)((int)local_18 + local_2c);
            } while ((int)local_18 < (int)uVar2);
          }
          if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_50[0]);
          }
          local_3c = 0xf;
          local_40 = 0;
          local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
          local_8 = CONCAT31(local_8._1_3_,1);
          local_bc[0] = &PTR_FUN_00cc21ec;
          if (local_b0 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_b0);
          }
          local_b0 = 0;
          local_ac = 0;
          local_a8 = 0;
          FUN_00b82090();
          if (local_24 == (char *)0x0) {
            local_24 = (char *)0x0;
            local_20 = (char *)0x0;
            local_1c = 0;
            local_8 = 0xffffffff;
            local_8c = &PTR_FUN_00c5fa6c;
            FUN_004db3a0();
            ExceptionList = local_10;
            return 1;
          }
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_24);
        }
        puVar5 = local_18;
        if (0xf < *(uint *)(iVar7 + 0x18)) {
          puVar5 = (undefined4 *)*local_18;
        }
        param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
        param_5 = 0x62;
        FUN_00b440d0(&param_4,0,&DAT_00cc2298,puVar5,local_2c);
        FUN_006703d0();
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00b3c8d0();
        FUN_006b4ab0();
      }
      goto LAB_00b3eea0;
    }
    if (0xf < *(uint *)(iVar7 + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    pcVar10 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar10,puVar5);
LAB_00b3eea0:
  local_8 = 0xffffffff;
  local_8c = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b3f300 @ 00b3f300 (101 bytes) ---

void __fastcall FUN_00b3f300(undefined4 param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c335db;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x1c,param_1);
  local_8 = 0;
  if (iVar1 != 0) {
    DAT_00d7c560 = FUN_00bb6b20(&PTR_s_If_CharLevel_<word>_<number>_00d572e8);
    ExceptionList = local_10;
    return;
  }
  DAT_00d7c560 = 0;
  ExceptionList = local_10;
  return;
}



// --- FUN_00b3f370 @ 00b3f370 (29 bytes) ---

void FUN_00b3f370(void)

{
  if (DAT_00d7c560 != (undefined4 *)0x0) {
    (**(code **)*DAT_00d7c560)(1);
    DAT_00d7c560 = (undefined4 *)0x0;
  }
  return;
}



// --- FUN_00b3f390 @ 00b3f390 (33 bytes) ---

void FUN_00b3f390(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00bb61b0(DAT_00d7c560,0,param_1,param_2,param_3);
  return;
}



