// === GrandFantasia.exe FULL DECOMPILE batch_0364.c (funcs 14521..14560 / 52225) ===

// --- FUN_0077cff0 @ 0077cff0 (416 bytes) ---

void FUN_0077cff0(void)

{
  uint uVar1;
  undefined2 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 local_34 [4];
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24 [4];
  int local_20;
  char *local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar1 = DAT_00d76f68;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c06779;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d76f68 < DAT_00d76f64) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  uVar3 = DAT_00d76f64;
  if (DAT_00d76f68 < DAT_00d76f64) {
    FUN_004dd294();
  }
  FUN_00a394a0(local_24,&DAT_00d76f60,uVar3,&DAT_00d76f60,uVar1);
  iVar5 = 0x18;
  do {
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_8 = 0;
    FUN_0077e450(local_34);
    local_8 = 0xffffffff;
    if (local_30 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
    iVar5 = iVar5 + -1;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
  } while (iVar5 != 0);
  local_14 = 1;
  do {
    iVar5 = local_14;
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0xe4))(local_14);
    if (iVar4 != 0) {
      iVar5 = 0;
      local_1c = (char *)(iVar4 + 0x20);
      local_18 = 0;
      local_20 = 0x18;
      do {
        if (*local_1c != '\0') {
          if ((DAT_00d76f64 == 0) || ((uint)((int)(DAT_00d76f68 - DAT_00d76f64) >> 4) <= local_18))
          {
            FUN_004dd294();
          }
          uVar1 = *(uint *)(iVar5 + 4 + DAT_00d76f64);
          iVar4 = iVar5 + DAT_00d76f64;
          if ((uVar1 == 0) ||
             ((uint)((int)(*(int *)(iVar4 + 0xc) - uVar1) >> 1) <=
              (uint)((int)(*(int *)(iVar4 + 8) - uVar1) >> 1))) {
            uVar3 = *(uint *)(iVar4 + 8);
            if (uVar3 < uVar1) {
              FUN_004dd294();
            }
            FUN_005fce90(&local_2c,iVar4,uVar3,&local_14);
          }
          else {
            puVar2 = *(undefined2 **)(iVar4 + 8);
            *puVar2 = (undefined2)local_14;
            *(undefined2 **)(iVar4 + 8) = puVar2 + 1;
          }
        }
        local_18 = local_18 + 1;
        local_1c = local_1c + 1;
        iVar5 = iVar5 + 0x10;
        local_20 = local_20 + -1;
      } while (local_20 != 0);
      local_20 = 0;
      iVar5 = local_14;
    }
    local_14 = iVar5 + 1;
  } while ((ushort)local_14 < 0x17);
  ExceptionList = local_10;
  return;
}



// --- FUN_0077d1a0 @ 0077d1a0 (52 bytes) ---

void __fastcall FUN_0077d1a0(int param_1)

{
  if (*(int *)(param_1 + 0xbc) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0xbc) + 0xaf) = 0;
  }
  *(undefined2 *)(param_1 + 0xb6) = 0xffff;
  *(undefined2 *)(param_1 + 0xb4) = 0xffff;
  *(undefined4 *)(param_1 + 0xb8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  FUN_0077c4b0();
  return;
}



// --- FUN_0077d1e0 @ 0077d1e0 (163 bytes) ---

void __thiscall FUN_0077d1e0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_00604210();
  if (*(int *)(iVar1 + 0x208) == 0) {
    return;
  }
  if (param_2 == 0) {
    iVar1 = FUN_00694510(param_3,param_4);
  }
  else {
    if (param_2 != 1) goto LAB_0077d261;
    iVar1 = FUN_00694850(param_3,param_4);
  }
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x5c) != 0)) {
    *(int *)(param_1 + 0xb8) = param_2;
    *(short *)(param_1 + 0xb4) = (short)param_3;
    *(short *)(param_1 + 0xb6) = (short)param_4;
    *(int *)(param_1 + 0xbc) = iVar1;
    *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(iVar1 + 0x5c);
    FUN_0077c4b0();
    return;
  }
LAB_0077d261:
  *(undefined4 *)(param_1 + 0xb8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  FUN_0077c4b0();
  return;
}



// --- FUN_0077d290 @ 0077d290 (674 bytes) ---

byte __thiscall FUN_0077d290(int *param_1,undefined4 param_2)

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
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  FUN_0077cff0();
  param_1[0x46] = 0;
  param_1[0x2f] = 0;
  bVar2 = FUN_006d36d0(param_1[1],10,0x301c,"..\\EquipTrainWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],0xb,0x301d,"..\\EquipTrainWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0xc,0x301e,"..\\EquipTrainWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0xd,0x301f,"..\\EquipTrainWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],0xe,0x301f,"..\\EquipTrainWnd.cpp");
  bVar7 = FUN_006d36d0(param_1[1],0xf,0x3020,"..\\EquipTrainWnd.cpp");
  bVar8 = FUN_006d36d0(param_1[1],0x10,0x3020,"..\\EquipTrainWnd.cpp");
  bVar9 = FUN_006d36d0(param_1[1],0x1f,0x127,"..\\EquipTrainWnd.cpp");
  bVar10 = FUN_006d36d0(param_1[1],0x20,0x128,"..\\EquipTrainWnd.cpp");
  bVar11 = FUN_006d36d0(param_1[1],0x17,0x3022,"..\\EquipTrainWnd.cpp");
  bVar12 = FUN_006e3e40(param_1 + 0x37,999,"..\\EquipTrainWnd.cpp");
  bVar13 = FUN_006d6e20(param_1 + 0x38,0xbb9,"..\\EquipTrainWnd.cpp");
  bVar14 = FUN_006d6e20(param_1 + 0x39,0xbba,"..\\EquipTrainWnd.cpp");
  bVar15 = FUN_006d6e20(param_1 + 0x3a,0x33,"..\\EquipTrainWnd.cpp");
  bVar16 = FUN_006d6e20(param_1 + 0x3b,0x34,"..\\EquipTrainWnd.cpp");
  bVar17 = FUN_006d6e20(param_1 + 0x3c,0x3d,"..\\EquipTrainWnd.cpp");
  bVar18 = FUN_006d6e20(param_1 + 0x3d,0x3e,"..\\EquipTrainWnd.cpp");
  bVar19 = FUN_006d6e20(param_1 + 0x3e,0x15,"..\\EquipTrainWnd.cpp");
  bVar20 = FUN_006d6e20(param_1 + 0x3f,0x16,"..\\EquipTrainWnd.cpp");
  bVar21 = FUN_006d6e20(param_1 + 0x40,0x17,"..\\EquipTrainWnd.cpp");
  bVar22 = FUN_006d6dc0(param_1 + 0x45,99,"..\\EquipTrainWnd.cpp");
  bVar23 = FUN_006d6e20(param_1 + 0x41,100,"..\\EquipTrainWnd.cpp");
  bVar24 = FUN_006e3de0(param_1 + 0x42,0x1f,"..\\EquipTrainWnd.cpp");
  bVar25 = FUN_006e3de0(param_1 + 0x43,0x29,"..\\EquipTrainWnd.cpp");
  bVar26 = FUN_006e3de0(param_1 + 0x44,0x2a,"..\\EquipTrainWnd.cpp");
  FUN_0077bb50();
  (**(code **)(*param_1 + 0x5c))(0);
  return bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
         bVar12 & bVar13 & bVar14 & bVar15 & bVar16 & bVar17 & bVar18 & bVar19 & bVar20 & bVar21 &
         bVar22 & bVar23 & bVar24 & bVar25 & bVar26;
}



// --- FUN_0077d540 @ 0077d540 (906 bytes) ---

undefined4 __thiscall FUN_0077d540(int *param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int local_1c;
  int local_18;
  undefined4 local_14;
  int *local_10;
  int local_c;
  int local_8;
  
  iVar4 = *param_2;
  if (iVar4 < 0x3ea) {
    if (iVar4 == 0x3e9) {
      (**(code **)(*param_1 + 0x5c))(1);
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar4 = FUN_00603a70();
      uVar5 = (uint)*(ushort *)(iVar4 + 0x34a);
      iVar4 = FUN_00603a70(uVar5);
      uVar6 = (uint)*(ushort *)(iVar4 + 0x34c);
      iVar4 = FUN_00603a70(uVar6);
      FUN_0077d1e0((int)*(short *)(iVar4 + 0x348),uVar6,uVar5);
      return 1;
    }
    if (iVar4 < 0x121) {
      if (iVar4 == 0x120) {
        if ((((int)(short)param_2[1] == param_1[0x2e]) &&
            ((short)param_2[2] == (short)param_1[0x2d])) &&
           (*(short *)((int)param_2 + 6) == *(short *)((int)param_1 + 0xb6))) {
          FUN_0077d1e0((int)*(short *)((int)param_2 + 10),*(undefined2 *)((int)param_2 + 0xe),
                       (short)param_2[3]);
          return 1;
        }
        if ((((int)*(short *)((int)param_2 + 10) == param_1[0x2e]) &&
            (*(short *)((int)param_2 + 0xe) == (short)param_1[0x2d])) &&
           ((short)param_2[3] == *(short *)((int)param_1 + 0xb6))) {
          FUN_0077d1e0((int)(short)param_2[1],(short)param_2[2],*(undefined2 *)((int)param_2 + 6));
          return 1;
        }
      }
      else {
        if (iVar4 == 0x48) {
          piVar3 = (int *)(**(code **)(*param_1 + 0x20))();
          piVar1 = (int *)param_2[1];
          local_8 = (DAT_00d71358 - piVar1[1]) / 2;
          local_c = (((*piVar3 - piVar3[2]) - *piVar1) + DAT_00d71354) / 2;
          local_10 = &local_c;
          local_14 = 0x48;
          (**(code **)(*DAT_00d76b9c + 0x10))(5,&local_14);
          local_18 = ((DAT_00d71358 - piVar1[1]) / 2 - piVar3[3]) + piVar3[1] + piVar1[1];
          local_1c = (((*piVar3 - piVar3[2]) - *piVar1) + DAT_00d71354) / 2 + *piVar1;
          (**(code **)(*param_1 + 0x1c))(&local_1c,0);
          return 1;
        }
        if (iVar4 == 0x7f) {
          FUN_0077d1e0(param_1[0x2e],(short)param_1[0x2d],*(undefined2 *)((int)param_1 + 0xb6));
          return 1;
        }
      }
    }
    else if (iVar4 == 0x165) {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar4 = FUN_00603a70();
      uVar5 = (uint)*(ushort *)(iVar4 + 0x34a);
      iVar4 = FUN_00603a70(uVar5);
      uVar6 = (uint)*(ushort *)(iVar4 + 0x34c);
      iVar4 = FUN_00603a70(uVar6);
      FUN_0077d1e0((int)*(short *)(iVar4 + 0x348),uVar6,uVar5);
      return 1;
    }
  }
  else {
    if (iVar4 != 0x3ea) {
      if (iVar4 == 0x3ec) {
        FUN_0077c4b0();
        return 1;
      }
      if (iVar4 != 0x3ed) {
        return 1;
      }
      cVar2 = FUN_009bf150();
      if (cVar2 == '\0') {
        (**(code **)(*param_1 + 0x5c))(1);
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        iVar4 = FUN_00603a70();
        uVar5 = (uint)*(ushort *)(iVar4 + 0x34a);
        iVar4 = FUN_00603a70(uVar5);
        uVar6 = (uint)*(ushort *)(iVar4 + 0x34c);
        iVar4 = FUN_00603a70(uVar6);
        FUN_0077d1e0((int)*(short *)(iVar4 + 0x348),uVar6,uVar5);
        return 1;
      }
    }
    if (param_1[0x46] != 0) {
      (**(code **)(*(int *)param_1[0x46] + 0xa4))();
    }
    (**(code **)(*param_1 + 0x5c))(0);
  }
  return 1;
}



// --- FUN_0077d8d0 @ 0077d8d0 (1076 bytes) ---

undefined4 FUN_0077d8d0(void)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 local_44 [28];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c06796;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d76c00 == 0) {
    ExceptionList = &local_10;
    FUN_006cf9f0();
  }
  iVar3 = *(int *)(DAT_00d76c00 + 8);
  if (iVar3 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar5 = *(undefined4 *)(*(int *)(iVar3 + 8) + 4);
  iVar3 = ___RTDynamicCast(iVar3,0,&CWnd::RTTI_Type_Descriptor,&CContainerWnd::RTTI_Type_Descriptor,
                           0);
  if (*(int *)(iVar3 + 0x24) == 0) {
    ExceptionList = local_10;
    return 0;
  }
  iVar3 = *(int *)(*(int *)(iVar3 + 0x24) + 0x10);
  iVar4 = FUN_00604210();
  if (*(int *)(iVar4 + 0x208) == 0) {
    ExceptionList = local_10;
    return 0;
  }
  iVar4 = ___RTDynamicCast(*(undefined4 *)(*(int *)(local_1c + 4) + 0x28),0,
                           &CWnd::RTTI_Type_Descriptor,&CSlot::RTTI_Type_Descriptor,0);
  if (iVar4 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  if (*(int *)(*(int *)(iVar4 + 8) + 4) != 999) {
    ExceptionList = local_10;
    return 0;
  }
  local_18 = 0;
  local_14 = 0;
  FUN_0077b180();
  if (iVar3 == 4) {
    uVar6 = 0;
    uVar2 = FUN_006d7760(uVar5);
    cVar1 = FUN_00692230(0,uVar2,&local_18,&local_14);
    if (cVar1 == '\0') {
      ExceptionList = local_10;
      return 0;
    }
    iVar3 = FUN_00694510(local_18,local_14);
  }
  else {
    if (iVar3 != 5) {
      ExceptionList = local_10;
      return 0;
    }
    cVar1 = FUN_007180c0(uVar5);
    if (cVar1 != '\0') {
      ExceptionList = local_10;
      return 0;
    }
    uVar6 = 1;
    uVar2 = FUN_00718830(uVar5);
    cVar1 = FUN_00692230(1,uVar2,&local_18,&local_14);
    if (cVar1 == '\0') {
      ExceptionList = local_10;
      return 0;
    }
    iVar3 = FUN_00694850(local_18,local_14);
  }
  if (iVar3 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  iVar4 = FUN_006a1fd0();
  if (iVar4 != 0) {
    iVar4 = FUN_006a1fd0();
    if ((((*(int *)(iVar4 + 0xa4) < 1) || (iVar4 = FUN_006a1fd0(), 0x12 < *(int *)(iVar4 + 0xa4)))
        && ((iVar4 = FUN_006a1fd0(), *(int *)(iVar4 + 0xa4) < 0x36 ||
            (iVar4 = FUN_006a1fd0(), 0x38 < *(int *)(iVar4 + 0xa4))))) &&
       ((iVar4 = FUN_006a1fd0(), *(int *)(iVar4 + 0xa4) != 0x3b &&
        (iVar4 = FUN_006a1fd0(), *(int *)(iVar4 + 0xa4) != 0x3c)))) {
      ExceptionList = local_10;
      return 0;
    }
    if (((*(byte *)(iVar3 + 0x91) & 8) == 0) &&
       (iVar4 = FUN_006a1fd0(), (*(byte *)(iVar4 + 0xac) & 4) == 0)) {
      local_1c = FUN_005f96d0(0x317c);
      local_20 = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
      ExceptionList = local_10;
      return 0;
    }
    if (*(int *)(iVar3 + 0xb0) != 0) {
      uVar5 = uVar6;
      uVar8 = local_18;
      uVar7 = local_14;
      FUN_005ef690(uVar6,local_18,local_14);
      FUN_00603a70();
      cVar1 = FUN_00623d80(uVar5,uVar8,uVar7);
      if (cVar1 == '\0') {
        uVar5 = FUN_005f96d0(0x3065);
        FUN_00409840(uVar5);
        local_8 = 0;
        iVar4 = FUN_006c3f30();
        if (*(uint *)(iVar4 + 0x18) < 0x10) {
          iVar4 = iVar4 + 4;
        }
        else {
          iVar4 = *(int *)(iVar4 + 4);
        }
        FUN_004ff500(local_44,iVar4);
        iVar4 = local_1c;
        if (*(int *)(local_1c + 0x118) == 0) {
          local_28 = 0;
          local_24 = 0;
          local_1c = FUN_00401370(0xe8);
          local_8._0_1_ = 1;
          if (local_1c == 0) {
            iVar3 = 0;
          }
          else {
            iVar3 = FUN_0077b280(0,0,uVar6,local_18,local_14,*(undefined4 *)(iVar3 + 0x5c));
          }
          local_8 = (uint)local_8._1_3_ << 8;
          *(int *)(iVar4 + 0x118) = iVar3;
          if (iVar3 != 0) {
            cVar1 = FUN_009d02a0(local_44,&local_28,3,0,1,0,0,0);
            if (cVar1 != '\0') {
              uVar8 = 0;
              uVar5 = FUN_005f96d0(0x128);
              uVar6 = FUN_005f96d0(0x127);
              FUN_009ce5a0(uVar6,uVar5,uVar8);
              FUN_009cf090(local_44);
              FUN_009ce170();
              FUN_006703d0();
              ExceptionList = local_10;
              return 1;
            }
            if (*(int **)(iVar4 + 0x118) != (int *)0x0) {
              (**(code **)(**(int **)(iVar4 + 0x118) + 0x98))(1);
              *(undefined4 *)(iVar4 + 0x118) = 0;
            }
          }
          FUN_006703d0();
          ExceptionList = local_10;
          return 1;
        }
        FUN_0077afe0(0,uVar6,local_18,local_14,*(undefined4 *)(iVar3 + 0x5c));
        FUN_009cf090(local_44);
        FUN_006703d0();
        ExceptionList = local_10;
        return 1;
      }
    }
    FUN_0077d1e0(uVar6,local_18,local_14);
    ExceptionList = local_10;
    return 1;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_0077dd10 @ 0077dd10 (98 bytes) ---

uint __thiscall FUN_0077dd10(int param_1,char param_2)

{
  uint in_EAX;
  
  if (param_2 == '\0') {
    if (DAT_00d76c00 == 0) {
      FUN_006cf9f0();
    }
    in_EAX = ___RTDynamicCast(*(undefined4 *)(DAT_00d76c00 + 8),0,&CWnd::RTTI_Type_Descriptor,
                              &CSlot::RTTI_Type_Descriptor,0);
    if ((((in_EAX != 0) && (DAT_00d779dc != 0)) && (*(int *)(param_1 + 0xbc) != 0)) &&
       (DAT_00d779dc != param_1)) {
      in_EAX = FUN_0077d1a0();
    }
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_0077dd80 @ 0077dd80 (238 bytes) ---

void __fastcall FUN_0077dd80(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_00d76f54;
  if (DAT_00d76f54 == 0) goto LAB_0077de5f;
  iVar1 = FUN_00604210();
  if ((*(int *)(iVar1 + 0x208) == 0) || (param_1[0x34] == 0)) {
    if (*(int *)(iVar2 + 0xbc) != 0) {
      *(undefined1 *)(*(int *)(iVar2 + 0xbc) + 0xaf) = 0;
    }
    *(undefined2 *)(iVar2 + 0xb6) = 0xffff;
    *(undefined2 *)(iVar2 + 0xb4) = 0xffff;
    *(undefined4 *)(iVar2 + 0xb8) = 0xffffffff;
    *(undefined4 *)(iVar2 + 0xbc) = 0;
    FUN_0077c4b0();
  }
  else {
    if (param_1[0x35] == 0) {
      iVar2 = FUN_00694510((short)param_1[0x36],*(undefined2 *)((int)param_1 + 0xda));
    }
    else {
      if (param_1[0x35] != 1) goto LAB_0077de4e;
      iVar2 = FUN_00694850((short)param_1[0x36],*(undefined2 *)((int)param_1 + 0xda));
    }
    if ((iVar2 != 0) && (iVar2 == param_1[0x34])) {
      FUN_00638120((short)param_1[0x35],(short)param_1[0x36],*(undefined2 *)((int)param_1 + 0xda),0)
      ;
    }
  }
LAB_0077de4e:
  FUN_009c2280(0,1);
LAB_0077de5f:
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_0077de70 @ 0077de70 (61 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_0077de70(undefined4 *param_1,byte param_2)

{
  *param_1 = CUIEquipTrainWnd::CCreateEqTDlg::vftable;
  if (DAT_00d76f54 != 0) {
    *(undefined4 *)(DAT_00d76f54 + 0x118) = 0;
  }
  _DAT_00d76f58 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0077deb0 @ 0077deb0 (46 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_0077deb0(undefined4 *param_1,byte param_2)

{
  *param_1 = CUIEquipTrainWnd::CChangeEqTDlg::vftable;
  _DAT_00d76f5c = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0077def0 @ 0077def0 (39 bytes) ---

void FUN_0077def0(int param_1,int param_2,undefined4 param_3)

{
  if (param_1 != param_2) {
    do {
      FUN_005fcbb0(param_3);
      param_1 = param_1 + 0x10;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_0077df20 @ 0077df20 (140 bytes) ---

int FUN_0077df20(int param_1,int param_2,int param_3)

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
  
  puStack_c = &LAB_00c067b9;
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
      FUN_0062b5e0(local_2c);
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



// --- Catch_All@0077dfac @ 0077dfac (76 bytes) ---

int Catch_All_0077dfac(void)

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



// --- FUN_0077e000 @ 0077e000 (30 bytes) ---

undefined4 __thiscall FUN_0077e000(undefined4 param_1,byte param_2)

{
  FUN_0077c290();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0077e030 @ 0077e030 (91 bytes) ---

void FUN_0077e030(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c067e1;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != 0) {
      FUN_0062b5e0(param_3);
    }
    param_1 = param_1 + 0x10;
  }
  *unaff_FS_OFFSET = uStack_10;
  return;
}



// --- Catch_All@0077e08b @ 0077e08b (54 bytes) ---

void Catch_All_0077e08b(void)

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



// --- FUN_0077e0d0 @ 0077e0d0 (43 bytes) ---

void __thiscall FUN_0077e0d0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_0077df20(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_0077e100 @ 0077e100 (54 bytes) ---

int __thiscall FUN_0077e100(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_0077e030(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_3 * 0x10 + param_2;
}



// --- FUN_0077e140 @ 0077e140 (477 bytes) ---

void __thiscall
FUN_0077e140(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5)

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
  puStack_c = &LAB_00c067f8;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffffc8;
  ExceptionList = &pvStack_10;
  local_18 = param_1;
  FUN_0062b5e0(param_5);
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
      uVar3 = FUN_0077df20(*(undefined4 *)(param_1 + 4),param_3,iVar1,param_1,iVar1,local_1c);
      uVar3 = FUN_0077e100(uVar3,param_4,local_2c);
      local_1c = local_1c & 0xffffff00;
      FUN_0077df20(param_3,*(undefined4 *)(param_1 + 8),uVar3,param_1,uVar3,local_1c);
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
        FUN_0077e0d0(param_3,local_1c,param_4 * 0x10 + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_0077e100(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3 >> 4),local_2c
                    );
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0x10;
        local_8 = 0;
        FUN_0077def0(param_3,*(int *)(param_1 + 8) + param_4 * -0x10,local_2c);
      }
      else {
        iVar2 = local_1c + param_4 * -0x10;
        uVar3 = FUN_0077e0d0(iVar2,local_1c,local_1c);
        *(undefined4 *)(param_1 + 8) = uVar3;
        FUN_00aaf150(param_3,iVar2,local_1c);
        FUN_0077def0(param_3,param_4 * 0x10 + param_3,local_2c);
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



// --- Catch_All@0077e2b9 @ 0077e2b9 (22 bytes) ---

void Catch_All_0077e2b9(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  FUN_00802250(uVar1,*(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(uVar1);
}



// --- Catch_All@0077e342 @ 0077e342 (122 bytes) ---

void Catch_All_0077e342(void)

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
  uVar2 = FUN_0077e0d0(iVar1 + unaff_EDI * -0x10,iVar1,iVar1);
  *(undefined4 *)(unaff_ESI + 8) = uVar2;
  FUN_00aaf150();
  FUN_0077def0();
  if (*(int *)(unaff_EBP + -0x24) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(unaff_EBP + -0x24));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_0077e3c0 @ 0077e3c0 (139 bytes) ---

void __thiscall FUN_0077e3c0(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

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
  FUN_0077e140(param_3,param_4,1,param_5);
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



// --- FUN_0077e450 @ 0077e450 (127 bytes) ---

void __thiscall FUN_0077e450(int param_1,undefined4 param_2)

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
    FUN_0077e030(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 0x10;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_0077e3c0(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_0077e4d0 @ 0077e4d0 (42 bytes) ---

undefined4 __thiscall FUN_0077e4d0(int param_1,int param_2,undefined4 *param_3)

{
  if ((79999 < param_2) && (param_2 <= *(int *)(param_1 + 0xb4))) {
    *param_3 = 2;
    return 1;
  }
  return 0;
}



// --- FUN_0077e500 @ 0077e500 (481 bytes) ---

byte __thiscall FUN_0077e500(int *param_1,undefined4 param_2)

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
  int iVar15;
  bool bVar16;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d6e80(param_1 + 0x3a,11000,"..\\AutoAcceptMissionWnd.cpp");
  bVar3 = FUN_006d6e80(param_1 + 0x3b,0x2af9,"..\\AutoAcceptMissionWnd.cpp");
  bVar4 = FUN_006d6e80(param_1 + 0x47,15000,"..\\AutoAcceptMissionWnd.cpp");
  bVar5 = FUN_006d6e80(param_1 + 0x48,0x2711,"..\\AutoAcceptMissionWnd.cpp");
  if (param_1[1] == 0) {
    bVar16 = false;
  }
  else {
    iVar15 = FUN_009c0700(12000);
    param_1[0x2e] = iVar15;
    if (iVar15 == 0) {
      FUN_009bfc70("..\\AutoAcceptMissionWnd.cpp",12000);
    }
    bVar16 = param_1[0x2e] != 0;
  }
  bVar6 = FUN_006d36d0(param_1[1],0x89e,0x2f0c,"..\\AutoAcceptMissionWnd.cpp");
  bVar7 = FUN_006d36d0(param_1[1],0x834,0x161,"..\\AutoAcceptMissionWnd.cpp");
  bVar8 = FUN_006d36d0(param_1[1],0x898,0x174,"..\\AutoAcceptMissionWnd.cpp");
  bVar9 = FUN_006d36d0(param_1[1],0x8fc,0x17b,"..\\AutoAcceptMissionWnd.cpp");
  bVar10 = FUN_006d36d0(param_1[1],0x960,0x26d6,"..\\AutoAcceptMissionWnd.cpp");
  bVar11 = FUN_006d36d0(param_1[1],0x9c4,0x299d,"..\\AutoAcceptMissionWnd.cpp");
  bVar12 = FUN_006d36d0(param_1[1],30000,0x160,"..\\AutoAcceptMissionWnd.cpp");
  bVar13 = FUN_006d36d0(param_1[1],0x5dc2,0x2f0f,"..\\AutoAcceptMissionWnd.cpp");
  bVar14 = FUN_006d36d0(param_1[1],0x5dc3,0x128,"..\\AutoAcceptMissionWnd.cpp");
  bVar14 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar16 & bVar7 & bVar8 & bVar9 & bVar10 &
           bVar11 & bVar12 & bVar13 & bVar14;
  if (bVar14 != 0) {
    (**(code **)(*param_1 + 0x5c))(0);
    FUN_009bfcb0();
    FUN_009bfa80("AAMISSION",0);
  }
  return bVar14;
}



// --- FUN_0077e6f0 @ 0077e6f0 (83 bytes) ---

uint __thiscall FUN_0077e6f0(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  
  if ((((79999 < (int)param_3) && ((int)param_3 <= *(int *)(param_1 + 0xb4))) && (param_4 == 2)) &&
     (*(int *)(param_5 + 4) == 2)) {
    param_3 = FUN_009c0700(param_3);
    if (param_3 != 0) {
      uVar1 = *(undefined4 *)(param_3 + 0x1c);
      *(undefined4 *)(param_5 + 0x40) = uVar1;
      *(undefined4 *)(param_5 + 0x48) = 0;
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return param_3 & 0xffffff00;
}



// --- FUN_0077e750 @ 0077e750 (190 bytes) ---

undefined4 __thiscall FUN_0077e750(int param_1,ushort param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = *(int *)(param_1 + 0xf4);
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xf8) - iVar1 >> 2) <= uVar2)) {
      return 0;
    }
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xf8) - iVar1 >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(param_1 + 0xf4);
    if (*(int *)(iVar1 + uVar2 * 4) != 0) {
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xf8) - iVar1 >> 2) <= uVar2)) {
        FUN_004dd294();
      }
      if (**(uint **)(*(int *)(*(int *)(param_1 + 0xf4) + uVar2 * 4) + 4) == (uint)param_2) {
        if ((*(int *)(param_1 + 0xf4) == 0) ||
           ((uint)(*(int *)(param_1 + 0xf8) - *(int *)(param_1 + 0xf4) >> 2) <= uVar2)) {
          FUN_004dd294();
        }
        return *(undefined4 *)(*(int *)(param_1 + 0xf4) + uVar2 * 4);
      }
    }
    uVar2 = uVar2 + 1;
  } while( true );
}



// --- FUN_0077e810 @ 0077e810 (68 bytes) ---

void __thiscall FUN_0077e810(int param_1,int *param_2)

{
  int iVar1;
  
  if (param_2 != (int *)0x0) {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 8);
    if ((*(int *)(iVar1 + 0x10) <= *(int *)(param_2[2] + 0x10)) &&
       (*(int *)(param_2[2] + 0x18) <= *(int *)(iVar1 + 0x18))) {
      (**(code **)(*param_2 + 0x38))(1);
      return;
    }
    (**(code **)(*param_2 + 0x38))(0);
  }
  return;
}



// --- FUN_0077e860 @ 0077e860 (93 bytes) ---

void __thiscall FUN_0077e860(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (param_2 <= param_3) {
    do {
      piVar2 = (int *)FUN_009c0700(param_2);
      if (piVar2 == (int *)0x0) {
        return;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 4) + 8);
      if ((*(int *)(piVar2[2] + 0x10) < *(int *)(iVar1 + 0x10)) ||
         (*(int *)(iVar1 + 0x18) < *(int *)(piVar2[2] + 0x18))) {
        uVar3 = 0;
      }
      else {
        uVar3 = 1;
      }
      (**(code **)(*piVar2 + 0x38))(uVar3);
      param_2 = param_2 + 1;
    } while (param_2 <= param_3);
  }
  return;
}



// --- FUN_0077e8c0 @ 0077e8c0 (260 bytes) ---

void __fastcall FUN_0077e8c0(int param_1)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  
  iVar4 = *(int *)(*(int *)(param_1 + 0xec) + 8);
  sVar1 = (short)(*(short *)(iVar4 + 0x18) - *(short *)(iVar4 + 0x10)) / 0x1e;
  sVar2 = *(short *)(param_1 + 0x116) / 0x1e;
  if ((int)*(short *)(param_1 + 0x116) % 0x1e != 0) {
    sVar2 = sVar2 + 1;
  }
  if (sVar2 <= sVar1) {
    sVar2 = sVar1;
  }
  *(short *)(param_1 + 0x118) = sVar2;
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CTrackBar::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar3 = FUN_009c0700(21000);
    iVar4 = ___RTDynamicCast(uVar3,uVar5,pTVar6,pTVar7,uVar8);
    *(int *)(param_1 + 0xdc) = iVar4;
    if (iVar4 == 0) {
      FUN_009bfc70("..\\AutoAcceptMissionWnd.cpp",21000);
    }
    if (*(int *)(param_1 + 0xdc) != 0) {
      FUN_009d3f70(0);
      FUN_009d3f30((int)*(short *)(param_1 + 0x118));
      FUN_009d4070((int)sVar1);
      FUN_009d3fb0((int)*(short *)(param_1 + 0x11a));
      FUN_009d42e0();
      return;
    }
  }
  return;
}



// --- FUN_0077e9d0 @ 0077e9d0 (341 bytes) ---

void __thiscall FUN_0077e9d0(int param_1,uint param_2)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(param_1 + 0xf4) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0xf8) - *(int *)(param_1 + 0xf4) >> 2;
  }
  if ((int)param_2 < iVar1) {
    *(undefined4 *)(param_1 + 0xac) = 70000;
    *(undefined4 *)(param_1 + 0xb0) = 80000;
    *(undefined4 *)(param_1 + 0xb4) = 0x13a74;
    local_8 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x120) + 8) + 0x10);
    local_c = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xb8) + 8) + 0xc);
    FUN_00996330(&local_c);
    *(undefined4 *)(param_1 + 0xbc) = 0;
    local_14 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xb8) + 8) + 0xc);
    local_10 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x120) + 8) + 0x10);
    local_8 = 0;
    FUN_006d6e20(&local_8,32000,"..\\AutoAcceptMissionWnd.cpp");
    if ((*(int *)(param_1 + 0xf4) == 0) ||
       ((uint)(*(int *)(param_1 + 0xf8) - *(int *)(param_1 + 0xf4) >> 2) <= param_2)) {
      FUN_004dd294();
    }
    FUN_0099a450(&local_14,1,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xf4) + param_2 * 4) + 4),
                 local_8);
    FUN_00996840(70000,*(undefined4 *)(param_1 + 0xac),*(int *)(*(int *)(param_1 + 0x120) + 8) + 0xc
                 ,*(undefined4 *)(param_1 + 0xb8));
    FUN_00996840(80000,*(undefined4 *)(param_1 + 0xb4),*(int *)(*(int *)(param_1 + 0x120) + 8) + 0xc
                 ,*(undefined4 *)(param_1 + 0xb8));
  }
  return;
}



// --- FUN_0077eb30 @ 0077eb30 (236 bytes) ---

void __fastcall FUN_0077eb30(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  iVar1 = *(int *)(param_1 + 0xbc);
  *(undefined4 *)(param_1 + 0x124) = 0x1b;
  *(undefined4 *)(param_1 + 0x128) = 0x1b;
  *(undefined4 *)(param_1 + 300) = 0;
  if (iVar1 < 1) {
    iVar1 = 1;
  }
  *(int *)(param_1 + 0xbc) = iVar1;
  if (iVar1 < 0x1b) {
    *(int *)(param_1 + 0x124) = iVar1;
  }
  else {
    *(undefined4 *)(param_1 + 0x124) = 0x1b;
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CTrackBar::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar2 = FUN_009c0700(23000);
    iVar1 = ___RTDynamicCast(uVar2,uVar3,pTVar4,pTVar5,uVar6);
    *(int *)(param_1 + 0xdc) = iVar1;
    if (iVar1 == 0) {
      FUN_009bfc70("..\\AutoAcceptMissionWnd.cpp",23000);
    }
    if (*(int *)(param_1 + 0xdc) != 0) {
      FUN_009d3f70(0);
      FUN_009d3f30(*(undefined4 *)(param_1 + 0xbc));
      FUN_009d4070(*(undefined4 *)(param_1 + 0x124));
      FUN_009d3fb0(*(undefined4 *)(param_1 + 300));
      FUN_009d42e0();
      return;
    }
  }
  return;
}



// --- FUN_0077ec20 @ 0077ec20 (291 bytes) ---

void __thiscall FUN_0077ec20(int param_1,short param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  undefined4 local_c;
  int local_8;
  
  if (param_2 < 0) {
    param_2 = 0;
  }
  if (*(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0x124) < (int)param_2) {
    param_2 = *(short *)(param_1 + 0xbc) - *(short *)(param_1 + 0x124);
  }
  local_c = *(undefined4 *)((*(int **)(param_1 + 0xb8))[2] + 0xc);
  iVar3 = (int)param_2;
  local_8 = *(int *)(*(int *)(*(int *)(param_1 + 0x120) + 8) + 0x10) -
            *(short *)(param_1 + 0xa8) * iVar3;
  (**(code **)(**(int **)(param_1 + 0xb8) + 0x10))(&local_c);
  *(int *)(param_1 + 300) = iVar3;
  FUN_00996840(70000,*(undefined4 *)(param_1 + 0xac),*(int *)(*(int *)(param_1 + 0x120) + 8) + 0xc,
               *(undefined4 *)(param_1 + 0xb8));
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CTrackBar::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(23000);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    *(int *)(param_1 + 0xdc) = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\AutoAcceptMissionWnd.cpp",23000);
    }
    if (*(int *)(param_1 + 0xdc) != 0) {
      FUN_009d3fb0(iVar3);
      FUN_009d42e0();
    }
  }
  return;
}



// --- FUN_0077ed50 @ 0077ed50 (378 bytes) ---

void __thiscall FUN_0077ed50(int param_1,short param_2,short param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  undefined4 local_c;
  int local_8;
  
  iVar1 = *(int *)(param_1 + 300);
  if (param_2 < 0) {
    iVar2 = *(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0x124);
    iVar4 = param_3 + iVar1;
    if (iVar4 <= iVar2) {
      *(int *)(param_1 + 300) = iVar4;
      goto LAB_0077ed9e;
    }
    param_2 = ((short)iVar1 - (short)iVar2) * *(short *)(param_1 + 0xa8);
  }
  else {
    iVar2 = iVar1 - param_3;
    if (iVar2 < 0) {
      param_2 = *(short *)(param_1 + 0xa8) * (short)iVar1;
      *(undefined4 *)(param_1 + 300) = 0;
      goto LAB_0077ed9e;
    }
  }
  *(int *)(param_1 + 300) = iVar2;
LAB_0077ed9e:
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CTrackBar::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar3 = FUN_009c0700(23000);
    iVar2 = ___RTDynamicCast(uVar3,uVar5,pTVar6,pTVar7,uVar8);
    *(int *)(param_1 + 0xdc) = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\AutoAcceptMissionWnd.cpp",23000);
    }
    if (*(int *)(param_1 + 0xdc) != 0) {
      FUN_009d3fb0(*(undefined4 *)(param_1 + 300));
      FUN_009d42e0();
      if (iVar1 != *(int *)(param_1 + 300)) {
        local_8 = (int)param_2;
        local_c = 0;
        (**(code **)(**(int **)(param_1 + 0xb8) + 0xc))(&local_c);
        FUN_00996840(70000,*(undefined4 *)(param_1 + 0xac),
                     *(int *)(*(int *)(param_1 + 0x120) + 8) + 0xc,*(undefined4 *)(param_1 + 0xb8));
        FUN_00996840(80000,*(undefined4 *)(param_1 + 0xb4),
                     *(int *)(*(int *)(param_1 + 0x120) + 8) + 0xc,*(undefined4 *)(param_1 + 0xb8));
      }
    }
  }
  return;
}



// --- FUN_0077eed0 @ 0077eed0 (592 bytes) ---

void __fastcall FUN_0077eed0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  local_8 = param_1;
  for (local_c = 0;
      (uVar5 = local_c, iVar4 = *(int *)(param_1 + 0x104), iVar4 != 0 &&
      (local_c < (uint)(*(int *)(param_1 + 0x108) - iVar4 >> 2))); local_c = local_c + 1) {
    if ((iVar4 == 0) || ((uint)(*(int *)(param_1 + 0x108) - iVar4 >> 2) <= local_c)) {
      FUN_004dd294();
    }
    iVar4 = *(int *)(*(int *)(param_1 + 0x104) + uVar5 * 4);
    local_1c = *(int *)(*(int *)(*(int *)(param_1 + 0xe8) + 8) + 0x10) -
               *(int *)(*(int *)(*(int *)(iVar4 + 0x28) + 8) + 0x10);
    local_20 = 0;
    local_14 = iVar4;
    (**(code **)(**(int **)(iVar4 + 0x24) + 0xc))(&local_20);
    (**(code **)(**(int **)(iVar4 + 0x28) + 0xc))(&local_20);
    for (uVar5 = 0;
        (iVar1 = *(int *)(iVar4 + 0x30), local_10 = uVar5, iVar1 != 0 &&
        (uVar5 < (uint)(*(int *)(iVar4 + 0x34) - iVar1 >> 2))); uVar5 = uVar5 + 1) {
      if ((iVar1 == 0) || ((uint)(*(int *)(iVar4 + 0x34) - iVar1 >> 2) <= uVar5)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(*(int *)(iVar4 + 0x30) + uVar5 * 4);
      if (iVar1 != 0) {
        iVar2 = *(int *)(*(int *)(local_8 + 0xe8) + 8);
        if ((*(int *)(iVar1 + 8) == 0) || (*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2 == 0)) {
          FUN_004dd294();
        }
        piVar3 = *(int **)(iVar1 + 8);
        local_24 = *(int *)(iVar2 + 0x10) - *(int *)(*(int *)(*piVar3 + 8) + 0x10);
        local_28 = 0;
        if ((piVar3 == (int *)0x0) || (*(int *)(iVar1 + 0xc) - (int)piVar3 >> 2 == 0)) {
          FUN_004dd294();
        }
        (**(code **)(*(int *)**(undefined4 **)(iVar1 + 8) + 0xc))(&local_28);
        if ((*(int *)(iVar1 + 8) == 0) || (*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2 == 0)) {
          FUN_004dd294();
        }
        (**(code **)(*(int *)**(undefined4 **)(iVar1 + 8) + 0x38))(0);
        (**(code **)(**(int **)(iVar1 + 0x14) + 0xc))(&local_28);
        (**(code **)(**(int **)(iVar1 + 0x14) + 0x38))(0);
        for (uVar6 = 1;
            (uVar5 = local_10, *(int *)(iVar1 + 8) != 0 &&
            (uVar6 < (uint)(*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2))); uVar6 = uVar6 + 1)
        {
          iVar4 = *(int *)(*(int *)(local_8 + 0xe8) + 8);
          if ((*(int *)(iVar1 + 8) == 0) ||
             ((uint)(*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2) <= uVar6)) {
            FUN_004dd294();
          }
          local_2c = *(int *)(iVar4 + 0x10) -
                     *(int *)(*(int *)(*(int *)(*(int *)(iVar1 + 8) + uVar6 * 4) + 8) + 0x10);
          local_30 = 0;
          if ((*(int *)(iVar1 + 8) == 0) ||
             ((uint)(*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2) <= uVar6)) {
            FUN_004dd294();
          }
          (**(code **)(**(int **)(*(int *)(iVar1 + 8) + uVar6 * 4) + 0xc))(&local_30);
          if ((*(int *)(iVar1 + 8) == 0) ||
             ((uint)(*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2) <= uVar6)) {
            FUN_004dd294();
          }
          (**(code **)(**(int **)(*(int *)(iVar1 + 8) + uVar6 * 4) + 0x38))(0);
          iVar4 = local_14;
        }
      }
      param_1 = local_8;
    }
  }
  return;
}



// --- FUN_0077f130 @ 0077f130 (727 bytes) ---

void __fastcall FUN_0077f130(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 local_20;
  int local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  local_8 = param_1;
  FUN_0077eed0();
  iVar4 = 0;
  for (local_14 = 0;
      (uVar5 = local_14, iVar3 = *(int *)(param_1 + 0x104), iVar3 != 0 &&
      (local_14 < (uint)(*(int *)(param_1 + 0x108) - iVar3 >> 2))); local_14 = local_14 + 1) {
    if ((iVar3 == 0) || ((uint)(*(int *)(param_1 + 0x108) - iVar3 >> 2) <= local_14)) {
      FUN_004dd294();
    }
    iVar3 = *(int *)(*(int *)(param_1 + 0x104) + uVar5 * 4);
    local_20 = 0;
    local_1c = iVar4;
    local_18 = iVar3;
    (**(code **)(**(int **)(iVar3 + 0x24) + 0xc))(&local_20);
    (**(code **)(**(int **)(iVar3 + 0x28) + 0xc))(&local_20);
    iVar1 = *(int *)(*(int *)(iVar3 + 0x28) + 8);
    iVar4 = iVar4 + 2 + (int)(short)(*(short *)(iVar1 + 0x18) - *(short *)(iVar1 + 0x10));
    for (local_10 = 0;
        (uVar5 = local_10, iVar1 = *(int *)(iVar3 + 0x30), iVar1 != 0 &&
        (local_10 < (uint)(*(int *)(iVar3 + 0x34) - iVar1 >> 2))); local_10 = local_10 + 1) {
      if ((iVar1 == 0) || ((uint)(*(int *)(iVar3 + 0x34) - iVar1 >> 2) <= local_10)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(*(int *)(iVar3 + 0x30) + uVar5 * 4);
      if (*(char *)(iVar3 + 0x20) != '\0') {
        local_20 = 0;
        local_1c = iVar4;
        if ((*(int *)(iVar1 + 8) == 0) || (*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2 == 0)) {
          FUN_004dd294();
        }
        (**(code **)(*(int *)**(undefined4 **)(iVar1 + 8) + 0xc))(&local_20);
        (**(code **)(**(int **)(iVar1 + 0x14) + 0xc))(&local_20);
        if ((*(int *)(iVar1 + 8) == 0) || (*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2 == 0)) {
          FUN_004dd294();
        }
        piVar2 = (int *)**(int **)(iVar1 + 8);
        if (piVar2 != (int *)0x0) {
          iVar3 = *(int *)(*(int *)(local_8 + 4) + 8);
          if ((*(int *)(piVar2[2] + 0x10) < *(int *)(iVar3 + 0x10)) ||
             (*(int *)(iVar3 + 0x18) < *(int *)(piVar2[2] + 0x18))) {
            uVar6 = 0;
          }
          else {
            uVar6 = 1;
          }
          (**(code **)(*piVar2 + 0x38))(uVar6);
        }
        piVar2 = *(int **)(iVar1 + 0x14);
        if (piVar2 != (int *)0x0) {
          iVar3 = *(int *)(*(int *)(local_8 + 4) + 8);
          if ((*(int *)(piVar2[2] + 0x10) < *(int *)(iVar3 + 0x10)) ||
             (*(int *)(iVar3 + 0x18) < *(int *)(piVar2[2] + 0x18))) {
            uVar6 = 0;
          }
          else {
            uVar6 = 1;
          }
          (**(code **)(*piVar2 + 0x38))(uVar6);
        }
        if ((*(int *)(iVar1 + 8) == 0) || (*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2 == 0)) {
          FUN_004dd294();
        }
        iVar3 = *(int *)(**(int **)(iVar1 + 8) + 8);
        iVar3 = *(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10);
        uVar5 = 1;
        while( true ) {
          iVar4 = iVar4 + 2 + iVar3;
          iVar3 = local_18;
          local_c = iVar4;
          if ((*(int *)(iVar1 + 8) == 0) ||
             ((uint)(*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2) <= uVar5)) break;
          local_20 = 0;
          local_1c = iVar4;
          if ((*(int *)(iVar1 + 8) == 0) ||
             ((uint)(*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2) <= uVar5)) {
            FUN_004dd294();
          }
          (**(code **)(**(int **)(*(int *)(iVar1 + 8) + uVar5 * 4) + 0xc))(&local_20);
          if ((*(int *)(iVar1 + 8) == 0) ||
             ((uint)(*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2) <= uVar5)) {
            FUN_004dd294();
          }
          piVar2 = *(int **)(*(int *)(iVar1 + 8) + uVar5 * 4);
          if (piVar2 != (int *)0x0) {
            iVar4 = *(int *)(*(int *)(local_8 + 4) + 8);
            if ((*(int *)(piVar2[2] + 0x10) < *(int *)(iVar4 + 0x10)) ||
               (*(int *)(iVar4 + 0x18) < *(int *)(piVar2[2] + 0x18))) {
              uVar6 = 0;
            }
            else {
              uVar6 = 1;
            }
            (**(code **)(*piVar2 + 0x38))(uVar6);
            iVar4 = local_c;
          }
          if ((*(int *)(iVar1 + 8) == 0) ||
             ((uint)(*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2) <= uVar5)) {
            FUN_004dd294();
          }
          iVar3 = *(int *)(*(int *)(*(int *)(iVar1 + 8) + uVar5 * 4) + 8);
          iVar3 = *(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10);
          uVar5 = uVar5 + 1;
        }
      }
    }
    param_1 = local_8;
  }
  *(short *)(param_1 + 0x116) = (short)iVar4;
  FUN_0077e8c0();
  return;
}



// --- FUN_0077f410 @ 0077f410 (357 bytes) ---

void __thiscall FUN_0077f410(int param_1,short *param_2)

{
  short sVar1;
  int iVar2;
  short sVar3;
  int *piVar4;
  int local_c;
  int local_8;
  
  if (param_2 != (short *)0x0) {
    if (*(int *)(param_1 + 0xf4) == 0) {
      sVar3 = 0;
    }
    else {
      sVar3 = (short)(*(int *)(param_1 + 0xf8) - *(int *)(param_1 + 0xf4) >> 2);
    }
    sVar1 = *param_2;
    if (sVar1 < sVar3) {
      if ((*(int *)(param_1 + 0xf4) == 0) ||
         ((uint)(*(int *)(param_1 + 0xf8) - *(int *)(param_1 + 0xf4) >> 2) <= (uint)(int)sVar1)) {
        FUN_004dd294();
      }
      if (**(int **)(*(int *)(*(int *)(param_1 + 0xf4) + sVar1 * 4) + 4) !=
          *(int *)(*(int *)(param_1 + 0x11c) + 0x1c)) {
        piVar4 = (int *)FUN_009d5630(0);
        iVar2 = *piVar4;
        local_8 = *(undefined4 *)(*(int *)(iVar2 + 8) + 0x10);
        local_c = *(int *)(*(int *)(*(int *)(param_1 + 0xe8) + 8) + 0xc);
        (**(code **)(**(int **)(param_1 + 0x11c) + 0x10))(&local_c);
        iVar2 = *(int *)(iVar2 + 8);
        if (*(int *)(param_2 + 4) == 0) {
          local_8 = 0;
        }
        else {
          local_8 = *(int *)(param_2 + 6) - *(int *)(param_2 + 4) >> 2;
        }
        local_8 = local_8 * (*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10));
        local_c = *(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc);
        (**(code **)(**(int **)(param_1 + 0x11c) + 0x14))(&local_c);
        piVar4 = (int *)FUN_009d5630((int)*param_2);
        *(undefined4 *)(*(int *)(param_1 + 0x11c) + 0x1c) = **(undefined4 **)(*piVar4 + 4);
        FUN_0077e9d0((int)*param_2);
        FUN_00996840(70000,*(undefined4 *)(param_1 + 0xac),
                     *(int *)(*(int *)(param_1 + 0x120) + 8) + 0xc,*(undefined4 *)(param_1 + 0xb8));
        FUN_0077eb30();
        (**(code **)(**(int **)(param_1 + 0x11c) + 0x38))(1);
      }
    }
  }
  return;
}



// --- FUN_0077f580 @ 0077f580 (445 bytes) ---

void __fastcall FUN_0077f580(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  short sVar6;
  uint uVar7;
  undefined4 local_8;
  
  FUN_0077e860(5000,*(short *)(param_1 + 0x110) + 5000);
  FUN_0077e860(6000,*(short *)(param_1 + 0x112) + 6000);
  (**(code **)(**(int **)(param_1 + 0x11c) + 0x38))(0);
  uVar7 = 0;
  while( true ) {
    iVar2 = *(int *)(param_1 + 0x104);
    if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 0x108) - iVar2 >> 2) <= uVar7)) break;
    if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 0x108) - iVar2 >> 2) <= uVar7)) {
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(param_1 + 0x104) + uVar7 * 4) != 0) {
      local_8 = 0;
      while( true ) {
        if ((*(int *)(param_1 + 0x104) == 0) ||
           ((uint)(*(int *)(param_1 + 0x108) - *(int *)(param_1 + 0x104) >> 2) <= uVar7)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(param_1 + 0x104);
        iVar3 = *(int *)(iVar2 + uVar7 * 4);
        iVar4 = *(int *)(iVar3 + 0x30);
        if ((iVar4 == 0) || ((uint)(*(int *)(iVar3 + 0x34) - iVar4 >> 2) <= local_8)) break;
        if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 0x108) - iVar2 >> 2) <= uVar7)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(*(int *)(param_1 + 0x104) + uVar7 * 4);
        if ((*(int *)(iVar2 + 0x30) == 0) ||
           ((uint)(*(int *)(iVar2 + 0x34) - *(int *)(iVar2 + 0x30) >> 2) <= local_8)) {
          FUN_004dd294();
        }
        psVar5 = *(short **)(*(int *)(iVar2 + 0x30) + local_8 * 4);
        if (psVar5 != (short *)0x0) {
          if (*(int *)(param_1 + 0xf4) == 0) {
            sVar6 = 0;
          }
          else {
            sVar6 = (short)(*(int *)(param_1 + 0xf8) - *(int *)(param_1 + 0xf4) >> 2);
          }
          sVar1 = *psVar5;
          if (sVar1 < sVar6) {
            if ((*(int *)(param_1 + 0xf4) == 0) ||
               ((uint)(*(int *)(param_1 + 0xf8) - *(int *)(param_1 + 0xf4) >> 2) <= (uint)(int)sVar1
               )) {
              FUN_004dd294();
            }
            if (**(int **)(*(int *)(*(int *)(param_1 + 0xf4) + sVar1 * 4) + 4) ==
                *(int *)(*(int *)(param_1 + 0x11c) + 0x1c)) {
              FUN_0077f410(psVar5);
              (**(code **)(**(int **)(param_1 + 0x11c) + 0x38))(1);
            }
          }
        }
        local_8 = local_8 + 1;
      }
    }
    uVar7 = uVar7 + 1;
  }
  return;
}



// --- FUN_0077f740 @ 0077f740 (306 bytes) ---

void __thiscall FUN_0077f740(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 local_c;
  int local_8;
  
  if ((5999 < param_2) && (param_2 <= *(short *)(param_1 + 0x112) + 6000)) {
    param_2 = param_2 + -1000;
  }
  if ((4999 < param_2) && (param_2 <= *(short *)(param_1 + 0x110) + 5000)) {
    for (uVar2 = 0;
        (iVar1 = *(int *)(param_1 + 0x104), iVar1 != 0 &&
        (uVar2 < (uint)(*(int *)(param_1 + 0x108) - iVar1 >> 2))); uVar2 = uVar2 + 1) {
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x108) - iVar1 >> 2) <= uVar2)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(*(int *)(param_1 + 0x104) + uVar2 * 4);
      if (param_2 == *(int *)(iVar1 + 0x1c)) {
        bVar3 = *(char *)(iVar1 + 0x20) != '\x01';
        *(bool *)(iVar1 + 0x20) = bVar3;
        if (bVar3) {
          uVar4 = 3;
        }
        else {
          uVar4 = 0;
        }
        FUN_009c0f00(uVar4);
        (**(code **)(**(int **)(param_1 + 0x11c) + 0x38))(0);
        *(undefined4 *)(*(int *)(param_1 + 0x11c) + 0x1c) = 0;
      }
    }
    FUN_0077f130();
    iVar1 = *(int *)(*(int *)(param_1 + 0xec) + 8);
    if ((int)*(short *)(param_1 + 0x116) <= *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) {
      local_8 = *(int *)(iVar1 + 0x10) - *(int *)((*(int **)(param_1 + 0xe8))[2] + 0x10);
      local_c = 0;
      (**(code **)(**(int **)(param_1 + 0xe8) + 0xc))(&local_c);
      FUN_0077f130();
      *(undefined2 *)(param_1 + 0x11a) = 0;
    }
    FUN_0077f580();
  }
  return;
}



// --- FUN_0077f880 @ 0077f880 (307 bytes) ---

void __thiscall FUN_0077f880(int param_1,short param_2,short param_3)

{
  int iVar1;
  short sVar2;
  short sVar3;
  undefined4 local_c;
  int local_8;
  
  if (param_2 < 0) {
    sVar3 = *(short *)(param_1 + 0x116);
    sVar2 = *(short *)(param_1 + 0x118);
    if ((int)sVar3 - (int)*(short *)(param_1 + 0x118) <
        (int)*(short *)(param_1 + 0x11a) + (int)param_3) goto LAB_0077f8e9;
    param_3 = *(short *)(param_1 + 0x11a) + param_3;
  }
  else {
    sVar3 = *(short *)(param_1 + 0x11a);
    sVar2 = param_3;
    if ((int)sVar3 - (int)param_3 < 0) {
      *(undefined2 *)(param_1 + 0x11a) = 0;
      goto LAB_0077f8f2;
    }
LAB_0077f8e9:
    param_3 = sVar3 - sVar2;
  }
  *(short *)(param_1 + 0x11a) = param_3;
LAB_0077f8f2:
  iVar1 = *(int *)(*(int *)(param_1 + 0xec) + 8);
  if ((int)*(short *)(param_1 + 0x118) -
      (int)(short)(*(short *)(iVar1 + 0x18) - *(short *)(iVar1 + 0x10)) / 0x1e <
      (int)*(short *)(param_1 + 0x11a)) {
    sVar3 = *(short *)(iVar1 + 0x18) - *(short *)(iVar1 + 0x10);
    *(short *)(param_1 + 0x11a) =
         *(short *)(param_1 + 0x118) -
         ((sVar3 / 0x1e + (sVar3 >> 0xf)) - (short)((longlong)(int)sVar3 * 0x88888889 >> 0x3f));
  }
  local_c = *(undefined4 *)((*(int **)(param_1 + 0xe8))[2] + 0xc);
  local_8 = *(int *)(*(int *)(*(int *)(param_1 + 0xec) + 8) + 0x10) +
            *(short *)(param_1 + 0x11a) * -0x1e;
  (**(code **)(**(int **)(param_1 + 0xe8) + 0x10))(&local_c);
  FUN_0077f130();
  FUN_0077f580();
  return;
}



