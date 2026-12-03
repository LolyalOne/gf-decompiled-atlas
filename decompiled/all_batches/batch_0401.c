// === GrandFantasia.exe FULL DECOMPILE batch_0401.c (funcs 16001..16040 / 52225) ===

// --- FUN_0080bdd0 @ 0080bdd0 (496 bytes) ---

undefined4 FUN_0080bdd0(uint param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *local_20;
  char *local_1c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b8a1;
  local_10 = ExceptionList;
  if ((((0x1194 < (int)param_1) && ((int)param_1 < 0x119c)) ||
      ((0x157c < (int)param_1 && ((int)param_1 < 0x1584)))) ||
     (uVar3 = param_1, param_1 - 0x1965 < 7)) {
    uVar3 = param_1 - 300;
  }
  param_1 = param_1 & 0xffffff;
  ExceptionList = &local_10;
  FUN_0080f720(3,(int)&param_1 + 3);
  local_8 = 0;
  iVar2 = FUN_009d4110();
  if (iVar2 == 0) {
    if (local_20 == (char *)0x0) {
LAB_0080beb5:
      FUN_004dd294();
    }
    else {
LAB_0080beb3:
      if (local_1c == local_20) goto LAB_0080beb5;
    }
    uVar4 = (int)local_1c - (int)local_20;
    *local_20 = '\x06';
    if (uVar4 < 2) {
      FUN_004dd294();
    }
    local_20[1] = '\x04';
    if (uVar4 < 3) {
      FUN_004dd294();
    }
    local_20[2] = '\x06';
  }
  else {
    if (iVar2 != 1) {
      if (iVar2 != 2) {
        if (local_20 == (char *)0x0) {
          ExceptionList = local_10;
          return 0;
        }
        goto LAB_0080bfd6;
      }
      if (local_20 != (char *)0x0) goto LAB_0080beb3;
      goto LAB_0080beb5;
    }
    if ((local_20 == (char *)0x0) || (local_1c == local_20)) {
      FUN_004dd294();
    }
    uVar4 = (int)local_1c - (int)local_20;
    *local_20 = '\x04';
    if (uVar4 < 2) {
      FUN_004dd294();
    }
    local_20[1] = '\x06';
    if (uVar4 < 3) {
      FUN_004dd294();
    }
    local_20[2] = '\x04';
  }
  if ((int)uVar3 < 0x1069) {
LAB_0080bef9:
    if (0x1450 < (int)uVar3) {
      if (uVar4 < 2) {
        FUN_004dd294();
      }
      if ((int)uVar3 <= local_20[1] + 0x1451) goto LAB_0080bf38;
    }
    if (0x1838 < (int)uVar3) {
      if (uVar4 < 3) {
        FUN_004dd294();
      }
      if ((int)uVar3 <= local_20[2] + 0x1839) goto LAB_0080bf38;
    }
    if ((uVar3 == 0xbc2) || (uVar3 == 0x1b5b)) {
      *param_2 = 1;
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_20);
    }
  }
  else {
    if (uVar4 == 0) {
      FUN_004dd294();
    }
    if (*local_20 + 0x1069 < (int)uVar3) goto LAB_0080bef9;
LAB_0080bf38:
    param_1 = 0;
    cVar1 = FUN_006e3e40(&param_1,uVar3,"..\\SpellAAWnd.cpp");
    if ((cVar1 != '\0') &&
       (iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x34))(*(undefined4 *)(param_1 + 0x1c)), iVar2 != 0)) {
      *param_2 = 4;
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_20);
    }
  }
LAB_0080bfd6:
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_20);
}



// --- FUN_0080c000 @ 0080c000 (739 bytes) ---

undefined4 FUN_0080c000(undefined1 *param_1,uint param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  char *local_20;
  char *local_1c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b8b3;
  local_10 = ExceptionList;
  if ((((0x1194 < (int)param_2) && ((int)param_2 < 0x119c)) ||
      ((0x157c < (int)param_2 && ((int)param_2 < 0x1584)))) ||
     (uVar7 = param_2, param_2 - 0x1965 < 7)) {
    uVar7 = param_2 - 300;
  }
  param_2 = param_2 & 0xffffff;
  ExceptionList = &local_10;
  FUN_0080f720(3,(int)&param_2 + 3);
  local_8 = 0;
  iVar2 = FUN_009d4110();
  if (iVar2 == 0) {
    if (local_20 == (char *)0x0) {
LAB_0080c0e5:
      FUN_004dd294();
    }
    else {
LAB_0080c0e3:
      if (local_1c == local_20) goto LAB_0080c0e5;
    }
    uVar8 = (int)local_1c - (int)local_20;
    *local_20 = '\x06';
    if (uVar8 < 2) {
      FUN_004dd294();
    }
    local_20[1] = '\x04';
    if (uVar8 < 3) {
      FUN_004dd294();
    }
    local_20[2] = '\x06';
  }
  else {
    if (iVar2 != 1) {
      if (iVar2 != 2) {
        if (local_20 == (char *)0x0) {
          ExceptionList = local_10;
          return 0;
        }
        goto LAB_0080c2e1;
      }
      if (local_20 != (char *)0x0) goto LAB_0080c0e3;
      goto LAB_0080c0e5;
    }
    if ((local_20 == (char *)0x0) || (local_1c == local_20)) {
      FUN_004dd294();
    }
    uVar8 = (int)local_1c - (int)local_20;
    *local_20 = '\x04';
    if (uVar8 < 2) {
      FUN_004dd294();
    }
    local_20[1] = '\x06';
    if (uVar8 < 3) {
      FUN_004dd294();
    }
    local_20[2] = '\x04';
  }
  if ((int)uVar7 < 0x1069) {
LAB_0080c129:
    if (0x1450 < (int)uVar7) {
      if (uVar8 < 2) {
        FUN_004dd294();
      }
      if ((int)uVar7 <= local_20[1] + 0x1451) goto LAB_0080c16c;
    }
    if (0x1838 < (int)uVar7) {
      if (uVar8 < 3) {
        FUN_004dd294();
      }
      if ((int)uVar7 <= local_20[2] + 0x1839) goto LAB_0080c16c;
    }
  }
  else {
    if (uVar8 == 0) {
      FUN_004dd294();
    }
    if (*local_20 + 0x1069 < (int)uVar7) goto LAB_0080c129;
LAB_0080c16c:
    iVar2 = param_4;
    if ((param_3 == 4) && (*(int *)(param_4 + 4) == 4)) {
      param_4 = 0;
      cVar1 = FUN_006e3e40(&param_4,uVar7,"..\\SpellAAWnd.cpp");
      if (cVar1 == '\0') {
        FUN_006b4ab0();
        ExceptionList = local_10;
        return 0;
      }
      *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(param_4 + 0x1c);
      FUN_005000d0(&DAT_00c4f132);
      *param_1 = 1;
      FUN_006b4ab0();
      ExceptionList = local_10;
      return 1;
    }
  }
  if ((((uVar7 == 0xbc2) || (uVar7 == 0x1b5b)) && (param_3 == 1)) && (*(int *)(param_4 + 4) == 1)) {
    iVar2 = FUN_00604210();
    if (*(int *)(iVar2 + 0xe0) < 1) {
      (**(code **)(*DAT_00d7c4e4 + 100))(0x8c);
      uVar6 = FUN_004dcc30();
      iVar2 = FUN_00604210(uVar6);
      uVar6 = FUN_004fea80("%ld / %ld",*(undefined4 *)(iVar2 + 0xd8));
    }
    else {
      (**(code **)(*DAT_00d7c4e4 + 100))(0x8c);
      iVar3 = FUN_004dcc30();
      iVar2 = FUN_00604210();
      iVar2 = *(int *)(iVar2 + 0xe0);
      iVar4 = FUN_00604210();
      iVar4 = *(int *)(iVar4 + 0xe4);
      iVar5 = FUN_00604210();
      iVar2 = FUN_00604210((iVar3 / (*(int *)(iVar5 + 0xe0) * 0x14)) * (iVar2 * 0x15 - iVar4));
      uVar6 = FUN_004fea80("%ld / %ld",*(undefined4 *)(iVar2 + 0xd8));
    }
    FUN_005000d0(uVar6);
    *param_1 = 1;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_20);
  }
LAB_0080c2e1:
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_20);
}



// --- FUN_0080c300 @ 0080c300 (4524 bytes) ---

void __fastcall FUN_0080c300(int param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 local_24 [8];
  undefined1 local_1c [4];
  undefined4 local_18;
  uint local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  uVar1 = *(uint *)(param_1 + 0xc4);
  local_8 = param_1;
  if (uVar1 < *(uint *)(param_1 + 0xc0)) {
    FUN_004dd294();
  }
  local_14 = *(uint *)(param_1 + 0xc0);
  if (*(uint *)(param_1 + 0xc4) < local_14) {
    FUN_004dd294();
  }
  FUN_00605470(local_1c,param_1 + 0xbc,local_14,param_1 + 0xbc,uVar1);
  uVar1 = *(uint *)(param_1 + 0xd4);
  iVar8 = param_1 + 0xcc;
  if (uVar1 < *(uint *)(param_1 + 0xd0)) {
    FUN_004dd294();
  }
  local_14 = *(uint *)(param_1 + 0xd0);
  if (*(uint *)(param_1 + 0xd4) < local_14) {
    FUN_004dd294();
  }
  FUN_00605470(local_1c,iVar8,local_14,iVar8,uVar1);
  iVar7 = local_8;
  local_10 = *(uint *)(local_8 + 0xe4);
  if (local_10 < *(uint *)(local_8 + 0xe0)) {
    FUN_004dd294();
  }
  local_14 = *(uint *)(iVar7 + 0xe0);
  if (*(uint *)(iVar7 + 0xe4) < local_14) {
    FUN_004dd294();
  }
  iVar7 = local_8;
  FUN_00605470(local_1c,local_8 + 0xdc,local_14,local_8 + 0xdc,local_10);
  local_14 = *(uint *)(iVar7 + 0xf4);
  iVar9 = iVar7 + 0xec;
  if (local_14 < *(uint *)(iVar7 + 0xf0)) {
    FUN_004dd294();
  }
  local_10 = *(uint *)(iVar7 + 0xf0);
  if (*(uint *)(iVar7 + 0xf4) < local_10) {
    FUN_004dd294();
  }
  FUN_00605470(local_1c,iVar9,local_10,iVar9,local_14);
  local_14 = *(uint *)(local_8 + 0x104);
  local_c = local_8 + 0xfc;
  if (local_14 < *(uint *)(local_8 + 0x100)) {
    FUN_004dd294();
  }
  local_10 = *(uint *)(local_c + 4);
  if (*(uint *)(local_c + 8) < local_10) {
    FUN_004dd294();
  }
  FUN_00605470(local_1c,local_c,local_10,local_c,local_14);
  local_10 = FUN_00604210();
  iVar2 = *(int *)(local_10 + 0x1c);
  *(int *)(local_8 + 0x118) = iVar2;
  if (iVar2 < 0x2d) {
    local_18 = 0;
    local_14 = 6;
    do {
      FUN_00ba9d20(&local_18);
      local_14 = local_14 - 1;
    } while (local_14 != 0);
  }
  else {
    switch(*(undefined4 *)(local_10 + 0xc0)) {
    case 3:
    case 0x11:
    case 0x20:
    case 0x28:
      local_14 = 0xd747;
      do {
        FUN_00ba9d20(&local_14);
        local_14 = local_14 + 1;
      } while ((int)local_14 < 0xd74d);
      break;
    case 4:
    case 0x12:
    case 0x21:
    case 0x29:
      local_14 = 0xd7ab;
      do {
        FUN_00ba9d20(&local_14);
        local_14 = local_14 + 1;
      } while ((int)local_14 < 0xd7b1);
      break;
    case 7:
    case 0x13:
    case 0x22:
    case 0x2a:
      local_14 = 0xd80f;
      do {
        FUN_00ba9d20(&local_14);
        local_14 = local_14 + 1;
      } while ((int)local_14 < 0xd815);
      break;
    case 8:
    case 0x14:
    case 0x23:
    case 0x2b:
      local_14 = 0xd873;
      do {
        FUN_00ba9d20(&local_14);
        local_14 = local_14 + 1;
      } while ((int)local_14 < 0xd879);
      break;
    case 0xb:
    case 0x15:
    case 0x24:
    case 0x2c:
      local_14 = 0xd8d7;
      do {
        FUN_00ba9d20(&local_14);
        local_14 = local_14 + 1;
      } while ((int)local_14 < 0xd8dd);
      break;
    case 0xc:
    case 0x16:
    case 0x25:
    case 0x2d:
      local_14 = 0xd93b;
      do {
        FUN_00ba9d20(&local_14);
        local_14 = local_14 + 1;
      } while ((int)local_14 < 0xd941);
      break;
    case 0xf:
    case 0x17:
    case 0x26:
    case 0x2e:
      local_14 = 0xd99f;
      do {
        FUN_00ba9d20(&local_14);
        local_14 = local_14 + 1;
      } while ((int)local_14 < 0xd9a5);
      break;
    case 0x10:
    case 0x18:
    case 0x27:
    case 0x2f:
      local_14 = 0xda03;
      do {
        FUN_00ba9d20(&local_14);
        local_14 = local_14 + 1;
      } while ((int)local_14 < 0xda09);
      break;
    case 0x1b:
    case 0x1d:
    case 0x30:
    case 0x32:
      local_14 = 0xcafa;
      do {
        FUN_00ba9d20(&local_14);
        local_14 = local_14 + 1;
      } while ((int)local_14 < 0xcb00);
      break;
    case 0x1c:
    case 0x1e:
    case 0x31:
    case 0x33:
      local_14 = 0xcb0e;
      do {
        FUN_00ba9d20(&local_14);
        local_14 = local_14 + 1;
      } while ((int)local_14 < 0xcb14);
      break;
    case 0x36:
    case 0x38:
    case 0x3a:
    case 0x3c:
      local_14 = 0x2af9;
      do {
        FUN_00ba9d20(&local_14);
        local_14 = local_14 + 1;
      } while ((int)local_14 < 0x2aff);
      break;
    case 0x37:
    case 0x39:
    case 0x3b:
    case 0x3d:
      local_14 = 0x2b0d;
      do {
        FUN_00ba9d20(&local_14);
        local_14 = local_14 + 1;
      } while ((int)local_14 < 0x2b13);
    }
  }
  if (*(int *)(local_8 + 0x118) < 0x3c) {
    local_18 = 0;
    local_14 = 4;
    do {
      uVar1 = *(uint *)(param_1 + 0xd0);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(param_1 + 0xd8) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(param_1 + 0xd4) - uVar1) >> 2))) {
        uVar6 = *(uint *)(param_1 + 0xd4);
        if (uVar6 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_24,iVar8,uVar6,&local_18);
      }
      else {
        puVar5 = *(undefined4 **)(param_1 + 0xd4);
        *puVar5 = 0;
        *(undefined4 **)(param_1 + 0xd4) = puVar5 + 1;
      }
      local_14 = local_14 - 1;
    } while (local_14 != 0);
  }
  else {
    switch(*(undefined4 *)(local_10 + 0xc0)) {
    case 3:
    case 0x11:
    case 0x20:
    case 0x28:
      local_14 = 0xd751;
      do {
        uVar1 = local_14;
        FUN_00ba9d20(&local_14);
        local_14 = uVar1 + 1;
      } while ((int)local_14 < 0xd755);
      break;
    case 4:
    case 0x12:
    case 0x21:
    case 0x29:
      local_14 = 0xd7b5;
      do {
        uVar1 = local_14;
        FUN_00ba9d20(&local_14);
        local_14 = uVar1 + 1;
      } while ((int)local_14 < 0xd7b9);
      break;
    case 7:
    case 0x13:
    case 0x22:
    case 0x2a:
      local_14 = 0xd819;
      do {
        uVar1 = local_14;
        FUN_00ba9d20(&local_14);
        local_14 = uVar1 + 1;
      } while ((int)local_14 < 0xd81d);
      break;
    case 8:
    case 0x14:
    case 0x23:
    case 0x2b:
      local_14 = 0xd87d;
      do {
        uVar1 = local_14;
        FUN_00ba9d20(&local_14);
        local_14 = uVar1 + 1;
      } while ((int)local_14 < 0xd881);
      break;
    case 0xb:
    case 0x15:
    case 0x24:
    case 0x2c:
      local_14 = 0xd8e1;
      do {
        uVar1 = local_14;
        FUN_00ba9d20(&local_14);
        local_14 = uVar1 + 1;
      } while ((int)local_14 < 0xd8e5);
      break;
    case 0xc:
    case 0x16:
    case 0x25:
    case 0x2d:
      local_14 = 0xd945;
      do {
        uVar1 = local_14;
        FUN_00ba9d20(&local_14);
        local_14 = uVar1 + 1;
      } while ((int)local_14 < 0xd949);
      break;
    case 0xf:
    case 0x17:
    case 0x26:
    case 0x2e:
      local_14 = 0xd9a9;
      do {
        uVar1 = local_14;
        FUN_00ba9d20(&local_14);
        local_14 = uVar1 + 1;
      } while ((int)local_14 < 0xd9ad);
      break;
    case 0x10:
    case 0x18:
    case 0x27:
    case 0x2f:
      local_14 = 0xda0d;
      do {
        uVar1 = local_14;
        FUN_00ba9d20(&local_14);
        local_14 = uVar1 + 1;
      } while ((int)local_14 < 0xda11);
      break;
    case 0x1b:
    case 0x1d:
    case 0x30:
    case 0x32:
      local_14 = 0xcb00;
      do {
        uVar1 = local_14;
        FUN_00ba9d20(&local_14);
        local_14 = uVar1 + 1;
      } while ((int)local_14 < 0xcb04);
      break;
    case 0x1c:
    case 0x1e:
    case 0x31:
    case 0x33:
      local_14 = 0xcb14;
      do {
        uVar1 = local_14;
        FUN_00ba9d20(&local_14);
        local_14 = uVar1 + 1;
      } while ((int)local_14 < 0xcb18);
      break;
    case 0x36:
    case 0x38:
    case 0x3a:
    case 0x3c:
      local_14 = 0x2aff;
      do {
        uVar1 = local_14;
        FUN_00ba9d20(&local_14);
        local_14 = uVar1 + 1;
      } while ((int)local_14 < 0x2b03);
      break;
    case 0x37:
    case 0x39:
    case 0x3b:
    case 0x3d:
      local_14 = 0x2b13;
      do {
        uVar1 = local_14;
        FUN_00ba9d20(&local_14);
        local_14 = uVar1 + 1;
      } while ((int)local_14 < 0x2b17);
    }
  }
  if (*(int *)(local_8 + 0x118) < 0x4b) {
    local_18 = 0;
    local_14 = 6;
    do {
      uVar1 = *(uint *)(local_8 + 0xe0);
      iVar8 = local_8 + 0xdc;
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(local_8 + 0xe8) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(local_8 + 0xe4) - uVar1) >> 2))) {
        uVar6 = *(uint *)(local_8 + 0xe4);
        if (uVar6 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_24,iVar8,uVar6,&local_18);
      }
      else {
        puVar5 = *(undefined4 **)(local_8 + 0xe4);
        *puVar5 = 0;
        *(undefined4 **)(local_8 + 0xe4) = puVar5 + 1;
      }
      local_14 = local_14 - 1;
    } while (local_14 != 0);
  }
  else {
    switch(*(undefined4 *)(local_10 + 0xc0)) {
    case 0x11:
    case 0x20:
    case 0x28:
      local_14 = 0xd75b;
      do {
        uVar1 = local_14;
        FUN_00ba9d20(&local_14);
        local_14 = uVar1 + 1;
      } while ((int)local_14 < 0xd761);
      break;
    case 0x12:
    case 0x21:
    case 0x29:
      local_14 = 0xd7bf;
      do {
        uVar1 = local_14;
        FUN_00ba9d20(&local_14);
        local_14 = uVar1 + 1;
      } while ((int)local_14 < 0xd7c5);
      break;
    case 0x13:
    case 0x22:
    case 0x2a:
      local_14 = 0xd823;
      do {
        uVar1 = local_14;
        FUN_00ba9d20(&local_14);
        local_14 = uVar1 + 1;
      } while ((int)local_14 < 0xd829);
      break;
    case 0x14:
    case 0x23:
    case 0x2b:
      local_14 = 0xd887;
      do {
        uVar1 = local_14;
        FUN_00ba9d20(&local_14);
        local_14 = uVar1 + 1;
      } while ((int)local_14 < 0xd88d);
      break;
    case 0x15:
    case 0x24:
    case 0x2c:
      local_14 = 0xd8eb;
      do {
        uVar1 = local_14;
        FUN_00ba9d20(&local_14);
        local_14 = uVar1 + 1;
      } while ((int)local_14 < 0xd8f1);
      break;
    case 0x16:
    case 0x25:
    case 0x2d:
      local_14 = 0xd94f;
      do {
        uVar1 = local_14;
        FUN_00ba9d20(&local_14);
        local_14 = uVar1 + 1;
      } while ((int)local_14 < 0xd955);
      break;
    case 0x17:
    case 0x26:
    case 0x2e:
      local_14 = 0xd9b3;
      do {
        uVar1 = local_14;
        FUN_00ba9d20(&local_14);
        local_14 = uVar1 + 1;
      } while ((int)local_14 < 0xd9b9);
      break;
    case 0x18:
    case 0x27:
    case 0x2f:
      local_14 = 0xda5c;
      do {
        uVar1 = local_14;
        FUN_00ba9d20(&local_14);
        local_14 = uVar1 + 1;
      } while ((int)local_14 < 0xda62);
      break;
    case 0x1b:
    case 0x1d:
    case 0x30:
    case 0x32:
      local_14 = 0xcb04;
      do {
        uVar1 = local_14;
        FUN_00ba9d20(&local_14);
        local_14 = uVar1 + 1;
      } while ((int)local_14 < 0xcb0a);
      break;
    case 0x1c:
    case 0x1e:
    case 0x31:
    case 0x33:
      local_14 = 0xcb18;
      do {
        uVar1 = local_14;
        FUN_00ba9d20(&local_14);
        local_14 = uVar1 + 1;
      } while ((int)local_14 < 0xcb1e);
      break;
    case 0x36:
    case 0x38:
    case 0x3a:
    case 0x3c:
      local_14 = 0x2b03;
      do {
        uVar1 = local_14;
        FUN_00ba9d20(&local_14);
        local_14 = uVar1 + 1;
      } while ((int)local_14 < 0x2b09);
      break;
    case 0x37:
    case 0x39:
    case 0x3b:
    case 0x3d:
      local_14 = 0x2b17;
      do {
        uVar1 = local_14;
        FUN_00ba9d20(&local_14);
        local_14 = uVar1 + 1;
      } while ((int)local_14 < 0x2b1d);
    }
  }
  if (*(int *)(local_8 + 0x118) < 0x5b) {
    local_18 = 0;
    iVar8 = 4;
    do {
      uVar1 = *(uint *)(iVar7 + 0xf0);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(iVar7 + 0xf8) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(iVar7 + 0xf4) - uVar1) >> 2))) {
        uVar6 = *(uint *)(iVar7 + 0xf4);
        if (uVar6 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_24,iVar9,uVar6,&local_18);
      }
      else {
        puVar5 = *(undefined4 **)(iVar7 + 0xf4);
        *puVar5 = 0;
        *(undefined4 **)(iVar7 + 0xf4) = puVar5 + 1;
      }
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  else {
    switch(*(undefined4 *)(local_10 + 0xc0)) {
    case 0x11:
    case 0x20:
    case 0x28:
      local_14 = 0xc8a3;
      do {
        uVar6 = local_14;
        uVar1 = *(uint *)(iVar7 + 0xf0);
        if ((uVar1 == 0) ||
           ((uint)((int)(*(int *)(iVar7 + 0xf8) - uVar1) >> 2) <=
            (uint)((int)(*(int *)(iVar7 + 0xf4) - uVar1) >> 2))) {
          uVar4 = *(uint *)(iVar7 + 0xf4);
          if (uVar4 < uVar1) {
            FUN_004dd294();
          }
          FUN_006c7090(local_24,iVar9,uVar4,&local_14);
        }
        else {
          puVar3 = *(uint **)(iVar7 + 0xf4);
          *puVar3 = local_14;
          *(uint **)(iVar7 + 0xf4) = puVar3 + 1;
        }
        local_14 = uVar6 + 1;
      } while ((int)local_14 < 0xc8a7);
      break;
    case 0x12:
    case 0x21:
    case 0x29:
      local_14 = 0xc8a7;
      do {
        uVar6 = local_14;
        uVar1 = *(uint *)(iVar7 + 0xf0);
        if ((uVar1 == 0) ||
           ((uint)((int)(*(int *)(iVar7 + 0xf8) - uVar1) >> 2) <=
            (uint)((int)(*(int *)(iVar7 + 0xf4) - uVar1) >> 2))) {
          uVar4 = *(uint *)(iVar7 + 0xf4);
          if (uVar4 < uVar1) {
            FUN_004dd294();
          }
          FUN_006c7090(local_24,iVar9,uVar4,&local_14);
        }
        else {
          puVar3 = *(uint **)(iVar7 + 0xf4);
          *puVar3 = local_14;
          *(uint **)(iVar7 + 0xf4) = puVar3 + 1;
        }
        local_14 = uVar6 + 1;
      } while ((int)local_14 < 0xc8ab);
      break;
    case 0x13:
    case 0x22:
    case 0x2a:
      local_14 = 0xc8ab;
      do {
        uVar6 = local_14;
        uVar1 = *(uint *)(iVar7 + 0xf0);
        if ((uVar1 == 0) ||
           ((uint)((int)(*(int *)(iVar7 + 0xf8) - uVar1) >> 2) <=
            (uint)((int)(*(int *)(iVar7 + 0xf4) - uVar1) >> 2))) {
          uVar4 = *(uint *)(iVar7 + 0xf4);
          if (uVar4 < uVar1) {
            FUN_004dd294();
          }
          FUN_006c7090(local_24,iVar9,uVar4,&local_14);
        }
        else {
          puVar3 = *(uint **)(iVar7 + 0xf4);
          *puVar3 = local_14;
          *(uint **)(iVar7 + 0xf4) = puVar3 + 1;
        }
        local_14 = uVar6 + 1;
      } while ((int)local_14 < 0xc8af);
      break;
    case 0x14:
    case 0x23:
    case 0x2b:
      local_14 = 0xc8af;
      do {
        uVar6 = local_14;
        uVar1 = *(uint *)(iVar7 + 0xf0);
        if ((uVar1 == 0) ||
           ((uint)((int)(*(int *)(iVar7 + 0xf8) - uVar1) >> 2) <=
            (uint)((int)(*(int *)(iVar7 + 0xf4) - uVar1) >> 2))) {
          uVar4 = *(uint *)(iVar7 + 0xf4);
          if (uVar4 < uVar1) {
            FUN_004dd294();
          }
          FUN_006c7090(local_24,iVar9,uVar4,&local_14);
        }
        else {
          puVar3 = *(uint **)(iVar7 + 0xf4);
          *puVar3 = local_14;
          *(uint **)(iVar7 + 0xf4) = puVar3 + 1;
        }
        local_14 = uVar6 + 1;
      } while ((int)local_14 < 0xc8b3);
      break;
    case 0x15:
    case 0x24:
    case 0x2c:
      local_14 = 0xc8b3;
      do {
        uVar6 = local_14;
        uVar1 = *(uint *)(iVar7 + 0xf0);
        if ((uVar1 == 0) ||
           ((uint)((int)(*(int *)(iVar7 + 0xf8) - uVar1) >> 2) <=
            (uint)((int)(*(int *)(iVar7 + 0xf4) - uVar1) >> 2))) {
          uVar4 = *(uint *)(iVar7 + 0xf4);
          if (uVar4 < uVar1) {
            FUN_004dd294();
          }
          FUN_006c7090(local_24,iVar9,uVar4,&local_14);
        }
        else {
          puVar3 = *(uint **)(iVar7 + 0xf4);
          *puVar3 = local_14;
          *(uint **)(iVar7 + 0xf4) = puVar3 + 1;
        }
        local_14 = uVar6 + 1;
      } while ((int)local_14 < 0xc8b7);
      break;
    case 0x16:
    case 0x25:
    case 0x2d:
      local_14 = 0xc8b7;
      do {
        uVar6 = local_14;
        uVar1 = *(uint *)(iVar7 + 0xf0);
        if ((uVar1 == 0) ||
           ((uint)((int)(*(int *)(iVar7 + 0xf8) - uVar1) >> 2) <=
            (uint)((int)(*(int *)(iVar7 + 0xf4) - uVar1) >> 2))) {
          uVar4 = *(uint *)(iVar7 + 0xf4);
          if (uVar4 < uVar1) {
            FUN_004dd294();
          }
          FUN_006c7090(local_24,iVar9,uVar4,&local_14);
        }
        else {
          puVar3 = *(uint **)(iVar7 + 0xf4);
          *puVar3 = local_14;
          *(uint **)(iVar7 + 0xf4) = puVar3 + 1;
        }
        local_14 = uVar6 + 1;
      } while ((int)local_14 < 0xc8bb);
      break;
    case 0x17:
    case 0x26:
    case 0x2e:
      local_14 = 0xc8bb;
      do {
        uVar6 = local_14;
        uVar1 = *(uint *)(iVar7 + 0xf0);
        if ((uVar1 == 0) ||
           ((uint)((int)(*(int *)(iVar7 + 0xf8) - uVar1) >> 2) <=
            (uint)((int)(*(int *)(iVar7 + 0xf4) - uVar1) >> 2))) {
          uVar4 = *(uint *)(iVar7 + 0xf4);
          if (uVar4 < uVar1) {
            FUN_004dd294();
          }
          FUN_006c7090(local_24,iVar9,uVar4,&local_14);
        }
        else {
          puVar3 = *(uint **)(iVar7 + 0xf4);
          *puVar3 = local_14;
          *(uint **)(iVar7 + 0xf4) = puVar3 + 1;
        }
        local_14 = uVar6 + 1;
      } while ((int)local_14 < 0xc8bf);
      break;
    case 0x18:
    case 0x27:
    case 0x2f:
      local_14 = 0xc8bf;
      do {
        uVar6 = local_14;
        uVar1 = *(uint *)(iVar7 + 0xf0);
        if ((uVar1 == 0) ||
           ((uint)((int)(*(int *)(iVar7 + 0xf8) - uVar1) >> 2) <=
            (uint)((int)(*(int *)(iVar7 + 0xf4) - uVar1) >> 2))) {
          uVar4 = *(uint *)(iVar7 + 0xf4);
          if (uVar4 < uVar1) {
            FUN_004dd294();
          }
          FUN_006c7090(local_24,iVar9,uVar4,&local_14);
        }
        else {
          puVar3 = *(uint **)(iVar7 + 0xf4);
          *puVar3 = local_14;
          *(uint **)(iVar7 + 0xf4) = puVar3 + 1;
        }
        local_14 = uVar6 + 1;
      } while ((int)local_14 < 0xc8c3);
      break;
    case 0x1b:
    case 0x1d:
    case 0x30:
    case 0x32:
      local_14 = 0xcb0a;
      do {
        uVar6 = local_14;
        uVar1 = *(uint *)(iVar7 + 0xf0);
        if ((uVar1 == 0) ||
           ((uint)((int)(*(int *)(iVar7 + 0xf8) - uVar1) >> 2) <=
            (uint)((int)(*(int *)(iVar7 + 0xf4) - uVar1) >> 2))) {
          uVar4 = *(uint *)(iVar7 + 0xf4);
          if (uVar4 < uVar1) {
            FUN_004dd294();
          }
          FUN_006c7090(local_24,iVar9,uVar4,&local_14);
        }
        else {
          puVar3 = *(uint **)(iVar7 + 0xf4);
          *puVar3 = local_14;
          *(uint **)(iVar7 + 0xf4) = puVar3 + 1;
        }
        local_14 = uVar6 + 1;
      } while ((int)local_14 < 0xcb0e);
      break;
    case 0x1c:
    case 0x1e:
    case 0x31:
    case 0x33:
      local_14 = 0xcb1e;
      do {
        uVar6 = local_14;
        uVar1 = *(uint *)(iVar7 + 0xf0);
        if ((uVar1 == 0) ||
           ((uint)((int)(*(int *)(iVar7 + 0xf8) - uVar1) >> 2) <=
            (uint)((int)(*(int *)(iVar7 + 0xf4) - uVar1) >> 2))) {
          uVar4 = *(uint *)(iVar7 + 0xf4);
          if (uVar4 < uVar1) {
            FUN_004dd294();
          }
          FUN_006c7090(local_24,iVar9,uVar4,&local_14);
        }
        else {
          puVar3 = *(uint **)(iVar7 + 0xf4);
          *puVar3 = local_14;
          *(uint **)(iVar7 + 0xf4) = puVar3 + 1;
        }
        local_14 = uVar6 + 1;
      } while ((int)local_14 < 0xcb22);
      break;
    case 0x36:
    case 0x38:
    case 0x3a:
    case 0x3c:
      local_14 = 0x2b09;
      do {
        uVar6 = local_14;
        uVar1 = *(uint *)(iVar7 + 0xf0);
        if ((uVar1 == 0) ||
           ((uint)((int)(*(int *)(iVar7 + 0xf8) - uVar1) >> 2) <=
            (uint)((int)(*(int *)(iVar7 + 0xf4) - uVar1) >> 2))) {
          uVar4 = *(uint *)(iVar7 + 0xf4);
          if (uVar4 < uVar1) {
            FUN_004dd294();
          }
          FUN_006c7090(local_24,iVar9,uVar4,&local_14);
        }
        else {
          puVar3 = *(uint **)(iVar7 + 0xf4);
          *puVar3 = local_14;
          *(uint **)(iVar7 + 0xf4) = puVar3 + 1;
        }
        local_14 = uVar6 + 1;
      } while ((int)local_14 < 0x2b0d);
      break;
    case 0x37:
    case 0x39:
    case 0x3b:
    case 0x3d:
      local_14 = 0x2b1d;
      do {
        uVar6 = local_14;
        uVar1 = *(uint *)(iVar7 + 0xf0);
        if ((uVar1 == 0) ||
           ((uint)((int)(*(int *)(iVar7 + 0xf8) - uVar1) >> 2) <=
            (uint)((int)(*(int *)(iVar7 + 0xf4) - uVar1) >> 2))) {
          uVar4 = *(uint *)(iVar7 + 0xf4);
          if (uVar4 < uVar1) {
            FUN_004dd294();
          }
          FUN_006c7090(local_24,iVar9,uVar4,&local_14);
        }
        else {
          puVar3 = *(uint **)(iVar7 + 0xf4);
          *puVar3 = local_14;
          *(uint **)(iVar7 + 0xf4) = puVar3 + 1;
        }
        local_14 = uVar6 + 1;
      } while ((int)local_14 < 0x2b21);
    }
  }
  if (DAT_00d7573c == 0) {
    FUN_005ef380();
  }
  iVar7 = FUN_00a32470(2);
  iVar8 = local_c;
  if (iVar7 != 0) {
    if (*(int *)(local_8 + 0x118) < 100) {
      local_18 = 0;
      iVar8 = 6;
      do {
        FUN_00ba9d20(&local_18);
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
    else {
      switch(*(undefined4 *)(local_10 + 0xc0)) {
      case 0x11:
      case 0x20:
      case 0x29:
        local_14 = 0x49e9;
        do {
          uVar6 = local_14;
          uVar1 = *(uint *)(iVar8 + 4);
          if ((uVar1 == 0) ||
             ((uint)((int)(*(int *)(iVar8 + 0xc) - uVar1) >> 2) <=
              (uint)((int)(*(int *)(iVar8 + 8) - uVar1) >> 2))) {
            uVar4 = *(uint *)(iVar8 + 8);
            if (uVar4 < uVar1) {
              FUN_004dd294();
            }
            FUN_006c7090(local_24,iVar8,uVar4,&local_14);
          }
          else {
            puVar3 = *(uint **)(iVar8 + 8);
            *puVar3 = local_14;
            *(uint **)(iVar8 + 8) = puVar3 + 1;
          }
          local_14 = uVar6 + 1;
        } while ((int)local_14 < 0x49ef);
        return;
      case 0x12:
      case 0x21:
      case 0x2a:
        local_14 = 0x49ef;
        do {
          uVar6 = local_14;
          uVar1 = *(uint *)(iVar8 + 4);
          if ((uVar1 == 0) ||
             ((uint)((int)(*(int *)(iVar8 + 0xc) - uVar1) >> 2) <=
              (uint)((int)(*(int *)(iVar8 + 8) - uVar1) >> 2))) {
            uVar4 = *(uint *)(iVar8 + 8);
            if (uVar4 < uVar1) {
              FUN_004dd294();
            }
            FUN_006c7090(local_24,iVar8,uVar4,&local_14);
          }
          else {
            puVar3 = *(uint **)(iVar8 + 8);
            *puVar3 = local_14;
            *(uint **)(iVar8 + 8) = puVar3 + 1;
          }
          local_14 = uVar6 + 1;
        } while ((int)local_14 < 0x49f5);
        return;
      case 0x13:
      case 0x22:
      case 0x2b:
        local_14 = 0x49f5;
        do {
          uVar1 = local_14;
          FUN_00ba9d20(&local_14);
          local_14 = uVar1 + 1;
        } while ((int)local_14 < 0x49fb);
        return;
      case 0x14:
      case 0x23:
      case 0x2c:
        local_14 = 0x49fb;
        do {
          uVar1 = local_14;
          FUN_00ba9d20(&local_14);
          local_14 = uVar1 + 1;
        } while ((int)local_14 < 0x4a01);
        return;
      case 0x15:
      case 0x24:
      case 0x2d:
        local_14 = 0x4a01;
        do {
          uVar1 = local_14;
          FUN_00ba9d20(&local_14);
          local_14 = uVar1 + 1;
        } while ((int)local_14 < 0x4a07);
        return;
      case 0x16:
      case 0x25:
      case 0x2e:
        local_14 = 0x4a07;
        do {
          uVar1 = local_14;
          FUN_00ba9d20(&local_14);
          local_14 = uVar1 + 1;
        } while ((int)local_14 < 0x4a0d);
        return;
      case 0x17:
      case 0x26:
      case 0x2f:
        local_14 = 0x4a0d;
        do {
          uVar1 = local_14;
          FUN_00ba9d20(&local_14);
          local_14 = uVar1 + 1;
        } while ((int)local_14 < 0x4a13);
        return;
      case 0x18:
      case 0x27:
      case 0x32:
        local_14 = 0x4a13;
        do {
          uVar1 = local_14;
          FUN_00ba9d20(&local_14);
          local_14 = uVar1 + 1;
        } while ((int)local_14 < 0x4a19);
        return;
      case 0x1b:
      case 0x1d:
      case 0x30:
      case 0x33:
        local_14 = 0x4a19;
        do {
          uVar1 = local_14;
          FUN_00ba9d20(&local_14);
          local_14 = uVar1 + 1;
        } while ((int)local_14 < 0x4a1f);
        return;
      case 0x1c:
      case 0x1e:
      case 0x31:
      case 0x36:
      case 0x38:
      case 0x3a:
      case 0x3c:
        local_14 = 0x4a1f;
        do {
          uVar1 = local_14;
          FUN_00ba9d20(&local_14);
          local_14 = uVar1 + 1;
        } while ((int)local_14 < 0x4a25);
        return;
      case 0x28:
        local_14 = 0x49e3;
        do {
          uVar6 = local_14;
          uVar1 = *(uint *)(iVar8 + 4);
          if ((uVar1 == 0) ||
             ((uint)((int)(*(int *)(iVar8 + 0xc) - uVar1) >> 2) <=
              (uint)((int)(*(int *)(iVar8 + 8) - uVar1) >> 2))) {
            uVar4 = *(uint *)(iVar8 + 8);
            if (uVar4 < uVar1) {
              FUN_004dd294();
            }
            FUN_006c7090(local_24,iVar8,uVar4,&local_14);
          }
          else {
            puVar3 = *(uint **)(iVar8 + 8);
            *puVar3 = local_14;
            *(uint **)(iVar8 + 8) = puVar3 + 1;
          }
          local_14 = uVar6 + 1;
        } while ((int)local_14 < 0x49e9);
        return;
      case 0x37:
      case 0x39:
      case 0x3b:
      case 0x3d:
        local_14 = 0x4a25;
        do {
          uVar1 = local_14;
          FUN_00ba9d20(&local_14);
          local_14 = uVar1 + 1;
        } while ((int)local_14 < 0x4a2b);
        return;
      }
    }
  }
  return;
}



// --- FUN_0080d6e0 @ 0080d6e0 (1543 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0080d6e0(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 ****ppppuVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 local_94 [12];
  undefined1 local_88 [4];
  undefined4 local_84;
  uint local_70;
  undefined2 local_5c [2];
  undefined4 local_58;
  undefined4 ***local_50 [4];
  undefined4 local_40;
  uint local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  uint local_28;
  uint local_24;
  int *local_1c;
  int *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b8e0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_34 = param_1;
  FUN_006a2030(*(undefined4 *)(*(int *)(param_1 + 0x110) + 4));
  *(int *)(*(int *)(param_1 + 0x110) + 4) = *(int *)(param_1 + 0x110);
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(param_1 + 0x110);
  *(int *)(*(int *)(param_1 + 0x110) + 8) = *(int *)(param_1 + 0x110);
  uVar2 = FUN_009d4110();
  if (DAT_00d7573c == 0) {
    FUN_005ef380();
  }
  iVar3 = FUN_00a32470(2);
  if (iVar3 == 0) {
    if (1 < (int)uVar2) {
      uVar2 = 1;
    }
  }
  else if (2 < (int)uVar2) {
    uVar2 = 2;
  }
  uVar2 = uVar2 & ((int)uVar2 < 0) - 1;
  if (DAT_00d7573c == 0) {
    FUN_005ef380();
  }
  iVar3 = FUN_00a32470(2);
  if (iVar3 == 0) {
    uVar12 = 2;
  }
  else {
    uVar12 = 3;
  }
  FUN_009d3f30(uVar12);
  FUN_009d3f70(0);
  FUN_009d4070(1);
  FUN_009d3fb0(uVar2);
  FUN_009d42e0();
  FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
  local_1c = (int *)0x0;
  local_18 = (int *)0x0;
  local_14 = 0;
  local_8 = 1;
  if (DAT_00d7573c == 0) {
    FUN_005ef380();
  }
  iVar3 = FUN_00a32470(2);
  if (iVar3 == 0) {
    iVar3 = param_1 + 0xbc;
    if (uVar2 != 0) {
      iVar3 = param_1 + 0xcc;
    }
    FUN_0080fce0(iVar3);
    iVar3 = param_1 + 0xcc;
    if (uVar2 != 0) {
      iVar3 = param_1 + 0xdc;
    }
    FUN_0080fce0(iVar3);
    iVar3 = param_1 + 0xdc;
    if (uVar2 != 0) {
      iVar3 = param_1 + 0xec;
    }
  }
  else if (uVar2 == 0) {
    FUN_0080fce0(param_1 + 0xbc);
    FUN_0080fce0(param_1 + 0xcc);
    iVar3 = param_1 + 0xdc;
  }
  else if (uVar2 == 1) {
    FUN_0080fce0(param_1 + 0xcc);
    FUN_0080fce0(param_1 + 0xdc);
    iVar3 = param_1 + 0xec;
  }
  else {
    if (uVar2 != 2) goto LAB_0080d8f9;
    FUN_0080fce0(param_1 + 0xdc);
    FUN_0080fce0(param_1 + 0xec);
    iVar3 = param_1 + 0xfc;
  }
  FUN_0080fce0(iVar3);
LAB_0080d8f9:
  local_24 = 0;
  local_30 = 0;
  piVar4 = local_1c;
  do {
    if (piVar4 == (int *)0x0) {
      local_1c = (int *)0x0;
      local_18 = (int *)0x0;
      local_14 = 0;
      local_8 = 0xffffffff;
      FUN_009d79a0();
      ExceptionList = local_10;
      return;
    }
    if ((uint)((int)local_18 - (int)piVar4 >> 4) <= local_24) {
      if (piVar4 != local_18) {
        piVar7 = piVar4 + 1;
        do {
          if (*piVar7 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(*piVar7);
          }
          *piVar7 = 0;
          piVar7[1] = 0;
          piVar7[2] = 0;
          piVar1 = piVar7 + 3;
          piVar4 = local_1c;
          piVar7 = piVar7 + 4;
        } while (piVar1 != local_18);
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(piVar4);
    }
    iVar3 = local_24 << 4;
    iVar8 = local_30 + 0xfa1;
    local_28 = 0;
    local_2c = iVar3;
    do {
      local_38 = iVar8;
      if ((piVar4 == (int *)0x0) || ((uint)((int)local_18 - (int)piVar4 >> 4) <= local_24)) {
        FUN_004dd294();
        piVar4 = local_1c;
      }
      iVar5 = *(int *)(iVar3 + 4 + (int)piVar4);
      if ((iVar5 == 0) || ((uint)(*(int *)(iVar3 + 8 + (int)piVar4) - iVar5 >> 2) <= local_28)) {
        if (*(int *)(local_34 + 4) != 0) {
          uVar13 = 0;
          pTVar11 = &CPicture::RTTI_Type_Descriptor;
          pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar9 = 0;
          uVar12 = FUN_009c0700(iVar8);
          piVar4 = (int *)___RTDynamicCast(uVar12,uVar9,pTVar10,pTVar11,uVar13);
          if (piVar4 == (int *)0x0) {
            FUN_009bfc70("..\\SpellAAWnd.cpp",iVar8);
            piVar4 = local_1c;
          }
          else {
            (**(code **)(*piVar4 + 0x38))(0);
            piVar4 = local_1c;
          }
        }
      }
      else {
        if (*(int *)(local_34 + 4) != 0) {
          uVar13 = 0;
          pTVar11 = &CPicture::RTTI_Type_Descriptor;
          pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar9 = 0;
          uVar12 = FUN_009c0700(iVar8);
          piVar4 = (int *)___RTDynamicCast(uVar12,uVar9,pTVar10,pTVar11,uVar13);
          if (piVar4 == (int *)0x0) {
            FUN_009bfc70("..\\SpellAAWnd.cpp",iVar8);
            piVar4 = local_1c;
          }
          else {
            (**(code **)(*piVar4 + 0x38))(1);
            piVar4 = local_1c;
          }
        }
        piVar7 = DAT_00d7c4e4;
        local_3c = 0xf;
        local_40 = 0;
        local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
        local_8 = CONCAT31(local_8._1_3_,2);
        if ((piVar4 == (int *)0x0) || ((uint)((int)local_18 - (int)piVar4 >> 4) <= local_24)) {
          FUN_004dd294();
          piVar4 = local_1c;
        }
        iVar8 = *(int *)(iVar3 + 4 + (int)piVar4);
        if ((iVar8 == 0) || ((uint)(*(int *)(iVar3 + 8 + (int)piVar4) - iVar8 >> 2) <= local_28)) {
          FUN_004dd294();
        }
        iVar8 = local_28 * 4;
        iVar3 = (**(code **)(*piVar7 + 0x34))
                          (*(undefined4 *)(*(int *)(iVar3 + 4 + (int)piVar4) + iVar8));
        if (iVar3 == 0) {
          FUN_004096a0("e9998.dds",9);
        }
        else {
          uVar12 = FUN_006829f0(local_88,iVar3 + 4,&DAT_00c74dd8);
          local_8._0_1_ = 3;
          FUN_004095b0(uVar12,0,0xffffffff);
          local_8 = CONCAT31(local_8._1_3_,2);
          if (0xf < local_70) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_84);
          }
        }
        iVar3 = local_30 + 0x1069 + local_28;
        if (*(int *)(local_34 + 4) != 0) {
          uVar13 = 0;
          pTVar11 = &CSlot::RTTI_Type_Descriptor;
          pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar9 = 0;
          uVar12 = FUN_009c0700(iVar3);
          iVar5 = ___RTDynamicCast(uVar12,uVar9,pTVar10,pTVar11,uVar13);
          if (iVar5 == 0) {
            FUN_009bfc70("..\\SpellAAWnd.cpp",iVar3);
          }
          else {
            ppppuVar6 = (undefined4 ****)local_50[0];
            if (local_3c < 0x10) {
              ppppuVar6 = local_50;
            }
            FUN_006d1a90(iVar5,ppppuVar6,0xf);
            if ((local_1c == (int *)0x0) || ((uint)((int)local_18 - (int)local_1c >> 4) <= local_24)
               ) {
              FUN_004dd294();
            }
            iVar3 = *(int *)(local_2c + 4 + (int)local_1c);
            piVar4 = (int *)(local_2c + 4 + (int)local_1c);
            if ((iVar3 == 0) ||
               ((uint)(*(int *)(local_2c + 8 + (int)local_1c) - iVar3 >> 2) <= local_28)) {
              FUN_004dd294();
            }
            *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(iVar8 + *piVar4);
            if ((local_1c == (int *)0x0) || ((uint)((int)local_18 - (int)local_1c >> 4) <= local_24)
               ) {
              FUN_004dd294();
            }
            iVar3 = *(int *)(local_2c + 4 + (int)local_1c);
            piVar4 = (int *)(local_2c + 4 + (int)local_1c);
            if ((iVar3 == 0) ||
               ((uint)(*(int *)(local_2c + 8 + (int)local_1c) - iVar3 >> 2) <= local_28)) {
              FUN_004dd294();
            }
            if (*(int *)(iVar8 + *piVar4) != 0) {
              uVar12 = *(undefined4 *)(*(int *)(iVar5 + 8) + 4);
              if ((local_1c == (int *)0x0) ||
                 ((uint)((int)local_18 - (int)local_1c >> 4) <= local_24)) {
                FUN_004dd294();
              }
              iVar3 = *(int *)(local_2c + 4 + (int)local_1c);
              piVar4 = (int *)(local_2c + 4 + (int)local_1c);
              if ((iVar3 == 0) ||
                 ((uint)(*(int *)(local_2c + 8 + (int)local_1c) - iVar3 >> 2) <= local_28)) {
                FUN_004dd294();
              }
              local_5c[0] = (undefined2)*(undefined4 *)(*piVar4 + iVar8);
              local_58 = uVar12;
              FUN_006a3a70(local_94,local_5c);
            }
          }
        }
        local_8 = CONCAT31(local_8._1_3_,1);
        if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_50[0]);
        }
        local_3c = 0xf;
        local_40 = 0;
        local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
        piVar4 = local_1c;
        iVar3 = local_2c;
        iVar8 = local_38;
      }
      local_28 = local_28 + 1;
      iVar8 = iVar8 + 1;
    } while (local_28 < 6);
    local_24 = local_24 + 1;
    local_30 = local_30 + 1000;
    local_38 = iVar8;
  } while( true );
}



// --- FUN_0080dd00 @ 0080dd00 (1372 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0080de6c) */
/* WARNING: Removing unreachable block (ram,0x0080dddb) */
/* WARNING: Removing unreachable block (ram,0x0080e21f) */
/* WARNING: Removing unreachable block (ram,0x0080dded) */
/* WARNING: Removing unreachable block (ram,0x0080de0a) */
/* WARNING: Removing unreachable block (ram,0x0080de1d) */
/* WARNING: Removing unreachable block (ram,0x0080de29) */
/* WARNING: Removing unreachable block (ram,0x0080de3a) */
/* WARNING: Removing unreachable block (ram,0x0080de4a) */
/* WARNING: Removing unreachable block (ram,0x0080de4f) */
/* WARNING: Removing unreachable block (ram,0x0080de57) */
/* WARNING: Removing unreachable block (ram,0x0080de5c) */
/* WARNING: Removing unreachable block (ram,0x0080de45) */
/* WARNING: Removing unreachable block (ram,0x0080de62) */
/* WARNING: Removing unreachable block (ram,0x0080de64) */
/* WARNING: Removing unreachable block (ram,0x0080de68) */
/* WARNING: Removing unreachable block (ram,0x0080de78) */
/* WARNING: Removing unreachable block (ram,0x0080de80) */
/* WARNING: Removing unreachable block (ram,0x0080de8c) */
/* WARNING: Removing unreachable block (ram,0x0080de99) */
/* WARNING: Removing unreachable block (ram,0x0080de9e) */
/* WARNING: Removing unreachable block (ram,0x0080ded1) */
/* WARNING: Removing unreachable block (ram,0x0080ded5) */
/* WARNING: Removing unreachable block (ram,0x0080deda) */
/* WARNING: Removing unreachable block (ram,0x0080dfb8) */
/* WARNING: Removing unreachable block (ram,0x0080dfc2) */
/* WARNING: Removing unreachable block (ram,0x0080dfd6) */
/* WARNING: Removing unreachable block (ram,0x0080dffa) */
/* WARNING: Removing unreachable block (ram,0x0080e008) */
/* WARNING: Removing unreachable block (ram,0x0080e013) */
/* WARNING: Removing unreachable block (ram,0x0080e017) */
/* WARNING: Removing unreachable block (ram,0x0080e01c) */
/* WARNING: Removing unreachable block (ram,0x0080e021) */
/* WARNING: Removing unreachable block (ram,0x0080e026) */
/* WARNING: Removing unreachable block (ram,0x0080e04f) */
/* WARNING: Removing unreachable block (ram,0x0080e053) */
/* WARNING: Removing unreachable block (ram,0x0080e058) */
/* WARNING: Removing unreachable block (ram,0x0080e05d) */
/* WARNING: Removing unreachable block (ram,0x0080e062) */
/* WARNING: Removing unreachable block (ram,0x0080e175) */
/* WARNING: Removing unreachable block (ram,0x0080e17b) */
/* WARNING: Removing unreachable block (ram,0x0080e18e) */
/* WARNING: Removing unreachable block (ram,0x0080e1b1) */
/* WARNING: Removing unreachable block (ram,0x0080e1c8) */
/* WARNING: Removing unreachable block (ram,0x0080e1e0) */
/* WARNING: Removing unreachable block (ram,0x0080e06d) */
/* WARNING: Removing unreachable block (ram,0x0080e072) */
/* WARNING: Removing unreachable block (ram,0x0080e077) */
/* WARNING: Removing unreachable block (ram,0x0080e0fa) */
/* WARNING: Removing unreachable block (ram,0x0080e100) */
/* WARNING: Removing unreachable block (ram,0x0080e113) */
/* WARNING: Removing unreachable block (ram,0x0080e136) */
/* WARNING: Removing unreachable block (ram,0x0080e14d) */
/* WARNING: Removing unreachable block (ram,0x0080e165) */
/* WARNING: Removing unreachable block (ram,0x0080e07e) */
/* WARNING: Removing unreachable block (ram,0x0080e088) */
/* WARNING: Removing unreachable block (ram,0x0080e09f) */
/* WARNING: Removing unreachable block (ram,0x0080e0c2) */
/* WARNING: Removing unreachable block (ram,0x0080e0dd) */
/* WARNING: Removing unreachable block (ram,0x0080dee5) */
/* WARNING: Removing unreachable block (ram,0x0080deef) */
/* WARNING: Removing unreachable block (ram,0x0080df03) */
/* WARNING: Removing unreachable block (ram,0x0080df29) */
/* WARNING: Removing unreachable block (ram,0x0080df40) */
/* WARNING: Removing unreachable block (ram,0x0080df56) */
/* WARNING: Removing unreachable block (ram,0x0080df6a) */
/* WARNING: Removing unreachable block (ram,0x0080df8d) */
/* WARNING: Removing unreachable block (ram,0x0080dfa8) */
/* WARNING: Removing unreachable block (ram,0x0080e1f6) */
/* WARNING: Removing unreachable block (ram,0x0080e1fc) */
/* WARNING: Removing unreachable block (ram,0x0080e20e) */
/* WARNING: Removing unreachable block (ram,0x0080de00) */
/* WARNING: Removing unreachable block (ram,0x0080de06) */
/* WARNING: Removing unreachable block (ram,0x0080de15) */
/* WARNING: Removing unreachable block (ram,0x0080e225) */
/* WARNING: Removing unreachable block (ram,0x0080e228) */
/* WARNING: Removing unreachable block (ram,0x0080e230) */
/* WARNING: Removing unreachable block (ram,0x0080e239) */
/* WARNING: Removing unreachable block (ram,0x0080e24b) */
/* WARNING: Removing unreachable block (ram,0x0080e24e) */

void __fastcall FUN_0080dd00(int param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b8f2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009d4110();
  local_8 = 0;
  FUN_0080fce0(param_1 + 0xbc);
  FUN_0080fce0(param_1 + 0xcc);
  FUN_0080fce0(param_1 + 0xdc);
  FUN_0080fce0(param_1 + 0xec);
  if (DAT_00d7573c == 0) {
    FUN_005ef380();
  }
  iVar1 = FUN_00a32470(2);
  if (iVar1 != 0) {
    FUN_0080fce0(param_1 + 0xfc);
  }
  *(undefined2 *)(param_1 + 0x11c) = 0;
  *(undefined2 *)(param_1 + 0x11e) = 0;
  ExceptionList = local_10;
  return;
}



// --- FUN_0080e270 @ 0080e270 (844 bytes) ---

byte __thiscall FUN_0080e270(int *param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  int iVar18;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  param_2 = 0;
  bVar2 = FUN_006e3de0(&param_2,0x7ee,"..\\SpellAAWnd.cpp");
  bVar3 = FUN_006e3de0(&param_2,0x80c,"..\\SpellAAWnd.cpp");
  bVar4 = FUN_006e3de0(param_1 + 0x29,0x816,"..\\SpellAAWnd.cpp");
  if (param_1[0x29] != 0) {
    iVar18 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x12d);
    if (*(uint *)(iVar18 + 0x18) < 0x10) {
      iVar18 = iVar18 + 4;
    }
    else {
      iVar18 = *(int *)(iVar18 + 4);
    }
    FUN_009c15e0(iVar18);
    FUN_009c0f00(0);
    FUN_009c0fe0();
  }
  bVar5 = FUN_006e3de0(param_1 + 0x2b,0x7e4,"..\\SpellAAWnd.cpp");
  if (param_1[0x2b] != 0) {
    iVar18 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29f);
    if (*(uint *)(iVar18 + 0x18) < 0x10) {
      iVar18 = iVar18 + 4;
    }
    else {
      iVar18 = *(int *)(iVar18 + 4);
    }
    FUN_009c15e0(iVar18);
    FUN_009c0f00(0);
    FUN_009c0fe0();
  }
  bVar6 = FUN_006e3de0(param_1 + 0x2a,0x7da,"..\\SpellAAWnd.cpp");
  if (param_1[0x2a] != 0) {
    iVar18 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29e);
    if (*(uint *)(iVar18 + 0x18) < 0x10) {
      iVar18 = iVar18 + 4;
    }
    else {
      iVar18 = *(int *)(iVar18 + 4);
    }
    FUN_009c15e0(iVar18);
    FUN_009c0f00(0);
    FUN_009c0fe0();
  }
  bVar7 = FUN_006e3de0(param_1 + 0x2c,0x820,"..\\SpellAAWnd.cpp");
  if (param_1[0x2c] != 0) {
    iVar18 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x267f);
    if (*(uint *)(iVar18 + 0x18) < 0x10) {
      iVar18 = iVar18 + 4;
    }
    else {
      iVar18 = *(int *)(iVar18 + 4);
    }
    FUN_009c15e0(iVar18);
    FUN_009c0f00(1);
    FUN_009c0fe0();
  }
  bVar8 = FUN_006e3de0(param_1 + 0x2d,0x821,"..\\SpellAAWnd.cpp");
  if (param_1[0x2d] != 0) {
    iVar18 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2c45);
    if (*(uint *)(iVar18 + 0x18) < 0x10) {
      iVar18 = iVar18 + 4;
    }
    else {
      iVar18 = *(int *)(iVar18 + 4);
    }
    FUN_009c15e0(iVar18);
    FUN_009c0f00(0);
    FUN_009c0fe0();
  }
  bVar9 = FUN_0070b400(param_1 + 0x2e,35000,"..\\SpellAAWnd.cpp");
  bVar10 = FUN_006d36d0(param_1[1],99999,0x3193,"..\\SpellAAWnd.cpp");
  bVar11 = FUN_006d36d0(param_1[1],3000,0x2680,"..\\SpellAAWnd.cpp");
  bVar12 = FUN_006d36d0(param_1[1],0x80c,0x128,"..\\SpellAAWnd.cpp");
  bVar13 = FUN_006d36d0(param_1[1],0xbcc,0x2681,"..\\SpellAAWnd.cpp");
  bVar14 = FUN_006d36d0(param_1[1],0xbd6,0x2682,"..\\SpellAAWnd.cpp");
  bVar15 = FUN_006d36d0(param_1[1],0xbe0,0x2683,"..\\SpellAAWnd.cpp");
  bVar16 = FUN_006d36d0(param_1[1],0x82a,0x1a1,"..\\SpellAAWnd.cpp");
  param_2 = 0;
  bVar17 = FUN_0070b390(&param_2,0xbf4,"..\\SpellAAWnd.cpp");
  if (param_2 != 0) {
    FUN_009c4ca0(1);
  }
  FUN_0080c300();
  FUN_0080a540();
  FUN_0080d6e0();
  FUN_0080dd00();
  (**(code **)(*param_1 + 0x5c))(0);
  FUN_009bfcb0();
  FUN_009bfa80("SPELLAA",0);
  return bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
         bVar12 & bVar13 & bVar14 & bVar15 & bVar16 & bVar17;
}



// --- FUN_0080e5c0 @ 0080e5c0 (1484 bytes) ---

uint __thiscall FUN_0080e5c0(int *param_1,uint param_2)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  char *local_80;
  char *local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 *local_48;
  undefined4 local_44;
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar6 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b904;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 == 0) {
    ExceptionList = &local_10;
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\SpellAAWnd.cpp",0x14d);
  }
  uVar6 = *(uint *)(*(int *)(uVar6 + 8) + 4);
  local_14 = uVar6;
  if (0x82a < uVar6) {
    if (uVar6 < 0x7531) {
      if (uVar6 == 30000) {
        iVar4 = FUN_009d4110();
        iVar4 = iVar4 + -1;
LAB_0080e9bf:
        FUN_009d3fb0(iVar4);
        FUN_0080d6e0();
        FUN_0080dd00();
      }
      else if (uVar6 == 9000) {
        local_80 = (char *)0xd8;
        local_7c = (char *)0x5d;
        local_78 = 0x268f;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_80);
      }
      else if (uVar6 == 0x2332) {
        local_74 = 0xd8;
        local_70 = 0x5d;
        local_6c = 0x2690;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_74);
      }
      else {
        if (uVar6 != 0x233c) goto switchD_0080e630_caseD_7db;
        local_68 = 0xd8;
        local_64 = 0x5d;
        local_60 = 0x2691;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_68);
      }
    }
    else {
      if (uVar6 == 0x7531) {
        iVar4 = FUN_009d4110();
        iVar4 = iVar4 + 1;
        goto LAB_0080e9bf;
      }
      if (uVar6 != 99999) goto switchD_0080e630_caseD_7db;
      cVar3 = (**(code **)(*DAT_00d76b9c + 8))(0xca);
      if (cVar3 != '\0') {
        local_24 = 0x3e9;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xca,&local_24);
      }
    }
    goto LAB_0080e678;
  }
  if (uVar6 == 0x82a) {
    FUN_0080aaf0();
    goto LAB_0080e678;
  }
  switch(uVar6) {
  case 0x7da:
    puVar5 = (undefined4 *)(**(code **)(*param_1 + 0x20))();
    local_30 = puVar5[1];
    local_34 = *puVar5;
    local_40 = &local_34;
    local_44 = 0x48;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x21,&local_44);
    puVar5 = &local_18;
    local_18 = 0x3e9;
    uVar7 = 0x21;
    goto LAB_0080e711;
  case 0x7e4:
    puVar5 = (undefined4 *)(**(code **)(*param_1 + 0x20))();
    local_30 = puVar5[1];
    local_34 = *puVar5;
    local_48 = &local_34;
    local_4c = 0x48;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x45,&local_4c);
    puVar5 = &local_1c;
    local_1c = 0x3e9;
    uVar7 = 0x45;
    goto LAB_0080e711;
  case 0x7ee:
  case 0x80c:
    local_2c = 0x3ea;
    local_28 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x5d,&local_2c);
    break;
  case 0x816:
    puVar5 = (undefined4 *)(**(code **)(*param_1 + 0x20))();
    local_30 = puVar5[1];
    local_34 = *puVar5;
    local_38 = &local_34;
    local_3c = 0x48;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x4d,&local_3c);
    puVar5 = &param_2;
    param_2 = 0x3e9;
    uVar7 = 0x4d;
LAB_0080e711:
    (**(code **)(*DAT_00d76b9c + 0x10))(uVar7,puVar5);
LAB_0080e71e:
    (**(code **)(*param_1 + 0x5c))(0);
    FUN_009c0570(*(undefined4 *)(*(int *)(param_1[1] + 8) + 4),0x10000,0);
    break;
  case 0x820:
    if (*(int *)(param_1[0x2c] + 0x3c) == 1) {
      FUN_009c0fe0();
    }
    else {
      FUN_009c0f00(1);
      FUN_009c0fe0();
      FUN_009c0fe0();
      FUN_009c0fe0();
      FUN_009c0fe0();
      FUN_009c0570(*(undefined4 *)(*(int *)(param_1[1] + 8) + 4),0x10000,0);
    }
    break;
  case 0x821:
    FUN_00604210();
    cVar3 = FUN_006f24e0();
    if (cVar3 == '\0') {
      local_50 = FUN_005f96d0(0x2c66);
      local_54 = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_54);
      uVar6 = FUN_009c0f00(0);
      ExceptionList = local_10;
      return uVar6 & 0xffffff00;
    }
    puVar5 = (undefined4 *)(**(code **)(*param_1 + 0x20))();
    local_30 = puVar5[1];
    local_34 = *puVar5;
    cVar3 = (**(code **)(*DAT_00d76b9c + 8))(0x92);
    if (cVar3 != '\0') {
      local_58 = &local_34;
      local_5c = 0x48;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x92,&local_5c);
      puVar5 = &local_20;
      local_20 = 0x3e9;
      uVar7 = 0x92;
      goto LAB_0080e711;
    }
    goto LAB_0080e71e;
  }
switchD_0080e630_caseD_7db:
  if (((uVar6 < 0x1195) || (0x119b < uVar6)) && ((uVar6 < 0x157d || (0x1583 < uVar6)))) {
LAB_0080e678:
    if (uVar6 - 0x1965 < 7) goto LAB_0080e683;
  }
  else {
LAB_0080e683:
    local_14 = uVar6 - 300;
  }
  param_2 = param_2 & 0xffffff;
  FUN_0080f720(3,(int)&param_2 + 3);
  local_8 = 0;
  iVar4 = FUN_009d4110();
  pcVar2 = local_7c;
  pcVar1 = local_80;
  if (iVar4 == 0) {
    if (local_80 == (char *)0x0) {
LAB_0080ea94:
      FUN_004dd294();
    }
    else {
LAB_0080ea92:
      if (local_7c == local_80) goto LAB_0080ea94;
    }
    uVar6 = (int)pcVar2 - (int)pcVar1;
    *pcVar1 = '\x06';
    if (uVar6 < 2) {
      FUN_004dd294();
    }
    pcVar1[1] = '\x04';
    if (uVar6 < 3) {
      FUN_004dd294();
    }
    pcVar1[2] = '\x06';
  }
  else {
    if (iVar4 != 1) {
      if (iVar4 != 2) {
        if (local_80 != (char *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_80);
        }
        ExceptionList = local_10;
        return 0;
      }
      if (local_80 != (char *)0x0) goto LAB_0080ea92;
      goto LAB_0080ea94;
    }
    if ((local_80 == (char *)0x0) || (local_7c == local_80)) {
      FUN_004dd294();
    }
    uVar6 = (int)pcVar2 - (int)pcVar1;
    *pcVar1 = '\x04';
    if (uVar6 < 2) {
      FUN_004dd294();
    }
    pcVar1[1] = '\x06';
    if (uVar6 < 3) {
      FUN_004dd294();
    }
    pcVar1[2] = '\x04';
  }
  if (local_14 < 0x1069) {
LAB_0080eadd:
    if (0x1450 < local_14) {
      if (uVar6 < 2) {
        FUN_004dd294();
      }
      if (local_14 <= (int)pcVar1[1] + 0x1451U) goto LAB_0080eb21;
    }
    if (local_14 < 0x1839) goto LAB_0080eb7c;
    if (uVar6 < 3) {
      FUN_004dd294();
    }
    if ((int)pcVar1[2] + 0x1839U < local_14) goto LAB_0080eb7c;
  }
  else {
    if (uVar6 == 0) {
      FUN_004dd294();
    }
    if ((int)*pcVar1 + 0x1069U < local_14) goto LAB_0080eadd;
  }
LAB_0080eb21:
  param_2 = 0;
  cVar3 = FUN_006e3e40(&param_2,local_14,"..\\SpellAAWnd.cpp");
  if ((cVar3 != '\0') && (iVar4 = *(int *)(param_2 + 0x1c), iVar4 != 0)) {
    if (*(short *)((int)param_1 + 0x122) != -1) {
      FUN_0080b4e0(iVar4);
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(pcVar1);
    }
    FUN_0080aca0(iVar4);
  }
LAB_0080eb7c:
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(pcVar1);
}



// --- FUN_0080ec30 @ 0080ec30 (42 bytes) ---

undefined4 FUN_0080ec30(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 8) + 4) == 35000) {
    FUN_0080d6e0();
    FUN_0080dd00();
  }
  return 1;
}



// --- FUN_0080ec60 @ 0080ec60 (77 bytes) ---

undefined4 __thiscall FUN_0080ec60(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xb8) != 0) {
    iVar1 = FUN_009d4110();
    FUN_009d3fb0(iVar1 - param_2 / 3);
    FUN_0080d6e0();
    FUN_0080dd00();
  }
  return 1;
}



// --- FUN_0080ecb0 @ 0080ecb0 (583 bytes) ---

void __fastcall FUN_0080ecb0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b916;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  if (*(int *)(param_1 + 4) != 0) {
    uVar13 = 0;
    pTVar12 = &CText::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    ExceptionList = &local_10;
    uVar2 = FUN_009c0700(0xbea);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar10,pTVar11,pTVar12,uVar13);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\SpellAAWnd.cpp",0xbea);
    }
    else {
      iVar5 = *piVar3;
      iVar4 = FUN_00604210(DAT_00d44290,1);
      uVar2 = FUN_004fea80(&DAT_00c48228,*(undefined4 *)(iVar4 + 0xd4));
      (**(code **)(iVar5 + 0x48))(uVar2);
    }
  }
  if (*(int *)(local_14 + 4) != 0) {
    uVar13 = 0;
    pTVar12 = &CEdit::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar2 = FUN_009c0700(0xbf4);
    iVar5 = ___RTDynamicCast(uVar2,uVar10,pTVar11,pTVar12,uVar13);
    if (iVar5 == 0) {
      FUN_009bfc70("..\\SpellAAWnd.cpp",0xbf4);
    }
    else {
      iVar5 = FUN_00604210();
      pcVar6 = (char *)FUN_004fea80(&DAT_00c48228,*(undefined4 *)(iVar5 + 0xdc));
      local_18 = 0xf;
      local_1c = 0;
      local_2c = local_2c & 0xffffff00;
      pcVar9 = pcVar6;
      do {
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar6,(int)pcVar9 - (int)(pcVar6 + 1));
      local_8 = 0;
      FUN_009c98d0(local_30);
      local_8 = 0xffffffff;
      if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_2c);
      }
      local_18 = 0xf;
      local_1c = 0;
      local_2c = local_2c & 0xffffff00;
    }
  }
  if (*(int *)(local_14 + 4) != 0) {
    uVar13 = 0;
    pTVar12 = &CProgressBar::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar2 = FUN_009c0700(0xbc2);
    iVar5 = ___RTDynamicCast(uVar2,uVar10,pTVar11,pTVar12,uVar13);
    if (iVar5 == 0) {
      FUN_009bfc70("..\\SpellAAWnd.cpp",0xbc2);
    }
    else {
      (**(code **)(*DAT_00d7c4e4 + 100))(0x8c);
      iVar5 = FUN_004dcc30();
      iVar4 = FUN_00604210();
      if (0 < *(int *)(iVar4 + 0xe0)) {
        iVar4 = FUN_00604210();
        iVar4 = *(int *)(iVar4 + 0xe0);
        iVar7 = FUN_00604210();
        iVar7 = *(int *)(iVar7 + 0xe4);
        iVar8 = FUN_00604210();
        iVar5 = (iVar5 / (*(int *)(iVar8 + 0xe0) * 0x14)) * (iVar4 * 0x15 - iVar7);
      }
      iVar7 = FUN_00604210();
      iVar4 = *(int *)(iVar7 + 0xd8);
      if (iVar5 < *(int *)(iVar7 + 0xd8)) {
        iVar4 = iVar5;
      }
      FUN_009cd770(iVar5);
      FUN_009cd840(0);
      FUN_009cdd40(iVar4);
    }
  }
  FUN_0080dd00();
  ExceptionList = local_10;
  return;
}



// --- FUN_0080ef00 @ 0080ef00 (1171 bytes) ---

undefined4 __thiscall FUN_0080ef00(int *param_1,int *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar3 = param_2;
  iVar5 = *param_2;
  if (iVar5 < 0x19a) {
    if (iVar5 == 0x199) {
      if (param_2[1] == 0) {
        *(undefined2 *)((int)param_1 + 0x122) = 0xffff;
        *(undefined2 *)(param_1 + 0x49) = 0xffff;
        if (DAT_00d77244 != (int *)0x0) {
          (**(code **)(*DAT_00d77244 + 0xa4))();
          return 1;
        }
      }
    }
    else {
      if (iVar5 == 0x48) {
        local_c = ((undefined4 *)param_2[1])[1];
        local_10 = *(undefined4 *)param_2[1];
        (**(code **)(*param_1 + 0x1c))(&local_10,0);
        return 1;
      }
      if ((iVar5 != 0x68) && (iVar5 == 0x154)) {
        FUN_0080b270(param_2[1]);
        return 1;
      }
    }
  }
  else if (iVar5 < 0x3ea) {
    if (iVar5 == 0x3e9) {
      local_18 = 0x3ea;
      local_14 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x45,&local_18);
      local_20 = 0x3ea;
      local_1c = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x21,&local_20);
      local_28 = 0x3ea;
      local_24 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x4d,&local_28);
      cVar4 = (**(code **)(*DAT_00d76b9c + 0x14))(0x92);
      if (cVar4 != '\0') {
        local_30 = 0x3ea;
        local_2c = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x92,&local_30);
      }
      cVar4 = FUN_009bf710();
      if (cVar4 != '\0') {
        FUN_009bfcb0();
      }
      (**(code **)(*param_1 + 0x5c))(1);
      if (param_1[0x2e] != 0) {
        FUN_009d3fb0(0);
      }
      FUN_0080d6e0();
      FUN_0080dd00();
      if (param_1[0x2c] != 0) {
        FUN_009c0f00(1);
        FUN_009c0fe0();
      }
      if (param_1[0x29] != 0) {
        FUN_009c0f00(0);
      }
      if (param_1[0x2a] != 0) {
        FUN_009c0f00(0);
      }
      if (param_1[0x2b] != 0) {
        FUN_009c0f00(0);
      }
      if (param_1[0x2d] != 0) {
        FUN_009c0f00(0);
      }
      FUN_0080ecb0();
      return 1;
    }
    if (iVar5 == 0x19a) {
      FUN_00604210();
      uVar1 = (undefined2)piVar3[1];
      *(undefined2 *)((int)param_1 + 0x122) = uVar1;
      uVar2 = (undefined2)piVar3[2];
      *(undefined2 *)(param_1 + 0x49) = uVar2;
      iVar5 = FUN_00694510(uVar1,uVar2);
      if ((iVar5 == 0) || (iVar5 = FUN_006a1fd0(), iVar5 == 0)) {
        *(undefined2 *)((int)param_1 + 0x122) = 0xffff;
        *(undefined2 *)(param_1 + 0x49) = 0xffff;
        return 0xffffff01;
      }
      cVar4 = FUN_009bf150();
      if (cVar4 == '\0') {
        param_2 = (int *)0x3e9;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x5d,&param_2);
        return 1;
      }
    }
  }
  else if (iVar5 == 0x3ea) {
    (**(code **)(*param_1 + 0x5c))(0);
    if (DAT_00d7723c != (int *)0x0) {
      (**(code **)(*DAT_00d7723c + 0xa4))();
    }
    if (DAT_00d77240 != (int *)0x0) {
      (**(code **)(*DAT_00d77240 + 0xa4))();
    }
    if (DAT_00d77244 != (int *)0x0) {
      (**(code **)(*DAT_00d77244 + 0xa4))();
    }
  }
  else if (iVar5 == 0x3ec) {
    iVar5 = FUN_00604210();
    if (((((0x2c < *(int *)(iVar5 + 0x1c)) && (param_1[0x46] < 0x2d)) ||
         ((iVar5 = FUN_00604210(), 0x3b < *(int *)(iVar5 + 0x1c) && (param_1[0x46] < 0x3c)))) ||
        ((iVar5 = FUN_00604210(), *(int *)(iVar5 + 0x1c) < 0x3c && (0x3b < param_1[0x46])))) ||
       (((iVar5 = FUN_00604210(), *(int *)(iVar5 + 0x1c) < 0x2d && (0x2c < param_1[0x46])) ||
        (((((iVar5 = FUN_00604210(), *(int *)(iVar5 + 0x1c) < 0x4b && (0x4a < param_1[0x46])) ||
           (iVar5 = FUN_00604210(), *(int *)(iVar5 + 0x1c) == 1)) ||
          (iVar5 = FUN_00604210(), *(int *)(iVar5 + 0x1c) == 0x1f)) ||
         ((iVar5 = FUN_00604210(), 0x4a < *(int *)(iVar5 + 0x1c) && (param_1[0x46] < 0x65)))))))) {
      FUN_0080c300();
      FUN_0080d6e0();
      FUN_0080dd00();
      cVar4 = FUN_009bf150();
      if (cVar4 == '\0') {
        (**(code **)(*param_1 + 0x5c))(0);
      }
    }
    cVar4 = FUN_009bf150();
    if (cVar4 != '\0') {
      FUN_0080ecb0();
      return 1;
    }
  }
  else if (iVar5 == 0x3ed) {
    cVar4 = FUN_009bf150();
    if (((cVar4 == '\0') && (cVar4 = (**(code **)(*DAT_00d76b9c + 0x14))(0x21), cVar4 == '\0')) &&
       (cVar4 = (**(code **)(*DAT_00d76b9c + 0x14))(0x45), cVar4 == '\0')) {
      local_8 = 0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x5d,&local_8);
      return 1;
    }
    local_38 = 0x3ea;
    local_34 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x45,&local_38);
    local_40 = 0x3ea;
    local_3c = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x21,&local_40);
    local_48 = 0x3ea;
    local_44 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x4d,&local_48);
    local_50 = 0x3ea;
    local_4c = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x5d,&local_50);
    return 1;
  }
  return 1;
}



// --- FUN_0080f3a0 @ 0080f3a0 (52 bytes) ---

char FUN_0080f3a0(short param_1)

{
  if (param_1 < 0) {
    return '\0';
  }
  if (0xf < param_1) {
    return '\x03';
  }
  return (10 < param_1) + '\x01';
}



// --- FUN_0080f3e0 @ 0080f3e0 (84 bytes) ---

void FUN_0080f3e0(char *param_1)

{
  code *pcVar1;
  char *pcVar2;
  undefined **local_10 [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0x10) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_10,&param_1);
      local_10[0] = std::bad_alloc::vftable;
      __CxxThrowException_8(local_10,&DAT_00cdaf84);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  FUN_00401370((int)pcVar2 << 4);
  return;
}



// --- FUN_0080f440 @ 0080f440 (46 bytes) ---

undefined4 * __thiscall FUN_0080f440(undefined4 *param_1,byte param_2)

{
  *param_1 = CSetRateDlg::vftable;
  DAT_00d77240 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0080f480 @ 0080f480 (46 bytes) ---

undefined4 * __thiscall FUN_0080f480(undefined4 *param_1,byte param_2)

{
  *param_1 = CUseItem2SpellAA::vftable;
  DAT_00d77244 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0080f4c0 @ 0080f4c0 (78 bytes) ---

undefined4 FUN_0080f4c0(undefined4 param_1)

{
  short sVar1;
  undefined2 uVar2;
  
  sVar1 = FUN_0080a5e0(param_1);
  uVar2 = (undefined2)((uint)(sVar1 + -2) >> 0x10);
  switch(sVar1 + -2) {
  case 0:
    return CONCAT22(uVar2,1);
  default:
    return CONCAT22(uVar2,0xffff);
  case 2:
    return CONCAT22(uVar2,2);
  case 4:
    return CONCAT22(uVar2,3);
  case 6:
    return CONCAT22(uVar2,4);
  case 8:
    return CONCAT22(uVar2,5);
  }
}



// --- FUN_0080f540 @ 0080f540 (122 bytes) ---

uint __thiscall FUN_0080f540(int param_1,undefined4 param_2,short param_3)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  
  sVar1 = FUN_0080f4c0(param_2);
  iVar3 = 4;
  if (DAT_00d7573c == 0) {
    FUN_005ef380();
  }
  uVar2 = FUN_00a32470(2);
  if (uVar2 != 0) {
    iVar3 = 5;
  }
  if ((((0 < sVar1) && (uVar2 = (uint)sVar1, (int)uVar2 <= iVar3)) && (0 < param_3)) &&
     (param_3 < 0x15)) {
    iVar3 = (int)param_3 + uVar2 * 0x14;
    return CONCAT22((short)((uint)iVar3 >> 0x10),*(undefined2 *)(param_1 + 0xfc + iVar3 * 2));
  }
  return uVar2 & 0xffff0000;
}



// --- FUN_0080f5c0 @ 0080f5c0 (148 bytes) ---

int __thiscall FUN_0080f5c0(int param_1,uint param_2,undefined4 param_3)

{
  if (param_2 == 0xffffffff) {
    FUN_004f9455();
  }
  else if (param_2 != 0xffffffff) goto LAB_0080f5e0;
  FUN_004f9455();
LAB_0080f5e0:
  if (*(uint *)(param_1 + 0x18) < param_2) {
    FUN_00403ef0(param_2,*(undefined4 *)(param_1 + 0x14));
  }
  else if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    if (0xf < *(uint *)(param_1 + 0x18)) {
      **(undefined1 **)(param_1 + 4) = 0;
      return param_1;
    }
    *(undefined1 *)(param_1 + 4) = 0;
    return param_1;
  }
  if (param_2 != 0) {
    FUN_004ff980(0,param_2,param_3);
    *(uint *)(param_1 + 0x14) = param_2;
    if (0xf < *(uint *)(param_1 + 0x18)) {
      *(undefined1 *)(*(int *)(param_1 + 4) + param_2) = 0;
      return param_1;
    }
    *(undefined1 *)(param_1 + 4 + param_2) = 0;
  }
  return param_1;
}



// --- FUN_0080f660 @ 0080f660 (30 bytes) ---

undefined4 __thiscall FUN_0080f660(undefined4 param_1,byte param_2)

{
  FUN_0080a860();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0080f690 @ 0080f690 (135 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0080f6fc) */

int FUN_0080f690(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c333a8;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  uVar1 = FUN_00404100(param_3,0,0xffffffff);
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004095b0(uVar1,0,0xffffffff);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0080f720 @ 0080f720 (93 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0080f73e) */

void __thiscall FUN_0080f720(int param_1,int param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (param_2 != 0) {
    puVar1 = (undefined1 *)FUN_00403e40(param_2);
    *(undefined1 **)(param_1 + 0xc) = puVar1 + param_2;
    *(undefined1 **)(param_1 + 4) = puVar1;
    *(undefined1 **)(param_1 + 8) = puVar1;
    iVar2 = param_2;
    puVar3 = puVar1;
    if (param_2 != 0) {
      do {
        *puVar3 = *param_3;
        iVar2 = iVar2 + -1;
        puVar3 = puVar3 + 1;
      } while (iVar2 != 0);
    }
    *(undefined1 **)(param_1 + 8) = puVar1 + param_2;
  }
  return;
}



// --- FUN_0080f780 @ 0080f780 (39 bytes) ---

void FUN_0080f780(int param_1,int param_2,undefined4 param_3)

{
  if (param_1 != param_2) {
    do {
      FUN_00778960(param_3);
      param_1 = param_1 + 0x10;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_0080f7b0 @ 0080f7b0 (91 bytes) ---

void FUN_0080f7b0(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c0b931;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != 0) {
      FUN_006ae890(param_3);
    }
    param_1 = param_1 + 0x10;
  }
  *unaff_FS_OFFSET = uStack_10;
  return;
}



// --- Catch_All@0080f80b @ 0080f80b (54 bytes) ---

void Catch_All_0080f80b(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x10) {
    FUN_008cdf40(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_0080f850 @ 0080f850 (30 bytes) ---

undefined4 __thiscall FUN_0080f850(undefined4 param_1,byte param_2)

{
  FUN_0080b990();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0080f880 @ 0080f880 (140 bytes) ---

int FUN_0080f880(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined1 local_2c [4];
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined1 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0b959;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffffc8;
  local_18 = param_3;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_8 = 0;
  ExceptionList = &pvStack_10;
  for (; local_8 = CONCAT31(local_8._1_3_,1), param_1 != param_2; param_1 = param_1 + 0x10) {
    local_8 = CONCAT31(local_8._1_3_,2);
    local_1c = param_3;
    if (param_3 != 0) {
      FUN_006ae890(local_2c);
    }
    uVar1 = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_1 + 4) = uVar1;
    uVar1 = *(undefined4 *)(param_3 + 8);
    *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
    uVar1 = *(undefined4 *)(param_3 + 0xc);
    *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    param_3 = param_3 + 0x10;
    *(undefined4 *)(param_1 + 0xc) = uVar1;
  }
  if (local_28 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = pvStack_10;
  return param_3;
}



// --- Catch_All@0080f90c @ 0080f90c (76 bytes) ---

int Catch_All_0080f90c(void)

{
  int iVar1;
  int extraout_ECX;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x10) {
    FUN_008cdf40(iVar2);
  }
  __CxxThrowException_8(0,0);
  if (*(int *)(unaff_EBP + -0x24) != extraout_ECX) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(unaff_EBP + -0x24));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}



// --- FUN_0080f960 @ 0080f960 (54 bytes) ---

int __thiscall FUN_0080f960(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_0080f7b0(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_3 * 0x10 + param_2;
}



// --- FUN_0080f9a0 @ 0080f9a0 (43 bytes) ---

void __thiscall FUN_0080f9a0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_0080f880(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_0080f9d0 @ 0080f9d0 (477 bytes) ---

void __thiscall
FUN_0080f9d0(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_ECX;
  uint uVar5;
  undefined1 local_2c [4];
  int iStack_28;
  uint local_1c;
  int local_18;
  undefined1 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b978;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffffc8;
  ExceptionList = &pvStack_10;
  local_18 = param_1;
  FUN_006ae890(param_5);
  iVar2 = *(int *)(param_1 + 4);
  iVar1 = 0;
  local_8 = 0;
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(param_1 + 0xc) - iVar2 >> 4;
  }
  if (param_4 != 0) {
    if (iVar2 != 0) {
      iVar1 = *(int *)(param_1 + 8) - iVar2 >> 4;
    }
    if (0xfffffffU - iVar1 < param_4) {
      FUN_00538270();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 8) - iVar2 >> 4;
    }
    if (uVar5 < iVar1 + param_4) {
      if (0xfffffff - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(param_1 + 8) - iVar2 >> 4;
      }
      if (uVar5 < iVar1 + param_4) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(param_1 + 8) - iVar2 >> 4;
        }
        uVar5 = iVar2 + param_4;
      }
      iVar1 = FUN_0080f3e0(uVar5,0);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = FUN_0080f880(*(undefined4 *)(param_1 + 4),param_3,iVar1,param_1,iVar1,local_1c);
      uVar3 = FUN_0080f960(uVar3,param_4,local_2c);
      local_1c = local_1c & 0xffffff00;
      FUN_0080f880(param_3,*(undefined4 *)(param_1 + 8),uVar3,param_1,uVar3,local_1c);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 8) - iVar2 >> 4;
      }
      if (iVar2 != 0) {
        FUN_00801fd0(iVar2,*(undefined4 *)(param_1 + 8),param_1,uVar3);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(param_1 + 4));
      }
      *(uint *)(param_1 + 0xc) = uVar5 * 0x10 + iVar1;
      *(uint *)(param_1 + 8) = (param_4 + iVar4) * 0x10 + iVar1;
      *(int *)(param_1 + 4) = iVar1;
    }
    else {
      local_1c = *(uint *)(param_1 + 8);
      if ((uint)((int)(local_1c - param_3) >> 4) < param_4) {
        FUN_0080f9a0(param_3,local_1c,param_4 * 0x10 + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_0080f960(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3 >> 4),local_2c
                    );
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0x10;
        local_8 = 0;
        FUN_0080f780(param_3,*(int *)(param_1 + 8) + param_4 * -0x10,local_2c);
      }
      else {
        iVar2 = local_1c + param_4 * -0x10;
        uVar3 = FUN_0080f9a0(iVar2,local_1c,local_1c);
        *(undefined4 *)(param_1 + 8) = uVar3;
        FUN_00aaf150(param_3,iVar2,local_1c);
        FUN_0080f780(param_3,param_4 * 0x10 + param_3,local_2c);
      }
    }
  }
  if (iStack_28 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iStack_28);
  }
  ExceptionList = pvStack_10;
  return;
}



// --- Catch_All@0080fb49 @ 0080fb49 (22 bytes) ---

void Catch_All_0080fb49(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  FUN_00802250(uVar1,*(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(uVar1);
}



// --- Catch_All@0080fbd2 @ 0080fbd2 (122 bytes) ---

void Catch_All_0080fbd2(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar1 = *(int *)(unaff_EBP + 0x10) * 0x10;
  FUN_00802250(iVar1 + *(int *)(unaff_EBP + 0xc),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
  iVar1 = __CxxThrowException_8(0,0);
  *(int *)(unaff_EBP + 0x14) = unaff_EDI * 0x10;
  uVar2 = FUN_0080f9a0(iVar1 + unaff_EDI * -0x10,iVar1,iVar1);
  *(undefined4 *)(unaff_ESI + 8) = uVar2;
  FUN_00aaf150();
  FUN_0080f780();
  if (*(int *)(unaff_EBP + -0x24) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(unaff_EBP + -0x24));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_0080fc50 @ 0080fc50 (139 bytes) ---

void __thiscall FUN_0080fc50(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 4);
  if ((uVar2 == 0) || ((int)(*(uint *)(param_1 + 8) - uVar2) >> 4 == 0)) {
    iVar1 = 0;
  }
  else {
    if (*(uint *)(param_1 + 8) < uVar2) {
      FUN_004dd294();
    }
    if ((param_3 == 0) || (param_3 != param_1)) {
      FUN_004dd294();
    }
    iVar1 = (int)(param_4 - uVar2) >> 4;
  }
  FUN_0080f9d0(param_3,param_4,1,param_5);
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  uVar2 = iVar1 * 0x10 + uVar2;
  if ((*(uint *)(param_1 + 8) < uVar2) || (uVar2 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar2;
  *param_2 = param_1;
  return;
}



// --- FUN_0080fce0 @ 0080fce0 (127 bytes) ---

void __thiscall FUN_0080fce0(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) >> 4) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) >> 4))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_0080f7b0(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 0x10;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_0080fc50(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_0080fd60 @ 0080fd60 (68 bytes) ---

undefined4 * __thiscall FUN_0080fd60(undefined4 *param_1,undefined2 param_2)

{
  FUN_009ce420();
  *param_1 = CBFInsCheckDlg::vftable;
  if (DAT_00d77248 == (undefined4 *)0x0) {
    DAT_00d77248 = param_1;
    *(undefined2 *)(param_1 + 0x34) = param_2;
    return param_1;
  }
  *(undefined2 *)(param_1 + 0x34) = param_2;
  return param_1;
}



// --- FUN_0080fdd0 @ 0080fdd0 (51 bytes) ---

void __thiscall FUN_0080fdd0(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_00636e30((short)param_1[0x34],2,0,0);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_0080fe10 @ 0080fe10 (68 bytes) ---

undefined4 * __thiscall FUN_0080fe10(undefined4 *param_1,undefined2 param_2)

{
  FUN_009ce420();
  *param_1 = CArenaCheckDlg::vftable;
  if (DAT_00d7724c == (undefined4 *)0x0) {
    DAT_00d7724c = param_1;
    *(undefined2 *)(param_1 + 0x34) = param_2;
    return param_1;
  }
  *(undefined2 *)(param_1 + 0x34) = param_2;
  return param_1;
}



// --- FUN_0080fe80 @ 0080fe80 (51 bytes) ---

void __thiscall FUN_0080fe80(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_00636e30((short)param_1[0x34],2,0,0);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_0080fec0 @ 0080fec0 (61 bytes) ---

undefined4 * __thiscall FUN_0080fec0(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  FUN_009ce420();
  *param_1 = CWeddingCheckDlg::vftable;
  if (DAT_00d77250 == (undefined4 *)0x0) {
    DAT_00d77250 = param_1;
  }
  *(undefined2 *)(param_1 + 0x34) = param_2;
  *(undefined2 *)((int)param_1 + 0xd2) = param_3;
  return param_1;
}



// --- FUN_0080ff20 @ 0080ff20 (57 bytes) ---

void __thiscall FUN_0080ff20(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_00636e30((short)param_1[0x34],2,*(undefined2 *)((int)param_1 + 0xd2),0);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



