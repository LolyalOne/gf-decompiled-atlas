// === GrandFantasia.exe FULL DECOMPILE batch_0464.c (funcs 18521..18560 / 52225) ===

// --- FUN_008eb1d0 @ 008eb1d0 (2633 bytes) ---

void __thiscall FUN_008eb1d0(int param_1,int param_2)

{
  char cVar1;
  short sVar2;
  uint uVar3;
  int *piVar4;
  DWORD DVar5;
  char *pcVar6;
  undefined2 *puVar7;
  undefined4 ****ppppuVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  undefined **ppuVar12;
  uint uVar13;
  undefined4 local_90;
  undefined1 local_8c;
  undefined4 local_88;
  undefined2 local_84 [2];
  undefined4 ***local_80;
  int local_7c;
  undefined4 local_70;
  uint local_6c;
  undefined4 ***local_64 [4];
  undefined4 local_54;
  uint local_50;
  undefined4 ***local_48 [4];
  undefined4 local_38;
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 ***local_28;
  int local_24;
  uint local_20;
  int local_1c;
  int local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c13e08;
  local_10 = ExceptionList;
  iVar11 = 0;
  local_20 = 0;
  local_11 = '\0';
  uVar13 = 0;
  ExceptionList = &local_10;
  local_24 = param_1;
  while( true ) {
    iVar9 = *(int *)(param_1 + 0xc0);
    if (iVar9 != 0) {
      iVar9 = (*(int *)(param_1 + 0xc4) - iVar9) / 0x28;
    }
    if (iVar9 <= (int)uVar13) goto LAB_008eb26a;
    if ((*(int *)(param_1 + 0xc0) == 0) ||
       ((uint)((*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x28) <= uVar13)) {
      FUN_004dd294();
    }
    if (*(int *)(iVar11 + *(int *)(param_1 + 0xc0)) == (int)*(short *)(param_2 + 0x10)) break;
    uVar13 = uVar13 + 1;
    iVar11 = iVar11 + 0x28;
  }
  if ((int)uVar13 < 0) {
LAB_008eb26a:
    local_11 = '\x01';
    if ((*(int *)(param_1 + 0xc0) == 0) ||
       (iVar9 = *(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0), iVar11 = iVar9 >> 0x1f,
       iVar9 / 0x28 + iVar11 == iVar11)) {
      uVar13 = 0;
      local_90 = 0;
      local_8c = 1;
      local_88 = 0;
      local_84[0] = 0;
      local_1c = 0;
      FUN_00a41cf0(8,&local_1c);
      local_70 = 0;
      local_6c = 0;
      local_8 = 0;
      FUN_008ec600(&local_90);
    }
    else {
      if (*(uint *)(param_1 + 0xc4) < *(uint *)(param_1 + 0xc0)) {
        FUN_004dd294();
      }
      uVar13 = 0;
      iVar11 = 0;
      while( true ) {
        iVar9 = *(int *)(param_1 + 0xc0);
        if (iVar9 != 0) {
          iVar9 = (*(int *)(param_1 + 0xc4) - iVar9) / 0x28;
        }
        if (iVar9 + -1 <= (int)uVar13) break;
        if ((*(int *)(param_1 + 0xc0) == 0) ||
           ((uint)((*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x28) <= uVar13)) {
          FUN_004dd294();
        }
        if ((int)*(short *)(param_2 + 0x10) < *(int *)(iVar11 + *(int *)(param_1 + 0xc0))) break;
        uVar13 = uVar13 + 1;
        iVar11 = iVar11 + 0x28;
      }
      uVar13 = uVar13 + 1;
      local_90 = 0;
      local_8c = 1;
      local_88 = 0;
      local_84[0] = 0;
      local_1c = 0;
      FUN_00a41cf0(8,&local_1c);
      local_70 = 0;
      local_6c = 0;
      local_28 = *(undefined4 ****)(param_1 + 0xc0);
      local_8 = 1;
      if (*(uint *)(param_1 + 0xc4) < local_28) {
        FUN_004dd294();
      }
      uVar3 = (int)local_28 + uVar13 * 0x28;
      if ((*(uint *)(param_1 + 0xc4) < uVar3) || (uVar3 < *(uint *)(param_1 + 0xc0))) {
        FUN_004dd294();
      }
      FUN_008ec550(&local_2c,param_1 + 0xbc,uVar3,&local_90);
    }
    local_8 = 0xffffffff;
    if (local_7c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_7c);
    }
  }
  if ((*(int *)(param_1 + 0xc0) == 0) ||
     ((uint)((*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x28) <= uVar13)) {
    FUN_004dd294();
  }
  iVar11 = uVar13 * 0x28;
  *(int *)(iVar11 + *(int *)(param_1 + 0xc0)) = (int)*(short *)(param_2 + 0x10);
  local_1c = iVar11;
  if ((*(int *)(param_1 + 0xc0) == 0) ||
     ((uint)((*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x28) <= uVar13)) {
    FUN_004dd294();
  }
  *(undefined2 *)(iVar11 + 0xc + *(int *)(param_1 + 0xc0)) = *(undefined2 *)(param_2 + 0x12);
  if ((*(int *)(param_1 + 0xc0) == 0) ||
     ((uint)((*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x28) <= uVar13)) {
    FUN_004dd294();
  }
  *(undefined4 *)(iVar11 + 0x20 + *(int *)(param_1 + 0xc0)) = *(undefined4 *)(param_2 + 0x18);
  if ((*(int *)(param_1 + 0xc0) == 0) ||
     ((uint)((*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x28) <= uVar13)) {
    FUN_004dd294();
  }
  FUN_006706d0(param_2 + 0x1c);
  if ((*(int *)(param_1 + 0xc0) == 0) ||
     ((uint)((*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x28) <= uVar13)) {
    FUN_004dd294();
  }
  piVar4 = DAT_00d7c4e4;
  iVar11 = *(int *)(param_1 + 0xc0);
  local_28 = *(undefined4 ****)(local_1c + 8 + iVar11);
  if ((iVar11 == 0) || ((uint)((*(int *)(param_1 + 0xc4) - iVar11) / 0x28) <= uVar13)) {
    FUN_004dd294();
  }
  local_18 = (**(code **)(*piVar4 + 0xec))(*(undefined4 *)(*(int *)(param_1 + 0xc0) + local_1c));
  if (local_11 != '\0') {
    if ((*(int *)(param_1 + 0xc0) == 0) ||
       ((uint)((*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x28) <= uVar13)) {
      FUN_004dd294();
    }
    sVar2 = *(short *)(*(int *)(param_1 + 0xc0) + local_1c + 0xc);
    if ((((sVar2 != -1) && (sVar2 != 100)) && (sVar2 != 0x65)) &&
       ((local_18 != 0 && (*(int *)(local_18 + 0x58) != 0)))) {
      if (*(uint *)(local_18 + 0x5c) < 0x10) {
        iVar11 = local_18 + 0x48;
      }
      else {
        iVar11 = *(int *)(local_18 + 0x48);
      }
      if (DAT_00d75738 == 0) {
        FUN_005ef280();
      }
      iVar11 = FUN_006c8540(iVar11,0);
      if (iVar11 != 0) {
        *(uint *)(local_24 + 0xb8) = uVar13;
        if (DAT_00d75748 == 0) {
          FUN_005ef200();
        }
        *(undefined1 *)(DAT_00d75748 + 0x6c) = 1;
      }
    }
  }
  iVar11 = local_1c;
  if ((*(int *)(param_1 + 0xc0) == 0) ||
     ((uint)((*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x28) <= uVar13)) {
    FUN_004dd294();
  }
  sVar2 = *(short *)(*(int *)(param_1 + 0xc0) + iVar11 + 0xc);
  if (((sVar2 == -1) || (sVar2 == 100)) || (sVar2 == 0x65)) {
    if ((*(int *)(param_1 + 0xc0) == 0) ||
       ((uint)((*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x28) <= uVar13)) {
      FUN_004dd294();
    }
    *(int *)(*(int *)(param_1 + 0xc0) + 8 + iVar11) = (int)*(short *)(param_2 + 0x14);
  }
  else {
    if ((*(int *)(param_1 + 0xc0) == 0) ||
       ((uint)((*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x28) <= uVar13)) {
      FUN_004dd294();
    }
    *(int *)(iVar11 + 8 + *(int *)(param_1 + 0xc0)) = (int)*(short *)(param_2 + 0x12);
  }
  if ((*(int *)(param_1 + 0xc0) == 0) ||
     ((uint)((*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x28) <= uVar13)) {
    FUN_004dd294();
  }
  sVar2 = *(short *)(*(int *)(param_1 + 0xc0) + iVar11 + 0xc);
  if (((sVar2 == -1) || (sVar2 == 100)) || (sVar2 == 0x65)) {
    if ((*(int *)(param_1 + 0xc0) == 0) ||
       ((uint)((*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x28) <= uVar13)) {
      FUN_004dd294();
    }
    iVar9 = *(int *)(param_1 + 0xc0);
    if (*(short *)(iVar11 + 0xc + iVar9) != -1) {
      if ((iVar9 == 0) || ((uint)((*(int *)(param_1 + 0xc4) - iVar9) / 0x28) <= uVar13)) {
        FUN_004dd294();
      }
      iVar11 = *(int *)(param_1 + 0xc0) + local_1c;
      DVar5 = GetTickCount();
      *(DWORD *)(iVar11 + 0x24) = DVar5 + 5000;
      iVar11 = local_1c;
    }
  }
  if ((*(int *)(param_1 + 0xc0) == 0) ||
     ((uint)((*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x28) <= uVar13)) {
    FUN_004dd294();
  }
  sVar2 = *(short *)(*(int *)(param_1 + 0xc0) + iVar11 + 0xc);
  if (((sVar2 == -1) || (sVar2 == 100)) || (sVar2 == 0x65)) {
    if ((*(int *)(param_1 + 0xc0) == 0) ||
       ((uint)((*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x28) <= uVar13)) {
      FUN_004dd294();
    }
    iVar9 = local_18;
    if (*(short *)(*(int *)(param_1 + 0xc0) + 0xc + iVar11) == 0x65) {
      if ((local_18 == 0) ||
         (iVar11 = FUN_00535f10(0,*(undefined4 *)(local_18 + 0x74),&DAT_00c4f132,0), iVar11 == 0)) {
        ppuVar12 = &PTR_DAT_00c9fb78;
      }
      else if (*(uint *)(iVar9 + 0x78) < 0x10) {
        ppuVar12 = (undefined **)(iVar9 + 100);
      }
      else {
        ppuVar12 = *(undefined ***)(iVar9 + 100);
      }
      pcVar6 = (char *)FUN_004fea80("%ld %ld %s",(int)*(short *)(param_2 + 0x10),2,ppuVar12);
      local_6c = 0xf;
      local_70 = 0;
      local_80 = (undefined4 ***)((uint)local_80 & 0xffffff00);
      pcVar10 = pcVar6;
      do {
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar6,(int)pcVar10 - (int)(pcVar6 + 1));
      local_8 = 2;
      local_28 = local_80;
      if (local_6c < 0x10) {
        local_28 = &local_80;
      }
      local_30 = 0x106;
      local_2c = 0xc;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x69,&local_30);
      local_8 = 0xffffffff;
      if (0xf < local_6c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_80);
      }
    }
    else {
      if ((*(int *)(param_1 + 0xc0) == 0) ||
         ((uint)((*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x28) <= uVar13)) {
        FUN_004dd294();
      }
      iVar9 = local_18;
      if (*(short *)(iVar11 + 0xc + *(int *)(param_1 + 0xc0)) == 100) {
        if ((local_18 == 0) ||
           (iVar11 = FUN_00535f10(0,*(undefined4 *)(local_18 + 0x90),&DAT_00c4f132,0), iVar11 == 0))
        {
          ppuVar12 = &PTR_DAT_00c9fb78;
        }
        else if (*(uint *)(iVar9 + 0x94) < 0x10) {
          ppuVar12 = (undefined **)(iVar9 + 0x80);
        }
        else {
          ppuVar12 = *(undefined ***)(iVar9 + 0x80);
        }
        pcVar6 = (char *)FUN_004fea80("%ld %ld %ld %s",(int)*(short *)(param_2 + 0x10),3,
                                      *(undefined4 *)(param_2 + 0x2c),ppuVar12);
        local_6c = 0xf;
        local_70 = 0;
        local_80 = (undefined4 ***)((uint)local_80 & 0xffffff00);
        pcVar10 = pcVar6;
        do {
          cVar1 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
        FUN_004096a0(pcVar6,(int)pcVar10 - (int)(pcVar6 + 1));
        local_8 = 3;
        local_28 = local_80;
        if (local_6c < 0x10) {
          local_28 = &local_80;
        }
        local_30 = 0x106;
        local_2c = 0xc;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x69,&local_30);
        local_8 = 0xffffffff;
        if (0xf < local_6c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_80);
        }
      }
    }
    goto LAB_008ebc1a;
  }
  if ((*(int *)(param_1 + 0xc0) == 0) ||
     ((uint)((*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x28) <= uVar13)) {
    FUN_004dd294();
  }
  iVar9 = *(int *)(param_1 + 0xc0);
  if ((undefined4 ****)local_28 == *(undefined4 *****)(iVar11 + 8 + iVar9)) goto LAB_008ebc1a;
  if (local_18 == 0) {
LAB_008ebadc:
    local_6c = 0xf;
    local_70 = 0;
    local_80 = (undefined4 ***)((uint)local_80 & 0xffffff00);
    FUN_004096a0(&PTR_DAT_00c9fb78,3);
    puVar7 = local_84;
    local_8 = 4;
    local_20 = 1;
  }
  else {
    if ((iVar9 == 0) || ((uint)((*(int *)(param_1 + 0xc4) - iVar9) / 0x28) <= uVar13)) {
      FUN_004dd294();
    }
    uVar3 = *(uint *)(*(int *)(param_1 + 0xc0) + local_1c + 8);
    if ((*(int *)(local_18 + 0xa0) == 0) ||
       ((uint)((*(int *)(local_18 + 0xa4) - *(int *)(local_18 + 0xa0)) / 0x30) <= uVar3)) {
      FUN_004dd294();
    }
    iVar11 = FUN_00535f10(0,*(undefined4 *)(uVar3 * 0x30 + *(int *)(local_18 + 0xa0) + 0x14),
                          &DAT_00c4f132,0);
    if (iVar11 == 0) goto LAB_008ebadc;
    if ((*(int *)(param_1 + 0xc0) == 0) ||
       ((uint)((*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0)) / 0x28) <= uVar13)) {
      FUN_004dd294();
    }
    iVar11 = local_18;
    uVar13 = *(uint *)(*(int *)(param_1 + 0xc0) + local_1c + 8);
    if ((*(int *)(local_18 + 0xa0) == 0) ||
       ((uint)((*(int *)(local_18 + 0xa4) - *(int *)(local_18 + 0xa0)) / 0x30) <= uVar13)) {
      FUN_004dd294();
    }
    puVar7 = (undefined2 *)(uVar13 * 0x30 + *(int *)(iVar11 + 0xa0));
  }
  local_50 = 0xf;
  local_54 = 0;
  local_64[0] = (undefined4 ***)((uint)local_64[0] & 0xffffff00);
  FUN_004095b0(puVar7,0,0xffffffff);
  local_8 = 6;
  if ((local_20 & 1) != 0) {
    if (0xf < local_6c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_80);
    }
    local_6c = 0xf;
    local_70 = 0;
    local_80 = (undefined4 ***)((uint)local_80 & 0xffffff00);
  }
  ppppuVar8 = (undefined4 ****)local_64[0];
  if (local_50 < 0x10) {
    ppppuVar8 = local_64;
  }
  pcVar6 = (char *)FUN_004fea80("%ld %ld %s",(int)*(short *)(param_2 + 0x10),1,ppppuVar8);
  local_34 = 0xf;
  local_38 = 0;
  local_48[0] = (undefined4 ***)((uint)local_48[0] & 0xffffff00);
  pcVar10 = pcVar6;
  do {
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar6,(int)pcVar10 - (int)(pcVar6 + 1));
  local_8 = CONCAT31(local_8._1_3_,7);
  local_28 = local_48[0];
  if (local_34 < 0x10) {
    local_28 = local_48;
  }
  local_30 = 0x106;
  local_2c = 0xc;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x69,&local_30);
  if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_48[0]);
  }
  local_34 = 0xf;
  local_38 = 0;
  local_48[0] = (undefined4 ***)((uint)local_48[0] & 0xffffff00);
  local_8 = 0xffffffff;
  if (0xf < local_50) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_64[0]);
  }
  local_50 = 0xf;
  local_54 = 0;
  local_64[0] = (undefined4 ***)((uint)local_64[0] & 0xffffff00);
LAB_008ebc1a:
  FUN_008e93e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_008ebc40 @ 008ebc40 (165 bytes) ---

undefined4 __thiscall FUN_008ebc40(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_2;
  if (iVar1 == 0x45) {
    (**(code **)(*param_1 + 0x5c))((char)param_2[1]);
    if ((char)param_2[1] != '\0') {
      if (DAT_00d770c8 == (int *)0x0) {
        FUN_009bfa80("QUESTTRACE",0);
        FUN_008e93e0();
        return 1;
      }
      iVar1 = *param_1;
      uVar2 = (**(code **)(*DAT_00d770c8 + 0x20))(0);
      (**(code **)(iVar1 + 0x1c))(uVar2);
      FUN_008e93e0();
    }
  }
  else {
    if (iVar1 == 0x173) {
      FUN_008eb1d0(param_2[1]);
      return 1;
    }
    if (iVar1 == 0x3ea) {
      (**(code **)(*param_1 + 0x5c))(0);
      FUN_009bca80(param_1,0);
      return 1;
    }
  }
  return 1;
}



// --- FUN_008ebcf0 @ 008ebcf0 (63 bytes) ---

int __thiscall FUN_008ebcf0(int param_1,uint param_2)

{
  if ((*(int *)(param_1 + 4) == 0) ||
     ((uint)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x30) <= param_2)) {
    FUN_004dd294();
  }
  return param_2 * 0x30 + *(int *)(param_1 + 4);
}



// --- FUN_008ebd30 @ 008ebd30 (46 bytes) ---

void FUN_008ebd30(int param_1)

{
  if (*(int *)(param_1 + 0x14) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x14));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}



// --- FUN_008ebd70 @ 008ebd70 (55 bytes) ---

void FUN_008ebd70(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != param_2) {
    piVar1 = (int *)(param_1 + 0x14);
    do {
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*piVar1);
      }
      *piVar1 = 0;
      piVar1[1] = 0;
      piVar1[2] = 0;
      param_1 = param_1 + 0x28;
      piVar1 = piVar1 + 10;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_008ebdb0 @ 008ebdb0 (28 bytes) ---

void __thiscall FUN_008ebdb0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_008ebd70(param_2,param_3,param_1,param_3);
  return;
}



// --- FUN_008ebdd0 @ 008ebdd0 (91 bytes) ---

undefined4 * FUN_008ebdd0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    *(undefined1 *)(param_3 + 1) = *(undefined1 *)(param_1 + 1);
    param_3[2] = param_1[2];
    *(undefined2 *)(param_3 + 3) = *(undefined2 *)(param_1 + 3);
    FUN_006706d0(param_1 + 4);
    param_3[8] = param_1[8];
    param_3[9] = param_1[9];
    param_1 = param_1 + 10;
    param_3 = param_3 + 10;
  } while (param_1 != param_2);
  return param_3;
}



// --- FUN_008ebe30 @ 008ebe30 (92 bytes) ---

undefined4 * FUN_008ebe30(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x28;
    puVar2 = param_3 + -10;
    *puVar2 = *(undefined4 *)(param_2 + -0x28);
    *(undefined1 *)(param_3 + -9) = *(undefined1 *)(param_2 + -0x24);
    param_3[-8] = *(undefined4 *)(param_2 + -0x20);
    *(undefined2 *)(param_3 + -7) = *(undefined2 *)(param_2 + -0x1c);
    FUN_006706d0(param_2 + -0x18);
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}



// --- FUN_008ebe90 @ 008ebe90 (64 bytes) ---

void __fastcall FUN_008ebe90(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_008ebd70(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_008ebee0 @ 008ebee0 (34 bytes) ---

undefined4 __thiscall FUN_008ebee0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00a41cf0(param_2,&param_3);
  return param_1;
}



// --- FUN_008ebf10 @ 008ebf10 (78 bytes) ---

void FUN_008ebf10(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 != param_2) {
    do {
      *param_1 = *param_3;
      *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_3 + 1);
      param_1[2] = param_3[2];
      *(undefined2 *)(param_1 + 3) = *(undefined2 *)(param_3 + 3);
      FUN_006706d0(param_3 + 4);
      param_1[8] = param_3[8];
      param_1[9] = param_3[9];
      param_1 = param_1 + 10;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_008ebf60 @ 008ebf60 (90 bytes) ---

int FUN_008ebf60(int param_1,int param_2,int param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_008ebe30(param_1,param_2,param_3,param_3,local_c,local_8);
  return param_3 + ((param_2 - param_1) / 0x28) * -0x28;
}



// --- FUN_008ebfc0 @ 008ebfc0 (114 bytes) ---

void FUN_008ebfc0(undefined4 *param_1,undefined4 *param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c05121;
  local_10 = ExceptionList;
  local_8 = 0;
  if (param_1 != (undefined4 *)0x0) {
    ExceptionList = &local_10;
    *param_1 = *param_2;
    *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 1);
    param_1[2] = param_2[2];
    *(undefined2 *)(param_1 + 3) = *(undefined2 *)(param_2 + 3);
    FUN_006ae890(param_2 + 4);
    param_1[8] = param_2[8];
    param_1[9] = param_2[9];
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008ec040 @ 008ec040 (77 bytes) ---

int FUN_008ec040(int param_1,int param_2,int param_3)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c13e20;
  pvStack_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &pvStack_10;
  for (; param_1 != param_2; param_1 = param_1 + 0x28) {
    FUN_008ebfc0(param_3,param_1);
    param_3 = param_3 + 0x28;
  }
  ExceptionList = pvStack_10;
  return param_3;
}



// --- Catch_All@008ec08d @ 008ec08d (62 bytes) ---

int Catch_All_008ec08d(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x28) {
    FUN_008ebd30(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar1;
}



// --- FUN_008ec0d0 @ 008ec0d0 (30 bytes) ---

undefined4 __thiscall FUN_008ec0d0(undefined4 param_1,byte param_2)

{
  FUN_008eaa60();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008ec100 @ 008ec100 (44 bytes) ---

void FUN_008ec100(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_008ebf60(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// --- FUN_008ec130 @ 008ec130 (77 bytes) ---

void FUN_008ec130(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c13e30;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_008ebfc0(param_1,param_3);
    param_1 = param_1 + 0x28;
  }
  *unaff_FS_OFFSET = uStack_10;
  return;
}



// --- Catch_All@008ec17d @ 008ec17d (60 bytes) ---

void Catch_All_008ec17d(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x28) {
    FUN_008ebd30(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_008ec1c0 @ 008ec1c0 (53 bytes) ---

int __thiscall FUN_008ec1c0(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_008ec130(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_2 + param_3 * 0x28;
}



// --- FUN_008ec200 @ 008ec200 (43 bytes) ---

void __thiscall FUN_008ec200(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_008ec040(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_008ec230 @ 008ec230 (617 bytes) ---

void __thiscall
FUN_008ec230(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_ECX;
  uint uVar5;
  undefined4 local_44;
  undefined1 local_40;
  undefined4 local_3c;
  undefined2 local_38;
  int iStack_30;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  undefined1 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c13e48;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffffb0;
  local_44 = *param_5;
  local_3c = param_5[2];
  local_40 = *(undefined1 *)(param_5 + 1);
  local_38 = *(undefined2 *)(param_5 + 3);
  ExceptionList = &pvStack_10;
  local_18 = param_1;
  FUN_006ae890(param_5 + 4);
  local_24 = param_5[8];
  local_20 = param_5[9];
  iVar2 = *(int *)(param_1 + 4);
  uVar5 = 0;
  local_8 = 0;
  if (iVar2 != 0) {
    uVar5 = (*(int *)(param_1 + 0xc) - iVar2) / 0x28;
  }
  if (param_4 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(param_1 + 8) - iVar2) / 0x28;
    }
    if (0x6666666U - iVar1 < param_4) {
      FUN_00538270();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(param_1 + 8) - iVar2) / 0x28;
    }
    if (uVar5 < iVar1 + param_4) {
      if (0x6666666 - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(param_1 + 8) - iVar2) / 0x28;
      }
      if (uVar5 < iVar2 + param_4) {
        iVar2 = FUN_0078d300();
        uVar5 = iVar2 + param_4;
      }
      iVar1 = FUN_0074c190(uVar5,0);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = FUN_008ec040(*(undefined4 *)(param_1 + 4),param_3,iVar1,param_1,iVar1,local_1c);
      uVar3 = FUN_008ec1c0(uVar3,param_4,&local_44);
      local_1c = local_1c & 0xffffff00;
      FUN_008ec040(param_3,*(undefined4 *)(param_1 + 8),uVar3,param_1,uVar3,local_1c);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(param_1 + 8) - iVar2) / 0x28;
      }
      if (iVar2 != 0) {
        FUN_008ebd70(iVar2,*(undefined4 *)(param_1 + 8),param_1,uVar3);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(param_1 + 4));
      }
      *(uint *)(param_1 + 0xc) = iVar1 + uVar5 * 0x28;
      *(uint *)(param_1 + 8) = iVar1 + (param_4 + iVar4) * 0x28;
      *(int *)(param_1 + 4) = iVar1;
    }
    else {
      iVar2 = *(int *)(param_1 + 8);
      if ((uint)((iVar2 - param_3) / 0x28) < param_4) {
        FUN_008ec200(param_3,iVar2,param_4 * 0x28 + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_008ec1c0(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3) / 0x28,
                     &local_44);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0x28;
        local_8 = 0;
        FUN_008ebf10(param_3,*(int *)(param_1 + 8) + param_4 * -0x28,&local_44);
      }
      else {
        iVar1 = iVar2 + param_4 * -0x28;
        uVar3 = FUN_008ec200(iVar1,iVar2,iVar2);
        *(undefined4 *)(param_1 + 8) = uVar3;
        FUN_008ec100(param_3,iVar1,iVar2);
        FUN_008ebf10(param_3,param_4 * 0x28 + param_3,&local_44);
      }
    }
  }
  if (iStack_30 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iStack_30);
  }
  ExceptionList = pvStack_10;
  return;
}



// --- Catch_All@008ec411 @ 008ec411 (22 bytes) ---

void Catch_All_008ec411(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  FUN_008ebdb0(uVar1,*(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(uVar1);
}



// --- Catch_All@008ec4be @ 008ec4be (132 bytes) ---

void Catch_All_008ec4be(void)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_ECX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar1 = *(int *)(unaff_EBP + 0x10) * 0x28;
  FUN_008ebdb0(iVar1 + *(int *)(unaff_EBP + 0xc),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
  __CxxThrowException_8(0,0);
  iVar1 = extraout_ECX + unaff_EDI * -0x28;
  *(int *)(unaff_EBP + 0x10) = iVar1;
  uVar2 = FUN_008ec200(iVar1,extraout_ECX,extraout_ECX);
  *(undefined4 *)(unaff_ESI + 8) = uVar2;
  FUN_008ec100();
  FUN_008ebf10();
  if (*(int *)(unaff_EBP + -0x2c) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(unaff_EBP + -0x2c));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_008ec550 @ 008ec550 (168 bytes) ---

void __thiscall FUN_008ec550(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 != 0) {
    iVar2 = *(uint *)(param_1 + 8) - uVar1;
    iVar3 = iVar2 >> 0x1f;
    if (iVar2 / 0x28 + iVar3 != iVar3) {
      if (*(uint *)(param_1 + 8) < uVar1) {
        FUN_004dd294();
      }
      if ((param_3 == 0) || (param_3 != param_1)) {
        FUN_004dd294();
      }
      iVar3 = (int)(param_4 - uVar1) / 0x28;
      goto LAB_008ec5b0;
    }
  }
  iVar3 = 0;
LAB_008ec5b0:
  FUN_008ec230(param_3,param_4,1,param_5);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar1) {
    FUN_004dd294();
  }
  uVar1 = uVar1 + iVar3 * 0x28;
  if ((*(uint *)(param_1 + 8) < uVar1) || (uVar1 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar1;
  *param_2 = param_1;
  return;
}



// --- FUN_008ec600 @ 008ec600 (157 bytes) ---

void __thiscall FUN_008ec600(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) / 0x28) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) / 0x28))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_008ec130(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 0x28;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_008ec550(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_008ec6a0 @ 008ec6a0 (87 bytes) ---

undefined1 __fastcall FUN_008ec6a0(int param_1)

{
  if ((((((*(int *)(param_1 + 0xe8) != 0) && (*(int *)(param_1 + 0xec) != 0)) &&
        (*(int *)(param_1 + 0xf0) != 0)) &&
       ((*(int *)(param_1 + 0xf4) != 0 && (*(int *)(param_1 + 0xf8) != 0)))) &&
      ((*(int *)(param_1 + 0xfc) != 0 &&
       ((*(int *)(param_1 + 0x100) != 0 && (*(int *)(param_1 + 0x104) != 0)))))) &&
     (*(int *)(param_1 + 0x108) != 0)) {
    return 1;
  }
  return 0;
}



// --- FUN_008ec700 @ 008ec700 (51 bytes) ---

void __thiscall FUN_008ec700(int param_1,int param_2)

{
  if (param_2 == *(int *)(param_1 + 0xa8)) {
    *(bool *)(param_1 + 0xa4) = *(char *)(param_1 + 0xa4) == '\0';
    return;
  }
  *(int *)(param_1 + 0xa8) = param_2;
  *(undefined1 *)(param_1 + 0xa4) = 1;
  return;
}



// --- FUN_008ec740 @ 008ec740 (121 bytes) ---

void FUN_008ec740(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_008ec6a0();
  if (cVar1 != '\0') {
    FUN_009c4d60(param_1);
    FUN_009c4d60(param_1);
    FUN_009c4d60(param_1);
    FUN_009c4d60(param_1);
    FUN_009c4d60(param_1);
    FUN_009c4d60(param_1);
    FUN_009c4d60(param_1);
    FUN_009c4d60(param_1);
  }
  return;
}



// --- FUN_008ec7c0 @ 008ec7c0 (583 bytes) ---

byte __thiscall FUN_008ec7c0(int *param_1,undefined4 param_2)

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
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d36d0(param_1[1],1000,0x317d,"..\\ElfSchoolResultWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],0x3e9,0x317e,"..\\ElfSchoolResultWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0x7d1,0x29b2,"..\\ElfSchoolResultWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0x7d2,0x3a4,"..\\ElfSchoolResultWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],0x7d3,0x2136,"..\\ElfSchoolResultWnd.cpp");
  bVar7 = FUN_006d36d0(param_1[1],0x7d4,0x3173,"..\\ElfSchoolResultWnd.cpp");
  bVar8 = FUN_006d36d0(param_1[1],0x7d5,0x317f,"..\\ElfSchoolResultWnd.cpp");
  bVar9 = FUN_006d36d0(param_1[1],0x7d6,0x3172,"..\\ElfSchoolResultWnd.cpp");
  bVar10 = FUN_006d36d0(param_1[1],0x7d7,0x3180,"..\\ElfSchoolResultWnd.cpp");
  bVar11 = FUN_006d36d0(param_1[1],0x7d8,0x3181,"..\\ElfSchoolResultWnd.cpp");
  bVar12 = FUN_006d36d0(param_1[1],0xbbb,0x128,"..\\ElfSchoolResultWnd.cpp");
  bVar13 = FUN_0070b390(param_1 + 0x3a,0x1389,"..\\ElfSchoolResultWnd.cpp");
  bVar14 = FUN_0070b390(param_1 + 0x3b,0x138a,"..\\ElfSchoolResultWnd.cpp");
  bVar15 = FUN_0070b390(param_1 + 0x3c,0x138b,"..\\ElfSchoolResultWnd.cpp");
  bVar16 = FUN_0070b390(param_1 + 0x3d,0x138c,"..\\ElfSchoolResultWnd.cpp");
  bVar17 = FUN_0070b390(param_1 + 0x3e,0x138d,"..\\ElfSchoolResultWnd.cpp");
  bVar18 = FUN_0070b390(param_1 + 0x3f,0x138e,"..\\ElfSchoolResultWnd.cpp");
  bVar19 = FUN_0070b390(param_1 + 0x40,0x138f,"..\\ElfSchoolResultWnd.cpp");
  bVar20 = FUN_0070b390(param_1 + 0x41,0x1390,"..\\ElfSchoolResultWnd.cpp");
  bVar21 = FUN_0070b400(param_1 + 0x42,0xbbe,"..\\ElfSchoolResultWnd.cpp");
  FUN_009bfcb0();
  (**(code **)(*param_1 + 0x5c))(0);
  return bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
         bVar12 & bVar13 & bVar14 & bVar15 & bVar16 & bVar17 & bVar18 & bVar19 & bVar20 & bVar21;
}



// --- FUN_008eca10 @ 008eca10 (227 bytes) ---

void FUN_008eca10(short param_1,char param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_008ec6a0();
  if (cVar1 != '\0') {
    iVar2 = (int)param_1;
    if (param_2 != '\0') {
      FUN_009c77b0(iVar2);
      FUN_009c77b0(iVar2);
      FUN_009c77b0(iVar2);
      FUN_009c77b0(iVar2);
      FUN_009c77b0(iVar2);
      FUN_009c77b0(iVar2);
      FUN_009c77b0(iVar2);
      FUN_009c77b0(iVar2);
      return;
    }
    FUN_009c7b70(iVar2);
    FUN_009c7b70(iVar2);
    FUN_009c7b70(iVar2);
    FUN_009c7b70(iVar2);
    FUN_009c7b70(iVar2);
    FUN_009c7b70(iVar2);
    FUN_009c7b70(iVar2);
    FUN_009c7b70(iVar2);
  }
  return;
}



// --- FUN_008ecb00 @ 008ecb00 (198 bytes) ---

void __fastcall FUN_008ecb00(int param_1)

{
  FUN_009c5940();
  FUN_009c5940();
  FUN_009c5940();
  FUN_009c5940();
  FUN_009c5940();
  FUN_009c5940();
  FUN_009c5940();
  FUN_009c5940();
  *(undefined4 *)(*(int *)(param_1 + 0xec) + 0xb0) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0xe8) + 0xb0) = 2;
  *(undefined4 *)(*(int *)(param_1 + 0xf0) + 0xb0) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0xf4) + 0xb0) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0xf8) + 0xb0) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0xfc) + 0xb0) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x100) + 0xb0) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x104) + 0xb0) = 1;
  return;
}



// --- FUN_008ecbd0 @ 008ecbd0 (141 bytes) ---

void __fastcall FUN_008ecbd0(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  cVar2 = FUN_008ec6a0();
  if (cVar2 != '\0') {
    iVar1 = *(int *)(param_1 + 0xe8);
    if (*(int *)(iVar1 + 0x70) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(iVar1 + 0x74) - *(int *)(iVar1 + 0x70) >> 2;
    }
    iVar5 = *(int *)(*(int *)(param_1 + 0xe8) + 0x50);
    if (iVar3 < 1) {
      iVar3 = 1;
    }
    if (iVar3 < iVar5) {
      iVar5 = iVar3;
    }
    iVar4 = *(int *)(iVar1 + 0x58);
    if (iVar3 - iVar5 < *(int *)(iVar1 + 0x58)) {
      iVar4 = iVar3 - iVar5;
    }
    FUN_009d3f30(iVar3);
    FUN_009d3f70(0);
    FUN_009d4070(iVar5);
    FUN_009d3fb0(iVar4);
    FUN_009d42e0();
    return;
  }
  return;
}



// --- FUN_008ecc60 @ 008ecc60 (72 bytes) ---

undefined1 FUN_008ecc60(int param_1)

{
  char cVar1;
  int extraout_EDX;
  
  if (param_1 != 0) {
    cVar1 = FUN_008ec6a0();
    if (cVar1 != '\0') {
      if (0 < extraout_EDX) {
        FUN_008eca10(extraout_EDX,1);
        FUN_008ecbd0();
        return 1;
      }
      FUN_008eca10(-extraout_EDX,0);
      FUN_008ecbd0();
    }
  }
  return 1;
}



// --- FUN_008eccb0 @ 008eccb0 (113 bytes) ---

undefined1 __thiscall FUN_008eccb0(int param_1,int param_2,int param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  
  cVar2 = FUN_008ec6a0();
  if (cVar2 == '\0') {
    return 0;
  }
  if (*(int *)(*(int *)(param_2 + 8) + 4) != 0xbbe) {
    return 1;
  }
  iVar1 = *(int *)(param_1 + 0xe8);
  if (*(int *)(iVar1 + 0x70) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iVar1 + 0x74) - *(int *)(iVar1 + 0x70) >> 2;
  }
  iVar3 = iVar3 - *(int *)(iVar1 + 0x50);
  if (iVar3 < param_3) {
    param_3 = iVar3;
  }
  param_3 = param_3 - *(int *)(iVar1 + 0x58);
  if (param_3 < 0) {
    uVar4 = 1;
    param_3 = -param_3;
  }
  else {
    if (param_3 < 1) goto LAB_008ecd13;
    uVar4 = 0;
  }
  FUN_008eca10(param_3,uVar4);
LAB_008ecd13:
  FUN_008ecbd0();
  return 1;
}



// --- FUN_008ecd30 @ 008ecd30 (902 bytes) ---

void FUN_008ecd30(short *param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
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
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c13ea0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0xc),&DAT_00c4f132,0);
  if (iVar3 != 0) {
    FUN_009c9580(param_1 + 2,0xff00,0,0);
    sVar2 = param_1[0x11];
    if (sVar2 != 0) {
      uVar4 = FUN_004fea80(&DAT_00c9746c,(int)*param_1);
      FUN_00409840(uVar4);
    }
    else {
      local_14 = 0xf;
      local_18 = 0;
      local_28 = local_28 & 0xffffff00;
      FUN_004096a0(&DAT_00c5f6ac,1);
    }
    local_8 = (uint)(sVar2 != 0);
    FUN_009c9580(local_2c,0xff00,0,0);
    local_8 = 0xffffffff;
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
    pcVar5 = (char *)FUN_004fea80(&DAT_00c9746c,(int)param_1[0x10]);
    local_14 = 0xf;
    local_18 = 0;
    local_28 = local_28 & 0xffffff00;
    pcVar6 = pcVar5;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar5,(int)pcVar6 - (int)(pcVar5 + 1));
    local_8 = 2;
    FUN_009c9580(local_2c,0xff00,0,0);
    local_8 = 0xffffffff;
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
    pcVar5 = (char *)FUN_004fea80(&DAT_00c9746c,(int)param_1[0x11]);
    local_14 = 0xf;
    local_18 = 0;
    local_28 = local_28 & 0xffffff00;
    pcVar6 = pcVar5;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar5,(int)pcVar6 - (int)(pcVar5 + 1));
    local_8 = 3;
    FUN_009c9580(local_2c,0xff00,0,0);
    local_8 = 0xffffffff;
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
    pcVar5 = (char *)FUN_004fea80(&DAT_00c9746c,(int)param_1[0x12]);
    local_14 = 0xf;
    local_18 = 0;
    local_28 = local_28 & 0xffffff00;
    pcVar6 = pcVar5;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar5,(int)pcVar6 - (int)(pcVar5 + 1));
    local_8 = 4;
    FUN_009c9580(local_2c,0xff00,0,0);
    local_8 = 0xffffffff;
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
    pcVar5 = (char *)FUN_004fea80(&DAT_00c9746c,(int)param_1[0x13]);
    local_14 = 0xf;
    local_18 = 0;
    local_28 = local_28 & 0xffffff00;
    pcVar6 = pcVar5;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar5,(int)pcVar6 - (int)(pcVar5 + 1));
    local_8 = 5;
    FUN_009c9580(local_2c,0xff00,0,0);
    local_8 = 0xffffffff;
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
    pcVar5 = (char *)FUN_004fea80(&DAT_00c9746c,(int)param_1[0x14]);
    local_14 = 0xf;
    local_18 = 0;
    local_28 = local_28 & 0xffffff00;
    pcVar6 = pcVar5;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar5,(int)pcVar6 - (int)(pcVar5 + 1));
    local_8 = 6;
    FUN_009c9580(local_2c,0xff00,0,0);
    local_8 = 0xffffffff;
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
    pcVar5 = (char *)FUN_004fea80(&DAT_00c9746c,(int)param_1[0x15]);
    local_30 = 0xf;
    local_34 = 0;
    local_44 = local_44 & 0xffffff00;
    pcVar6 = pcVar5;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar5,(int)pcVar6 - (int)(pcVar5 + 1));
    local_8 = 7;
    FUN_009c9580(local_48,0xff00,0,0);
    if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_44);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008ed0d0 @ 008ed0d0 (232 bytes) ---

undefined4 * __fastcall FUN_008ed0d0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c13ece;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CElfSchoolResultWnd::vftable;
  *(undefined2 *)(param_1 + 0x2b) = 0;
  param_1[0x32] = 0xf;
  param_1[0x31] = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 0x2d) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  *(undefined2 *)(param_1 + 0x33) = 0;
  *(undefined2 *)((int)param_1 + 0xce) = 0;
  *(undefined2 *)(param_1 + 0x34) = 0;
  *(undefined2 *)((int)param_1 + 0xd2) = 0;
  *(undefined2 *)(param_1 + 0x35) = 0;
  *(undefined2 *)((int)param_1 + 0xd6) = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_009c0290(0xc9);
  if (DAT_00d77708 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CItemMallNewDetailWnd!","UI.log",
                 "..\\ElfSchoolResultWnd.cpp",0x2b);
  }
  param_1[0x2a] = 0;
  *(undefined1 *)(param_1 + 0x29) = 1;
  DAT_00d77708 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008ed1c0 @ 008ed1c0 (132 bytes) ---

void __fastcall FUN_008ed1c0(undefined4 *param_1)

{
  *param_1 = CElfSchoolResultWnd::vftable;
  DAT_00d77708 = 0;
  if (param_1[0x37] != 0) {
    FUN_00799b20(param_1[0x37],param_1[0x38],param_1 + 0x36,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x37]);
  }
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  if (0xf < (uint)param_1[0x32]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2d]);
  }
  param_1[0x32] = 0xf;
  param_1[0x31] = 0;
  *(undefined1 *)(param_1 + 0x2d) = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  return;
}



// --- FUN_008ed250 @ 008ed250 (1214 bytes) ---

void __thiscall FUN_008ed250(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 ***pppuVar7;
  int iVar8;
  uint uVar9;
  undefined2 local_64 [4];
  uint local_5c;
  undefined4 local_4c;
  uint local_48;
  undefined2 local_44;
  undefined2 local_42;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined4 **local_34 [4];
  undefined4 local_24;
  uint local_20;
  undefined1 local_1c [8];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar8 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c13ee8;
  local_10 = ExceptionList;
  if (param_2 != 0) {
    uVar9 = *(uint *)(param_1 + 0xe0);
    ExceptionList = &local_10;
    local_14 = param_1;
    if (uVar9 < *(uint *)(param_1 + 0xdc)) {
      ExceptionList = &local_10;
      FUN_004dd294();
    }
    uVar2 = *(uint *)(param_1 + 0xdc);
    if (*(uint *)(param_1 + 0xe0) < uVar2) {
      FUN_004dd294();
    }
    FUN_008f0f90(local_1c,param_1 + 0xd8,uVar2,param_1 + 0xd8,uVar9);
    uVar9 = 0;
    param_2 = 0;
    while ((*(int *)(iVar8 + 0x24) != 0 &&
           (uVar9 < (uint)((*(int *)(iVar8 + 0x28) - *(int *)(iVar8 + 0x24)) / 0x1c)))) {
      iVar5 = FUN_00604210();
      pcVar3 = *(char **)(iVar5 + 0x110);
      local_20 = 0xf;
      local_24 = 0;
      local_34[0] = (undefined4 **)((uint)local_34[0] & 0xffffff00);
      pcVar6 = pcVar3;
      do {
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar3,(int)pcVar6 - (int)(pcVar3 + 1));
      local_8 = 0;
      if ((*(int *)(iVar8 + 0x24) == 0) ||
         ((uint)((*(int *)(iVar8 + 0x28) - *(int *)(iVar8 + 0x24)) / 0x1c) <= uVar9)) {
        FUN_004dd294();
      }
      pppuVar7 = (undefined4 ***)local_34[0];
      if (local_20 < 0x10) {
        pppuVar7 = local_34;
      }
      iVar5 = FUN_00535f10(0,*(undefined4 *)(*(int *)(iVar8 + 0x24) + param_2 + 0x14),pppuVar7,
                           local_24);
      local_8 = 0xffffffff;
      if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_34[0]);
      }
      iVar4 = *(int *)(iVar8 + 0x14);
      if (iVar5 == 0) {
        if ((iVar4 == 0) || ((uint)(*(int *)(iVar8 + 0x18) - iVar4 >> 1) <= uVar9)) {
          FUN_004dd294();
        }
        iVar5 = local_14;
        *(undefined2 *)(local_14 + 0xac) = *(undefined2 *)(*(int *)(iVar8 + 0x14) + uVar9 * 2);
        if ((*(int *)(iVar8 + 0x24) == 0) ||
           ((uint)((*(int *)(iVar8 + 0x28) - *(int *)(iVar8 + 0x24)) / 0x1c) <= uVar9)) {
          FUN_004dd294();
        }
        FUN_004095b0(*(int *)(iVar8 + 0x24) + param_2,0,0xffffffff);
        if ((*(int *)(iVar8 + 0x34) == 0) ||
           ((uint)(*(int *)(iVar8 + 0x38) - *(int *)(iVar8 + 0x34) >> 1) <= uVar9)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar5 + 0xcc) = *(undefined2 *)(*(int *)(iVar8 + 0x34) + uVar9 * 2);
        if ((*(int *)(iVar8 + 100) == 0) ||
           ((uint)(*(int *)(iVar8 + 0x68) - *(int *)(iVar8 + 100) >> 1) <= uVar9)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar5 + 0xd2) = *(undefined2 *)(*(int *)(iVar8 + 100) + uVar9 * 2);
        if ((*(int *)(iVar8 + 0x44) == 0) ||
           ((uint)(*(int *)(iVar8 + 0x48) - *(int *)(iVar8 + 0x44) >> 1) <= uVar9)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar5 + 0xce) = *(undefined2 *)(*(int *)(iVar8 + 0x44) + uVar9 * 2);
        if ((*(int *)(iVar8 + 0x74) == 0) ||
           ((uint)(*(int *)(iVar8 + 0x78) - *(int *)(iVar8 + 0x74) >> 1) <= uVar9)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar5 + 0xd4) = *(undefined2 *)(*(int *)(iVar8 + 0x74) + uVar9 * 2);
        if ((*(int *)(iVar8 + 0x84) == 0) ||
           ((uint)(*(int *)(iVar8 + 0x88) - *(int *)(iVar8 + 0x84) >> 1) <= uVar9)) {
          FUN_004dd294();
        }
        *(undefined2 *)(iVar5 + 0xd6) = *(undefined2 *)(*(int *)(iVar8 + 0x84) + uVar9 * 2);
        if ((*(int *)(iVar8 + 0x54) == 0) ||
           ((uint)(*(int *)(iVar8 + 0x58) - *(int *)(iVar8 + 0x54) >> 1) <= uVar9)) {
          FUN_004dd294();
        }
        iVar4 = uVar9 * 2;
        uVar9 = uVar9 + 1;
        param_2 = param_2 + 0x1c;
        *(undefined2 *)(iVar5 + 0xd0) = *(undefined2 *)(*(int *)(iVar8 + 0x54) + iVar4);
      }
      else {
        if ((iVar4 == 0) || ((uint)(*(int *)(iVar8 + 0x18) - iVar4 >> 1) <= uVar9)) {
          FUN_004dd294();
        }
        if (*(short *)(*(int *)(iVar8 + 0x14) + uVar9 * 2) < 0x65) {
          local_64[0] = 0;
          local_48 = 0xf;
          local_4c = 0;
          local_5c = local_5c & 0xffffff00;
          FUN_004096a0(&DAT_00c4f132,0);
          local_44 = 0;
          local_42 = 0;
          local_40 = 0;
          local_3e = 0;
          local_3c = 0;
          local_3a = 0;
          local_8 = 1;
          if ((*(int *)(iVar8 + 0x14) == 0) ||
             ((uint)(*(int *)(iVar8 + 0x18) - *(int *)(iVar8 + 0x14) >> 1) <= uVar9)) {
            FUN_004dd294();
          }
          local_64[0] = *(undefined2 *)(*(int *)(iVar8 + 0x14) + uVar9 * 2);
          if ((*(int *)(iVar8 + 0x24) == 0) ||
             ((uint)((*(int *)(iVar8 + 0x28) - *(int *)(iVar8 + 0x24)) / 0x1c) <= uVar9)) {
            FUN_004dd294();
          }
          FUN_004095b0(*(int *)(iVar8 + 0x24) + param_2,0,0xffffffff);
          if ((*(int *)(iVar8 + 0x34) == 0) ||
             ((uint)(*(int *)(iVar8 + 0x38) - *(int *)(iVar8 + 0x34) >> 1) <= uVar9)) {
            FUN_004dd294();
          }
          local_44 = *(undefined2 *)(*(int *)(iVar8 + 0x34) + uVar9 * 2);
          if ((*(int *)(iVar8 + 100) == 0) ||
             ((uint)(*(int *)(iVar8 + 0x68) - *(int *)(iVar8 + 100) >> 1) <= uVar9)) {
            FUN_004dd294();
          }
          local_3e = *(undefined2 *)(*(int *)(iVar8 + 100) + uVar9 * 2);
          if ((*(int *)(iVar8 + 0x44) == 0) ||
             ((uint)(*(int *)(iVar8 + 0x48) - *(int *)(iVar8 + 0x44) >> 1) <= uVar9)) {
            FUN_004dd294();
          }
          local_42 = *(undefined2 *)(*(int *)(iVar8 + 0x44) + uVar9 * 2);
          if ((*(int *)(iVar8 + 0x74) == 0) ||
             ((uint)(*(int *)(iVar8 + 0x78) - *(int *)(iVar8 + 0x74) >> 1) <= uVar9)) {
            FUN_004dd294();
          }
          local_3c = *(undefined2 *)(*(int *)(iVar8 + 0x74) + uVar9 * 2);
          if ((*(int *)(iVar8 + 0x54) == 0) ||
             ((uint)(*(int *)(iVar8 + 0x58) - *(int *)(iVar8 + 0x54) >> 1) <= uVar9)) {
            FUN_004dd294();
          }
          local_40 = *(undefined2 *)(*(int *)(iVar8 + 0x54) + uVar9 * 2);
          if ((*(int *)(iVar8 + 0x84) == 0) ||
             ((uint)(*(int *)(iVar8 + 0x88) - *(int *)(iVar8 + 0x84) >> 1) <= uVar9)) {
            FUN_004dd294();
          }
          local_3a = *(undefined2 *)(*(int *)(iVar8 + 0x84) + uVar9 * 2);
          FUN_008f18c0(local_64);
          local_8 = 0xffffffff;
          if (0xf < local_48) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_5c);
          }
          local_48 = 0xf;
          local_4c = 0;
          local_5c = local_5c & 0xffffff00;
        }
        uVar9 = uVar9 + 1;
        param_2 = param_2 + 0x1c;
      }
    }
    iVar8 = *(int *)(local_14 + 0xdc);
    if (iVar8 != 0) {
      iVar8 = (*(int *)(local_14 + 0xe0) - iVar8) / 0x2c;
    }
    FUN_008ec740(iVar8 + 1);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008ed720 @ 008ed720 (934 bytes) ---

void __fastcall FUN_008ed720(int param_1)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uStack_12c;
  undefined1 local_128;
  undefined4 uStack_120;
  undefined2 *puStack_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined2 local_110 [4];
  undefined1 local_108;
  undefined4 uStack_fc;
  undefined1 **local_f8;
  undefined1 *local_f4;
  int local_f0;
  undefined4 *local_ec;
  undefined4 *local_e8;
  undefined1 local_d8 [4];
  undefined4 local_d4;
  uint local_c0;
  uint local_b4;
  undefined4 local_a4;
  uint local_a0;
  undefined1 local_90 [4];
  uint local_8c;
  undefined4 local_7c;
  uint local_78;
  undefined2 local_74;
  uint local_6c;
  undefined4 local_5c;
  uint local_58;
  undefined2 local_54;
  undefined2 local_52;
  undefined2 local_50;
  undefined2 local_4e;
  undefined2 local_4c;
  undefined2 local_4a;
  undefined2 *local_48;
  int local_44;
  undefined4 local_40;
  undefined1 *local_3c;
  undefined4 *local_38;
  undefined4 *local_30;
  int local_2c;
  uint local_28;
  undefined1 local_24 [4];
  undefined4 *local_20;
  undefined4 local_1c;
  undefined1 *local_18;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c13f23;
  pvStack_10 = ExceptionList;
  if (*(int *)(param_1 + 0xa8) == 2) {
    ExceptionList = &pvStack_10;
    *(bool *)(param_1 + 0xa4) = *(char *)(param_1 + 0xa4) == '\0';
  }
  else {
    ExceptionList = &pvStack_10;
    *(undefined4 *)(param_1 + 0xa8) = 2;
    *(undefined1 *)(param_1 + 0xa4) = 1;
  }
  local_e8 = (undefined4 *)0x8ed778;
  local_44 = param_1;
  FUN_008ecb00();
  local_e8 = (undefined4 *)(param_1 + 0xac);
  local_ec = (undefined4 *)0x8ed786;
  FUN_008ecd30();
  local_e8 = (undefined4 *)0x8ed78e;
  local_20 = (undefined4 *)FUN_008f0190();
  *(undefined1 *)((int)local_20 + 0x55) = 1;
  local_20[1] = local_20;
  *local_20 = local_20;
  local_20[2] = local_20;
  local_1c = 0;
  local_8 = 0;
  local_28 = 0;
  local_2c = 0;
  while( true ) {
    if ((*(int *)(param_1 + 0xdc) == 0) ||
       ((uint)((*(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc)) / 0x2c) <= local_28)) {
      if (*(char *)(param_1 + 0xa4) == '\0') {
        local_40 = 0;
        local_38 = local_20;
        local_3c = local_24;
        while( true ) {
          puVar1 = local_3c;
          local_30 = (undefined4 *)*local_20;
          if ((local_3c == (undefined1 *)0x0) || (local_3c != local_24)) {
            local_e8 = (undefined4 *)0x8eda68;
            FUN_004dd294();
          }
          if (local_38 == local_30) break;
          local_14 = local_38;
          local_e8 = (undefined4 *)0x8eda7e;
          local_18 = puVar1;
          FUN_008f0100();
          if (local_18 == (undefined1 *)0x0) {
            local_e8 = (undefined4 *)0x8eda88;
            FUN_004dd294();
          }
          puVar2 = local_14;
          if (local_14 == *(undefined4 **)(local_18 + 4)) {
            local_e8 = (undefined4 *)0x8eda98;
            FUN_004dd294();
          }
          local_e8 = puVar2 + 10;
          local_ec = (undefined4 *)0x8edaa3;
          FUN_008ecd30();
          local_e8 = (undefined4 *)0x8edaab;
          FUN_008f0100();
        }
      }
      else {
        local_14 = (undefined4 *)*local_20;
        local_18 = local_24;
        while( true ) {
          puVar1 = local_18;
          local_30 = local_20;
          if ((local_18 == (undefined1 *)0x0) || (local_18 != local_24)) {
            local_e8 = (undefined4 *)0x8eda06;
            FUN_004dd294();
          }
          if (local_14 == local_30) break;
          if (puVar1 == (undefined1 *)0x0) {
            local_e8 = (undefined4 *)0x8eda1b;
            FUN_004dd294();
          }
          if (local_14 == *(undefined4 **)(puVar1 + 4)) {
            local_e8 = (undefined4 *)0x8eda28;
            FUN_004dd294();
          }
          local_e8 = local_14 + 10;
          local_ec = (undefined4 *)0x8eda36;
          FUN_008ecd30();
          local_e8 = (undefined4 *)0x8eda3e;
          FUN_008f0090();
        }
      }
      local_f0 = *local_20;
      local_e8 = local_20;
      local_f4 = local_24;
      local_f8 = &local_18;
      local_8 = 0xffffffff;
      uStack_fc = 0x8edad3;
      local_ec = (undefined4 *)local_f4;
      FUN_008f1030();
      local_e8 = local_20;
                    /* WARNING: Subroutine does not return */
      local_ec = (undefined4 *)&UNK_008edadc;
      FUN_004013b0();
    }
    if ((*(int *)(param_1 + 0xdc) == 0) ||
       ((uint)((*(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc)) / 0x2c) <= local_28)) {
      local_e8 = (undefined4 *)0x8ed81b;
      FUN_004dd294();
    }
    puVar4 = (undefined2 *)(*(int *)(param_1 + 0xdc) + local_2c);
    local_30 = (undefined4 *)local_110;
    local_110[0] = *puVar4;
    local_114 = 0xffffffff;
    puStack_11c = puVar4 + 2;
    local_118 = 0;
    local_f4 = (undefined1 *)0xf;
    local_f8 = (undefined1 **)0x0;
    local_108 = 0;
    uStack_120 = 0x8ed851;
    local_48 = puStack_11c;
    FUN_004095b0();
    local_f0 = *(int *)(puVar4 + 0x10);
    local_ec = *(undefined4 **)(puVar4 + 0x12);
    local_e8 = *(undefined4 **)(puVar4 + 0x14);
    local_14 = &uStack_12c;
    local_114 = 0xf;
    local_118 = 0;
    local_8._0_1_ = 1;
    local_128 = 0;
    FUN_004095b0(local_48,0,0xffffffff);
    local_8._0_1_ = 0;
    iVar3 = FUN_008f0370(local_d8);
    local_e8 = (undefined4 *)0xffffffff;
    local_ec = (undefined4 *)0x0;
    local_8._0_1_ = 2;
    local_78 = 0xf;
    local_7c = 0;
    local_8c = local_8c & 0xffffff00;
    local_f4 = (undefined1 *)0x8ed8da;
    local_f0 = iVar3;
    FUN_004095b0();
    local_74 = *(undefined2 *)(iVar3 + 0x1c);
    local_e8 = (undefined4 *)0xffffffff;
    local_f0 = iVar3 + 0x20;
    local_ec = (undefined4 *)0x0;
    local_8._0_1_ = 3;
    local_58 = 0xf;
    local_5c = 0;
    local_6c = local_6c & 0xffffff00;
    local_f4 = (undefined1 *)0x8ed8fe;
    FUN_004095b0();
    local_54 = *(undefined2 *)(iVar3 + 0x3c);
    local_52 = *(undefined2 *)(iVar3 + 0x3e);
    local_50 = *(undefined2 *)(iVar3 + 0x40);
    local_4e = *(undefined2 *)(iVar3 + 0x42);
    local_4c = *(undefined2 *)(iVar3 + 0x44);
    local_4a = *(undefined2 *)(iVar3 + 0x46);
    local_e8 = (undefined4 *)local_90;
    local_ec = &local_40;
    local_8._0_1_ = 4;
    local_f0 = 0x8ed945;
    FUN_008f0e10();
    if (0xf < local_58) break;
    local_58 = 0xf;
    local_5c = 0;
    local_6c = local_6c & 0xffffff00;
    if (0xf < local_78) {
      local_e8 = (undefined4 *)local_8c;
                    /* WARNING: Subroutine does not return */
      local_ec = (undefined4 *)&UNK_008ed975;
      FUN_004013b0();
    }
    local_78 = 0xf;
    local_7c = 0;
    local_8c = local_8c & 0xffffff00;
    local_8 = (uint)local_8._1_3_ << 8;
    if (0xf < local_a0) {
      local_e8 = (undefined4 *)local_b4;
                    /* WARNING: Subroutine does not return */
      local_ec = (undefined4 *)&UNK_008ed99b;
      FUN_004013b0();
    }
    local_a0 = 0xf;
    local_a4 = 0;
    local_b4 = local_b4 & 0xffffff00;
    if (0xf < local_c0) {
      local_e8 = (undefined4 *)local_d4;
                    /* WARNING: Subroutine does not return */
      local_ec = (undefined4 *)&UNK_008ed9c4;
      FUN_004013b0();
    }
    local_28 = local_28 + 1;
    local_2c = local_2c + 0x2c;
    param_1 = local_44;
  }
  local_e8 = (undefined4 *)local_6c;
                    /* WARNING: Subroutine does not return */
  local_ec = (undefined4 *)&UNK_008ed958;
  FUN_004013b0();
}



