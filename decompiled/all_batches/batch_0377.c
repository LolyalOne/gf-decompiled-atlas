// === GrandFantasia.exe FULL DECOMPILE batch_0377.c (funcs 15041..15080 / 52225) ===

// --- FUN_007abce0 @ 007abce0 (11330 bytes) ---

void __fastcall FUN_007abce0(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *******pppppppuVar9;
  code *pcVar10;
  int *piVar11;
  int *piVar12;
  undefined4 uVar13;
  TypeDescriptor *pTVar14;
  TypeDescriptor *pTVar15;
  undefined4 uVar16;
  undefined4 local_c0;
  uint local_ac;
  undefined4 local_a0;
  uint local_8c;
  int local_88;
  undefined1 local_78 [8];
  undefined4 *local_70;
  undefined1 local_6c [8];
  undefined1 local_64 [4];
  undefined4 ******local_60;
  int local_5c;
  int local_58;
  undefined4 local_50;
  uint local_4c;
  undefined4 *local_48;
  int local_44;
  undefined4 *local_40;
  undefined local_3c [4];
  undefined4 *local_38;
  uint local_34;
  int local_30;
  undefined *local_2c;
  int *local_28;
  int *local_24;
  undefined *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07d7e;
  local_10 = ExceptionList;
  piVar11 = (int *)(param_1 + 0xb0);
  local_14 = param_1;
  if (DAT_00d7bcc0 == 0) {
    ExceptionList = &local_10;
    cVar2 = FUN_006d6e20(piVar11,0x4e84,"..\\RaceWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*(int *)*piVar11 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    }
    cVar2 = FUN_006d6e20(piVar11,0x4e85,"..\\RaceWnd.cpp");
    if (cVar2 == '\0') goto LAB_007ad930;
    pcVar10 = *(code **)(*(int *)*piVar11 + 0x48);
    puVar4 = (undefined4 *)&DAT_00c4f132;
  }
  else {
    if (DAT_00d7bcf4 == 0) {
      ExceptionList = &local_10;
      cVar2 = FUN_006d6e20(piVar11,0x4e84,"..\\RaceWnd.cpp");
      if (cVar2 != '\0') {
        uVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3459);
        local_4c = 0xf;
        local_50 = 0;
        local_60 = (undefined4 ******)((uint)local_60 & 0xffffff00);
        FUN_004095b0(uVar3,0,0xffffffff);
        local_8 = 1;
        puVar4 = DAT_00d57154;
        if (DAT_00d57168 < 0x10) {
          puVar4 = &DAT_00d57154;
        }
        FUN_004ff500(local_64,&DAT_00c4f13c,puVar4);
        pppppppuVar9 = (undefined4 *******)local_60;
        if (local_4c < 0x10) {
          pppppppuVar9 = &local_60;
        }
        (**(code **)(*(int *)*piVar11 + 0x48))(pppppppuVar9,DAT_00d44290,1);
        local_8 = 0xffffffff;
        if (0xf < local_4c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_60);
        }
      }
      cVar2 = FUN_006d6e20(piVar11,0x4e85,"..\\RaceWnd.cpp");
      if (cVar2 != '\0') {
        puVar4 = DAT_00d57170;
        if (DAT_00d57184 < 0x10) {
          puVar4 = &DAT_00d57170;
        }
        (**(code **)(*(int *)*piVar11 + 0x48))(puVar4,DAT_00d44290,1);
      }
      FUN_009c0f00(2);
      FUN_009c0fe0();
      FUN_009c0f00(0);
      FUN_009c0fe0();
      piVar12 = (int *)(param_1 + 0xac);
      local_24 = piVar12;
      cVar2 = FUN_006e3de0(piVar12,0x7919,"..\\RaceWnd.cpp");
      if (cVar2 != '\0') {
        iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x345b);
        if (*(uint *)(iVar5 + 0x18) < 0x10) {
          iVar5 = iVar5 + 4;
        }
        else {
          iVar5 = *(int *)(iVar5 + 4);
        }
        FUN_009c15e0(iVar5);
        (**(code **)(*(int *)*piVar12 + 0x38))(1);
      }
      cVar2 = FUN_006e3de0(piVar12,0x791b,"..\\RaceWnd.cpp");
      if (cVar2 != '\0') {
        iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x345e);
        if (*(uint *)(iVar5 + 0x18) < 0x10) {
          iVar5 = iVar5 + 4;
        }
        else {
          iVar5 = *(int *)(iVar5 + 4);
        }
        FUN_009c15e0(iVar5);
        (**(code **)(*(int *)*piVar12 + 0x38))(1);
      }
      piVar12 = (int *)*DAT_00d7bd10;
      local_18 = (undefined4 *)0x5277;
      local_2c = &DAT_00d7bd0c;
      local_20 = &DAT_00d7bd0c;
      local_28 = piVar12;
      local_1c = piVar12;
      do {
        puVar4 = local_18;
        local_40 = DAT_00d7bd10;
        if ((local_2c == (undefined *)0x0) || (local_2c != &DAT_00d7bd0c)) {
          FUN_004dd294();
        }
        if (piVar12 != local_40) {
          if (local_2c == (undefined *)0x0) {
            FUN_004dd294();
          }
          if (piVar12 == *(undefined4 **)(local_2c + 4)) {
            FUN_004dd294();
          }
          if (piVar12[4] == DAT_00d7bcc4) {
            local_20 = local_2c;
            local_1c = piVar12;
            FUN_007afc70();
            piVar12 = local_28;
          }
        }
        local_70 = DAT_00d7bd10;
        if ((local_2c == (undefined *)0x0) || (local_2c != &DAT_00d7bd0c)) {
          FUN_004dd294();
        }
        if (piVar12 == local_70) {
          cVar2 = FUN_006d6e20(piVar11,(int)puVar4 + -1,"..\\RaceWnd.cpp");
          if (cVar2 != '\0') {
            (**(code **)(*(int *)*piVar11 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
            *(undefined4 *)(*piVar11 + 0x1c) = 0;
          }
          cVar2 = FUN_006d6e20(piVar11,puVar4,"..\\RaceWnd.cpp");
          if (cVar2 != '\0') {
            (**(code **)(*(int *)*piVar11 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
            *(undefined4 *)(*piVar11 + 0x1c) = 0;
          }
          cVar2 = FUN_006d6e20(piVar11,(int)puVar4 + 1,"..\\RaceWnd.cpp");
          if (cVar2 != '\0') {
            (**(code **)(*(int *)*piVar11 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
            *(undefined4 *)(*piVar11 + 0x1c) = 0;
          }
          cVar2 = FUN_006d6e20(piVar11,(int)puVar4 + 2,"..\\RaceWnd.cpp");
          if (cVar2 != '\0') {
            (**(code **)(*(int *)*piVar11 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
            *(undefined4 *)(*piVar11 + 0x1c) = 0;
          }
          cVar2 = FUN_006d6e20(piVar11,(int)puVar4 + 3,"..\\RaceWnd.cpp");
          if (cVar2 != '\0') {
            (**(code **)(*(int *)*piVar11 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
            *(undefined4 *)(*piVar11 + 0x1c) = 0;
          }
        }
        else {
          cVar2 = FUN_006d6e20(piVar11,(int)puVar4 + -1,"..\\RaceWnd.cpp");
          puVar6 = local_2c;
          if (cVar2 != '\0') {
            if (local_2c == (undefined *)0x0) {
              FUN_004dd294();
            }
            if (piVar12 == *(undefined4 **)(puVar6 + 4)) {
              FUN_004dd294();
            }
            if ((uint)piVar12[0xb] < 0x10) {
              puVar4 = piVar12 + 6;
            }
            else {
              puVar4 = (undefined4 *)piVar12[6];
            }
            (**(code **)(*(int *)*piVar11 + 0x48))(puVar4,DAT_00d44290,1);
            if (piVar12 == *(undefined4 **)(local_2c + 4)) {
              FUN_004dd294();
            }
            *(int *)(*piVar11 + 0x1c) = piVar12[4];
            puVar4 = local_18;
          }
          cVar2 = FUN_006d6e20(piVar11,puVar4,"..\\RaceWnd.cpp");
          puVar6 = local_2c;
          if (cVar2 != '\0') {
            if (local_2c == (undefined *)0x0) {
              FUN_004dd294();
            }
            if (piVar12 == *(undefined4 **)(puVar6 + 4)) {
              FUN_004dd294();
            }
            iVar5 = *(int *)*piVar11;
            uVar3 = FUN_004fea80(&DAT_00c9746c,(int)*(short *)((int)piVar12 + 0x32),DAT_00d44290,1);
            (**(code **)(iVar5 + 0x48))(uVar3);
            if (piVar12 == *(undefined4 **)(local_2c + 4)) {
              FUN_004dd294();
            }
            *(int *)(*piVar11 + 0x1c) = piVar12[4];
            puVar4 = local_18;
          }
          cVar2 = FUN_006d6e20(piVar11,(int)puVar4 + 1,"..\\RaceWnd.cpp");
          puVar6 = local_2c;
          if (cVar2 != '\0') {
            if (local_2c == (undefined *)0x0) {
              FUN_004dd294();
            }
            if (piVar12 == *(undefined4 **)(puVar6 + 4)) {
              FUN_004dd294();
            }
            iVar5 = *(int *)*piVar11;
            uVar3 = FUN_007a1920(*(undefined2 *)(piVar12 + 0xc),DAT_00d44290,1);
            (**(code **)(iVar5 + 0x48))(uVar3);
            if (piVar12 == *(undefined4 **)(local_2c + 4)) {
              FUN_004dd294();
            }
            *(int *)(*piVar11 + 0x1c) = piVar12[4];
            puVar4 = local_18;
          }
          cVar2 = FUN_006d6e20(piVar11,(int)puVar4 + 2,"..\\RaceWnd.cpp");
          puVar6 = local_2c;
          if (cVar2 != '\0') {
            if (local_2c == (undefined *)0x0) {
              FUN_004dd294();
            }
            if (piVar12 == *(undefined4 **)(puVar6 + 4)) {
              FUN_004dd294();
            }
            if ((uint)piVar12[0x13] < 0x10) {
              puVar4 = piVar12 + 0xe;
            }
            else {
              puVar4 = (undefined4 *)piVar12[0xe];
            }
            (**(code **)(*(int *)*piVar11 + 0x48))(puVar4,DAT_00d44290,1);
            if (piVar12 == *(undefined4 **)(local_2c + 4)) {
              FUN_004dd294();
            }
            *(int *)(*piVar11 + 0x1c) = piVar12[4];
            puVar4 = local_18;
          }
          cVar2 = FUN_006d6e20(piVar11,(int)puVar4 + 3,"..\\RaceWnd.cpp");
          puVar6 = local_2c;
          if (cVar2 != '\0') {
            if (local_2c == (undefined *)0x0) {
              FUN_004dd294();
            }
            if (piVar12 == *(undefined4 **)(puVar6 + 4)) {
              FUN_004dd294();
            }
            puVar6 = &DAT_00c9ddc8;
            if (piVar12[0x14] != 0) {
              puVar6 = &DAT_00c9ddc4;
            }
            (**(code **)(*(int *)*piVar11 + 0x48))(puVar6,DAT_00d44290,1);
            if (piVar12 == *(undefined4 **)(local_2c + 4)) {
              FUN_004dd294();
            }
            *(int *)(*piVar11 + 0x1c) = piVar12[4];
            puVar4 = local_18;
          }
          FUN_007afc70();
          piVar12 = local_28;
        }
        puVar1 = DAT_00d7bd10;
        local_18 = (undefined4 *)((int)puVar4 + 10);
      } while ((int)local_18 < 0x529f);
      if ((local_20 == (undefined *)0x0) || (local_20 != &DAT_00d7bd0c)) {
        FUN_004dd294();
      }
      if (local_1c == puVar1) {
        cVar2 = FUN_006d6e20(piVar11,0x526c,"..\\RaceWnd.cpp");
        if (cVar2 != '\0') {
          (**(code **)(*(int *)*piVar11 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
          *(undefined4 *)(*piVar11 + 0x1c) = 0;
        }
        uVar3 = 0;
        cVar2 = FUN_006d6e20(piVar11,0x526d,"..\\RaceWnd.cpp");
        if (cVar2 != '\0') {
          (**(code **)(*(int *)*piVar11 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
          *(undefined4 *)(*piVar11 + 0x1c) = 0;
        }
        cVar2 = FUN_006d6e20(piVar11,0x526e,"..\\RaceWnd.cpp");
        if (cVar2 != '\0') {
          (**(code **)(*(int *)*piVar11 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
          *(undefined4 *)(*piVar11 + 0x1c) = 0;
        }
        cVar2 = FUN_006d6e20(piVar11,0x526f,"..\\RaceWnd.cpp");
        if (cVar2 != '\0') {
          (**(code **)(*(int *)*piVar11 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
          *(undefined4 *)(*piVar11 + 0x1c) = 0;
        }
        cVar2 = FUN_006d6e20(piVar11,0x5270,"..\\RaceWnd.cpp");
        if (cVar2 == '\0') goto LAB_007ac5d4;
        (**(code **)(*(int *)*piVar11 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
      }
      else {
        cVar2 = FUN_006d6e20(piVar11,0x526c,"..\\RaceWnd.cpp");
        puVar6 = local_20;
        puVar4 = local_1c;
        if (cVar2 != '\0') {
          if (local_20 == (undefined *)0x0) {
            FUN_004dd294();
          }
          puVar4 = local_1c;
          if (local_1c == *(undefined4 **)(puVar6 + 4)) {
            FUN_004dd294();
          }
          if ((uint)puVar4[0xb] < 0x10) {
            local_18 = puVar4 + 6;
          }
          else {
            local_18 = (undefined4 *)puVar4[6];
          }
          (**(code **)(*(int *)*piVar11 + 0x48))(local_18,DAT_00d44290,1);
          if (puVar4 == *(undefined4 **)(puVar6 + 4)) {
            FUN_004dd294();
          }
          *(undefined4 *)(*piVar11 + 0x1c) = puVar4[4];
        }
        cVar2 = FUN_006d6e20(piVar11,0x526d,"..\\RaceWnd.cpp");
        if (cVar2 != '\0') {
          if (puVar6 == (undefined *)0x0) {
            FUN_004dd294();
          }
          if (puVar4 == *(undefined4 **)(puVar6 + 4)) {
            FUN_004dd294();
          }
          iVar5 = *(int *)*piVar11;
          uVar3 = FUN_004fea80(&DAT_00c9746c,(int)*(short *)((int)puVar4 + 0x32),DAT_00d44290,1);
          (**(code **)(iVar5 + 0x48))(uVar3);
          if (puVar4 == *(undefined4 **)(local_20 + 4)) {
            FUN_004dd294();
          }
          *(undefined4 *)(*piVar11 + 0x1c) = puVar4[4];
          puVar6 = local_20;
        }
        cVar2 = FUN_006d6e20(piVar11,0x526e,"..\\RaceWnd.cpp");
        if (cVar2 != '\0') {
          if (puVar6 == (undefined *)0x0) {
            FUN_004dd294();
          }
          if (puVar4 == *(undefined4 **)(puVar6 + 4)) {
            FUN_004dd294();
          }
          iVar5 = *(int *)*piVar11;
          uVar3 = FUN_007a1920(*(undefined2 *)(puVar4 + 0xc),DAT_00d44290,1);
          (**(code **)(iVar5 + 0x48))(uVar3);
          if (puVar4 == *(undefined4 **)(local_20 + 4)) {
            FUN_004dd294();
          }
          *(undefined4 *)(*piVar11 + 0x1c) = puVar4[4];
          puVar6 = local_20;
        }
        cVar2 = FUN_006d6e20(piVar11,0x526f,"..\\RaceWnd.cpp");
        if (cVar2 != '\0') {
          if (puVar6 == (undefined *)0x0) {
            FUN_004dd294();
          }
          if (puVar4 == *(undefined4 **)(puVar6 + 4)) {
            FUN_004dd294();
          }
          if ((uint)puVar4[0x13] < 0x10) {
            local_18 = puVar4 + 0xe;
          }
          else {
            local_18 = (undefined4 *)puVar4[0xe];
          }
          (**(code **)(*(int *)*piVar11 + 0x48))(local_18,DAT_00d44290,1);
          if (puVar4 == *(undefined4 **)(puVar6 + 4)) {
            FUN_004dd294();
          }
          *(undefined4 *)(*piVar11 + 0x1c) = puVar4[4];
        }
        cVar2 = FUN_006d6e20(piVar11,0x5270,"..\\RaceWnd.cpp");
        puVar6 = local_20;
        if (cVar2 == '\0') goto LAB_007ac5d4;
        if (local_20 == (undefined *)0x0) {
          FUN_004dd294();
        }
        puVar4 = local_1c;
        if (local_1c == *(undefined4 **)(puVar6 + 4)) {
          FUN_004dd294();
        }
        puVar6 = &DAT_00c9ddc8;
        if (puVar4[0x14] != 0) {
          puVar6 = &DAT_00c9ddc4;
        }
        (**(code **)(*(int *)*piVar11 + 0x48))(puVar6,DAT_00d44290,1);
        if (puVar4 == *(undefined4 **)(local_20 + 4)) {
          FUN_004dd294();
        }
        uVar3 = puVar4[4];
      }
      *(undefined4 *)(*piVar11 + 0x1c) = uVar3;
LAB_007ac5d4:
      iVar5 = local_14;
      piVar12 = local_24;
      if (*(int *)(local_14 + 4) != 0) {
        uVar16 = 0;
        pTVar15 = &CButton::RTTI_Type_Descriptor;
        pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar13 = 0;
        uVar3 = FUN_009c0700(0x79e1);
        iVar7 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
        piVar12 = local_24;
        *local_24 = iVar7;
        if (iVar7 == 0) {
          FUN_009bfc70("..\\RaceWnd.cpp",0x79e1);
        }
        if (*piVar12 != 0) {
          iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3470);
          if (*(uint *)(iVar7 + 0x18) < 0x10) {
            iVar7 = iVar7 + 4;
          }
          else {
            iVar7 = *(int *)(iVar7 + 4);
          }
          FUN_009c15e0(iVar7);
          FUN_009c0f00(3);
        }
      }
      if (*(int *)(iVar5 + 4) != 0) {
        uVar16 = 0;
        pTVar15 = &CButton::RTTI_Type_Descriptor;
        pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar13 = 0;
        uVar3 = FUN_009c0700(0x79e0);
        iVar7 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
        *piVar12 = iVar7;
        if (iVar7 == 0) {
          FUN_009bfc70("..\\RaceWnd.cpp",0x79e0);
        }
        if (*piVar12 != 0) {
          iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3471);
          if (*(uint *)(iVar7 + 0x18) < 0x10) {
            iVar7 = iVar7 + 4;
          }
          else {
            iVar7 = *(int *)(iVar7 + 4);
          }
          FUN_009c15e0(iVar7);
          FUN_009c0f00(3);
        }
      }
      if (*(int *)(iVar5 + 4) != 0) {
        uVar16 = 0;
        pTVar15 = &CText::RTTI_Type_Descriptor;
        pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar13 = 0;
        uVar3 = FUN_009c0700(22000);
        iVar7 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
        *piVar11 = iVar7;
        if (iVar7 == 0) {
          FUN_009bfc70("..\\RaceWnd.cpp",22000);
        }
        if (*piVar11 != 0) {
          iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x34c2);
          if (*(uint *)(iVar7 + 0x18) < 0x10) {
            iVar7 = iVar7 + 4;
          }
          else {
            iVar7 = *(int *)(iVar7 + 4);
          }
          (**(code **)(*(int *)*piVar11 + 0x48))(iVar7,DAT_00d44290,1);
        }
      }
      if (*(int *)(iVar5 + 4) != 0) {
        uVar16 = 0;
        pTVar15 = &CText::RTTI_Type_Descriptor;
        pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar13 = 0;
        uVar3 = FUN_009c0700(0x55f1);
        iVar7 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
        *piVar11 = iVar7;
        if (iVar7 == 0) {
          FUN_009bfc70("..\\RaceWnd.cpp",0x55f1);
        }
        if (*piVar11 != 0) {
          iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3463);
          if (*(uint *)(iVar7 + 0x18) < 0x10) {
            iVar7 = iVar7 + 4;
          }
          else {
            iVar7 = *(int *)(iVar7 + 4);
          }
          (**(code **)(*(int *)*piVar11 + 0x48))(iVar7,DAT_00d44290,1);
        }
      }
      if (*(int *)(iVar5 + 4) != 0) {
        uVar16 = 0;
        pTVar15 = &CText::RTTI_Type_Descriptor;
        pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar13 = 0;
        uVar3 = FUN_009c0700(0x55f2);
        iVar7 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
        *piVar11 = iVar7;
        if (iVar7 == 0) {
          FUN_009bfc70("..\\RaceWnd.cpp",0x55f2);
        }
        if (*piVar11 != 0) {
          iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3464);
          if (*(uint *)(iVar7 + 0x18) < 0x10) {
            iVar7 = iVar7 + 4;
          }
          else {
            iVar7 = *(int *)(iVar7 + 4);
          }
          (**(code **)(*(int *)*piVar11 + 0x48))(iVar7,DAT_00d44290,1);
        }
      }
      if (*(int *)(iVar5 + 4) != 0) {
        uVar16 = 0;
        pTVar15 = &CText::RTTI_Type_Descriptor;
        pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar13 = 0;
        uVar3 = FUN_009c0700(0x55f3);
        iVar5 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
        *piVar11 = iVar5;
        if (iVar5 == 0) {
          FUN_009bfc70("..\\RaceWnd.cpp",0x55f3);
        }
        if (*piVar11 != 0) {
          iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x34c3);
          if (*(uint *)(iVar5 + 0x18) < 0x10) {
            iVar5 = iVar5 + 4;
          }
          else {
            iVar5 = *(int *)(iVar5 + 4);
          }
          (**(code **)(*(int *)*piVar11 + 0x48))(iVar5,DAT_00d44290,1);
        }
      }
      local_18 = (undefined4 *)0x0;
      do {
        iVar7 = (int)local_18 + 0x5654;
        iVar5 = 8;
        do {
          if (*(int *)(local_14 + 4) != 0) {
            uVar16 = 0;
            pTVar15 = &CText::RTTI_Type_Descriptor;
            pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar13 = 0;
            uVar3 = FUN_009c0700(iVar7);
            iVar8 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
            *piVar11 = iVar8;
            if (iVar8 == 0) {
              FUN_009bfc70("..\\RaceWnd.cpp",iVar7);
            }
            if (*piVar11 != 0) {
              (**(code **)(*(int *)*piVar11 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
              *(undefined4 *)(*piVar11 + 0x1c) = 0;
            }
          }
          iVar7 = iVar7 + 10;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
        local_18 = (undefined4 *)((int)local_18 + 1);
      } while ((int)local_18 < 4);
      local_38 = (undefined4 *)FUN_00b28680();
      *(undefined1 *)((int)local_38 + 0x15) = 1;
      local_38[1] = local_38;
      *local_38 = local_38;
      local_38[2] = local_38;
      local_1c = (undefined4 *)*DAT_00d7bd04;
      local_8 = 2;
      local_20 = &DAT_00d7bd00;
      local_34 = 0;
      while( true ) {
        puVar4 = local_1c;
        puVar6 = local_20;
        local_40 = DAT_00d7bd04;
        if ((local_20 == (undefined *)0x0) || (local_20 != &DAT_00d7bd00)) {
          FUN_004dd294();
        }
        if (puVar4 == local_40) break;
        if (puVar6 == (undefined *)0x0) {
          FUN_004dd294();
        }
        if ((puVar4 == *(undefined4 **)(puVar6 + 4)) &&
           (FUN_004dd294(), puVar4 == *(undefined4 **)(puVar6 + 4))) {
          FUN_004dd294();
        }
        local_2c = (undefined *)puVar4[0xd];
        local_28 = puVar4 + 4;
        FUN_00b64a70(local_78,&local_2c);
        FUN_007afce0();
      }
      iVar5 = (int)(local_34 + ((int)local_34 >> 0x1f & 7U)) >> 3;
      if ((local_34 & 7) == 0) {
        iVar5 = iVar5 + -1;
      }
      if (iVar5 < *(int *)(local_14 + 0xec)) {
        *(int *)(local_14 + 0xec) = iVar5;
      }
      iVar7 = *(int *)(local_14 + 0xec);
      local_1c = (undefined4 *)*local_38;
      local_70 = (undefined4 *)(iVar7 * 8);
      local_30 = iVar7 * -8;
      local_20 = local_3c;
      local_18 = (undefined4 *)0x0;
      puVar4 = (undefined4 *)(iVar7 * -0x50 + 0x5655);
      do {
        puVar1 = local_38;
        local_48 = puVar4;
        if ((local_20 == (undefined *)0x0) || (local_20 != local_3c)) {
          FUN_004dd294();
        }
        if (local_1c == puVar1) goto LAB_007acd6b;
        if ((int)local_70 <= (int)local_18) {
          if (7 < local_30) goto LAB_007acd6b;
          if (*(int *)(local_14 + 4) != 0) {
            uVar16 = 0;
            pTVar15 = &CText::RTTI_Type_Descriptor;
            pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar13 = 0;
            uVar3 = FUN_009c0700((int)puVar4 + -1);
            iVar7 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
            *piVar11 = iVar7;
            if (iVar7 == 0) {
              FUN_009bfc70("..\\RaceWnd.cpp",(int)puVar4 + -1);
            }
            if (*piVar11 != 0) {
              if (local_20 == (undefined *)0x0) {
                FUN_004dd294();
              }
              puVar1 = local_1c;
              if (local_1c == *(undefined4 **)(local_20 + 4)) {
                FUN_004dd294();
              }
              *(undefined4 *)(*piVar11 + 0x1c) = *(undefined4 *)puVar1[4];
              if (puVar1 == *(undefined4 **)(local_20 + 4)) {
                FUN_004dd294();
              }
              iVar7 = puVar1[4];
              if (*(uint *)(iVar7 + 0x1c) < 0x10) {
                iVar7 = iVar7 + 8;
              }
              else {
                iVar7 = *(int *)(iVar7 + 8);
              }
              (**(code **)(*(int *)*piVar11 + 0x48))(iVar7,DAT_00d44290,1);
            }
          }
          if (*(int *)(local_14 + 4) != 0) {
            uVar16 = 0;
            pTVar15 = &CText::RTTI_Type_Descriptor;
            pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar13 = 0;
            uVar3 = FUN_009c0700(puVar4);
            iVar7 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
            *piVar11 = iVar7;
            if (iVar7 == 0) {
              FUN_009bfc70("..\\RaceWnd.cpp",puVar4);
            }
            puVar6 = local_20;
            if (*piVar11 != 0) {
              if (local_20 == (undefined *)0x0) {
                FUN_004dd294();
              }
              if (local_1c == *(undefined4 **)(puVar6 + 4)) {
                FUN_004dd294();
              }
              iVar7 = *(int *)*piVar11;
              uVar3 = FUN_004fea80(&DAT_00c9746c,(int)*(short *)(local_1c[4] + 0x22),DAT_00d44290,1)
              ;
              (**(code **)(iVar7 + 0x48))(uVar3);
              puVar4 = local_48;
            }
          }
          if (*(int *)(local_14 + 4) != 0) {
            uVar16 = 0;
            pTVar15 = &CText::RTTI_Type_Descriptor;
            pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar13 = 0;
            uVar3 = FUN_009c0700((int)puVar4 + 1);
            iVar7 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
            *piVar11 = iVar7;
            if (iVar7 == 0) {
              FUN_009bfc70("..\\RaceWnd.cpp",(int)puVar4 + 1);
            }
            if (*piVar11 != 0) {
              if (local_20 == (undefined *)0x0) {
                FUN_004dd294();
              }
              puVar1 = local_1c;
              if (local_1c == *(undefined4 **)(local_20 + 4)) {
                FUN_004dd294();
              }
              local_48 = (undefined4 *)*piVar11;
              local_28 = (int *)*local_48;
              uVar3 = FUN_007a1920(*(undefined2 *)(puVar1[4] + 0x20),DAT_00d44290,1);
              (*(code *)local_28[0x12])(uVar3);
            }
          }
          if (*(int *)(local_14 + 4) != 0) {
            uVar16 = 0;
            pTVar15 = &CText::RTTI_Type_Descriptor;
            pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar13 = 0;
            uVar3 = FUN_009c0700((int)puVar4 + 2);
            iVar7 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
            *piVar11 = iVar7;
            if (iVar7 == 0) {
              FUN_009bfc70("..\\RaceWnd.cpp",(int)puVar4 + 2);
            }
            if (*piVar11 != 0) {
              if (local_20 == (undefined *)0x0) {
                FUN_004dd294();
              }
              puVar1 = local_1c;
              if (local_1c == *(undefined4 **)(local_20 + 4)) {
                FUN_004dd294();
              }
              if (*(int *)(puVar1[4] + 0x24) == 0) {
                uVar3 = FUN_004fea80("----/--/--");
              }
              else {
                local_40 = (undefined4 *)0x0;
                local_44 = *(int *)(puVar1[4] + 0x24);
                FUN_00a2e2e8(local_6c,&local_44);
                uVar3 = FUN_004fea80("%04d/%02d/%02d",local_58 + 0x76c,local_5c + 1,local_60);
              }
              (**(code **)(*(int *)*piVar11 + 0x48))(uVar3,DAT_00d44290,1);
            }
          }
        }
        FUN_00b36cd0();
        local_18 = (undefined4 *)((int)local_18 + 1);
        puVar4 = (undefined4 *)((int)puVar4 + 10);
        local_30 = local_30 + 1;
      } while( true );
    }
    ExceptionList = &local_10;
    cVar2 = FUN_006d6e20(piVar11,0x4e84,"..\\RaceWnd.cpp");
    if (cVar2 != '\0') {
      uVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3459);
      local_4c = 0xf;
      local_50 = 0;
      local_60 = (undefined4 ******)((uint)local_60 & 0xffffff00);
      FUN_004095b0(uVar3,0,0xffffffff);
      local_8 = 0;
      puVar4 = DAT_00d57154;
      if (DAT_00d57168 < 0x10) {
        puVar4 = &DAT_00d57154;
      }
      FUN_004ff500(local_64,&DAT_00c4f13c,puVar4);
      uVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3493);
      FUN_00404100(uVar3,0,0xffffffff);
      pppppppuVar9 = (undefined4 *******)local_60;
      if (local_4c < 0x10) {
        pppppppuVar9 = &local_60;
      }
      (**(code **)(*(int *)*piVar11 + 0x48))(pppppppuVar9,DAT_00d44290,1);
      local_8 = 0xffffffff;
      if (0xf < local_4c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_60);
      }
    }
    cVar2 = FUN_006d6e20(piVar11,0x4e85,"..\\RaceWnd.cpp");
    if (cVar2 == '\0') goto LAB_007ad930;
    puVar4 = DAT_00d57170;
    if (DAT_00d57184 < 0x10) {
      puVar4 = &DAT_00d57170;
    }
    pcVar10 = *(code **)(*(int *)*piVar11 + 0x48);
  }
  (*pcVar10)(puVar4,DAT_00d44290,1);
LAB_007ad930:
  FUN_009c0f00(0);
  FUN_009c0fe0();
  FUN_009c0f00(2);
  FUN_009c0fe0();
  if (*(int *)(param_1 + 4) != 0) {
    uVar16 = 0;
    pTVar15 = &CButton::RTTI_Type_Descriptor;
    pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar13 = 0;
    uVar3 = FUN_009c0700(31000);
    iVar5 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
    *(int *)(param_1 + 0xac) = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\RaceWnd.cpp",31000);
    }
    if (*(int *)(param_1 + 0xac) != 0) {
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x345a);
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        iVar5 = iVar5 + 4;
      }
      else {
        iVar5 = *(int *)(iVar5 + 4);
      }
      FUN_009c15e0(iVar5);
      (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar16 = 0;
    pTVar15 = &CButton::RTTI_Type_Descriptor;
    pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar13 = 0;
    uVar3 = FUN_009c0700(0x7919);
    iVar5 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
    *(int *)(param_1 + 0xac) = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\RaceWnd.cpp",0x7919);
    }
    if (*(int *)(param_1 + 0xac) != 0) {
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x345b);
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        iVar5 = iVar5 + 4;
      }
      else {
        iVar5 = *(int *)(iVar5 + 4);
      }
      FUN_009c15e0(iVar5);
      (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar16 = 0;
    pTVar15 = &CButton::RTTI_Type_Descriptor;
    pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar13 = 0;
    uVar3 = FUN_009c0700(0x791a);
    iVar5 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
    *(int *)(param_1 + 0xac) = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\RaceWnd.cpp",0x791a);
    }
    if (*(int *)(param_1 + 0xac) != 0) {
      (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(0);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar16 = 0;
    pTVar15 = &CButton::RTTI_Type_Descriptor;
    pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar13 = 0;
    uVar3 = FUN_009c0700(0x791b);
    iVar5 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
    *(int *)(param_1 + 0xac) = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\RaceWnd.cpp",0x791b);
    }
    if (*(int *)(param_1 + 0xac) != 0) {
      (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(0);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar16 = 0;
    pTVar15 = &CButton::RTTI_Type_Descriptor;
    pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar13 = 0;
    uVar3 = FUN_009c0700(0x791c);
    iVar5 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
    *(int *)(param_1 + 0xac) = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\RaceWnd.cpp",0x791c);
    }
    if (*(int *)(param_1 + 0xac) != 0) {
      (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(0);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar16 = 0;
    pTVar15 = &CButton::RTTI_Type_Descriptor;
    pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar13 = 0;
    uVar3 = FUN_009c0700(0x791d);
    iVar5 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
    *(int *)(param_1 + 0xac) = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\RaceWnd.cpp",0x791d);
    }
    if (*(int *)(param_1 + 0xac) != 0) {
      (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(0);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar16 = 0;
    pTVar15 = &CButton::RTTI_Type_Descriptor;
    pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar13 = 0;
    uVar3 = FUN_009c0700(0x797c);
    iVar5 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
    *(int *)(param_1 + 0xac) = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\RaceWnd.cpp",0x797c);
    }
    if (*(int *)(param_1 + 0xac) != 0) {
      (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(0);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar16 = 0;
    pTVar15 = &CButton::RTTI_Type_Descriptor;
    pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar13 = 0;
    uVar3 = FUN_009c0700(0x79e3);
    iVar5 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
    *(int *)(param_1 + 0xac) = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\RaceWnd.cpp",0x79e3);
    }
    if (*(int *)(param_1 + 0xac) != 0) {
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x346e);
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        iVar5 = iVar5 + 4;
      }
      else {
        iVar5 = *(int *)(iVar5 + 4);
      }
      FUN_009c15e0(iVar5);
      FUN_009c0f00(3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar16 = 0;
    pTVar15 = &CButton::RTTI_Type_Descriptor;
    pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar13 = 0;
    uVar3 = FUN_009c0700(0x79e2);
    iVar5 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
    *(int *)(param_1 + 0xac) = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\RaceWnd.cpp",0x79e2);
    }
    if (*(int *)(param_1 + 0xac) != 0) {
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3494);
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        iVar5 = iVar5 + 4;
      }
      else {
        iVar5 = *(int *)(iVar5 + 4);
      }
      FUN_009c15e0(iVar5);
      FUN_009c0f00(3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar16 = 0;
    pTVar15 = &CButton::RTTI_Type_Descriptor;
    pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar13 = 0;
    uVar3 = FUN_009c0700(0x79e1);
    iVar5 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
    *(int *)(param_1 + 0xac) = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\RaceWnd.cpp",0x79e1);
    }
    if (*(int *)(param_1 + 0xac) != 0) {
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3470);
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        iVar5 = iVar5 + 4;
      }
      else {
        iVar5 = *(int *)(iVar5 + 4);
      }
      FUN_009c15e0(iVar5);
      FUN_009c0f00(0);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar16 = 0;
    pTVar15 = &CButton::RTTI_Type_Descriptor;
    pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar13 = 0;
    uVar3 = FUN_009c0700(0x79e0);
    iVar5 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
    *(int *)(param_1 + 0xac) = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\RaceWnd.cpp",0x79e0);
    }
    if (*(int *)(param_1 + 0xac) != 0) {
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))((-(uint)(DAT_00d7bcf4 != 0) & 0x1f) + 0x3471);
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        iVar5 = iVar5 + 4;
      }
      else {
        iVar5 = *(int *)(iVar5 + 4);
      }
      FUN_009c15e0(iVar5);
      FUN_009c0f00(0);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar16 = 0;
    pTVar15 = &CText::RTTI_Type_Descriptor;
    pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar13 = 0;
    uVar3 = FUN_009c0700(23000);
    iVar5 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
    *piVar11 = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\RaceWnd.cpp",23000);
    }
    if (*piVar11 != 0) {
      iVar5 = *(int *)*piVar11;
      uVar3 = FUN_004fea80("%ld/%ld",(uint)(0 < DAT_00d7bcf8) + DAT_00d7bcfc,DAT_00d7bcf8,
                           DAT_00d44290,1);
      (**(code **)(iVar5 + 0x48))(uVar3);
    }
  }
  local_24 = (int *)0x0;
  do {
    iVar5 = (int)local_24 + 0x526c;
    local_70 = (undefined4 *)0x5;
    do {
      if (*(int *)(param_1 + 4) != 0) {
        uVar16 = 0;
        pTVar15 = &CText::RTTI_Type_Descriptor;
        pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar13 = 0;
        uVar3 = FUN_009c0700(iVar5);
        iVar7 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
        *piVar11 = iVar7;
        if (iVar7 == 0) {
          FUN_009bfc70("..\\RaceWnd.cpp",iVar5);
        }
        if (*piVar11 != 0) {
          (**(code **)(*(int *)*piVar11 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
          *(undefined4 *)(*piVar11 + 0x1c) = 0;
        }
      }
      iVar5 = iVar5 + 10;
      local_70 = (undefined4 *)((int)local_70 + -1);
    } while (local_70 != (undefined4 *)0x0);
    local_24 = (int *)((int)local_24 + 1);
  } while ((int)local_24 < 5);
  if (*(int *)(param_1 + 4) != 0) {
    uVar16 = 0;
    pTVar15 = &CText::RTTI_Type_Descriptor;
    pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar13 = 0;
    uVar3 = FUN_009c0700(22000);
    iVar5 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
    *piVar11 = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\RaceWnd.cpp",22000);
    }
    if (*piVar11 != 0) {
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x346a);
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        iVar5 = iVar5 + 4;
      }
      else {
        iVar5 = *(int *)(iVar5 + 4);
      }
      (**(code **)(*(int *)*piVar11 + 0x48))(iVar5,DAT_00d44290,1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar16 = 0;
    pTVar15 = &CText::RTTI_Type_Descriptor;
    pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar13 = 0;
    uVar3 = FUN_009c0700(0x55f1);
    iVar5 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
    *piVar11 = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\RaceWnd.cpp",0x55f1);
    }
    if (*piVar11 != 0) {
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x346b);
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        iVar5 = iVar5 + 4;
      }
      else {
        iVar5 = *(int *)(iVar5 + 4);
      }
      (**(code **)(*(int *)*piVar11 + 0x48))(iVar5,DAT_00d44290,1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar16 = 0;
    pTVar15 = &CText::RTTI_Type_Descriptor;
    pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar13 = 0;
    uVar3 = FUN_009c0700(0x55f2);
    iVar5 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
    *piVar11 = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\RaceWnd.cpp",0x55f2);
    }
    if (*piVar11 != 0) {
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x346c);
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        iVar5 = iVar5 + 4;
      }
      else {
        iVar5 = *(int *)(iVar5 + 4);
      }
      (**(code **)(*(int *)*piVar11 + 0x48))(iVar5,DAT_00d44290,1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar16 = 0;
    pTVar15 = &CText::RTTI_Type_Descriptor;
    pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar13 = 0;
    uVar3 = FUN_009c0700(0x55f3);
    iVar5 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
    *piVar11 = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\RaceWnd.cpp",0x55f3);
    }
    if (*piVar11 != 0) {
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x346d);
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        iVar5 = iVar5 + 4;
      }
      else {
        iVar5 = *(int *)(iVar5 + 4);
      }
      (**(code **)(*(int *)*piVar11 + 0x48))(iVar5,DAT_00d44290,1);
    }
  }
  local_18 = (undefined4 *)0x0;
  local_24 = (int *)0x0;
  local_30 = 0x5655;
  do {
    if ((DAT_00d7bd28 == 0) || ((uint)((DAT_00d7bd2c - DAT_00d7bd28) / 0x3c) <= local_18)) {
      if (*(int *)(param_1 + 4) != 0) {
        uVar16 = 0;
        pTVar15 = &CText::RTTI_Type_Descriptor;
        pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar13 = 0;
        iVar7 = local_30 + -1;
        uVar3 = FUN_009c0700(iVar7);
        iVar5 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
        *piVar11 = iVar5;
        if (iVar5 == 0) {
          FUN_009bfc70("..\\RaceWnd.cpp",iVar7);
        }
        if (*piVar11 != 0) {
          (**(code **)(*(int *)*piVar11 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
          *(undefined4 *)(*piVar11 + 0x1c) = 0;
        }
      }
      iVar5 = local_30;
      if (*(int *)(param_1 + 4) != 0) {
        uVar16 = 0;
        pTVar15 = &CText::RTTI_Type_Descriptor;
        pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar13 = 0;
        uVar3 = FUN_009c0700(local_30);
        iVar7 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
        *piVar11 = iVar7;
        if (iVar7 == 0) {
          FUN_009bfc70("..\\RaceWnd.cpp",iVar5);
        }
        if (*piVar11 != 0) {
          (**(code **)(*(int *)*piVar11 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
        }
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar16 = 0;
        pTVar15 = &CText::RTTI_Type_Descriptor;
        pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar13 = 0;
        iVar7 = local_30 + 1;
        uVar3 = FUN_009c0700(iVar7);
        iVar5 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
        *piVar11 = iVar5;
        if (iVar5 == 0) {
          FUN_009bfc70("..\\RaceWnd.cpp",iVar7);
        }
        if (*piVar11 != 0) {
          (**(code **)(*(int *)*piVar11 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
        }
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar16 = 0;
        pTVar15 = &CText::RTTI_Type_Descriptor;
        pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar13 = 0;
        iVar7 = local_30 + 2;
        uVar3 = FUN_009c0700(iVar7);
        iVar5 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
        *piVar11 = iVar5;
        if (iVar5 == 0) {
          FUN_009bfc70("..\\RaceWnd.cpp",iVar7);
        }
        if (*piVar11 != 0) {
          (**(code **)(*(int *)*piVar11 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
        }
      }
    }
    else {
      if (*(int *)(param_1 + 4) != 0) {
        uVar16 = 0;
        pTVar15 = &CText::RTTI_Type_Descriptor;
        pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar13 = 0;
        iVar7 = local_30 + -1;
        uVar3 = FUN_009c0700(iVar7);
        iVar5 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
        *piVar11 = iVar5;
        if (iVar5 == 0) {
          FUN_009bfc70("..\\RaceWnd.cpp",iVar7);
        }
        if (*piVar11 != 0) {
          if ((DAT_00d7bd28 == 0) || ((uint)((DAT_00d7bd2c - DAT_00d7bd28) / 0x3c) <= local_18)) {
            FUN_004dd294();
          }
          *(undefined4 *)(*piVar11 + 0x1c) = *(undefined4 *)((int)local_24 + DAT_00d7bd28);
          if ((DAT_00d7bd28 == 0) || ((uint)((DAT_00d7bd2c - DAT_00d7bd28) / 0x3c) <= local_18)) {
            FUN_004dd294();
          }
          if (*(uint *)((int)local_24 + 0x1c + DAT_00d7bd28) < 0x10) {
            iVar5 = (int)local_24 + 8 + DAT_00d7bd28;
          }
          else {
            iVar5 = *(int *)((int)local_24 + 8 + DAT_00d7bd28);
          }
          (**(code **)(*(int *)*piVar11 + 0x48))(iVar5,DAT_00d44290,1);
        }
      }
      iVar5 = local_30;
      if (*(int *)(param_1 + 4) != 0) {
        uVar16 = 0;
        pTVar15 = &CText::RTTI_Type_Descriptor;
        pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar13 = 0;
        uVar3 = FUN_009c0700(local_30);
        iVar7 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
        *piVar11 = iVar7;
        if (iVar7 == 0) {
          FUN_009bfc70("..\\RaceWnd.cpp",iVar5);
        }
        if (*piVar11 != 0) {
          if ((DAT_00d7bd28 == 0) || ((uint)((DAT_00d7bd2c - DAT_00d7bd28) / 0x3c) <= local_18)) {
            FUN_004dd294();
          }
          iVar5 = *(int *)*piVar11;
          uVar3 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)((int)local_24 + 0x20 + DAT_00d7bd28),
                               DAT_00d44290,1);
          (**(code **)(iVar5 + 0x48))(uVar3);
          param_1 = local_14;
        }
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar16 = 0;
        pTVar15 = &CText::RTTI_Type_Descriptor;
        pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar13 = 0;
        iVar7 = local_30 + 1;
        uVar3 = FUN_009c0700(iVar7);
        iVar5 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
        *piVar11 = iVar5;
        if (iVar5 == 0) {
          FUN_009bfc70("..\\RaceWnd.cpp",iVar7);
        }
        if (*piVar11 != 0) {
          if ((DAT_00d7bd28 == 0) || ((uint)((DAT_00d7bd2c - DAT_00d7bd28) / 0x3c) <= local_18)) {
            FUN_004dd294();
          }
          iVar5 = *(int *)*piVar11;
          uVar3 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)((int)local_24 + 0x24 + DAT_00d7bd28),
                               DAT_00d44290,1);
          (**(code **)(iVar5 + 0x48))(uVar3);
          param_1 = local_14;
        }
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar16 = 0;
        pTVar15 = &CText::RTTI_Type_Descriptor;
        pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar13 = 0;
        iVar7 = local_30 + 2;
        uVar3 = FUN_009c0700(iVar7);
        iVar5 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
        *piVar11 = iVar5;
        if (iVar5 == 0) {
          FUN_009bfc70("..\\RaceWnd.cpp",iVar7);
        }
        if (*piVar11 != 0) {
          if ((DAT_00d7bd28 == 0) || ((uint)((DAT_00d7bd2c - DAT_00d7bd28) / 0x3c) <= local_18)) {
            FUN_004dd294();
          }
          iVar5 = *(int *)((int)local_24 + 0x28 + DAT_00d7bd28);
          if (iVar5 == 0) {
            uVar3 = FUN_004fea80("----/--/--");
          }
          else {
            local_40 = (undefined4 *)0x0;
            local_44 = iVar5;
            FUN_00a2e2e8(local_6c,&local_44);
            uVar3 = FUN_004fea80("%04d/%02d/%02d",local_58 + 0x76c,local_5c + 1,local_60);
          }
          (**(code **)(*(int *)*piVar11 + 0x48))(uVar3,DAT_00d44290,1);
        }
      }
    }
    local_18 = (undefined4 *)((int)local_18 + 1);
    local_24 = (int *)((int)local_24 + 0x3c);
    local_30 = local_30 + 10;
  } while (local_30 < 0x56a5);
  if (DAT_00d7bd28 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = (DAT_00d7bd2c - DAT_00d7bd28) / 0x3c;
  }
  if (iVar5 <= *(int *)(param_1 + 0xec)) {
    if (DAT_00d7bd28 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = (DAT_00d7bd2c - DAT_00d7bd28) / 0x3c;
    }
    *(int *)(param_1 + 0xec) = iVar5 + -1;
  }
  if (*(int *)(param_1 + 0xec) < 0) {
    *(undefined4 *)(param_1 + 0xec) = 0;
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar16 = 0;
    pTVar15 = &CPicture::RTTI_Type_Descriptor;
    pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar13 = 0;
    uVar3 = FUN_009c0700(11000);
    iVar5 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
    *(int *)(param_1 + 0xb4) = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\RaceWnd.cpp",11000);
    }
    if (*(int *)(param_1 + 0xb4) != 0) {
      (**(code **)(**(int **)(param_1 + 0xb4) + 0x38))(0);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar16 = 0;
    pTVar15 = &CPicture::RTTI_Type_Descriptor;
    pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar13 = 0;
    uVar3 = FUN_009c0700(0x2af9);
    iVar5 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
    *(int *)(param_1 + 0xb4) = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\RaceWnd.cpp",0x2af9);
    }
    if (*(int *)(param_1 + 0xb4) != 0) {
      if ((DAT_00d7bd28 == 0) ||
         (iVar5 = DAT_00d7bd2c - DAT_00d7bd28 >> 0x1f,
         (DAT_00d7bd2c - DAT_00d7bd28) / 0x3c + iVar5 == iVar5)) {
        piVar11 = *(int **)(param_1 + 0xb4);
        uVar3 = 0;
      }
      else {
        if (*(int *)(param_1 + 4) == 0) {
          ExceptionList = local_10;
          return;
        }
        uVar16 = 0;
        pTVar15 = &CText::RTTI_Type_Descriptor;
        pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar13 = 0;
        uVar3 = FUN_009c0700(0x5654);
        iVar5 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
        *piVar11 = iVar5;
        if (iVar5 == 0) {
          FUN_009bfc70("..\\RaceWnd.cpp",0x5654);
        }
        if (*piVar11 == 0) {
          ExceptionList = local_10;
          return;
        }
        local_28 = *(int **)(local_14 + 0xb4);
        local_20 = *(undefined **)(local_28[2] + 0xc);
        if (DAT_00d7bd28 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = (DAT_00d7bd2c - DAT_00d7bd28) / 0x3c;
        }
        if (iVar5 <= *(int *)(local_14 + 0xe8)) {
          if (DAT_00d7bd28 == 0) {
            iVar5 = 0;
          }
          else {
            iVar5 = (DAT_00d7bd2c - DAT_00d7bd28) / 0x3c;
          }
          *(int *)(local_14 + 0xe8) = iVar5 + -1;
        }
        local_1c = (undefined4 *)
                   (*(int *)(local_14 + 0xe8) * 0xd + *(int *)(*(int *)(*piVar11 + 8) + 0x10));
        (**(code **)(*local_28 + 0x10))(&local_20);
        piVar11 = *(int **)(local_14 + 0xb4);
        uVar3 = 1;
      }
      (**(code **)(*piVar11 + 0x38))(uVar3);
    }
  }
  ExceptionList = local_10;
  return;
LAB_007acd6b:
  if (*(int *)(local_14 + 4) != 0) {
    uVar16 = 0;
    pTVar15 = &CText::RTTI_Type_Descriptor;
    pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar13 = 0;
    uVar3 = FUN_009c0700(23000);
    iVar7 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
    *piVar11 = iVar7;
    if (iVar7 == 0) {
      FUN_009bfc70("..\\RaceWnd.cpp",23000);
    }
    if (*piVar11 != 0) {
      if (local_34 == 0) {
        iVar5 = *(int *)*piVar11;
        uVar3 = FUN_004fea80("%ld/%d",0,0,DAT_00d44290,1);
        pcVar10 = *(code **)(iVar5 + 0x48);
      }
      else {
        iVar7 = *(int *)*piVar11;
        uVar3 = FUN_004fea80("%ld/%d",*(int *)(local_14 + 0xec) + 1,iVar5 + 1,DAT_00d44290,1);
        pcVar10 = *(code **)(iVar7 + 0x48);
      }
      (*pcVar10)(uVar3);
    }
  }
  iVar5 = local_14;
  if (*(int *)(local_14 + 4) != 0) {
    uVar16 = 0;
    pTVar15 = &CPicture::RTTI_Type_Descriptor;
    pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar13 = 0;
    uVar3 = FUN_009c0700(11000);
    iVar7 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
    *(int *)(iVar5 + 0xb4) = iVar7;
    if (iVar7 == 0) {
      FUN_009bfc70("..\\RaceWnd.cpp",11000);
    }
    if ((*(int *)(iVar5 + 0xb4) != 0) && (*(int *)(iVar5 + 4) != 0)) {
      uVar16 = 0;
      pTVar15 = &CText::RTTI_Type_Descriptor;
      pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar13 = 0;
      uVar3 = FUN_009c0700(0x526c);
      iVar7 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
      *piVar11 = iVar7;
      if (iVar7 == 0) {
        FUN_009bfc70("..\\RaceWnd.cpp",0x526c);
      }
      if (*piVar11 != 0) {
        local_20 = *(undefined **)((*(int **)(iVar5 + 0xb4))[2] + 0xc);
        if ((int)DAT_00d7bd14 <= *(int *)(iVar5 + 0xe4)) {
          *(uint *)(iVar5 + 0xe4) = DAT_00d7bd14 - 1;
        }
        local_1c = (undefined4 *)
                   (*(int *)(*(int *)(*piVar11 + 8) + 0x10) + -1 + *(int *)(iVar5 + 0xe4) * 0xe);
        (**(code **)(**(int **)(iVar5 + 0xb4) + 0x10))(&local_20);
        (**(code **)(**(int **)(iVar5 + 0xb4) + 0x38))(1);
      }
    }
  }
  if (*(int *)(iVar5 + 4) != 0) {
    uVar16 = 0;
    pTVar15 = &CPicture::RTTI_Type_Descriptor;
    pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar13 = 0;
    uVar3 = FUN_009c0700(0x2af9);
    iVar7 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
    *(int *)(iVar5 + 0xb4) = iVar7;
    if (iVar7 == 0) {
      FUN_009bfc70("..\\RaceWnd.cpp",0x2af9);
    }
    if (*(int *)(iVar5 + 0xb4) != 0) {
      if (DAT_00d7bd08 == 0) {
        uVar3 = 0;
      }
      else {
        if (*(int *)(iVar5 + 4) == 0) goto LAB_007ad039;
        uVar16 = 0;
        pTVar15 = &CText::RTTI_Type_Descriptor;
        pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar13 = 0;
        uVar3 = FUN_009c0700(0x5654);
        iVar7 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
        *piVar11 = iVar7;
        if (iVar7 == 0) {
          FUN_009bfc70("..\\RaceWnd.cpp",0x5654);
        }
        if (*piVar11 == 0) goto LAB_007ad039;
        local_20 = *(undefined **)((*(int **)(iVar5 + 0xb4))[2] + 0xc);
        if ((int)(local_34 - (int)local_70) <= *(int *)(iVar5 + 0xe8)) {
          *(uint *)(iVar5 + 0xe8) = (local_34 - (int)local_70) + -1;
        }
        local_1c = (undefined4 *)
                   (*(int *)(iVar5 + 0xe8) * 0xd + *(int *)(*(int *)(*piVar11 + 8) + 0x10));
        (**(code **)(**(int **)(iVar5 + 0xb4) + 0x10))(&local_20);
        uVar3 = 1;
      }
      (**(code **)(**(int **)(iVar5 + 0xb4) + 0x38))(uVar3);
    }
  }
LAB_007ad039:
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar7 = FUN_00603a70();
  if (DAT_00d7bcc4 == *(int *)(iVar7 + 4)) {
    piVar11 = local_24;
    if (*(int *)(iVar5 + 4) != 0) {
      uVar16 = 0;
      pTVar15 = &CButton::RTTI_Type_Descriptor;
      pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar13 = 0;
      uVar3 = FUN_009c0700(31000);
      iVar7 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
      piVar11 = local_24;
      *local_24 = iVar7;
      if (iVar7 == 0) {
        FUN_009bfc70("..\\RaceWnd.cpp",31000);
      }
      if (*piVar11 != 0) {
        iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3472);
        if (*(uint *)(iVar7 + 0x18) < 0x10) {
          iVar7 = iVar7 + 4;
        }
        else {
          iVar7 = *(int *)(iVar7 + 4);
        }
        FUN_009c15e0(iVar7);
        (**(code **)(*(int *)*piVar11 + 0x38))(1);
      }
    }
    if (*(int *)(iVar5 + 4) != 0) {
      uVar16 = 0;
      pTVar15 = &CButton::RTTI_Type_Descriptor;
      pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar13 = 0;
      uVar3 = FUN_009c0700(0x791a);
      iVar7 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
      *piVar11 = iVar7;
      if (iVar7 == 0) {
        FUN_009bfc70("..\\RaceWnd.cpp",0x791a);
      }
      if (*piVar11 != 0) {
        iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x345f);
        if (*(uint *)(iVar7 + 0x18) < 0x10) {
          iVar7 = iVar7 + 4;
        }
        else {
          iVar7 = *(int *)(iVar7 + 4);
        }
        FUN_009c15e0(iVar7);
        (**(code **)(*(int *)*piVar11 + 0x38))(1);
      }
    }
    if (*(int *)(iVar5 + 4) != 0) {
      uVar16 = 0;
      pTVar15 = &CButton::RTTI_Type_Descriptor;
      pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar13 = 0;
      uVar3 = FUN_009c0700(0x791c);
      iVar7 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
      *piVar11 = iVar7;
      if (iVar7 == 0) {
        FUN_009bfc70("..\\RaceWnd.cpp",0x791c);
      }
      if (*piVar11 != 0) {
        iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x345d);
        if (*(uint *)(iVar7 + 0x18) < 0x10) {
          iVar7 = iVar7 + 4;
        }
        else {
          iVar7 = *(int *)(iVar7 + 4);
        }
        FUN_009c15e0(iVar7);
        (**(code **)(*(int *)*piVar11 + 0x38))(1);
      }
    }
    if (*(int *)(iVar5 + 4) != 0) {
      uVar16 = 0;
      pTVar15 = &CButton::RTTI_Type_Descriptor;
      pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar13 = 0;
      uVar3 = FUN_009c0700(0x791d);
      iVar7 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
      *piVar11 = iVar7;
      if (iVar7 == 0) {
        FUN_009bfc70("..\\RaceWnd.cpp",0x791d);
      }
      if (*piVar11 != 0) {
        iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x345c);
        if (*(uint *)(iVar7 + 0x18) < 0x10) {
          iVar7 = iVar7 + 4;
        }
        else {
          iVar7 = *(int *)(iVar7 + 4);
        }
        FUN_009c15e0(iVar7);
        (**(code **)(*(int *)*piVar11 + 0x38))(1);
        FUN_009c0f00((-(uint)(DAT_00d7bd14 < 5) & 0xfffffffd) + 3);
      }
    }
    if (*(int *)(iVar5 + 4) != 0) {
      uVar16 = 0;
      pTVar15 = &CButton::RTTI_Type_Descriptor;
      pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar13 = 0;
      uVar3 = FUN_009c0700(0x79e3);
      iVar7 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
      *piVar11 = iVar7;
      if (iVar7 == 0) {
        FUN_009bfc70("..\\RaceWnd.cpp",0x79e3);
      }
      if (*piVar11 != 0) {
        iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x346e);
        if (*(uint *)(iVar7 + 0x18) < 0x10) {
          iVar7 = iVar7 + 4;
        }
        else {
          iVar7 = *(int *)(iVar7 + 4);
        }
        FUN_009c15e0(iVar7);
        FUN_009c0f00(0);
      }
    }
    if (*(int *)(iVar5 + 4) != 0) {
      uVar16 = 0;
      pTVar15 = &CButton::RTTI_Type_Descriptor;
      pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar13 = 0;
      uVar3 = FUN_009c0700(0x79e2);
      iVar7 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
      *piVar11 = iVar7;
      if (iVar7 == 0) {
        FUN_009bfc70("..\\RaceWnd.cpp",0x79e2);
      }
      if (*piVar11 != 0) {
        iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))((-(uint)(DAT_00d7bccc != 0) & 0x25) + 0x346f);
        if (*(uint *)(iVar7 + 0x18) < 0x10) {
          iVar7 = iVar7 + 4;
        }
        else {
          iVar7 = *(int *)(iVar7 + 4);
        }
        FUN_009c15e0(iVar7);
        FUN_009c0f00((-(uint)(DAT_00d7bd14 < 5) & 0xfffffffd) + 3);
      }
    }
    if (*(int *)(iVar5 + 4) != 0) {
      uVar16 = 0;
      pTVar15 = &CButton::RTTI_Type_Descriptor;
      pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar13 = 0;
      uVar3 = FUN_009c0700(0x797c);
      iVar5 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
      *piVar11 = iVar5;
      if (iVar5 == 0) {
        FUN_009bfc70("..\\RaceWnd.cpp",0x797c);
      }
      if (*piVar11 != 0) {
        iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3469);
        if (*(uint *)(iVar5 + 0x18) < 0x10) {
          iVar5 = iVar5 + 4;
        }
        else {
          iVar5 = *(int *)(iVar5 + 4);
        }
        FUN_009c15e0(iVar5);
        (**(code **)(*(int *)*piVar11 + 0x38))(1);
      }
    }
  }
  else {
    FUN_007b00d0();
    local_1c = (undefined4 *)*DAT_00d7bd10;
    local_8 = CONCAT31(local_8._1_3_,3);
    local_20 = &DAT_00d7bd0c;
    while( true ) {
      puVar1 = local_1c;
      puVar6 = local_20;
      puVar4 = DAT_00d7bd10;
      if ((local_20 == (undefined *)0x0) || (local_20 != &DAT_00d7bd0c)) {
        FUN_004dd294();
      }
      if (puVar1 == puVar4) goto LAB_007ad511;
      if (puVar6 == (undefined *)0x0) {
        FUN_004dd294();
      }
      if (puVar1 == *(undefined4 **)(puVar6 + 4)) {
        FUN_004dd294();
      }
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar5 = FUN_00603a70();
      if (puVar1[4] == *(int *)(iVar5 + 4)) break;
      FUN_007afc70();
    }
    if (puVar1 == *(undefined4 **)(puVar6 + 4)) {
      FUN_004dd294();
    }
    FUN_004095b0(puVar1 + 5,0,0xffffffff);
    FUN_004095b0(puVar1 + 0xd,0,0xffffffff);
    local_88 = puVar1[0x14];
LAB_007ad511:
    piVar11 = local_24;
    if (*(int *)(local_14 + 4) != 0) {
      uVar16 = 0;
      pTVar15 = &CButton::RTTI_Type_Descriptor;
      pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar13 = 0;
      uVar3 = FUN_009c0700(31000);
      iVar5 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
      piVar11 = local_24;
      *local_24 = iVar5;
      if (iVar5 == 0) {
        FUN_009bfc70("..\\RaceWnd.cpp",31000);
      }
      if (*piVar11 != 0) {
        iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3473);
        if (*(uint *)(iVar5 + 0x18) < 0x10) {
          iVar5 = iVar5 + 4;
        }
        else {
          iVar5 = *(int *)(iVar5 + 4);
        }
        FUN_009c15e0(iVar5);
        (**(code **)(*(int *)*piVar11 + 0x38))(1);
      }
    }
    if (*(int *)(local_14 + 4) != 0) {
      uVar16 = 0;
      pTVar15 = &CButton::RTTI_Type_Descriptor;
      pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar13 = 0;
      uVar3 = FUN_009c0700(0x791a);
      iVar5 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
      *piVar11 = iVar5;
      if (iVar5 == 0) {
        FUN_009bfc70("..\\RaceWnd.cpp",0x791a);
      }
      if (*piVar11 != 0) {
        iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x349a - (uint)(local_88 != 0));
        if (*(uint *)(iVar5 + 0x18) < 0x10) {
          iVar5 = iVar5 + 4;
        }
        else {
          iVar5 = *(int *)(iVar5 + 4);
        }
        FUN_009c15e0(iVar5);
        (**(code **)(*(int *)*piVar11 + 0x38))(1);
      }
    }
    if (*(int *)(local_14 + 4) != 0) {
      uVar16 = 0;
      pTVar15 = &CButton::RTTI_Type_Descriptor;
      pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar13 = 0;
      uVar3 = FUN_009c0700(0x791c);
      iVar5 = ___RTDynamicCast(uVar3,uVar13,pTVar14,pTVar15,uVar16);
      *piVar11 = iVar5;
      if (iVar5 == 0) {
        FUN_009bfc70("..\\RaceWnd.cpp",0x791c);
      }
      if (*piVar11 != 0) {
        (**(code **)(*(int *)*piVar11 + 0x38))(0);
      }
    }
    cVar2 = FUN_006e3de0(piVar11,0x791d,"..\\RaceWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*(int *)*piVar11 + 0x38))(0);
    }
    cVar2 = FUN_006e3de0(piVar11,0x79e3,"..\\RaceWnd.cpp");
    if (cVar2 != '\0') {
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x346e);
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        iVar5 = iVar5 + 4;
      }
      else {
        iVar5 = *(int *)(iVar5 + 4);
      }
      FUN_009c15e0(iVar5);
      FUN_009c0f00(3);
    }
    cVar2 = FUN_006e3de0(piVar11,0x79e2,"..\\RaceWnd.cpp");
    if (cVar2 != '\0') {
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))
                        ((-(uint)(DAT_00d7bccc != 0) & 0xffffffdb) + 0x3494);
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        iVar5 = iVar5 + 4;
      }
      else {
        iVar5 = *(int *)(iVar5 + 4);
      }
      FUN_009c15e0(iVar5);
      FUN_009c0f00(3);
    }
    cVar2 = FUN_006e3de0(piVar11,0x797c,"..\\RaceWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*(int *)*piVar11 + 0x38))(0);
    }
    if (0xf < local_8c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_a0);
    }
    if (0xf < local_ac) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_c0);
    }
  }
  local_8 = 0xffffffff;
  FUN_00b2a000(&local_44,local_3c,*local_38,local_3c,local_38);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_38);
}



// --- FUN_007ae960 @ 007ae960 (303 bytes) ---

undefined4 __thiscall FUN_007ae960(int param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  undefined4 uVar8;
  int iVar9;
  bool bVar10;
  undefined4 uVar11;
  TypeDescriptor *pTVar12;
  TypeDescriptor *pTVar13;
  undefined4 uVar14;
  
  bVar1 = FUN_009c0090(param_2);
  bVar2 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),31000,0x3489,"..\\RaceWnd.cpp");
  bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7919,0x348a,"..\\RaceWnd.cpp");
  bVar4 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),20000,0x3483,"..\\RaceWnd.cpp");
  bVar5 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x5209,0x3485,"..\\RaceWnd.cpp");
  bVar6 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x520a,0x3486,"..\\RaceWnd.cpp");
  bVar7 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x520b,0x3487,"..\\RaceWnd.cpp");
  if (*(int *)(param_1 + 4) == 0) {
    bVar10 = false;
  }
  else {
    uVar14 = 0;
    pTVar13 = &CTrackBar::RTTI_Type_Descriptor;
    pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar11 = 0;
    uVar8 = FUN_009c0700(0x7d02);
    iVar9 = ___RTDynamicCast(uVar8,uVar11,pTVar12,pTVar13,uVar14);
    *(int *)(param_1 + 0xa4) = iVar9;
    if (iVar9 == 0) {
      FUN_009bfc70("..\\RaceWnd.cpp",0x7d02);
    }
    bVar10 = *(int *)(param_1 + 0xa4) != 0;
  }
  if ((bVar1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar10) == 0) {
    return 0;
  }
  FUN_007abad0();
  FUN_007a3b20();
  FUN_009bfcb0();
  return 1;
}



// --- FUN_007aea90 @ 007aea90 (1887 bytes) ---

undefined4 __thiscall FUN_007aea90(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 *local_60;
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
  undefined1 *local_30;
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
  
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0x7595) {
    if (uVar1 == 0x7594) {
      local_2c = 0x3ea;
      local_28 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xd5,&local_2c);
      return 1;
    }
    switch(uVar1) {
    case 30000:
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xd5,&local_c);
      FUN_00995e80(0xe,*(undefined4 *)(param_1 + 0xc4));
      return 1;
    case 0x7531:
      local_14 = 0x3ea;
      local_10 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xd5,&local_14);
      FUN_00995e80(0x3e,*(undefined4 *)(param_1 + 200));
      return 1;
    case 0x7532:
      local_1c = 0x3ea;
      local_18 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xd5,&local_1c);
      cVar2 = (**(code **)(*DAT_00d76b9c + 8))(0x8d);
      if (cVar2 != '\0') {
        FUN_00995e80(0x8d,*(undefined4 *)(param_1 + 0xd0));
        return 1;
      }
      break;
    case 0x7533:
      iVar3 = FUN_00604210();
      if (*(int *)(iVar3 + 0x49c) == 0) {
        FUN_009c0f00(0);
        FUN_009c0fe0();
        local_38 = 2;
        local_34 = 0x281b;
        local_30 = &DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_38);
        return 1;
      }
      local_24 = 0x3ea;
      local_20 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xd5,&local_24);
      FUN_00995e80(0x73,*(undefined4 *)(param_1 + 0xcc));
      return 1;
    case 0x7534:
      FUN_009c0f00(1);
      FUN_009c0fe0();
      return 1;
    case 0x7535:
      (**(code **)(*DAT_00d7c4e4 + 100))(0x1b9);
      iVar3 = FUN_004dcc30();
      iVar4 = FUN_00604210();
      if (*(int *)(iVar4 + 0x1c) < iVar3) {
        FUN_009c0f00(0);
        FUN_009c0fe0();
        (**(code **)(*DAT_00d7c4e4 + 100))(0x1b9);
        uVar5 = FUN_004dcc30();
        local_3c = FUN_004fea80(&DAT_00c89c54,uVar5);
        local_44 = 2;
        local_40 = 0x38b8;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_44);
        return 1;
      }
      cVar2 = (**(code **)(*DAT_00d76b9c + 8))(0xeb);
      if (cVar2 != '\0') {
        FUN_00995e80(0xeb,*(undefined4 *)(param_1 + 0xd4));
        return 1;
      }
      break;
    default:
      goto switchD_007aeaca_default;
    }
  }
  else {
    if (uVar1 < 0x7919) {
      if (uVar1 == 31000) {
        if (DAT_00d7bcc0 == 0) {
          FUN_007a50e0();
          return 1;
        }
        if (DAT_00d7bcf4 == 0) {
          FUN_007a0480();
          return 1;
        }
        local_68 = 2;
        local_64 = 0x34c5;
        local_60 = &DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_68);
        return 1;
      }
      if (uVar1 == 0x7595) {
        local_5c = 0xd8;
        local_58 = 0xd5;
        local_54 = 0x3461;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_5c);
        return 1;
      }
      if (uVar1 == 0x7596) {
        local_50 = 0xd8;
        local_4c = 0xd5;
        local_48 = 0x3460;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_50);
        return 1;
      }
    }
    else if (uVar1 < 0x7d02) {
      if (31999 < uVar1) goto LAB_007af1c0;
      switch(uVar1) {
      case 0x7919:
        cVar2 = (**(code **)(*DAT_00d76b9c + 8))(0xdb);
        if (cVar2 == '\0') {
          return 1;
        }
        param_2 = 0x3ed;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xdb,&param_2);
        return 1;
      case 0x791a:
        if (DAT_00d7bcc0 == 0) {
          return 1;
        }
        if (DAT_00d7bcf4 != 0) {
          return 1;
        }
        FUN_005ef690();
        iVar3 = FUN_00603a70();
        if (DAT_00d7bcc4 != *(int *)(iVar3 + 4)) {
          FUN_007a26b0();
          return 1;
        }
        FUN_007a0390();
        return 1;
      case 0x791b:
        if (DAT_00d7bcc0 == 0) {
          return 1;
        }
        if (DAT_00d7bcf4 != 0) {
          return 1;
        }
        FUN_007a5220();
        return 1;
      case 0x791c:
        if (DAT_00d7bcc0 == 0) {
          return 1;
        }
        if (DAT_00d7bcf4 != 0) {
          return 1;
        }
        FUN_005ef690();
        iVar3 = FUN_00603a70();
        if (DAT_00d7bcc4 != *(int *)(iVar3 + 4)) {
          return 1;
        }
        FUN_007a5360();
        return 1;
      case 0x791d:
        if (DAT_00d7bcc0 == 0) {
          return 1;
        }
        if (DAT_00d7bcf4 != 0) {
          return 1;
        }
        FUN_005ef690();
        iVar3 = FUN_00603a70();
        if (DAT_00d7bcc4 != *(int *)(iVar3 + 4)) {
          return 1;
        }
        FUN_007a5520();
        return 1;
      case 0x797c:
        if (DAT_00d7bcc0 == 0) {
          return 1;
        }
        if (DAT_00d7bcf4 != 0) {
          return 1;
        }
        FUN_005ef690();
        iVar3 = FUN_00603a70();
        if (DAT_00d7bcc4 != *(int *)(iVar3 + 4)) {
          return 1;
        }
        FUN_007a5820();
        return 1;
      case 0x79e0:
        if ((DAT_00d7bcc0 != 0) && (DAT_00d7bcf4 == 0)) {
          return 1;
        }
        FUN_007a1240();
        return 1;
      case 0x79e1:
        if ((DAT_00d7bcc0 != 0) && (DAT_00d7bcf4 == 0)) {
          return 1;
        }
        FUN_007a0460(0);
        return 1;
      case 0x79e2:
        if (DAT_00d7bcc0 == 0) {
          return 1;
        }
        if (DAT_00d7bcf4 != 0) {
          return 1;
        }
        FUN_005ef690();
        iVar3 = FUN_00603a70();
        if (DAT_00d7bcc4 != *(int *)(iVar3 + 4)) {
          return 1;
        }
        FUN_007a0440();
        return 1;
      case 0x79e3:
        if (DAT_00d7bcc0 == 0) {
          return 1;
        }
        if (DAT_00d7bcf4 != 0) {
          return 1;
        }
        FUN_005ef690();
        iVar3 = FUN_00603a70();
        if (DAT_00d7bcc4 != *(int *)(iVar3 + 4)) {
          return 1;
        }
        FUN_007a0400();
        return 1;
      }
    }
    else {
      if (uVar1 == 33000) {
        if ((DAT_00d7bcc0 == 0) || (DAT_00d7bcf4 != 0)) {
          if (DAT_00d7bcfc < 1) {
            return 1;
          }
          FUN_007a0460(0xffffffff);
          return 1;
        }
        if (*(int *)(param_1 + 0xec) < 1) {
          return 1;
        }
        *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0xec) + -1;
LAB_007af1c0:
        FUN_007abce0();
        return 1;
      }
      if (uVar1 == 0x80e9) {
        if ((DAT_00d7bcc0 != 0) && (DAT_00d7bcf4 == 0)) {
          *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0xec) + 1;
          FUN_007abce0();
          return 1;
        }
        FUN_007a0460(1);
        return 1;
      }
    }
switchD_007aeaca_default:
    if (uVar1 - 0x526c < 0x65) {
      *(uint *)(param_1 + 0xe4) = (uVar1 - 0x526c) / 10;
      FUN_007abce0();
    }
    if (uVar1 - 0x5654 < 0x65) {
      *(uint *)(param_1 + 0xe8) = (uVar1 - 0x5654) / 10;
      FUN_007abce0();
      return 1;
    }
  }
  return 1;
}



// --- FUN_007af300 @ 007af300 (203 bytes) ---

undefined4 __thiscall FUN_007af300(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *param_2;
  if (iVar1 < 0x13f) {
    if (iVar1 == 0x13e) {
      if (DAT_00d77064 != (int *)0x0) {
        FUN_00639290(6,0);
        (**(code **)(*DAT_00d77064 + 0xa4))();
        return 1;
      }
    }
    else {
      if (iVar1 == 0x48) {
        FUN_00995ef0(param_2[1]);
        (**(code **)(*param_1 + 0x5c))(1);
        FUN_007abce0();
        return 1;
      }
      if (iVar1 == 0xff) {
        FUN_007a5660();
        return 1;
      }
    }
  }
  else if (iVar1 == 0x3ea) {
    cVar2 = FUN_009bf150();
    if (cVar2 != '\0') {
      FUN_007a02c0();
      (**(code **)(*param_1 + 0x5c))(0);
    }
  }
  else if (iVar1 == 0x3ec) {
    cVar2 = FUN_009bf150();
    if (cVar2 != '\0') {
      FUN_007abce0();
      return 1;
    }
  }
  return 1;
}



// --- FUN_007af3d0 @ 007af3d0 (434 bytes) ---

void __fastcall FUN_007af3d0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  undefined4 local_40;
  uint local_2c;
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07dab;
  local_10 = ExceptionList;
  iVar4 = (*(int *)(param_1 + 0xe8) + 0x8a2) * 10;
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CText::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    ExceptionList = &local_10;
    uVar1 = FUN_009c0700(iVar4);
    iVar2 = ___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
    *(int *)(param_1 + 0xb0) = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\RaceWnd.cpp",iVar4);
    }
    if ((*(int *)(param_1 + 0xb0) != 0) &&
       (local_14 = *(int *)(*(int *)(param_1 + 0xb0) + 0x1c), local_14 != 0)) {
      piVar3 = (int *)FUN_00401370(200);
      local_8 = 0;
      local_18 = piVar3;
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        FUN_00991a40();
        *piVar3 = (int)CRaceWnd::CResponseOP::vftable;
      }
      if (piVar3 != (int *)0x0) {
        local_24 = 0;
        local_20 = 0;
        local_1c = 0;
        local_8 = 1;
        iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x34bc);
        if (*(uint *)(iVar4 + 0x18) < 0x10) {
          iVar4 = iVar4 + 4;
        }
        else {
          iVar4 = *(int *)(iVar4 + 4);
        }
        uVar1 = FUN_00409840(iVar4);
        local_8._0_1_ = 2;
        FUN_00500860(uVar1);
        local_8._0_1_ = 1;
        if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_40);
        }
        iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x34bd);
        if (*(uint *)(iVar4 + 0x18) < 0x10) {
          iVar4 = iVar4 + 4;
        }
        else {
          iVar4 = *(int *)(iVar4 + 4);
        }
        uVar1 = FUN_00409840(iVar4);
        local_8._0_1_ = 3;
        FUN_00500860(uVar1);
        local_8 = CONCAT31(local_8._1_3_,1);
        if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_40);
        }
        piVar3[0x31] = local_14;
        (**(code **)(*piVar3 + 0xac))(DAT_00d77b5c,DAT_00d77b60,local_28,0);
        FUN_004fdc20();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007af590 @ 007af590 (486 bytes) ---

void __fastcall FUN_007af590(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  undefined1 local_2c [4];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined *local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07dd8;
  local_10 = ExceptionList;
  iVar4 = (*(int *)(param_1 + 0xe4) + 0x83e) * 10;
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CText::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    ExceptionList = &local_10;
    uVar1 = FUN_009c0700(iVar4);
    iVar2 = ___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
    *(int *)(param_1 + 0xb0) = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\RaceWnd.cpp",iVar4);
    }
    if (*(int *)(param_1 + 0xb0) != 0) {
      iVar4 = *(int *)(*(int *)(param_1 + 0xb0) + 0x1c);
      if (iVar4 != 0) {
        local_14 = iVar4;
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        iVar2 = FUN_00603a70();
        if (iVar4 != *(int *)(iVar2 + 4)) {
          FUN_007afe70(&local_1c,&local_14);
          iVar2 = DAT_00d7bd10;
          if ((local_1c == (undefined *)0x0) || (local_1c != &DAT_00d7bd0c)) {
            FUN_004dd294();
          }
          if (local_18 != iVar2) {
            local_14 = FUN_00401370(0xe4);
            local_8 = 0;
            if (local_14 == 0) {
              piVar3 = (int *)0x0;
            }
            else {
              piVar3 = (int *)FUN_007afdf0();
            }
            if (piVar3 != (int *)0x0) {
              local_28 = 0;
              local_24 = 0;
              local_20 = 0;
              local_8 = 1;
              uVar1 = FUN_005f96d0(0x19c);
              uVar1 = FUN_00409840(uVar1);
              local_8._0_1_ = 2;
              FUN_00500860(uVar1);
              local_8._0_1_ = 1;
              FUN_006703d0();
              uVar1 = FUN_005f96d0(0x19b);
              uVar1 = FUN_00409840(uVar1);
              local_8._0_1_ = 3;
              FUN_00500860(uVar1);
              local_8 = CONCAT31(local_8._1_3_,1);
              FUN_006703d0();
              piVar3[0x31] = iVar4;
              iVar4 = FUN_0087bd80();
              FUN_00500040(iVar4 + 8);
              (**(code **)(*piVar3 + 0xac))(DAT_00d77b5c,DAT_00d77b60,local_2c,0);
              FUN_004fdc20();
            }
          }
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007af780 @ 007af780 (138 bytes) ---

undefined4 FUN_007af780(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 4);
  if (iVar1 - 0x5654U < 0x65) {
    if ((DAT_00d7bcc0 != 0) && (DAT_00d7bcf4 == 0)) {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar1 = FUN_00603a70();
      if (DAT_00d7bcc4 == *(int *)(iVar1 + 4)) {
        FUN_007af3d0();
        return 1;
      }
    }
  }
  else if (((iVar1 - 0x526cU < 0x65) && (DAT_00d7bcc0 != 0)) && (DAT_00d7bcf4 == 0)) {
    FUN_007af590();
  }
  return 1;
}



// --- FUN_007af810 @ 007af810 (33 bytes) ---

int __fastcall FUN_007af810(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    return iVar1;
  }
  return (*(int *)(param_1 + 8) - iVar1) / 0x3c;
}



// --- FUN_007af840 @ 007af840 (69 bytes) ---

int __thiscall FUN_007af840(int param_1,uint param_2)

{
  if ((*(int *)(param_1 + 4) == 0) ||
     ((uint)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x3c) <= param_2)) {
    FUN_004dd294();
  }
  return *(int *)(param_1 + 4) + param_2 * 0x3c;
}



// --- FUN_007af890 @ 007af890 (28 bytes) ---

void FUN_007af890(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x39);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x39);
  }
  return;
}



// --- FUN_007af8b0 @ 007af8b0 (28 bytes) ---

void FUN_007af8b0(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x5d);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x5d);
  }
  return;
}



// --- FUN_007af8d0 @ 007af8d0 (88 bytes) ---

void FUN_007af8d0(char *param_1)

{
  code *pcVar1;
  char *pcVar2;
  undefined **local_10 [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0x14) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_10,&param_1);
      local_10[0] = std::bad_alloc::vftable;
      __CxxThrowException_8(local_10,&DAT_00cdaf84);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  FUN_00401370((int)pcVar2 * 0x14);
  return;
}



// --- FUN_007af930 @ 007af930 (82 bytes) ---

void FUN_007af930(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_2 <= param_3) {
    *(int *)(param_1 + param_2 * 4) = param_4;
    return;
  }
  do {
    iVar2 = (param_2 + -1) / 2;
    iVar1 = *(int *)(param_1 + iVar2 * 4);
    if (*(ushort *)(iVar1 + 0x20) <= *(ushort *)(param_4 + 0x20)) break;
    *(int *)(param_1 + param_2 * 4) = iVar1;
    param_2 = iVar2;
  } while (param_3 < iVar2);
  *(int *)(param_1 + param_2 * 4) = param_4;
  return;
}



// --- FUN_007af990 @ 007af990 (107 bytes) ---

void FUN_007af990(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_2 * 2;
  iVar3 = param_2;
  while (iVar2 = iVar1 + 2, iVar2 < param_3) {
    if (*(ushort *)(*(int *)(param_1 + -4 + iVar2 * 4) + 0x20) <
        *(ushort *)(*(int *)(param_1 + iVar2 * 4) + 0x20)) {
      iVar2 = iVar1 + 1;
    }
    *(undefined4 *)(param_1 + iVar3 * 4) = *(undefined4 *)(param_1 + iVar2 * 4);
    iVar3 = iVar2;
    iVar1 = iVar2 * 2;
  }
  if (iVar2 == param_3) {
    *(undefined4 *)(param_1 + iVar3 * 4) = *(undefined4 *)(param_1 + -4 + param_3 * 4);
    iVar3 = param_3 + -1;
  }
  FUN_007af930(param_1,iVar3,param_2,param_4,param_5);
  return;
}



// --- FUN_007afa00 @ 007afa00 (46 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_007afa00(undefined4 *param_1,byte param_2)

{
  *param_1 = CRaceTeamRecordWnd::CApplyCheckDlg::vftable;
  _DAT_00d7706c = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007afa40 @ 007afa40 (46 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_007afa40(undefined4 *param_1,byte param_2)

{
  *param_1 = CRaceTeamRecordWnd::CCancelCheckDlg::vftable;
  _DAT_00d77070 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007afa80 @ 007afa80 (46 bytes) ---

undefined4 * __thiscall FUN_007afa80(undefined4 *param_1,byte param_2)

{
  *param_1 = CRaceWnd::CCreateDlg::vftable;
  DAT_00d77050 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007afac0 @ 007afac0 (46 bytes) ---

undefined4 * __thiscall FUN_007afac0(undefined4 *param_1,byte param_2)

{
  *param_1 = CRaceWnd::CLeaveCheckDlg::vftable;
  DAT_00d77058 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007afb00 @ 007afb00 (46 bytes) ---

undefined4 * __thiscall FUN_007afb00(undefined4 *param_1,byte param_2)

{
  *param_1 = CRaceWnd::CKickMemberCheckDlg::vftable;
  DAT_00d7705c = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007afb40 @ 007afb40 (46 bytes) ---

undefined4 * __thiscall FUN_007afb40(undefined4 *param_1,byte param_2)

{
  *param_1 = CRaceWnd::CInviteDlg::vftable;
  DAT_00d77060 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007afb80 @ 007afb80 (46 bytes) ---

undefined4 * __thiscall FUN_007afb80(undefined4 *param_1,byte param_2)

{
  *param_1 = CRaceWnd::CBeInviteDlg::vftable;
  DAT_00d77064 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007afbc0 @ 007afbc0 (46 bytes) ---

undefined4 * __thiscall FUN_007afbc0(undefined4 *param_1,byte param_2)

{
  *param_1 = CRaceWnd::CDismissDlg::vftable;
  DAT_00d77068 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007afc00 @ 007afc00 (46 bytes) ---

undefined4 * __thiscall FUN_007afc00(undefined4 *param_1,byte param_2)

{
  *param_1 = CRaceWnd::vftable;
  DAT_00d7704c = 0;
  FUN_009957d0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007afc40 @ 007afc40 (36 bytes) ---

undefined4 __fastcall FUN_007afc40(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    return 1;
  }
  iVar1 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4);
  return CONCAT31((int3)(iVar1 >> 9),iVar1 >> 1 == 0);
}



// --- FUN_007afc70 @ 007afc70 (99 bytes) ---

void __fastcall FUN_007afc70(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (*param_1 == 0) {
    FUN_004dd294();
  }
  iVar2 = param_1[1];
  if (*(char *)(iVar2 + 0x5d) == '\0') {
    piVar3 = *(int **)(iVar2 + 8);
    if (*(char *)((int)piVar3 + 0x5d) != '\0') {
      iVar2 = *(int *)(iVar2 + 4);
      cVar1 = *(char *)(iVar2 + 0x5d);
      while ((cVar1 == '\0' && (param_1[1] == *(int *)(iVar2 + 8)))) {
        param_1[1] = iVar2;
        iVar2 = *(int *)(iVar2 + 4);
        cVar1 = *(char *)(iVar2 + 0x5d);
      }
      param_1[1] = iVar2;
      return;
    }
    cVar1 = *(char *)(*piVar3 + 0x5d);
    piVar4 = (int *)*piVar3;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*piVar4 + 0x5d);
      piVar3 = piVar4;
      piVar4 = (int *)*piVar4;
    }
    param_1[1] = (int)piVar3;
    return;
  }
  FUN_004dd294();
  return;
}



// --- FUN_007afce0 @ 007afce0 (99 bytes) ---

void __fastcall FUN_007afce0(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (*param_1 == 0) {
    FUN_004dd294();
  }
  iVar2 = param_1[1];
  if (*(char *)(iVar2 + 0x39) == '\0') {
    piVar3 = *(int **)(iVar2 + 8);
    if (*(char *)((int)piVar3 + 0x39) != '\0') {
      iVar2 = *(int *)(iVar2 + 4);
      cVar1 = *(char *)(iVar2 + 0x39);
      while ((cVar1 == '\0' && (param_1[1] == *(int *)(iVar2 + 8)))) {
        param_1[1] = iVar2;
        iVar2 = *(int *)(iVar2 + 4);
        cVar1 = *(char *)(iVar2 + 0x39);
      }
      param_1[1] = iVar2;
      return;
    }
    cVar1 = *(char *)(*piVar3 + 0x39);
    piVar4 = (int *)*piVar3;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*piVar4 + 0x39);
      piVar3 = piVar4;
      piVar4 = (int *)*piVar4;
    }
    param_1[1] = (int)piVar3;
    return;
  }
  FUN_004dd294();
  return;
}



// --- FUN_007afd50 @ 007afd50 (62 bytes) ---

void FUN_007afd50(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 != param_2) {
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        param_3[1] = param_1[1];
        param_3[2] = param_1[2];
        param_3[3] = param_1[3];
        param_3[4] = param_1[4];
      }
      param_1 = param_1 + 5;
      param_3 = param_3 + 5;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_007afd90 @ 007afd90 (90 bytes) ---

undefined4 * __thiscall FUN_007afd90(undefined4 *param_1,byte param_2)

{
  *param_1 = CRaceTeamRecordWnd::vftable;
  if (param_1[0x2e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2e]);
  }
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007afdf0 @ 007afdf0 (42 bytes) ---

undefined4 * __fastcall FUN_007afdf0(undefined4 *param_1)

{
  FUN_00991a40();
  *param_1 = CRaceWnd::CMemberOP::vftable;
  param_1[0x37] = 0;
  param_1[0x38] = 0xf;
  *(undefined1 *)(param_1 + 0x33) = 0;
  return param_1;
}



// --- FUN_007afe20 @ 007afe20 (65 bytes) ---

void __fastcall FUN_007afe20(int param_1)

{
  if (0xf < *(uint *)(param_1 + 0x3c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x28));
  }
  *(undefined4 *)(param_1 + 0x3c) = 0xf;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  if (0xf < *(uint *)(param_1 + 0x1c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0xf;
  *(undefined1 *)(param_1 + 8) = 0;
  return;
}



// --- FUN_007afe70 @ 007afe70 (107 bytes) ---

void __thiscall FUN_007afe70(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int local_14;
  undefined4 *local_10;
  int local_c;
  undefined4 *local_8;
  
  local_8 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)local_8[1] + 0x5d) == '\0') {
    puVar2 = (undefined4 *)local_8[1];
    do {
      if ((int)puVar2[3] < *param_3) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        local_8 = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x5d) == '\0');
  }
  local_c = param_1;
  if ((local_8 == *(undefined4 **)(param_1 + 4)) || (*param_3 < (int)local_8[3])) {
    local_14 = param_1;
    local_10 = *(undefined4 **)(param_1 + 4);
    piVar4 = &local_14;
  }
  else {
    piVar4 = &local_c;
  }
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  return;
}



// --- FUN_007afee0 @ 007afee0 (107 bytes) ---

void __thiscall FUN_007afee0(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int local_14;
  undefined4 *local_10;
  int local_c;
  undefined4 *local_8;
  
  local_8 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)local_8[1] + 0x25) == '\0') {
    puVar2 = (undefined4 *)local_8[1];
    do {
      if ((int)puVar2[3] < *param_3) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        local_8 = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x25) == '\0');
  }
  local_c = param_1;
  if ((local_8 == *(undefined4 **)(param_1 + 4)) || (*param_3 < (int)local_8[3])) {
    local_14 = param_1;
    local_10 = *(undefined4 **)(param_1 + 4);
    piVar4 = &local_14;
  }
  else {
    piVar4 = &local_c;
  }
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  return;
}



// --- FUN_007aff50 @ 007aff50 (110 bytes) ---

void __thiscall FUN_007aff50(int param_1,int *param_2,short *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int local_14;
  undefined4 *local_10;
  int local_c;
  undefined4 *local_8;
  
  local_8 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)local_8[1] + 0x59) == '\0') {
    puVar2 = (undefined4 *)local_8[1];
    do {
      if (*(short *)(puVar2 + 3) < *param_3) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        local_8 = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x59) == '\0');
  }
  local_c = param_1;
  if ((local_8 == *(undefined4 **)(param_1 + 4)) || (*param_3 < *(short *)(local_8 + 3))) {
    local_14 = param_1;
    local_10 = *(undefined4 **)(param_1 + 4);
    piVar4 = &local_14;
  }
  else {
    piVar4 = &local_c;
  }
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  return;
}



// --- FUN_007affc0 @ 007affc0 (118 bytes) ---

void __fastcall FUN_007affc0(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  uVar2 = *(uint *)(param_1 + 8);
  if (uVar2 < *(uint *)(param_1 + 4)) {
    FUN_004dd294();
  }
  puVar3 = *(undefined4 **)(param_1 + 4);
  if (*(undefined4 **)(param_1 + 8) < puVar3) {
    FUN_004dd294();
  }
  uVar1 = *(undefined1 *)(param_1 + 0x10);
  if (4 < (int)(uVar2 - (int)puVar3 & 0xfffffffc)) {
    uVar4 = *(undefined4 *)(uVar2 - 4);
    *(undefined4 *)(uVar2 - 4) = *puVar3;
    FUN_007af990(puVar3,0,(int)((uVar2 - (int)puVar3) - 4) >> 2,uVar4,uVar1);
  }
  if ((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2 != 0)) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -4;
  }
  return;
}



// --- FUN_007b0040 @ 007b0040 (30 bytes) ---

undefined4 __thiscall FUN_007b0040(undefined4 param_1,byte param_2)

{
  FUN_007a24d0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007b0070 @ 007b0070 (77 bytes) ---

int __thiscall FUN_007b0070(int param_1,byte param_2)

{
  if (0xf < *(uint *)(param_1 + 0xe0)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0xcc));
  }
  *(undefined4 *)(param_1 + 0xe0) = 0xf;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined1 *)(param_1 + 0xcc) = 0;
  FUN_00991ad0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007b00d0 @ 007b00d0 (133 bytes) ---

undefined4 * __fastcall FUN_007b00d0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07dfb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = 0;
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined2 *)((int)param_1 + 0x22) = 0;
  param_1[0xf] = 0xf;
  param_1[0xe] = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *(undefined2 *)(param_1 + 0x12) = 0;
  *(undefined2 *)((int)param_1 + 0x4a) = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_007b0160 @ 007b0160 (30 bytes) ---

undefined4 __thiscall FUN_007b0160(undefined4 param_1,byte param_2)

{
  FUN_007a29f0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007b0190 @ 007b0190 (79 bytes) ---

undefined4 __thiscall FUN_007b0190(int param_1,uint param_2)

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
  if (0xccccccc < param_2) {
    uVar1 = FUN_00538270();
  }
  iVar2 = FUN_007af8d0(param_2,uVar1);
  *(int *)(param_1 + 4) = iVar2;
  *(int *)(param_1 + 8) = iVar2;
  *(uint *)(param_1 + 0xc) = iVar2 + param_2 * 0x14;
  return 1;
}



// --- FUN_007b01e0 @ 007b01e0 (172 bytes) ---

int __thiscall FUN_007b01e0(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07e10;
  local_10 = ExceptionList;
  iVar4 = *(int *)(param_2 + 4);
  if (iVar4 != 0) {
    iVar4 = (*(int *)(param_2 + 8) - iVar4) / 0x14;
  }
  ExceptionList = &local_10;
  cVar3 = FUN_007b0190(iVar4);
  if (cVar3 != '\0') {
    uVar1 = *(uint *)(param_2 + 8);
    local_8 = 0;
    if (uVar1 < *(uint *)(param_2 + 4)) {
      FUN_004dd294();
    }
    uVar2 = *(uint *)(param_2 + 4);
    if (*(uint *)(param_2 + 8) < uVar2) {
      FUN_004dd294();
    }
    param_2 = uVar2 & 0xffffff00;
    uVar5 = FUN_007afd50(uVar2,uVar1,*(undefined4 *)(param_1 + 4),param_1,param_2,param_2);
    *(undefined4 *)(param_1 + 8) = uVar5;
  }
  ExceptionList = local_10;
  return param_1;
}



