// === GrandFantasia.exe FULL DECOMPILE batch_0410.c (funcs 16361..16400 / 52225) ===

// --- FUN_0082e480 @ 0082e480 (1763 bytes) ---

undefined4 __thiscall FUN_0082e480(int *param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  bool bVar4;
  undefined1 *puVar5;
  undefined1 local_a8 [4];
  undefined4 ******local_a4 [5];
  uint local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  int *local_70;
  undefined4 local_6c;
  undefined4 ******local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c764;
  local_10 = ExceptionList;
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0x13ed) {
    if (uVar1 == 0x13ec) {
      if ((param_1[0x5c] != 0) && ((param_1[0x5d] - param_1[0x5c]) / 0x1c != 0)) {
        ExceptionList = &local_10;
        cVar2 = (**(code **)(*DAT_00d76b9c + 8))(0x24);
        if (cVar2 == '\0') {
          ExceptionList = local_10;
          return 1;
        }
        local_74 = 0x7a;
        local_70 = param_1 + 0x5b;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x24,&local_74);
        param_2 = 0x3ed;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x24,&param_2);
        ExceptionList = local_10;
        return 1;
      }
      return 0;
    }
    switch(uVar1) {
    case 0x67:
      ExceptionList = &local_10;
      FUN_00995e80(0xf,param_1[0x2b]);
      ExceptionList = local_10;
      return 1;
    case 0x68:
      ExceptionList = &local_10;
      FUN_009c0f00(1);
      FUN_009c0fe0();
      ExceptionList = local_10;
      return 1;
    case 0x69:
      ExceptionList = &local_10;
      FUN_00995e80(100,param_1[0x2d]);
      ExceptionList = local_10;
      return 1;
    case 0x6a:
      ExceptionList = &local_10;
      FUN_00995e80(0xe7,param_1[0x2e]);
      ExceptionList = local_10;
      return 1;
    }
  }
  else if (uVar1 < 0x1bbd) {
    if (uVar1 == 0x1bbc) {
      ExceptionList = &local_10;
      cVar2 = (**(code **)(*DAT_00d76b9c + 8))(0x42);
      if (cVar2 == '\0') {
        ExceptionList = local_10;
        return 1;
      }
      puVar5 = local_a8;
      FUN_00604210(puVar5);
      FUN_0079e500(puVar5);
      local_8 = 0;
      if (local_90 < 0x10) {
        local_a4[0] = local_a4;
      }
      local_6c = 0x50;
      local_68 = local_a4[0];
      (**(code **)(*DAT_00d76b9c + 0x10))(0x42,&local_6c);
      local_60 = (**(code **)(*param_1 + 0x20))();
      local_64 = 0x48;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x42,&local_64);
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    }
    if (uVar1 < 0x15e1) {
      if (uVar1 == 0x15e0) {
        bVar4 = *(char *)((int)param_1 + 0x16a) == '\0';
        ExceptionList = &local_10;
        *(bool *)((int)param_1 + 0x16a) = bVar4;
        FUN_0082d950(bVar4);
        FUN_0082db70();
        ExceptionList = local_10;
        return 1;
      }
      if (uVar1 < 0x1519) {
        if (uVar1 == 0x1518) {
          bVar4 = (char)param_1[0x5a] == '\0';
          ExceptionList = &local_10;
          *(bool *)(param_1 + 0x5a) = bVar4;
          FUN_0082d4e0(bVar4);
          FUN_0082db70();
          ExceptionList = local_10;
          return 1;
        }
        if (uVar1 == 0x1450) {
          ExceptionList = &local_10;
          iVar3 = FUN_00916b70();
          if (iVar3 == 0) {
            ExceptionList = local_10;
            return 0;
          }
          cVar2 = (**(code **)(*DAT_00d76b9c + 8))(0x25);
          if (cVar2 == '\0') {
            ExceptionList = local_10;
            return 1;
          }
          local_50 = param_1 + 0x56;
          local_54 = 0x7b;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x25,&local_54);
          local_2c = 0x3ed;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x25,&local_2c);
          ExceptionList = local_10;
          return 1;
        }
        if (uVar1 == 0x14b4) {
          ExceptionList = &local_10;
          cVar2 = (**(code **)(*DAT_00d76b9c + 8))(0x47);
          if (cVar2 == '\0') {
            ExceptionList = local_10;
            return 1;
          }
          local_44 = 0x57;
          local_40 = 0;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x47,&local_44);
          local_18 = *(int *)(*(int *)(param_1[1] + 8) + 0xc) + 0xc3;
          local_14 = *(int *)(*(int *)(param_1[1] + 8) + 0x10) + 0x12;
          local_30 = &local_18;
          local_34 = 0x48;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x47,&local_34);
          local_28 = 0x3e9;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x47,&local_28);
          ExceptionList = local_10;
          return 1;
        }
      }
      else if (uVar1 == 0x157c) {
        bVar4 = *(char *)((int)param_1 + 0x169) == '\0';
        ExceptionList = &local_10;
        *(bool *)((int)param_1 + 0x169) = bVar4;
        FUN_0082d6d0(bVar4);
        FUN_0082db70();
        ExceptionList = local_10;
        return 1;
      }
    }
    else {
      if (uVar1 == 0x16a8) {
        ExceptionList = &local_10;
        FUN_00637cf0();
        ExceptionList = local_10;
        return 1;
      }
      if (uVar1 == 0x17d4) {
        local_8c = 0xd8;
        local_88 = 0x23;
        local_84 = 0x20e4;
        ExceptionList = &local_10;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_8c);
        ExceptionList = local_10;
        return 1;
      }
      if (uVar1 == 0x1838) {
        local_80 = 0xd8;
        local_7c = 0x23;
        local_78 = 0x20e5;
        ExceptionList = &local_10;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_80);
        ExceptionList = local_10;
        return 1;
      }
    }
  }
  else if (uVar1 < 0x1db1) {
    if (uVar1 == 0x1db0) {
      local_24 = 0x102;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xf,&local_24);
      ExceptionList = local_10;
      return 1;
    }
    if (uVar1 < 0x1ce9) {
      if (uVar1 == 0x1ce8) {
        local_4c = 0xfe;
        local_48 = 2;
        ExceptionList = &local_10;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xf,&local_4c);
        ExceptionList = local_10;
        return 1;
      }
      if (uVar1 == 0x1c20) {
        local_1c = 0xff;
        ExceptionList = &local_10;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xf,&local_1c);
        ExceptionList = local_10;
        return 1;
      }
      if (uVar1 == 0x1c84) {
        local_3c = 0xfe;
        local_38 = 3;
        ExceptionList = &local_10;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xf,&local_3c);
        ExceptionList = local_10;
        return 1;
      }
    }
    else if (uVar1 == 0x1d4c) {
      local_20 = 0x103;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xf,&local_20);
      ExceptionList = local_10;
      return 1;
    }
  }
  else {
    if (uVar1 == 0x1fa4) {
      ExceptionList = &local_10;
      FUN_0082ae20();
      ExceptionList = local_10;
      return 1;
    }
    if (uVar1 == 0x206c) {
      ExceptionList = &local_10;
      FUN_0082b2a0();
      ExceptionList = local_10;
      return 1;
    }
    if (uVar1 == 9000) {
      local_5c = 0x3ea;
      local_58 = 1;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x23,&local_5c);
      ExceptionList = local_10;
      return 1;
    }
  }
  if (0x13f < uVar1 - 0x44d) {
    return 1;
  }
  ExceptionList = &local_10;
  FUN_0082aef0(uVar1);
  FUN_0082afa0(uVar1);
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0082eb80 @ 0082eb80 (225 bytes) ---

void __thiscall FUN_0082eb80(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [8];
  
  iVar2 = param_2;
  uVar3 = *(uint *)(param_1 + 0x174);
  if (uVar3 < *(uint *)(param_1 + 0x170)) {
    FUN_004dd294();
  }
  uVar1 = *(uint *)(param_1 + 0x170);
  if (*(uint *)(param_1 + 0x174) < uVar1) {
    FUN_004dd294();
  }
  FUN_005fd130(local_c,param_1 + 0x16c,uVar1,param_1 + 0x16c,uVar3);
  switch(DAT_00d772a0) {
  case 1:
    DAT_00d7729c = '\x02';
    break;
  case 2:
    DAT_00d7729c = '\x03';
    break;
  case 3:
    DAT_00d7729c = '\x04';
    break;
  default:
    if (DAT_00d772a0 < 5) break;
  case 4:
    DAT_00d7729c = '\x05';
  }
  uVar3 = 0;
  if ('\0' < DAT_00d7729c) {
    param_2 = 0;
    do {
      if ((*(int *)(iVar2 + 4) == 0) ||
         ((uint)((*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4)) / 0x1c) <= uVar3)) {
        FUN_004dd294();
      }
      FUN_00500860(*(int *)(iVar2 + 4) + param_2);
      param_2 = param_2 + 0x1c;
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < (int)DAT_00d7729c);
  }
  return;
}



// --- FUN_0082ec80 @ 0082ec80 (1401 bytes) ---

undefined4 __thiscall FUN_0082ec80(int *param_1,int *param_2)

{
  undefined2 uVar1;
  char cVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  code *pcVar10;
  int *piVar11;
  uint uVar12;
  undefined1 local_6c [12];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [4];
  int *local_2c;
  undefined2 *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c784;
  local_10 = ExceptionList;
  iVar9 = *param_2;
  local_14 = param_1;
  if (0x54 < iVar9) {
    if (iVar9 == 0x3e9) {
      ExceptionList = &local_10;
      cVar2 = FUN_009bf710();
      if (cVar2 != '\0') {
        FUN_009bfcb0();
      }
      (**(code **)(*param_1 + 0x5c))(1);
      pcVar10 = *(code **)(*(int *)param_1[0x38] + 0x38);
    }
    else {
      if (iVar9 != 0x3ea) {
        if (iVar9 != 0x3ed) {
          return 1;
        }
        ExceptionList = &local_10;
        cVar2 = FUN_009bf150();
        if ((((cVar2 == '\0') && (cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0xf), cVar2 == '\0'))
            && (cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0x23), cVar2 == '\0')) &&
           (cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0x3e), cVar2 == '\0')) {
          ExceptionList = local_10;
          return 1;
        }
        local_38 = 0x3ea;
        local_34 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x23,&local_38);
        ExceptionList = local_10;
        return 1;
      }
      ExceptionList = &local_10;
      FUN_009bfbd0("FELLOWSHIP");
      local_40 = 0x3ea;
      local_3c = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x25,&local_40);
      local_48 = 0x3ea;
      local_44 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x24,&local_48);
      local_50 = 0x3ea;
      local_4c = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x47,&local_50);
      local_58 = 0xdf;
      local_54 = 7;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x46,&local_58);
      local_60 = 0x3ea;
      local_5c = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x42,&local_60);
      local_1c = 0xa9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xf,&local_1c);
      pcVar10 = *(code **)(*param_1 + 0x5c);
    }
    (*pcVar10)(0);
    ExceptionList = local_10;
    return 1;
  }
  if (iVar9 == 0x54) {
    iVar9 = param_2[1];
    cVar2 = *(char *)(iVar9 + 0x28);
    if (cVar2 == '\x01') {
      ExceptionList = &local_10;
      iVar4 = FUN_00401370(0x5c);
      piVar11 = (int *)0x0;
      local_8 = 0;
      if (iVar4 != 0) {
        piVar11 = (int *)FUN_0082fcd0();
      }
      local_8 = 0xffffffff;
      if (piVar11 != (int *)0x0) {
        *(undefined2 *)piVar11 = *(undefined2 *)(iVar9 + 0x2a);
        piVar11[1] = *(int *)(iVar9 + 0x2c);
        FUN_00500040(iVar9 + 0x4c);
        FUN_00500040(iVar9 + 0x30);
        FUN_00500040(iVar9 + 0x68);
        local_18 = CONCAT22(local_18._2_2_,(short)*piVar11);
        local_14 = piVar11;
        FUN_0084c410(local_30,&local_18);
      }
    }
    else if (cVar2 == '\x02') {
      ExceptionList = &local_10;
      FUN_008a7e30(&local_18,iVar9 + 0x2a);
      local_28 = (undefined2 *)param_1[0x60];
      local_2c = param_1 + 0x5f;
      cVar2 = FUN_009ef250(&local_2c);
      if (cVar2 != '\0') {
        iVar4 = FUN_0087bd80();
        if (*(int *)(iVar4 + 4) != 0) {
          iVar4 = FUN_0087bd80();
          iVar4 = *(int *)(iVar4 + 4);
          if (iVar4 != 0) {
            FUN_007f7e10();
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(iVar4);
          }
          iVar4 = FUN_0087bd80();
          *(undefined4 *)(iVar4 + 4) = 0;
        }
        FUN_00b299c0(&local_2c,local_18,local_14);
      }
    }
    else {
      ExceptionList = &local_10;
      if (cVar2 == '\0') {
        ExceptionList = &local_10;
        if (param_1[0x61] != 0) {
          ExceptionList = &local_10;
          FUN_0082fc10(param_1 + 0x5f);
        }
        uVar12 = 0;
        while( true ) {
          iVar4 = *(int *)(*(int *)(iVar9 + 0x10) + 4);
          if ((iVar4 == 0) || ((uint)(*(int *)(*(int *)(iVar9 + 0x10) + 8) - iVar4 >> 1) <= uVar12))
          break;
          iVar4 = FUN_00401370(0x5c);
          local_8 = 1;
          if (iVar4 == 0) {
            puVar5 = (undefined2 *)0x0;
          }
          else {
            puVar5 = (undefined2 *)FUN_0082fcd0();
          }
          local_8 = 0xffffffff;
          if (puVar5 != (undefined2 *)0x0) {
            puVar6 = (undefined2 *)FUN_00629ac0(uVar12);
            uVar1 = *puVar6;
            *puVar5 = uVar1;
            puVar7 = (undefined4 *)FUN_0060f2f0(uVar12);
            *(undefined4 *)(puVar5 + 2) = *puVar7;
            uVar8 = FUN_0060f2a0(uVar12);
            FUN_004095b0(uVar8,0,0xffffffff);
            uVar8 = FUN_0060f2a0(uVar12);
            FUN_004095b0(uVar8,0,0xffffffff);
            uVar8 = FUN_0060f2a0(uVar12);
            FUN_004095b0(uVar8,0,0xffffffff);
            local_2c = (int *)CONCAT22(local_2c._2_2_,uVar1);
            local_28 = puVar5;
            FUN_0084c410(local_6c,&local_2c);
          }
          uVar12 = uVar12 + 1;
          param_1 = local_14;
        }
        (**(code **)(*(int *)param_1[0x38] + 0x38))(0);
      }
    }
    if ((*(char *)(iVar9 + 0x28) == '\0') || (*(char *)(iVar9 + 0x28) == '\x04')) {
      uVar8 = *(undefined4 *)(iVar9 + 0x24);
      iVar9 = FUN_00604210();
      *(undefined4 *)(iVar9 + 0x374) = uVar8;
    }
    cVar2 = FUN_009bf150();
    if (cVar2 == '\0') {
      ExceptionList = local_10;
      return 1;
    }
LAB_0082ece3:
    FUN_0082d4e0((char)param_1[0x5a]);
    FUN_0082db70();
  }
  else {
    switch(iVar9 + -0x48) {
    case 0:
      ExceptionList = &local_10;
      FUN_00995ef0(param_2[1]);
      FUN_0082c190();
      FUN_0082c410();
      goto LAB_0082ece3;
    case 2:
      iVar9 = param_2[1];
      DAT_00d772a0 = (short)*(char *)(iVar9 + 0x20);
      uVar12 = 0;
      ExceptionList = &local_10;
      while( true ) {
        iVar4 = *(int *)(*(int *)(iVar9 + 0x80) + 4);
        if ((iVar4 == 0) || ((uint)(*(int *)(*(int *)(iVar9 + 0x80) + 8) - iVar4 >> 2) <= uVar12))
        goto LAB_0082ed5d;
        piVar11 = (int *)FUN_0060f2f0(uVar12);
        iVar4 = FUN_00604210();
        if (*piVar11 == *(int *)(iVar4 + 0x114)) break;
        uVar12 = uVar12 + 1;
      }
      puVar3 = (undefined1 *)FUN_00717d80(uVar12);
      *(undefined1 *)(param_1 + 0x3d) = *puVar3;
LAB_0082ed5d:
      FUN_0082c190();
      FUN_0082eb80(*(undefined4 *)(iVar9 + 0x34));
      (**(code **)(*param_1 + 0xb8))(*(undefined4 *)(iVar9 + 0x3c));
      FUN_00778960(*(undefined4 *)(iVar9 + 0x3c));
      cVar2 = FUN_009bf150();
      if (cVar2 != '\0') {
        FUN_0082c410();
      }
      break;
    case 3:
      iVar9 = param_2[1];
      ExceptionList = &local_10;
      iVar4 = FUN_00604210();
      if (*(int *)(iVar9 + 0x10) == *(int *)(iVar4 + 0x114)) {
        *(undefined1 *)(param_1 + 0x3d) = *(undefined1 *)(iVar9 + 0x3c);
        FUN_0082c190();
      }
      break;
    case 7:
      ExceptionList = &local_10;
      cVar2 = FUN_009bf150();
      if (cVar2 != '\0') {
        local_24 = 0x3ea;
        local_20 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x23,&local_24);
      }
      FUN_0082fc10(param_1 + 0x5f);
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0082f220 @ 0082f220 (2505 bytes) ---

void __thiscall FUN_0082f220(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  undefined1 local_fc [8];
  undefined1 local_f4 [4];
  uint local_f0;
  undefined4 local_e0;
  uint local_dc;
  undefined4 local_d8;
  undefined1 local_d4 [4];
  uint local_d0;
  undefined4 local_c0;
  uint local_bc;
  undefined4 local_b8;
  undefined1 local_b4 [4];
  uint local_b0;
  undefined4 local_a0;
  uint local_9c;
  undefined4 local_98;
  undefined1 local_94 [4];
  uint local_90;
  undefined4 local_80;
  uint local_7c;
  undefined4 local_78;
  undefined1 local_74 [4];
  uint local_70;
  undefined4 local_60;
  uint local_5c;
  undefined4 local_58;
  undefined1 local_54 [4];
  uint local_50;
  undefined4 local_40;
  uint local_3c;
  undefined4 local_38;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c802;
  local_10 = ExceptionList;
  local_14 = param_1;
  if ((*(int *)(param_2 + 4) == 0) || (*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2 == 0)) {
    ExceptionList = &local_10;
    FUN_004fe8f0(0,"ERROR!!Privilege Value is Zero","UI.log","..\\FamilyAffairWnd.cpp",0x2e4);
    ExceptionList = local_10;
    return;
  }
  uVar2 = *(uint *)(param_1 + 0x150);
  ExceptionList = &local_10;
  if (uVar2 < *(uint *)(param_1 + 0x14c)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  uVar3 = *(uint *)(local_14 + 0x14c);
  if (*(uint *)(local_14 + 0x150) < uVar3) {
    FUN_004dd294();
  }
  FUN_0082fe00(local_fc,local_14 + 0x148,uVar3,local_14 + 0x148,uVar2);
  local_dc = 0xf;
  local_e0 = 0;
  local_f0 = local_f0 & 0xffffff00;
  local_d8 = 0;
  local_8 = 0;
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1be);
  if (*(uint *)(iVar4 + 0x18) < 0x10) {
    pcVar7 = (char *)(iVar4 + 4);
  }
  else {
    pcVar7 = *(char **)(iVar4 + 4);
  }
  pcVar5 = pcVar7;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar7,(int)pcVar5 - (int)(pcVar7 + 1));
  if ((*(int *)(param_2 + 4) == 0) || (*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2 == 0)) {
    FUN_004dd294();
  }
  local_d8 = **(undefined4 **)(param_2 + 4);
  FUN_0087f7b0(local_f4);
  local_7c = 0xf;
  local_80 = 0;
  local_90 = local_90 & 0xffffff00;
  local_78 = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1bf);
  if (*(uint *)(iVar4 + 0x18) < 0x10) {
    pcVar7 = (char *)(iVar4 + 4);
  }
  else {
    pcVar7 = *(char **)(iVar4 + 4);
  }
  pcVar5 = pcVar7;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar7,(int)pcVar5 - (int)(pcVar7 + 1));
  if ((*(int *)(param_2 + 4) == 0) ||
     ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) < 2)) {
    FUN_004dd294();
  }
  local_78 = *(undefined4 *)(*(int *)(param_2 + 4) + 4);
  FUN_0087f7b0(local_94);
  local_9c = 0xf;
  local_a0 = 0;
  local_b0 = local_b0 & 0xffffff00;
  local_98 = 0;
  local_8 = CONCAT31(local_8._1_3_,2);
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1af);
  if (*(uint *)(iVar4 + 0x18) < 0x10) {
    pcVar7 = (char *)(iVar4 + 4);
  }
  else {
    pcVar7 = *(char **)(iVar4 + 4);
  }
  pcVar5 = pcVar7;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar7,(int)pcVar5 - (int)(pcVar7 + 1));
  if ((*(int *)(param_2 + 4) == 0) ||
     ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) < 3)) {
    FUN_004dd294();
  }
  local_98 = *(undefined4 *)(*(int *)(param_2 + 4) + 8);
  FUN_0087f7b0(local_b4);
  local_5c = 0xf;
  local_60 = 0;
  local_70 = local_70 & 0xffffff00;
  local_58 = 0;
  local_8 = CONCAT31(local_8._1_3_,3);
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1b0);
  if (*(uint *)(iVar4 + 0x18) < 0x10) {
    pcVar7 = (char *)(iVar4 + 4);
  }
  else {
    pcVar7 = *(char **)(iVar4 + 4);
  }
  pcVar5 = pcVar7;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar7,(int)pcVar5 - (int)(pcVar7 + 1));
  if ((*(int *)(param_2 + 4) == 0) ||
     ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) < 4)) {
    FUN_004dd294();
  }
  local_58 = *(undefined4 *)(*(int *)(param_2 + 4) + 0xc);
  FUN_0087f7b0(local_74);
  if (1 < DAT_00d772a0) {
    local_3c = 0xf;
    local_40 = 0;
    local_50 = local_50 & 0xffffff00;
    local_38 = 0;
    local_8 = CONCAT31(local_8._1_3_,4);
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1c1);
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      pcVar7 = (char *)(iVar4 + 4);
    }
    else {
      pcVar7 = *(char **)(iVar4 + 4);
    }
    pcVar5 = pcVar7;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar7,(int)pcVar5 - (int)(pcVar7 + 1));
    if ((*(int *)(param_2 + 4) == 0) ||
       ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) < 5)) {
      FUN_004dd294();
    }
    local_38 = *(undefined4 *)(*(int *)(param_2 + 4) + 0x10);
    FUN_0087f7b0(local_54);
    if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_50);
    }
  }
  if (3 < DAT_00d772a0) {
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    local_18 = 0;
    local_8 = CONCAT31(local_8._1_3_,5);
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1c5);
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      pcVar7 = (char *)(iVar4 + 4);
    }
    else {
      pcVar7 = *(char **)(iVar4 + 4);
    }
    pcVar5 = pcVar7;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar7,(int)pcVar5 - (int)(pcVar7 + 1));
    if ((*(int *)(param_2 + 4) == 0) ||
       ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) < 6)) {
      FUN_004dd294();
    }
    local_18 = *(undefined4 *)(*(int *)(param_2 + 4) + 0x14);
    FUN_0087f7b0(local_34);
    local_3c = 0xf;
    local_40 = 0;
    local_50 = local_50 & 0xffffff00;
    local_38 = 0;
    local_8 = CONCAT31(local_8._1_3_,6);
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26ae);
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      pcVar7 = (char *)(iVar4 + 4);
    }
    else {
      pcVar7 = *(char **)(iVar4 + 4);
    }
    pcVar5 = pcVar7;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar7,(int)pcVar5 - (int)(pcVar7 + 1));
    if ((*(int *)(param_2 + 4) == 0) ||
       ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) < 7)) {
      FUN_004dd294();
    }
    local_38 = *(undefined4 *)(*(int *)(param_2 + 4) + 0x18);
    FUN_0087f7b0(local_54);
    if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_50);
    }
    local_3c = 0xf;
    local_40 = 0;
    local_50 = local_50 & 0xffffff00;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
  }
  if (4 < DAT_00d772a0) {
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    local_18 = 0;
    local_8 = CONCAT31(local_8._1_3_,7);
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2746);
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      pcVar7 = (char *)(iVar4 + 4);
    }
    else {
      pcVar7 = *(char **)(iVar4 + 4);
    }
    pcVar5 = pcVar7;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar7,(int)pcVar5 - (int)(pcVar7 + 1));
    if ((*(int *)(param_2 + 4) == 0) ||
       ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) < 8)) {
      FUN_004dd294();
    }
    local_18 = *(undefined4 *)(*(int *)(param_2 + 4) + 0x1c);
    FUN_0087f7b0(local_34);
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
  }
  if (5 < DAT_00d772a0) {
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    local_18 = 0;
    local_8 = CONCAT31(local_8._1_3_,8);
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2888);
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      pcVar7 = (char *)(iVar4 + 4);
    }
    else {
      pcVar7 = *(char **)(iVar4 + 4);
    }
    pcVar5 = pcVar7;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar7,(int)pcVar5 - (int)(pcVar7 + 1));
    if ((*(int *)(param_2 + 4) == 0) ||
       ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) < 9)) {
      FUN_004dd294();
    }
    local_18 = *(undefined4 *)(*(int *)(param_2 + 4) + 0x20);
    FUN_0087f7b0(local_34);
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
  }
  if (7 < DAT_00d772a0) {
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    local_18 = 0;
    local_8 = CONCAT31(local_8._1_3_,9);
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2889);
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      pcVar7 = (char *)(iVar4 + 4);
    }
    else {
      pcVar7 = *(char **)(iVar4 + 4);
    }
    pcVar5 = pcVar7;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar7,(int)pcVar5 - (int)(pcVar7 + 1));
    if ((*(int *)(param_2 + 4) == 0) ||
       ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) < 10)) {
      FUN_004dd294();
    }
    local_18 = *(undefined4 *)(*(int *)(param_2 + 4) + 0x24);
    FUN_0087f7b0(local_34);
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
  }
  if (9 < DAT_00d772a0) {
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    local_18 = 0;
    local_8 = CONCAT31(local_8._1_3_,10);
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x288a);
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      pcVar7 = (char *)(iVar4 + 4);
    }
    else {
      pcVar7 = *(char **)(iVar4 + 4);
    }
    pcVar5 = pcVar7;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar7,(int)pcVar5 - (int)(pcVar7 + 1));
    if ((*(int *)(param_2 + 4) == 0) ||
       ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) < 0xb)) {
      FUN_004dd294();
    }
    local_18 = *(undefined4 *)(*(int *)(param_2 + 4) + 0x28);
    FUN_0087f7b0(local_34);
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
  }
  if (5 < DAT_00d772a0) {
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    local_18 = 0;
    local_8 = CONCAT31(local_8._1_3_,0xb);
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2dbf);
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      pcVar7 = (char *)(iVar4 + 4);
    }
    else {
      pcVar7 = *(char **)(iVar4 + 4);
    }
    pcVar5 = pcVar7;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar7,(int)pcVar5 - (int)(pcVar7 + 1));
    if ((*(int *)(param_2 + 4) == 0) ||
       ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) < 0xc)) {
      FUN_004dd294();
    }
    local_18 = *(undefined4 *)(*(int *)(param_2 + 4) + 0x2c);
    FUN_0087f7b0(local_34);
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
  }
  local_bc = 0xf;
  local_c0 = 0;
  local_d0 = local_d0 & 0xffffff00;
  local_b8 = 0;
  local_8 = CONCAT31(local_8._1_3_,0xc);
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x371f);
  if (*(uint *)(iVar4 + 0x18) < 0x10) {
    pcVar7 = (char *)(iVar4 + 4);
  }
  else {
    pcVar7 = *(char **)(iVar4 + 4);
  }
  pcVar5 = pcVar7;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar7,(int)pcVar5 - (int)(pcVar7 + 1));
  if ((*(int *)(param_2 + 4) == 0) ||
     ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) < 0xd)) {
    FUN_004dd294();
  }
  iVar4 = local_14;
  local_b8 = *(undefined4 *)(*(int *)(param_2 + 4) + 0x30);
  FUN_0087f7b0(local_d4);
  if (*(int *)(iVar4 + 0xec) == 0) goto LAB_0082fb50;
  *(undefined2 *)(iVar4 + 0xf0) = 0;
  FUN_009d3f70(0);
  if (*(int *)(iVar4 + 0x14c) == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)(iVar4 + 0x150) - *(int *)(iVar4 + 0x14c) >> 5;
  }
  FUN_009d3f30(iVar6);
  iVar6 = *(int *)(iVar4 + 0x14c);
  if (iVar6 == 0) {
LAB_0082fb0c:
    iVar6 = 0;
  }
  else if ((uint)(*(int *)(iVar4 + 0x150) - iVar6 >> 5) < 7) {
    if (iVar6 == 0) goto LAB_0082fb0c;
    iVar6 = *(int *)(iVar4 + 0x150) - iVar6 >> 5;
  }
  else {
    iVar6 = 6;
  }
  FUN_009d4070(iVar6);
  FUN_009d3fb0((int)*(short *)(iVar4 + 0xf0));
  FUN_009d42e0();
  FUN_0082b230();
LAB_0082fb50:
  if (0xf < local_bc) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_d0);
  }
  local_bc = 0xf;
  local_c0 = 0;
  local_d0 = local_d0 & 0xffffff00;
  if (0xf < local_5c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_70);
  }
  local_5c = 0xf;
  local_60 = 0;
  local_70 = local_70 & 0xffffff00;
  if (0xf < local_9c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_b0);
  }
  local_9c = 0xf;
  local_a0 = 0;
  local_b0 = local_b0 & 0xffffff00;
  if (0xf < local_7c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_90);
  }
  local_7c = 0xf;
  local_80 = 0;
  local_90 = local_90 & 0xffffff00;
  if (0xf < local_dc) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_f0);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0082fc10 @ 0082fc10 (175 bytes) ---

void FUN_0082fc10(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = **(int **)(param_1 + 4);
  while( true ) {
    iVar2 = *(int *)(param_1 + 4);
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
      if (*(char *)(iVar1 + 0x15) == '\0') {
        FUN_00b3a590(*(undefined4 *)(iVar1 + 8));
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar1);
      }
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
      *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
      return;
    }
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 4)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar1 + 0x10);
    if (iVar2 != 0) break;
    FUN_00b36cd0();
  }
  FUN_007f7e10();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar2);
}



// --- FUN_0082fcd0 @ 0082fcd0 (147 bytes) ---

undefined2 * __fastcall FUN_0082fcd0(undefined2 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0c831;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x10) = 0xf;
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  *(undefined4 *)(param_1 + 0x1e) = 0xf;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0xf;
  *(undefined4 *)(param_1 + 0x2a) = 0;
  *(undefined1 *)(param_1 + 0x22) = 0;
  local_8 = 2;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  FUN_004096a0(&DAT_00c4f132,0);
  FUN_004096a0(&DAT_00c4f132,0);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0082fd70 @ 0082fd70 (78 bytes) ---

undefined4 __thiscall FUN_0082fd70(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (param_2 == 0) {
    return 0;
  }
  if (0x7ffffff < param_2) {
    uVar1 = FUN_00538270();
  }
  iVar2 = FUN_00a34190(param_2,uVar1);
  *(int *)(param_1 + 4) = iVar2;
  *(int *)(param_1 + 8) = iVar2;
  *(uint *)(param_1 + 0xc) = param_2 * 0x20 + iVar2;
  return 1;
}



// --- FUN_0082fdc0 @ 0082fdc0 (49 bytes) ---

void FUN_0082fdc0(int param_1,int param_2,int param_3)

{
  if (param_1 != param_2) {
    do {
      FUN_004095b0(param_3,0,0xffffffff);
      *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_3 + 0x1c);
      param_1 = param_1 + 0x20;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_0082fe00 @ 0082fe00 (121 bytes) ---

void __thiscall
FUN_0082fe00(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  uint local_c;
  uint local_8;
  
  if ((param_3 == 0) || (param_3 != param_5)) {
    FUN_004dd294();
  }
  if (param_4 != param_6) {
    iVar1 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    local_c = local_c & 0xffffff00;
    FUN_00a40cb0(param_6,iVar1,param_4,param_2,local_c,local_8);
    iVar1 = (iVar1 - param_6 >> 5) * 0x20 + param_4;
    FUN_00a348f0(iVar1,*(undefined4 *)(param_1 + 8),param_1,param_2);
    *(int *)(param_1 + 8) = iVar1;
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_0082fe80 @ 0082fe80 (59 bytes) ---

void __fastcall FUN_0082fe80(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_c [8];
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 < *(uint *)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  FUN_0082fe00(local_c,param_1,uVar2,param_1,uVar1);
  return;
}



// --- FUN_0082fec0 @ 0082fec0 (30 bytes) ---

undefined4 __thiscall FUN_0082fec0(undefined4 param_1,byte param_2)

{
  FUN_0082e2f0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0082fef0 @ 0082fef0 (48 bytes) ---

void __thiscall FUN_0082fef0(int *param_1,undefined4 param_2)

{
  if ((char)param_2 == '\0') {
    (**(code **)(*DAT_00d76b9c + 0x84))(0x26);
  }
  (**(code **)(*param_1 + 0x5c))(param_2);
  return;
}



// --- FUN_0082ff20 @ 0082ff20 (251 bytes) ---

byte __thiscall FUN_0082ff20(int *param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int *piVar5;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d6dc0(param_1 + 0x29,1000,"..\\CastingBarWnd.cpp");
  bVar3 = FUN_006d6e20(param_1 + 0x2a,2000,"..\\CastingBarWnd.cpp");
  bVar4 = FUN_006d6e20(param_1 + 0x2b,0x7d1,"..\\CastingBarWnd.cpp");
  bVar4 = bVar2 & 1 & bVar3 & bVar4;
  if (bVar4 != 0) {
    (**(code **)(*DAT_00d76b9c + 0x84))(0x26);
    (**(code **)(*param_1 + 0x5c))(0);
    piVar5 = (int *)(**(code **)(*param_1 + 0x20))();
    (**(code **)(*param_1 + 0x18))
              (DAT_00d71354 / 2 - (piVar5[2] - *piVar5) / 2,(DAT_00d71358 / 5) * 4,0);
    FUN_009bf470(0,0);
    FUN_009bf470(1,0);
    *(undefined1 *)((int)param_1 + 0xd) = 1;
  }
  return bVar4;
}



// --- FUN_00830020 @ 00830020 (324 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00830020(int *param_1)

{
  int iVar1;
  float fVar2;
  char cVar3;
  undefined4 uVar4;
  
  if ((((param_1[0x29] != 0) && ((int *)param_1[0x2a] != (int *)0x0)) && (param_1[0x2b] != 0)) &&
     ((NAN((float)param_1[0x2d]) == ((float)param_1[0x2d] == 0.0) &&
      (NAN((float)param_1[0x2c]) == ((float)param_1[0x2c] == 0.0))))) {
    fVar2 = (_DAT_00d71370 - (float)param_1[0x2d]) * _DAT_00c92eb4;
    if (fVar2 <= (float)param_1[0x2c]) {
      iVar1 = *(int *)param_1[0x2a];
      FUN_004fea80(&DAT_00c8d644,(double)(((float)param_1[0x2c] - fVar2) * _DAT_00c4a120),
                   DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))();
      FUN_009cd770(*(int *)(*(int *)(param_1[0x29] + 8) + 0x14) -
                   *(int *)(*(int *)(param_1[0x29] + 8) + 0xc));
      FUN_009cd840(0);
      uVar4 = FUN_004dcc30();
      FUN_009cdd40(uVar4);
      return;
    }
    cVar3 = FUN_009bf150();
    if (cVar3 != '\0') {
      (**(code **)(*DAT_00d76b9c + 0x84))(0x26);
      (**(code **)(*param_1 + 0x5c))(0);
      param_1[0x2d] = 0;
      return;
    }
  }
  return;
}



// --- FUN_00830170 @ 00830170 (16 bytes) ---

void FUN_00830170(void)

{
  FUN_00830020();
  FUN_009bf130();
  return;
}



// --- FUN_00830180 @ 00830180 (68 bytes) ---

void __fastcall FUN_00830180(undefined4 *param_1)

{
  *param_1 = CCastingBarWnd::vftable;
  if (0xf < (uint)param_1[0x34]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2f]);
  }
  param_1[0x34] = 0xf;
  param_1[0x33] = 0;
  *(undefined1 *)(param_1 + 0x2f) = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  return;
}



// --- FUN_008301d0 @ 008301d0 (349 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008301d0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  void *pvVar1;
  int *piVar2;
  uint in_stack_0000001c;
  int in_stack_00000020;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pvVar1 = ExceptionList;
  puStack_c = &LAB_00c0c848;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  if (in_stack_00000020 != 0) {
    ExceptionList = &local_10;
    param_1[0x2d] = _DAT_00d71370;
    param_1[0x2c] = (int)(float)in_stack_00000020;
    if ((param_1[0x29] != 0) && (param_1[0x2a] != 0)) {
      if ((int *)param_1[0x2b] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x2b] + 0x4c))();
        FUN_006d5370(&param_2,DAT_00d44290,1);
        (**(code **)(*(int *)param_1[0x2a] + 0x4c))();
        FUN_009cd770(*(int *)(*(int *)(param_1[0x29] + 8) + 0x14) -
                     *(int *)(*(int *)(param_1[0x29] + 8) + 0xc));
        FUN_009cd840(0);
        FUN_009cdd40(0);
        piVar2 = (int *)(**(code **)(*param_1 + 0x20))();
        local_18 = DAT_00d71354 / 2 - (piVar2[2] - *piVar2) / 2;
        local_14 = (DAT_00d71358 / 5) * 4;
        (**(code **)(*param_1 + 0x1c))(&local_18,0);
        (**(code **)(*param_1 + 0x5c))(1);
      }
      FUN_006703d0();
      ExceptionList = local_10;
      return;
    }
  }
  if (0xf < in_stack_0000001c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_3);
  }
  ExceptionList = pvVar1;
  return;
}



// --- FUN_00830330 @ 00830330 (139 bytes) ---

undefined4 * __fastcall FUN_00830330(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c868;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  *param_1 = CCastingBarWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x34] = 0xf;
  param_1[0x33] = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 0x2f) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_009c0290(0x26);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008303c0 @ 008303c0 (967 bytes) ---

undefined4 __thiscall FUN_008303c0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c888;
  local_10 = ExceptionList;
  switch(*param_2 + -0x8a) {
  case 0:
    ExceptionList = &local_10;
    FUN_00409840();
    local_8 = 0;
    FUN_00409770();
    FUN_008301d0();
    goto LAB_0083076d;
  case 1:
    ExceptionList = &local_10;
    param_1[0x2c] = 0;
    (**(code **)(*DAT_00d76b9c + 0x84))();
    (**(code **)(*param_1 + 0x5c))();
    iVar1 = param_2[2];
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x30))();
    if (iVar2 != 0) {
      switch((char)iVar1) {
      case '\0':
        (**(code **)(*DAT_00d76b9c + 0x10))();
        break;
      case '\x01':
        (**(code **)(*DAT_00d76b9c + 0x10))();
        break;
      case '\x02':
      case '\x03':
        (**(code **)(*DAT_00d76b9c + 0x10))();
        break;
      case '\x04':
        (**(code **)(*DAT_00d76b9c + 0x10))();
        break;
      case '\x05':
        (**(code **)(*DAT_00d76b9c + 0x10))();
        break;
      case '\x06':
        (**(code **)(*DAT_00d76b9c + 0x10))();
        break;
      case '\a':
        (**(code **)(*DAT_00d76b9c + 0x10))();
        break;
      case '\b':
        (**(code **)(*DAT_00d76b9c + 0x10))();
        break;
      case '\t':
        (**(code **)(*DAT_00d76b9c + 0x10))();
      }
    }
    break;
  case 2:
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d76b9c + 0x84))();
    (**(code **)(*param_1 + 0x5c))();
    break;
  case 3:
    iVar1 = param_2[2];
    ExceptionList = &local_10;
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x98))();
    if (iVar2 != 0) {
      if ((short)iVar1 == 1) {
        FUN_00409840(0);
        FUN_008301d0();
      }
      else {
        (**(code **)(*DAT_00d76b9c + 0x84))();
        (**(code **)(*param_1 + 0x5c))();
        (**(code **)(*DAT_00d76b9c + 0x10))();
      }
    }
    break;
  case 4:
    ExceptionList = &local_10;
    FUN_00409840();
    local_8 = 1;
    if ((short)param_2[2] == 0) {
      (**(code **)(*DAT_00d76b9c + 0x84))();
      (**(code **)(*param_1 + 0x5c))();
    }
    else {
      FUN_00409770();
      FUN_008301d0();
    }
LAB_0083076d:
    FUN_006703d0();
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_008307d0 @ 008307d0 (89 bytes) ---

undefined4 * __thiscall FUN_008307d0(undefined4 *param_1,byte param_2)

{
  *param_1 = CCastingBarWnd::vftable;
  if (0xf < (uint)param_1[0x34]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2f]);
  }
  param_1[0x34] = 0xf;
  param_1[0x33] = 0;
  *(undefined1 *)(param_1 + 0x2f) = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00830830 @ 00830830 (118 bytes) ---

undefined4 * __fastcall FUN_00830830(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c8a8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CUIOption::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  FUN_009c0290(0x19);
  FUN_009c0290(0x1b);
  FUN_009c0290(0x1c);
  FUN_009c0290(0x1d);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008308b0 @ 008308b0 (112 bytes) ---

void __thiscall FUN_008308b0(int param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_006d36d0(*(undefined4 *)(param_1 + 4),3,0x23b,"..\\UIOption.cpp");
  }
  else {
    if (param_2 == 1) {
      FUN_006d36d0(*(undefined4 *)(param_1 + 4),3,0x249,"..\\UIOption.cpp");
      return;
    }
    if (param_2 == 2) {
      FUN_006d36d0(*(undefined4 *)(param_1 + 4),3,0x24a,"..\\UIOption.cpp");
      return;
    }
  }
  return;
}



// --- FUN_00830920 @ 00830920 (15 bytes) ---

void FUN_00830920(void)

{
  FUN_009d4bf0();
  return;
}



// --- FUN_00830930 @ 00830930 (38 bytes) ---

undefined4 __fastcall FUN_00830930(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_009d4dd0(*(undefined4 *)(*(int *)(param_1 + 0xa4) + 0x3c));
  if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0083094e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piVar1 + 0x14))();
    return uVar2;
  }
  return 0;
}



// --- FUN_00830960 @ 00830960 (38 bytes) ---

undefined4 __fastcall FUN_00830960(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_009d4dd0(*(undefined4 *)(*(int *)(param_1 + 0xa4) + 0x3c));
  if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0083097e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piVar1 + 0x18))();
    return uVar2;
  }
  return 0;
}



// --- FUN_00830990 @ 00830990 (147 bytes) ---

undefined4 __thiscall FUN_00830990(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar2 = param_2;
  iVar1 = *param_2;
  if (iVar1 == 0x3e9) {
    uVar4 = 1;
  }
  else {
    if (iVar1 != 0x3ea) {
      if (iVar1 == 0x3ed) {
        cVar3 = FUN_009bf150();
        if (cVar3 == '\0') {
          param_2 = (int *)0x3e9;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x19,&param_2);
          return 1;
        }
        local_c = 0x3ea;
        local_8 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x19,&local_c);
        return 1;
      }
      goto LAB_00830a0f;
    }
    uVar4 = 0;
  }
  (**(code **)(*param_1 + 0x5c))(uVar4);
LAB_00830a0f:
  uVar4 = FUN_009d4f10(piVar2);
  return uVar4;
}



// --- FUN_00830a30 @ 00830a30 (73 bytes) ---

void __thiscall FUN_00830a30(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  uVar3 = 0;
  while( true ) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xa4) + 0x48);
    if ((iVar1 == 0) || ((uint)(*(int *)(*(int *)(param_1 + 0xa4) + 0x4c) - iVar1 >> 2) <= uVar3))
    break;
    piVar2 = (int *)FUN_009d4dd0(uVar3);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))(param_2);
    }
    uVar3 = uVar3 + 1;
  }
  return;
}



// --- FUN_00830a80 @ 00830a80 (268 bytes) ---

undefined4 __thiscall FUN_00830a80(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  cVar2 = FUN_009d4c20(param_2);
  if (cVar2 == '\0') {
    cVar2 = FUN_009d4eb0(param_2);
    if (cVar2 == '\0') {
      iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
      if (iVar1 == 900) {
        FUN_00830a30(param_2);
        piVar3 = (int *)FUN_0060aa80();
        (**(code **)(*piVar3 + 4))();
        piVar3 = (int *)FUN_0060aa80();
        (**(code **)(*piVar3 + 0x10))("client.ini");
        local_14 = 0x3ea;
        local_10 = 1;
        puVar4 = &local_14;
      }
      else {
        if ((iVar1 != 0x385) && (iVar1 != 0x388)) {
          uVar5 = ___RTDynamicCast(param_2,0,&CWnd::RTTI_Type_Descriptor,
                                   &CButton::RTTI_Type_Descriptor,0);
          uVar5 = FUN_009d4bc0(uVar5);
          return uVar5;
        }
        FUN_00830a30(param_2);
        local_c = 0x3ea;
        local_8 = 1;
        puVar4 = &local_c;
      }
      uVar5 = 0x19;
    }
    else {
      FUN_008308b0(*(undefined4 *)(*(int *)(param_1 + 0xa4) + 0x3c));
      puVar4 = &local_c;
      local_c = 0x3ea;
      local_8 = 1;
      uVar5 = 0x48;
    }
    (**(code **)(*DAT_00d76b9c + 0x10))(uVar5,puVar4);
  }
  return 1;
}



// --- FUN_00830b90 @ 00830b90 (898 bytes) ---

byte __thiscall FUN_00830b90(int *param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 local_5c [4];
  undefined4 local_58;
  uint local_44;
  undefined1 local_40 [4];
  uint local_3c;
  undefined4 local_2c;
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c93f;
  local_10 = ExceptionList;
  local_14 = 0;
  ExceptionList = &local_10;
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  bVar4 = 1;
  local_1c = 0xd8;
  local_18 = 0xe9;
  local_24 = 0x11;
  local_20 = 0x3d;
  iVar8 = FUN_009d5250(0xffffd8f0,param_1[1],&local_24,&local_1c);
  param_1[0x29] = iVar8;
  if (iVar8 != 0) {
    iVar8 = FUN_00401370(0xc);
    uVar10 = 0;
    local_8 = 0;
    if (iVar8 != 0) {
      local_14 = FUN_00401370(0xc0);
      local_8._0_1_ = 1;
      if (local_14 != 0) {
        uVar10 = FUN_009ba740();
      }
      local_8._0_1_ = 0;
      FUN_00409840("Option_video.xml");
      local_8 = CONCAT31(local_8._1_3_,2);
      local_14 = 1;
      uVar10 = FUN_009d4a70(local_5c,uVar10);
    }
    uVar12 = 1;
    uVar11 = 0x23b;
    local_8 = 3;
    uVar9 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x23b,1);
    bVar2 = FUN_009d5380(10000,uVar10,uVar9,uVar11);
    local_8 = 0xffffffff;
    if (((local_14 & 1) != 0) && (local_14 = local_14 & 0xfffffffe, 0xf < local_44)) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_58);
    }
    local_18 = FUN_00401370(0xc);
    local_8 = 4;
    if (local_18 == 0) {
      uVar10 = 0;
    }
    else {
      iVar8 = FUN_00401370(0x34);
      local_8._0_1_ = 5;
      if (iVar8 == 0) {
        param_2 = 0;
      }
      else {
        param_2 = FUN_009b9030();
      }
      local_8._0_1_ = 4;
      FUN_00409840("Option_audio.xml");
      local_14 = local_14 | 2;
      local_8 = CONCAT31(local_8._1_3_,6);
      uVar10 = FUN_009d4a70(local_5c,param_2);
    }
    uVar11 = 0x249;
    local_8 = 7;
    uVar9 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x249,0);
    bVar3 = FUN_009d5380(0x2711,uVar10,uVar9,uVar11);
    local_8 = 0xffffffff;
    if (((local_14 & 2) != 0) && (local_14 = local_14 & 0xfffffffd, 0xf < local_44)) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_58);
    }
    local_18 = FUN_00401370(0xc);
    local_8 = 8;
    if (local_18 == 0) {
      uVar10 = 0;
    }
    else {
      iVar8 = FUN_00401370(0x18);
      local_8._0_1_ = 9;
      if (iVar8 == 0) {
        param_2 = 0;
      }
      else {
        param_2 = FUN_009b8750();
      }
      local_8._0_1_ = 8;
      FUN_00409840("Option_ui.xml");
      local_14 = local_14 | 4;
      local_8 = CONCAT31(local_8._1_3_,10);
      uVar10 = FUN_009d4a70(local_40,param_2);
    }
    local_8 = 0xb;
    uVar9 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24a,0);
    bVar4 = FUN_009d5380(0x2712,uVar10,uVar9,uVar12);
    bVar4 = bVar2 & 1 & bVar3 & bVar4;
    local_8 = 0xffffffff;
    if ((local_14 & 4) != 0) {
      if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_3c);
      }
      local_28 = 0xf;
      local_2c = 0;
      local_3c = local_3c & 0xffffff00;
    }
  }
  FUN_008308b0(0);
  bVar2 = FUN_006e3de0(param_1 + 0x2a,0x388,"..\\UIOption.cpp");
  bVar3 = FUN_006e3de0(param_1 + 0x2b,0x1004,"..\\UIOption.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0x386,0x234,"..\\UIOption.cpp");
  bVar6 = FUN_006d36d0(param_1[1],900,0x127,"..\\UIOption.cpp");
  bVar7 = FUN_006d36d0(param_1[1],0x385,0x24f,"..\\UIOption.cpp");
  bVar7 = bVar4 & bVar2 & bVar3 & bVar5 & bVar6 & bVar7;
  if (bVar7 != 0) {
    FUN_009bfcb0();
    (**(code **)(*param_1 + 0x5c))(0);
  }
  ExceptionList = local_10;
  return bVar7;
}



// --- FUN_00830f20 @ 00830f20 (181 bytes) ---

void __fastcall FUN_00830f20(undefined4 *param_1)

{
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0c951;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CUIOption::vftable;
  local_8 = 0;
  local_14 = 0x19;
  FUN_00831060(&local_14);
  local_14 = 0x1b;
  FUN_00831060(&local_14);
  local_14 = 0x1c;
  FUN_00831060(&local_14);
  local_14 = 0x1d;
  FUN_00831060(&local_14);
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00830fe0 @ 00830fe0 (19 bytes) ---

int __fastcall FUN_00830fe0(int param_1)

{
  if (*(int *)(param_1 + 0x48) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x48) >> 2;
}



// --- FUN_00831000 @ 00831000 (96 bytes) ---

void __thiscall FUN_00831000(int param_1,int *param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar4[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if (*param_3 < (int)puVar1[3]) {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      else {
        puVar2 = (undefined4 *)puVar1[2];
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar1[1] + 0x15) == '\0') {
    puVar2 = (undefined4 *)puVar1[1];
    do {
      if ((int)puVar2[3] < *param_3) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        puVar1 = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x15) == '\0');
  }
  param_2[1] = (int)puVar1;
  *param_2 = param_1;
  param_2[2] = param_1;
  param_2[3] = (int)puVar4;
  return;
}



// --- FUN_00831060 @ 00831060 (98 bytes) ---

undefined4 FUN_00831060(undefined4 param_1)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00831000(&local_14,param_1);
  param_1 = 0;
  FUN_009e5820(local_14,local_10,local_c,local_8,&param_1,0);
  FUN_00b2a000(&local_c,local_14,local_10,local_c,local_8);
  return param_1;
}



// --- FUN_008310d0 @ 008310d0 (30 bytes) ---

undefined4 __thiscall FUN_008310d0(undefined4 param_1,byte param_2)

{
  FUN_00830f20();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00831100 @ 00831100 (75 bytes) ---

undefined4 * __fastcall FUN_00831100(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c968;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CSystemWnd::vftable;
  FUN_009c0290(0x1a);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00831160 @ 00831160 (250 bytes) ---

char __thiscall FUN_00831160(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 != '\0') {
    FUN_006d36d0(param_1[1],0x7d2,0x235,"..\\SystemWnd.cpp");
    FUN_006d36d0(param_1[1],0x7d3,0x24b,"..\\SystemWnd.cpp");
    FUN_006d36d0(param_1[1],0x7d4,0x307,"..\\SystemWnd.cpp");
    FUN_006d36d0(param_1[1],0x7d5,0x24c,"..\\SystemWnd.cpp");
    FUN_006d36d0(param_1[1],0x7d6,0x24d,"..\\SystemWnd.cpp");
    FUN_006d36d0(param_1[1],0x3e9,0x247,"..\\SystemWnd.cpp");
    FUN_006d36d0(param_1[1],0x7d8,0x2a95,"..\\SystemWnd.cpp");
    FUN_006d36d0(param_1[1],0x7d7,0x29f3,"..\\SystemWnd.cpp");
    (**(code **)(*param_1 + 0x5c))(0);
    FUN_009bfcb0();
  }
  return cVar1;
}



// --- FUN_00831260 @ 00831260 (52 bytes) ---

void FUN_00831260(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    PostQuitMessage(0x12);
    return;
  }
  iVar1 = FUN_00604210();
  FUN_00635410(*(undefined4 *)(iVar1 + 0x114),param_1,0xffffffff);
  return;
}



// --- FUN_008312a0 @ 008312a0 (43 bytes) ---

void FUN_008312a0(void)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x1a,&local_c);
  return;
}



// --- FUN_008312d0 @ 008312d0 (161 bytes) ---

void __thiscall FUN_008312d0(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  (**(code **)(*DAT_00d76b9c + 8))(0x22);
  if ((char)param_2 == '\0') {
    param_2 = 0x65;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x22,&param_2);
  }
  else {
    param_2 = 0x67;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x22,&param_2);
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar1 = FUN_00603a70();
  (**(code **)(**(int **)(iVar1 + 0x1c) + 0x18))();
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  FUN_0068f3a0(1);
  (**(code **)(*param_1 + 0x5c))(0);
  return;
}



// --- FUN_00831380 @ 00831380 (240 bytes) ---

undefined4 __thiscall FUN_00831380(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *param_2;
  if (iVar1 < 0x3ea) {
    if (iVar1 == 0x3e9) {
      (**(code **)(*DAT_00d76b9c + 0xc))(0x3b,0);
      (**(code **)(*param_1 + 0x5c))(1);
      return 1;
    }
    if (iVar1 == 0x65) {
      FUN_008312d0(0);
      return 1;
    }
    if (iVar1 == 0x66) {
      FUN_006354c0(0);
      return 1;
    }
    if (iVar1 == 0x67) {
      FUN_008312d0(1);
      return 1;
    }
  }
  else if (iVar1 == 0x3ea) {
    (**(code **)(*param_1 + 0x5c))(0);
  }
  else if (iVar1 == 0x3ed) {
    cVar2 = FUN_009bf150();
    if (cVar2 == '\0') {
      param_2 = (int *)0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x1a,&param_2);
      return 1;
    }
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x1a,&local_c);
    return 1;
  }
  return 1;
}



