// === GrandFantasia.exe FULL DECOMPILE batch_0337.c (funcs 13441..13480 / 52225) ===

// --- FUN_007193e0 @ 007193e0 (2067 bytes) ---

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_007193e0(int param_1,undefined1 *param_2,int param_3,float param_4,int param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float10 fVar7;
  undefined8 uVar8;
  uint uVar9;
  undefined4 *******local_48 [5];
  uint local_34;
  undefined4 *******local_2c [5];
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar3 = param_5;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c03a1e;
  local_10 = ExceptionList;
  local_14 = param_1;
  if (param_3 - 0xbb9U < 0xd) {
    if (param_4 != 2.8026e-45) {
      return 0;
    }
    if (*(int *)(param_5 + 4) != 2) {
      return 0;
    }
    ExceptionList = &local_10;
    iVar2 = FUN_00604210();
    if (*(int *)(iVar2 + 0x208) == 0) {
      ExceptionList = local_10;
      return 0;
    }
    iVar2 = FUN_00694850(*(undefined2 *)(param_1 + 0xb6),param_3 + -3000);
    if (iVar2 == 0) {
      ExceptionList = local_10;
      return 0;
    }
    if (*(int *)(iVar2 + 0x5c) == 0) {
      ExceptionList = local_10;
      return 0;
    }
    *(int *)(iVar3 + 0x48) = iVar2;
    iVar2 = *(int *)(param_1 + 0xe8);
    *(undefined1 *)(iVar3 + 0x4c) = 0;
    if (iVar2 == 0xb) {
      *(undefined1 *)(iVar3 + 0x4d) = 1;
      *param_2 = 1;
      ExceptionList = local_10;
      return 1;
    }
    *(undefined1 *)(iVar3 + 0x4d) = 0;
    *(undefined1 *)(iVar3 + 0x4f) = 0;
    *param_2 = 1;
    ExceptionList = local_10;
    return 1;
  }
  if (((((8000 < param_3) && (param_3 < 0x1f48)) || (param_3 == 0x1f4a)) ||
      ((param_3 == 0x1f4b || (param_3 == 0x1f4c)))) || (param_3 == 0x1f4d)) {
    if (param_4 != 2.8026e-45) {
      return 0;
    }
    if (*(int *)(param_5 + 4) != 2) {
      return 0;
    }
    ExceptionList = &local_10;
    iVar3 = FUN_00604210();
    if (*(int *)(iVar3 + 0x208) == 0) {
      ExceptionList = local_10;
      return 0;
    }
    uVar8 = FUN_00718140();
    iVar3 = FUN_00694850(*(undefined2 *)((int)((ulonglong)uVar8 >> 0x20) + 0xb6),(int)uVar8);
    if (param_3 == 0x1f47) {
      FUN_005ef690();
      iVar2 = FUN_00603a70();
      if (*(short *)(iVar2 + 0x358) == -1) goto LAB_00719bb8;
      FUN_005ef690();
      iVar2 = FUN_00603a70();
      if (*(short *)(iVar2 + 0x35a) == -1) goto LAB_00719bb8;
      FUN_005ef690();
      iVar3 = FUN_00603a70();
      uVar9 = (uint)*(ushort *)(iVar3 + 0x35a);
      FUN_005ef690();
      iVar3 = FUN_00603a70();
      uVar8 = CONCAT44(uVar9,(uint)*(ushort *)(iVar3 + 0x358));
    }
    else if (param_3 == 0x1f4b) {
      FUN_005ef690();
      iVar2 = FUN_00603a70();
      if (*(short *)(iVar2 + 0x35c) == -1) goto LAB_00719bb8;
      FUN_005ef690();
      iVar2 = FUN_00603a70();
      if (*(short *)(iVar2 + 0x35e) == -1) goto LAB_00719bb8;
      FUN_005ef690();
      iVar3 = FUN_00603a70();
      uVar9 = (uint)*(ushort *)(iVar3 + 0x35e);
      FUN_005ef690();
      iVar3 = FUN_00603a70();
      uVar8 = CONCAT44(uVar9,(uint)*(ushort *)(iVar3 + 0x35c));
    }
    else {
      if (param_3 != 0x1f4c) goto LAB_00719bb8;
      FUN_005ef690();
      iVar2 = FUN_00603a70();
      if (*(short *)(iVar2 + 0x360) == -1) goto LAB_00719bb8;
      FUN_005ef690();
      iVar2 = FUN_00603a70();
      if (*(short *)(iVar2 + 0x362) == -1) goto LAB_00719bb8;
      FUN_005ef690();
      iVar3 = FUN_00603a70();
      uVar9 = (uint)*(ushort *)(iVar3 + 0x362);
      FUN_005ef690();
      iVar3 = FUN_00603a70();
      uVar8 = CONCAT44(uVar9,(uint)*(ushort *)(iVar3 + 0x360));
    }
    iVar3 = FUN_00694510(uVar8);
LAB_00719bb8:
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x5c) != 0)) {
      *(int *)(param_5 + 0x48) = iVar3;
      *(undefined1 *)(param_5 + 0x4c) = 0;
      *(undefined1 *)(param_5 + 0x4d) = 0;
      *param_2 = 1;
      ExceptionList = local_10;
      return 1;
    }
    ExceptionList = local_10;
    return 0;
  }
  if (5 < param_3 - 0x1b59U) {
    if (param_3 - 0xfabU < 0xd) {
      ExceptionList = &local_10;
      if ((param_3 < 0xfb0) &&
         (ExceptionList = &local_10, iVar3 = FUN_00604210(), piVar4 = DAT_00d7c4e4,
         0 < *(int *)(iVar3 + 0xe0))) {
        iVar3 = FUN_00604210();
        param_4 = (float)*(int *)(iVar3 + 0xe4);
        fVar7 = (float10)(**(code **)(*piVar4 + 100))();
        param_4 = (float)((float10)param_4 / fVar7);
        iVar3 = FUN_00604210();
        param_4 = (float)*(int *)(iVar3 + 0xe0) * param_4 * _DAT_00c4a120 + _DAT_00c4688c;
        piVar4 = (int *)FUN_0060f2f0();
        param_4 = (float)*piVar4 / param_4;
        FUN_004de2c0((double)param_4);
        iVar3 = FUN_004dcc30();
        if (iVar3 < 0) {
          iVar3 = 0;
        }
        piVar4 = (int *)FUN_0060f2f0();
        param_5 = param_5 + 0x24;
        FUN_004fea80("%ld+%ld",iVar3,*piVar4 - iVar3);
      }
      else {
        param_5 = param_5 + 0x24;
      }
      FUN_005000d0();
      piVar4 = (int *)FUN_0060f2f0();
      if (*piVar4 < 1) {
        piVar4 = (int *)FUN_0060f2f0();
        if (-1 < *piVar4) {
          if (0xfaf < param_3) {
            ExceptionList = local_10;
            return 0;
          }
          iVar3 = FUN_00604210();
          if (0 < *(int *)(iVar3 + 0xe0)) {
            ExceptionList = local_10;
            return 1;
          }
          ExceptionList = local_10;
          return 0;
        }
        if ((param_3 == 0xfb5) || (param_3 == 0xfb6)) {
          piVar4 = (int *)FUN_0060f2f0();
          if (*piVar4 % 100 == 0) {
            piVar4 = (int *)FUN_0060f2f0();
            FUN_004fea80(&DAT_00c48228,*piVar4 / 100);
          }
          else {
            piVar4 = (int *)FUN_0060f2f0();
            FUN_004fea80(&DAT_00c976a4,(double)((float)*piVar4 * _DAT_00c48178));
          }
          FUN_00409840();
          local_8 = 2;
          piVar4 = (int *)FUN_0060f2f0();
          if (*piVar4 % 100 == 0) {
            piVar4 = (int *)FUN_0060f2f0();
            FUN_004fea80(&DAT_00c48228,*piVar4 / 100);
          }
          else {
            piVar4 = (int *)FUN_0060f2f0();
            FUN_004fea80(&DAT_00c976a4,(double)((float)*piVar4 * _DAT_00c48178));
          }
          FUN_00409840();
          local_8 = CONCAT31(local_8._1_3_,3);
          if (local_34 < 0x10) {
            local_48[0] = local_48;
          }
          if (local_18 < 0x10) {
            local_2c[0] = local_2c;
          }
          FUN_004fea80(&DAT_00c46f74,local_2c[0],local_48[0]);
          FUN_005000d0();
          FUN_006703d0();
          FUN_006703d0();
          ExceptionList = local_10;
          return 1;
        }
        puVar5 = (undefined4 *)FUN_0060f2f0();
        if (param_3 < 0xfb0) {
          uVar8 = CONCAT44(*puVar5,&DAT_00c89c54);
          goto LAB_00719693;
        }
        puVar6 = (undefined4 *)FUN_0060f2f0();
        FUN_004fea80("%ld%ld",*puVar6,*puVar5);
      }
      else {
        if ((param_3 == 0xfb5) || (param_3 == 0xfb6)) {
          piVar4 = (int *)FUN_0060f2f0();
          if (*piVar4 % 100 == 0) {
            piVar4 = (int *)FUN_0060f2f0();
            FUN_004fea80(&DAT_00c48228,*piVar4 / 100);
          }
          else {
            piVar4 = (int *)FUN_0060f2f0();
            FUN_004fea80(&DAT_00c976a4,(double)((float)*piVar4 * _DAT_00c48178));
          }
          FUN_00409840();
          local_8 = 0;
          piVar4 = (int *)FUN_0060f2f0();
          if (*piVar4 % 100 == 0) {
            piVar4 = (int *)FUN_0060f2f0();
            FUN_004fea80(&DAT_00c48228,*piVar4 / 100);
          }
          else {
            piVar4 = (int *)FUN_0060f2f0();
            FUN_004fea80(&DAT_00c976a4,(double)((float)*piVar4 * _DAT_00c48178));
          }
          FUN_00409840();
          local_8 = CONCAT31(local_8._1_3_,1);
          if (local_18 < 0x10) {
            local_2c[0] = local_2c;
          }
          if (local_34 < 0x10) {
            local_48[0] = local_48;
          }
          FUN_004fea80("%s+%s",local_48[0],local_2c[0]);
          FUN_005000d0();
          FUN_006703d0();
          FUN_006703d0();
          ExceptionList = local_10;
          return 1;
        }
        puVar5 = (undefined4 *)FUN_0060f2f0();
        if (param_3 < 0xfb0) {
          uVar8 = CONCAT44(*puVar5,&DAT_00c976ac);
LAB_00719693:
          FUN_004fea80(uVar8);
          FUN_005efb80();
          ExceptionList = local_10;
          return 1;
        }
        puVar6 = (undefined4 *)FUN_0060f2f0();
        FUN_004fea80("%ld+%ld",*puVar6,*puVar5);
      }
      goto LAB_0071952a;
    }
    if ((0xfb7 < param_3) && (param_3 < 0xfc5)) {
      param_4 = 0.0;
      ExceptionList = &local_10;
      cVar1 = FUN_006d6e20(&param_4,param_3,"..\\EquipmentUI.cpp");
      if (cVar1 == '\0') {
        ExceptionList = local_10;
        return 0;
      }
      FUN_009c4050();
      FUN_00500040();
      ExceptionList = local_10;
      return 1;
    }
    if ((param_3 != 0xbc6) && (param_3 != 0xbc7)) {
      return 0;
    }
  }
  ExceptionList = &local_10;
  FUN_005f96d0();
LAB_0071952a:
  FUN_005000d0();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00719c00 @ 00719c00 (797 bytes) ---

void __thiscall FUN_00719c00(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined1 auStack_78 [4];
  undefined4 uStack_74;
  undefined1 *puStack_70;
  undefined4 *puStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 *puStack_60;
  char *pcStack_5c;
  int iStack_58;
  undefined4 *puStack_54;
  undefined4 *puStack_50;
  undefined1 *puStack_4c;
  undefined1 local_3c [4];
  undefined1 local_38;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c03a3b;
  local_10 = ExceptionList;
  puStack_4c = (undefined1 *)0x719c25;
  ExceptionList = &local_10;
  iVar3 = FUN_00604210();
  if (*(int *)(iVar3 + 0x208) != 0) {
    puStack_4c = (undefined1 *)(param_2 - 3000U & 0xffff);
    puStack_50 = (undefined4 *)0x0;
    puStack_54 = (undefined4 *)0x719c4b;
    local_14 = puStack_4c;
    iVar3 = FUN_00694850();
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x5c) != 0)) {
      puStack_4c = (undefined1 *)(uint)*(ushort *)(param_1 + 0xe6);
      puStack_50 = (undefined4 *)(uint)*(ushort *)(param_1 + 0xe4);
      puStack_54 = (undefined4 *)0x719c79;
      iVar4 = FUN_00694510();
      if ((iVar4 != 0) && (*(int *)(iVar4 + 0x5c) != 0)) {
        puStack_4c = *(undefined1 **)(iVar3 + 0x5c);
        puStack_50 = (undefined4 *)0x719c9e;
        iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))();
        if ((iVar5 != 0) &&
           ((((iVar1 = *(int *)(iVar5 + 0xa4), 0 < iVar1 && (iVar1 < 0x12)) ||
             ((0x35 < iVar1 && (iVar1 < 0x39)))) || ((0x3a < iVar1 && (iVar1 < 0x3d)))))) {
          local_24 = 0xf;
          local_28 = 0;
          local_38 = 0;
          puStack_50 = *(undefined4 **)(iVar4 + 0x5c);
          local_8 = 0;
          puStack_54 = (undefined4 *)0x719cf7;
          iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))();
          if (*(int *)(iVar4 + 0x184) == 0xb07b) {
            if (*(int *)(iVar3 + 0xb0) == 0) {
              puStack_54 = (undefined4 *)0x3070;
              iStack_58 = 0x719d20;
              local_14 = (undefined1 *)FUN_005f96d0();
              puStack_54 = &local_18;
              local_18 = 3;
              iStack_58 = 7;
              pcStack_5c = (char *)0x719d3d;
              (**(code **)(*DAT_00d76b9c + 0x10))();
              pcStack_5c = (char *)0x719d45;
              FUN_006703d0();
              ExceptionList = local_10;
              return;
            }
            puStack_54 = (undefined4 *)0x306f;
            iStack_58 = 0x719d62;
            puStack_54 = (undefined4 *)FUN_005f96d0();
            iStack_58 = 0x719d6b;
            FUN_005000d0();
          }
          else {
            if (*(int *)(iVar5 + 0x194) == 0) {
              puStack_54 = (undefined4 *)0x3ca;
            }
            else {
              puStack_54 = (undefined4 *)0x2ada;
            }
            iStack_58 = 0x719d87;
            puStack_54 = (undefined4 *)FUN_005f96d0();
            iStack_58 = 0x719d90;
            FUN_005000d0();
            puStack_54 = (undefined4 *)0x719d97;
            iVar3 = FUN_006c3f30();
            if (*(uint *)(iVar3 + 0x18) < 0x10) {
              iVar3 = iVar3 + 4;
            }
            else {
              iVar3 = *(int *)(iVar3 + 4);
            }
            puStack_54 = (undefined4 *)0x719db1;
            iStack_58 = FUN_006c3f30();
            if (*(uint *)(iStack_58 + 0x18) < 0x10) {
              iStack_58 = iStack_58 + 4;
            }
            else {
              iStack_58 = *(int *)(iStack_58 + 4);
            }
            puStack_60 = local_3c;
            pcStack_5c = "%s,%s";
            uStack_64 = 0x719dce;
            puStack_54 = (undefined4 *)iVar3;
            FUN_004ff500();
          }
          puStack_54 = (undefined4 *)0x100;
          iStack_58 = 0x719ddd;
          iVar3 = FUN_00401370();
          local_8._0_1_ = 1;
          if (iVar3 == 0) {
            iVar3 = 0;
          }
          else {
            puStack_54 = (undefined4 *)local_14;
            iStack_58 = 0;
            pcStack_5c = (char *)0x1;
            local_14 = auStack_78;
            FUN_00409840(&DAT_00c4f132);
            iVar3 = FUN_006da970(0,*(undefined2 *)(param_1 + 0xe4),*(undefined2 *)(param_1 + 0xe6),0
                                );
          }
          local_8 = (uint)local_8._1_3_ << 8;
          *(int *)(param_1 + 0xb0) = iVar3;
          if (iVar3 != 0) {
            puStack_54 = (undefined4 *)0x0;
            iStack_58 = 0;
            pcStack_5c = (char *)0x0;
            puStack_60 = (undefined1 *)0x1;
            uStack_64 = 0;
            uStack_68 = 3;
            puStack_6c = &local_20;
            puStack_70 = local_3c;
            local_20 = 0;
            local_1c = 0;
            uStack_74 = 0x719e52;
            cVar2 = FUN_009d02a0();
            if (cVar2 == '\0') {
              puStack_54 = (undefined4 *)0x719e66;
              (**(code **)(**(int **)(param_1 + 0xb0) + 0xa4))();
              *(undefined4 *)(param_1 + 0xb0) = 0;
              puStack_54 = (undefined4 *)0x719e74;
              FUN_006703d0();
              ExceptionList = local_10;
              return;
            }
            puStack_54 = (undefined4 *)0x127;
            iStack_58 = 0x719e97;
            pcVar6 = (char *)FUN_005f96d0();
            puStack_54 = (undefined4 *)0x24f;
            iStack_58 = 0x719ea9;
            iStack_58 = FUN_005f96d0();
            puStack_54 = (undefined4 *)0x0;
            puStack_60 = (undefined1 *)0x719eb7;
            pcStack_5c = pcVar6;
            FUN_009ce5a0();
            puStack_54 = (undefined4 *)0x719ec2;
            FUN_009ce170();
          }
          puStack_54 = (undefined4 *)0x719eca;
          FUN_006703d0();
          ExceptionList = local_10;
          return;
        }
        puStack_50 = (undefined4 *)0x2449;
        puStack_54 = (undefined4 *)0x719eed;
        local_14 = (undefined1 *)FUN_005f96d0();
        puStack_50 = &local_18;
        local_18 = 3;
        puStack_54 = (undefined4 *)0x7;
        iStack_58 = 0x719f0a;
        (**(code **)(*DAT_00d76b9c + 0x10))();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00719f20 @ 00719f20 (468 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00719f20(int param_1,int param_2,short param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 ***pppuVar4;
  int iVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  undefined1 local_40 [4];
  undefined4 **local_3c [4];
  undefined4 local_2c;
  uint local_28;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c03a5d;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CSlot::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    ExceptionList = &local_10;
    uVar1 = FUN_009c0700(param_3);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\EquipmentUI.cpp",param_3);
    }
    else {
      FUN_009c3c50(*(undefined4 *)(param_2 + 0x5c),0,0);
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_2 + 0x5c));
      if (iVar3 != 0) {
        FUN_006829f0(local_40,iVar3 + 4,&DAT_00c74dd8);
        local_8 = 0;
        FUN_009ecf20(0xe);
        pppuVar4 = (undefined4 ***)local_3c[0];
        if (local_28 < 0x10) {
          pppuVar4 = local_3c;
        }
        local_14 = FUN_00455150(pppuVar4);
        local_8._0_1_ = 1;
        iVar5 = FUN_009bbd10(&local_14,1);
        local_8._0_1_ = 0;
        FUN_00401710();
        FUN_009ecf70(DAT_00d4499c);
        if (iVar5 != 0) {
          FUN_009c4920(iVar5);
          uVar1 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
          local_8._0_1_ = 2;
          (**(code **)(*piVar2 + 0x34))(uVar1);
          local_8._0_1_ = 0;
          FUN_009d79a0();
        }
        if (*(ushort *)(iVar3 + 0x19e) < 2) {
          uVar6 = 0;
        }
        else {
          uVar6 = *(undefined2 *)(param_2 + 0x6c);
        }
        FUN_009c39f0(uVar6,0xffffff,0);
        local_8 = 0xffffffff;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c[0]);
        }
        local_28 = 0xf;
        local_2c = 0;
        local_3c[0] = (undefined4 **)((uint)local_3c[0] & 0xffffff00);
      }
      piVar2[7] = *(int *)(param_2 + 0x5c);
      if (param_3 == 0x1f46) {
        iVar3 = FUN_00604210();
        if (*(char *)(iVar3 + 0x500) == '\0') {
          uVar1 = 2;
        }
        else {
          uVar1 = 0;
        }
        FUN_009c2230(uVar1);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0071a100 @ 0071a100 (549 bytes) ---

undefined4 __thiscall FUN_0071a100(int param_1,int param_2)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  
  iVar3 = FUN_00604210();
  if (*(int *)(iVar3 + 0x208) == 0) {
    return 0;
  }
  uVar1 = *(ushort *)(*(int *)(param_2 + 8) + 4);
  uVar5 = (uint)uVar1;
  if (*(int **)(param_1 + 0xac) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xac) + 0xa4))();
    *(undefined4 *)(param_1 + 0xac) = 0;
  }
  if (*(int **)(param_1 + 0xb0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xb0) + 0xa4))();
    *(undefined4 *)(param_1 + 0xb0) = 0;
  }
  FUN_005ec360();
  cVar2 = FUN_005ec040(4);
  if (cVar2 == '\0') {
    cVar2 = FUN_007180f0(uVar5);
    if (cVar2 != '\0') {
      if ((ushort)(uVar1 - 3000) < 0xe) {
        if (*(int *)(param_1 + 0xe8) == 0xb) {
          FUN_00718080(uVar5);
          return 1;
        }
        if (*(short *)(param_1 + 0xe2) == 1) {
          FUN_00719c00(uVar5);
          *(undefined2 *)(param_1 + 0xe4) = 0xffff;
          *(undefined2 *)(param_1 + 0xe6) = 0xffff;
          *(undefined2 *)(param_1 + 0xe2) = 0;
          param_2 = 0x6f;
          (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_2);
          param_2 = 0x71;
          (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_2);
          return 1;
        }
        FUN_00697620(uVar5 - 3000,0);
        return 1;
      }
      if (uVar1 == 0x1f47) {
        param_2 = 0;
        cVar2 = FUN_006e3e40(&param_2,0x1f47,"..\\EquipmentUI.cpp");
        if ((cVar2 != '\0') && (*(int *)(param_2 + 0x1c) != 0)) {
          FUN_006387e0(0xffffffff,0xffffffff);
          return 1;
        }
      }
      else if (uVar1 == 0x1f4b) {
        param_2 = 0;
        cVar2 = FUN_006e3e40(&param_2,0x1f4b,"..\\EquipmentUI.cpp");
        if ((cVar2 != '\0') && (*(int *)(param_2 + 0x1c) != 0)) {
          FUN_00638ea0(0xffffffff,0xffffffff);
          return 1;
        }
      }
      else if (uVar1 == 0x1f4c) {
        param_2 = 0;
        cVar2 = FUN_006e3e40(&param_2,0x1f4c,"..\\EquipmentUI.cpp");
        if ((cVar2 != '\0') && (*(int *)(param_2 + 0x1c) != 0)) {
          FUN_00638fc0(0xffffffff,0xffffffff);
          return 1;
        }
      }
      else {
        uVar6 = 1;
        uVar4 = FUN_00718140(uVar5);
        FUN_00697620(uVar4,uVar6);
      }
    }
  }
  return 1;
}



// --- FUN_0071a330 @ 0071a330 (1873 bytes) ---

undefined4 __fastcall FUN_0071a330(uint param_1)

{
  ushort uVar1;
  int iVar2;
  char cVar3;
  undefined2 uVar4;
  short sVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  uint local_20;
  uint local_1c;
  undefined1 *local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_c = param_1;
  if (DAT_00d76c00 == 0) {
    FUN_006cf9f0();
  }
  uVar12 = local_c;
  iVar8 = *(int *)(DAT_00d76c00 + 8);
  if (iVar8 == 0) goto LAB_0071a584;
  if (*(int **)(local_c + 0xac) != (int *)0x0) {
    (**(code **)(**(int **)(local_c + 0xac) + 0xa4))();
    *(undefined4 *)(uVar12 + 0xac) = 0;
  }
  if (*(int **)(uVar12 + 0xb0) != (int *)0x0) {
    (**(code **)(**(int **)(uVar12 + 0xb0) + 0xa4))();
    *(undefined4 *)(uVar12 + 0xb0) = 0;
  }
  local_8 = (uint)*(ushort *)(*(int *)(iVar8 + 8) + 4);
  if (DAT_00d779dc == DAT_00d779d4) goto LAB_0071a584;
  iVar7 = ___RTDynamicCast(*(undefined4 *)(*(int *)(uVar12 + 4) + 0x28),0,
                           &CWnd::RTTI_Type_Descriptor,&CSlot::RTTI_Type_Descriptor,0);
  uVar1 = *(ushort *)(*(int *)(iVar7 + 8) + 4);
  uVar12 = (uint)uVar1;
  iVar8 = ___RTDynamicCast(iVar8,0,&CWnd::RTTI_Type_Descriptor,&CContainerWnd::RTTI_Type_Descriptor,
                           0);
  iVar8 = *(int *)(iVar8 + 0x24);
  iVar7 = FUN_00604210();
  iVar7 = *(int *)(iVar7 + 0x208);
  if (iVar7 == 0) goto LAB_0071a584;
  iVar2 = *(int *)(iVar8 + 0x10);
  if (iVar2 != 4) {
    if (iVar2 != 5) goto LAB_0071a584;
    if (uVar1 == 3000) {
      return 1;
    }
    uVar6 = (ushort)local_8;
    if ((((ushort)(uVar1 - 3000) < 0xe) && (8000 < uVar6)) && (uVar6 < 0x1f49)) goto LAB_0071a584;
    if ((ushort)(uVar6 - 3000) < 0xe) {
      if (uVar1 < 0x1f41) goto LAB_0071aa58;
      if (uVar1 < 0x1f49) goto LAB_0071a584;
    }
    if ((ushort)(uVar1 + 0xe0bf) < 7) {
      uVar16 = 1;
      uVar15 = FUN_00718140(uVar12);
      uVar14 = 1;
      uVar13 = 1;
      uVar11 = FUN_00718140(local_8);
      FUN_00698920(1,uVar11,uVar13,uVar14,uVar15,uVar16);
      return 1;
    }
LAB_0071aa58:
    FUN_00698920(1,local_8 - 3000,0,1,uVar12 - 3000,0);
    return 1;
  }
  uVar9 = local_8;
  ___RTDynamicCast(iVar8,0,&CFrameWnd::RTTI_Type_Descriptor,&CInventoryUI::RTTI_Type_Descriptor,0,
                   local_8);
  local_10 = FUN_006d7760(uVar9);
  local_10 = local_10 & 0xffff;
  if ((local_10 == 0xffffffff) || (cVar3 = FUN_007180f0(uVar12), cVar3 == '\0')) goto LAB_0071a584;
  iVar8 = FUN_006945b0(local_10);
  if (iVar8 == 0) {
    return 1;
  }
  cVar3 = FUN_00694300(*(undefined4 *)(iVar8 + 0x5c),1,0);
  if (cVar3 == '\0') goto LAB_0071a584;
  if (*(short *)(local_c + 0xb6) == 0) {
    if ((uVar1 != 3000) &&
       (cVar3 = FUN_00691b10(*(undefined4 *)(iVar8 + 0x5c),uVar12 - 3000), cVar3 == '\0'))
    goto LAB_0071a584;
    if (*(short *)(local_c + 0xb6) != 0) goto LAB_0071a4d4;
    if (uVar1 == 3000) {
      local_18 = (undefined1 *)0xffffffff;
    }
    else {
      local_18 = (undefined1 *)(uVar12 - 3000 & 0xffff);
    }
  }
  else {
LAB_0071a4d4:
    uVar9 = FUN_00718140(uVar12);
    local_18 = (undefined1 *)(uVar9 & 0xffff);
  }
  local_14 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar8 + 0x5c));
  if (local_14 == 0) {
    return 0;
  }
  cVar3 = FUN_006d1780(iVar7,local_14);
  if (cVar3 == '\0') {
    uVar15 = 0x2607;
    goto LAB_0071a953;
  }
  uVar9 = *(uint *)(local_14 + 0xb0);
  if (((uVar9 & 0x180) == 0) || (*(short *)(iVar8 + 0xbe) != 0)) {
    if (((uVar9 & 0x1800) != 0) && (*(short *)(iVar8 + 0xbe) == 0)) {
      local_20 = 2;
      local_1c = 0x3dab;
      local_18 = &DAT_00c4f132;
      iVar8 = *DAT_00d76b9c;
      puVar10 = &local_20;
LAB_0071a57c:
      uVar15 = 7;
LAB_0071a57f:
      (**(code **)(iVar8 + 0x10))(uVar15,puVar10);
      goto LAB_0071a584;
    }
    if (((uVar9 & 0x8000) == 0) || (*(short *)(iVar8 + 0x96) != 0)) {
      cVar3 = FUN_00719230(local_10,local_18);
      if (cVar3 != '\0') {
        return 1;
      }
      if (0xd < (ushort)(uVar1 - 3000)) {
        uVar9 = *(uint *)(local_14 + 0xb0);
        if ((uVar9 & 0x180) == 0) {
          if ((uVar9 & 0x1800) == 0) {
            if ((uVar9 & 0x8000) == 0) {
              iVar8 = *(int *)(local_14 + 0xa4);
              if ((((0x22 < iVar8) && (iVar8 < 0x2b)) || (iVar8 == 0x32)) ||
                 ((iVar8 == 0x3a || (iVar8 == 0x3e)))) {
                if (uVar1 == 0x1f48) {
                  FUN_0069c060(local_10,0);
                  return 1;
                }
                sVar5 = FUN_00718140(uVar12);
                if (0 < sVar5) {
                  FUN_00698df0(local_10,1,sVar5);
                  return 1;
                }
                goto LAB_0071a584;
              }
              uVar15 = 0x24cb;
              goto LAB_0071a953;
            }
            if (((uVar1 == 0x1f48) || (uVar1 == 0x1f4c)) && (*(short *)(iVar8 + 0x96) != 0)) {
              if (DAT_00d76c38 == 0) {
                return 1;
              }
              uVar4 = FUN_006d7760(local_8);
              local_18 = (undefined1 *)0xffffffff;
              local_14 = 0xffffffff;
              FUN_00692230(0,uVar4,&local_18,&local_14);
              if ((short)local_18 == -1) {
                return 0;
              }
              if ((short)local_14 == -1) {
                return 0;
              }
              FUN_00638fc0(local_18,local_14);
              return 1;
            }
          }
          else if ((((uVar1 == 0x1f48) || (uVar1 == 0x1f4b)) && (5 < *(ushort *)(iVar8 + 0xbe))) &&
                  (*(ushort *)(iVar8 + 0xbe) < 0xb)) {
            if (DAT_00d76c38 == 0) {
              return 1;
            }
            uVar4 = FUN_006d7760(local_8);
            local_18 = (undefined1 *)0xffffffff;
            local_14 = 0xffffffff;
            FUN_00692230(0,uVar4,&local_18,&local_14);
            if ((short)local_18 == -1) {
              return 0;
            }
            if ((short)local_14 == -1) {
              return 0;
            }
            FUN_00638ea0(local_18,local_14);
            return 1;
          }
        }
        else if (((uVar1 == 0x1f48) || (uVar1 == 0x1f47)) &&
                ((*(ushort *)(iVar8 + 0xbe) != 0 && (*(ushort *)(iVar8 + 0xbe) < 6)))) {
          if (DAT_00d76c38 != 0) {
            uVar4 = FUN_006d7760(local_8);
            local_18 = (undefined1 *)0xffffffff;
            local_14 = 0xffffffff;
            FUN_00692230(0,uVar4,&local_18,&local_14);
            if ((short)local_18 == -1) {
              return 0;
            }
            if ((short)local_14 == -1) {
              return 0;
            }
            FUN_006387e0(local_18,local_14);
          }
          return 1;
        }
        local_18 = (undefined1 *)FUN_005f96d0(0x36ab);
        local_1c = 3;
        iVar8 = *DAT_00d76b9c;
        puVar10 = &local_1c;
        goto LAB_0071a57c;
      }
      iVar7 = *(int *)(local_14 + 0xa4);
      if (((iVar7 < 0x23) || (0x2a < iVar7)) && (iVar7 != 0x32)) {
        if ((((0 < iVar7) && (iVar7 < 0x15)) || ((0x35 < iVar7 && (iVar7 < 0x3a)))) ||
           ((0x3a < iVar7 && (iVar7 < 0x3d)))) {
          if (((iVar7 != 0x14) && ((iVar7 != 0x13 && (iVar7 != 0x39)))) ||
             (((*(byte *)(iVar8 + 0x91) & 0x60) == 0 ||
              (cVar3 = FUN_00692230(0,local_10,&local_c,&local_8), cVar3 == '\0')))) {
            if (uVar1 == 3000) {
              FUN_0069c060(local_10,0);
              return 1;
            }
            if ((uVar12 == 0xbc0) && (*(int *)(local_14 + 0xa8) == 7)) {
              FUN_00604210();
            }
            FUN_00698df0(local_10,0,uVar12 - 3000);
            return 1;
          }
          (**(code **)(*DAT_00d76b9c + 8))(0x71);
          local_1c = local_c & 0xffff;
          local_18 = (undefined1 *)(local_8 & 0xffff);
          local_20 = 0x12;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_20);
          local_1c = 0xf5;
          local_18 = (undefined1 *)0x0;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_1c);
          puVar10 = &local_1c;
          local_1c = 0x10b;
          local_18 = (undefined1 *)0xa;
          iVar8 = *DAT_00d76b9c;
          uVar15 = 0x71;
          goto LAB_0071a57f;
        }
        uVar15 = 0x24c9;
      }
      else {
        uVar15 = 0x24ca;
      }
LAB_0071a953:
      local_18 = (undefined1 *)FUN_005f96d0(uVar15);
      local_1c = 3;
      puVar10 = &local_1c;
    }
    else {
      local_20 = 2;
      local_1c = 0x3dab;
      local_18 = &DAT_00c4f132;
      puVar10 = &local_20;
    }
  }
  else {
    local_20 = 2;
    local_1c = 0x36ab;
    local_18 = &DAT_00c4f132;
    puVar10 = &local_20;
  }
  (**(code **)(*DAT_00d76b9c + 0x10))(7,puVar10);
LAB_0071a584:
  (**(code **)(*DAT_00d76b9c + 0x80))(2);
  return 0;
}



// --- FUN_0071aa90 @ 0071aa90 (305 bytes) ---

undefined4 * __fastcall FUN_0071aa90(undefined4 *param_1)

{
  uint uVar1;
  undefined1 local_1c [4];
  undefined4 *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c03a8b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = param_1;
  FUN_009bf5e0();
  *param_1 = CEquipmentUI::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  *(undefined2 *)(param_1 + 0x2d) = 0;
  *(undefined2 *)((int)param_1 + 0xb6) = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  *(undefined2 *)(param_1 + 0x39) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xe6) = 0xffff;
  local_8 = 2;
  *(undefined1 *)(param_1 + 0x38) = 0;
  *(undefined2 *)((int)param_1 + 0xe2) = 0;
  param_1[0x3a] = 0;
  FUN_009c0290(5);
  local_18 = (undefined4 *)param_1[0x32];
  if (local_18 < (uint)param_1[0x31]) {
    FUN_004dd294();
  }
  local_14 = param_1[0x31];
  if ((uint)param_1[0x32] < local_14) {
    FUN_004dd294();
  }
  FUN_00605470(local_1c,param_1 + 0x30,local_14,param_1 + 0x30,local_18);
  uVar1 = param_1[0x36];
  if (uVar1 < (uint)param_1[0x35]) {
    FUN_004dd294();
  }
  local_18 = (undefined4 *)param_1[0x35];
  if ((uint)param_1[0x36] < local_18) {
    FUN_004dd294();
  }
  FUN_00605470(local_1c,param_1 + 0x34,local_18,param_1 + 0x34,uVar1);
  DAT_00d76dcc = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0071abd0 @ 0071abd0 (1882 bytes) ---

void __fastcall FUN_0071abd0(int param_1)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = param_1;
  iVar3 = FUN_00604210();
  local_10 = *(int *)(iVar3 + 0x208);
  if (local_10 == 0) {
    return;
  }
  if (*(short *)(param_1 + 0xb6) == 0) {
    local_c = 3000;
    local_14 = FUN_006929d0(0);
    if (local_14 == 0) {
      return;
    }
    uVar5 = 1;
    iVar3 = local_14;
LAB_0071ac24:
    do {
      if ((*(int *)(iVar3 + 8) == 0) ||
         ((uint)(*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) >> 2) <= uVar5)) goto LAB_0071ad0c;
      local_c = local_c + 1;
      if ((uVar5 != 9) && (uVar5 < 0xe)) {
        cVar2 = FUN_006e3e40(&local_18,local_c,"..\\EquipmentUI.cpp");
        if (cVar2 == '\0') {
          return;
        }
        FUN_009c3970(0,0xffffffff);
        if (uVar5 == 8) {
          FUN_009c2280(0,1);
        }
        iVar3 = FUN_00694850(0,uVar5);
        if (iVar3 == 0) {
          return;
        }
        if (*(int *)(iVar3 + 0x5c) != 0) {
          uVar7 = 0;
          uVar6 = 1;
          uVar9 = uVar5;
          FUN_005ef690(1,0,uVar5);
          FUN_00603a70();
          cVar2 = FUN_00623d80(uVar6,uVar7,uVar9);
          if (cVar2 != '\0') {
            FUN_009c3970(1,1);
          }
          FUN_00719f20(iVar3,local_c);
          uVar5 = uVar5 + 1;
          iVar3 = local_14;
          goto LAB_0071ac24;
        }
        FUN_00718350(local_c);
        iVar3 = local_14;
      }
      uVar5 = uVar5 + 1;
    } while( true );
  }
  iVar3 = FUN_006929d0(1);
  if (iVar3 == 0) {
    return;
  }
  iVar3 = FUN_00694850(1,1);
  if (iVar3 == 0) {
    FUN_004fe8f0(0,"Equipment error: Can\'t get Kuso Head","UI.log","..\\EquipmentUI.cpp",0x200);
  }
  if (*(int *)(iVar3 + 0x5c) == 0) {
    FUN_00718350(0x1f41);
  }
  else {
    FUN_00719f20(iVar3,0x1f41);
  }
  iVar3 = FUN_00694850(1,6);
  if (iVar3 == 0) {
    FUN_004fe8f0(0,"Equipment error: Can\'t get Kuso Cloak","UI.log","..\\EquipmentUI.cpp",0x209);
  }
  if (*(int *)(iVar3 + 0x5c) == 0) {
    FUN_00718350(0x1f42);
  }
  else {
    FUN_00719f20(iVar3,0x1f42);
  }
  iVar3 = FUN_00694850(1,7);
  local_18 = iVar3;
  if (iVar3 == 0) {
    FUN_004fe8f0(0,"Equipment error: Can\'t get Kuso RHand","UI.log","..\\EquipmentUI.cpp",0x213);
  }
  if (*(int *)(iVar3 + 0x5c) == 0) {
    FUN_00718350(0x1f43);
  }
  else {
    FUN_00719f20(iVar3,0x1f43);
  }
  local_c = 0;
  cVar2 = FUN_006e3e40(&local_c,0x1f44,"..\\EquipmentUI.cpp");
  if (cVar2 != '\0') {
    FUN_009c2280(0,1);
  }
  iVar3 = FUN_00694850(1,8);
  local_14 = iVar3;
  if (iVar3 == 0) {
    FUN_004fe8f0(0,"Equipment error: Can\'t get Kuso LHand","UI.log","..\\EquipmentUI.cpp",0x222);
  }
  if (*(int *)(iVar3 + 0x5c) == 0) {
    FUN_00718350(0x1f44);
  }
  else {
    FUN_00719f20(iVar3,0x1f44);
  }
  iVar3 = FUN_00694850(1,2);
  if (iVar3 == 0) {
    FUN_004fe8f0(0,"Equipment error: Can\'t get Kuso Chest","UI.log","..\\EquipmentUI.cpp",0x22e);
  }
  if (*(int *)(iVar3 + 0x5c) == 0) {
    FUN_00718350(0x1f45);
  }
  else {
    FUN_00719f20(iVar3,0x1f45);
  }
  iVar3 = FUN_00694850(1,0xb);
  if (iVar3 == 0) {
    FUN_004fe8f0(0,"Equipment error: Can\'t get Kuso Trinket","UI.log","..\\EquipmentUI.cpp",0x23a);
  }
  if (*(int *)(iVar3 + 0x5c) == 0) {
    FUN_00718350(0x1f46);
  }
  else {
    FUN_00719f20(iVar3,0x1f46);
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar3 = FUN_00603a70();
  if (*(short *)(iVar3 + 0x358) == -1) {
LAB_0071b09f:
    FUN_00718350(0x1f47);
  }
  else {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar3 = FUN_00603a70();
    if (*(short *)(iVar3 + 0x35a) == -1) goto LAB_0071b09f;
    FUN_005ef690();
    iVar3 = FUN_00603a70();
    uVar5 = (uint)*(ushort *)(iVar3 + 0x35a);
    FUN_005ef690(uVar5);
    iVar3 = FUN_00603a70();
    iVar3 = FUN_00694510(*(undefined2 *)(iVar3 + 0x358),uVar5);
    if (iVar3 == 0) {
      FUN_004fe8f0(0,"Equipment error: Can\'t get ride_combine","UI.log","..\\EquipmentUI.cpp",0x24a
                  );
    }
    if (*(int *)(iVar3 + 0x5c) == 0) goto LAB_0071b09f;
    FUN_00719f20(iVar3,0x1f47);
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar3 = FUN_00603a70();
  if (*(short *)(iVar3 + 0x35c) == -1) {
LAB_0071b15c:
    FUN_00718350(0x1f4b);
  }
  else {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar3 = FUN_00603a70();
    if (*(short *)(iVar3 + 0x35e) == -1) goto LAB_0071b15c;
    FUN_005ef690();
    iVar3 = FUN_00603a70();
    uVar5 = (uint)*(ushort *)(iVar3 + 0x35e);
    FUN_005ef690(uVar5);
    iVar3 = FUN_00603a70();
    iVar3 = FUN_00694510(*(undefined2 *)(iVar3 + 0x35c),uVar5);
    if (iVar3 == 0) {
      FUN_004fe8f0(0,"Equipment error: Can\'t get chair_combine","UI.log","..\\EquipmentUI.cpp",
                   0x25b);
    }
    if (*(int *)(iVar3 + 0x5c) == 0) goto LAB_0071b15c;
    FUN_00719f20(iVar3,0x1f4b);
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar3 = FUN_00603a70();
  if (*(short *)(iVar3 + 0x360) == -1) {
LAB_0071b21a:
    FUN_00718350(0x1f4c);
  }
  else {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar3 = FUN_00603a70();
    if (*(short *)(iVar3 + 0x362) == -1) goto LAB_0071b21a;
    FUN_005ef690();
    iVar3 = FUN_00603a70();
    uVar5 = (uint)*(ushort *)(iVar3 + 0x362);
    FUN_005ef690(uVar5);
    iVar3 = FUN_00603a70();
    iVar3 = FUN_00694510(*(undefined2 *)(iVar3 + 0x360),uVar5);
    if (iVar3 == 0) {
      FUN_004fe8f0(0,"Equipment error: Can\'t get crystal_combo","UI.log","..\\EquipmentUI.cpp",
                   0x26d);
    }
    if (*(int *)(iVar3 + 0x5c) == 0) {
      FUN_00718350(0x1f4c);
    }
    else {
      FUN_00719f20(iVar3,0x1f4c);
    }
  }
  iVar3 = FUN_00694850(1,0xf);
  if (iVar3 == 0) {
    FUN_004fe8f0(0,"Equipment error: Can\'t get Kuso SoulCrystal","UI.log","..\\EquipmentUI.cpp",
                 0x27b);
  }
  if (*(int *)(iVar3 + 0x5c) == 0) {
    FUN_00718350(0x1f4a);
  }
  else {
    FUN_00719f20(iVar3,0x1f4a);
  }
  iVar3 = FUN_00694850(1,0x10);
  if (iVar3 == 0) {
    FUN_004fe8f0(0,"Equipment error: Can\'t get Souvenir","UI.log","..\\EquipmentUI.cpp",0x288);
  }
  if (*(int *)(iVar3 + 0x5c) == 0) {
    FUN_00718350(0x1f4d);
  }
  else {
    FUN_00719f20(iVar3,0x1f4d);
  }
  iVar3 = local_18;
  if (*(int *)(local_18 + 0x5c) == 0) {
    return;
  }
  if (*(int *)(local_14 + 0x5c) != 0) {
    return;
  }
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(local_18 + 0x5c));
  if (iVar4 == 0) {
    return;
  }
  if (*(int *)(iVar4 + 0xa8) != 9) {
    return;
  }
  FUN_00719f20(iVar3,0x1f44);
  cVar2 = FUN_006e3e40(&local_c,0x1f44,"..\\EquipmentUI.cpp");
  iVar3 = local_c;
  if (cVar2 == '\0') {
    return;
  }
LAB_0071b311:
  FUN_009c2280(1,0);
  puVar1 = (uint *)(*(int *)(iVar3 + 8) + 8);
  *puVar1 = *puVar1 | 8;
  return;
LAB_0071ad0c:
  iVar3 = FUN_00694850(0,7);
  iVar4 = FUN_00694850(0,8);
  if ((iVar3 == 0) || (iVar4 == 0)) {
    FUN_004fe8f0(0,"Equipment error: Can\'t get right(left) hand weapon","UI.log",
                 "..\\EquipmentUI.cpp",0x1de);
  }
  if (*(int *)(iVar3 + 0x5c) == 0) {
    return;
  }
  if (*(int *)(iVar4 + 0x5c) != 0) {
    return;
  }
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar3 + 0x5c));
  if (iVar4 == 0) {
    return;
  }
  if (*(int *)(iVar4 + 0xa8) != 9) {
    return;
  }
  FUN_00719f20(iVar3,0xbc0);
  local_10 = 0;
  cVar2 = FUN_006e3e40(&local_10,0xbc0,"..\\EquipmentUI.cpp");
  if (cVar2 == '\0') {
    return;
  }
  uVar8 = 7;
  uVar7 = 0;
  uVar6 = 1;
  FUN_005ef690(1,0,7);
  FUN_00603a70();
  cVar2 = FUN_00623d80(uVar6,uVar7,uVar8);
  iVar3 = local_10;
  if (cVar2 == '\0') {
    FUN_009c3970(0,0xffffffff);
  }
  else {
    FUN_009c3970(1,1);
  }
  goto LAB_0071b311;
}



// --- FUN_0071b330 @ 0071b330 (1325 bytes) ---

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0071b330(int param_1)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined8 uVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  int local_7c [4];
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 local_48 [4];
  undefined4 *local_44;
  int local_40;
  int local_3c;
  int local_38;
  int *local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined1 local_14 [4];
  uint local_10;
  int local_c;
  uint local_8;
  
  local_c = param_1;
  iVar4 = FUN_00604210();
  _memset(local_7c + 1,0,0x30);
  local_7c[0] = *(int *)(iVar4 + 0x20);
  local_7c[1] = *(undefined4 *)(iVar4 + 0x30);
  local_7c[2] = *(undefined4 *)(iVar4 + 0x24);
  uVar1 = *(uint *)(param_1 + 200);
  local_7c[3] = *(undefined4 *)(iVar4 + 0x2c);
  local_6c = *(undefined4 *)(iVar4 + 0x28);
  local_68 = *(undefined4 *)(iVar4 + 0x54);
  local_64 = *(undefined4 *)(iVar4 + 0x58);
  local_60 = *(undefined4 *)(iVar4 + 0x5c);
  local_5c = *(undefined4 *)(iVar4 + 0x60);
  local_58 = *(undefined4 *)(iVar4 + 100);
  local_54 = *(undefined4 *)(iVar4 + 0x70);
  local_50 = *(undefined4 *)(iVar4 + 0x74);
  local_4c = *(undefined4 *)(iVar4 + 0x6c);
  if (uVar1 < *(uint *)(param_1 + 0xc4)) {
    FUN_004dd294();
  }
  local_8 = *(uint *)(param_1 + 0xc4);
  if (*(uint *)(param_1 + 200) < local_8) {
    FUN_004dd294();
  }
  FUN_00605470(local_48,param_1 + 0xc0,local_8,param_1 + 0xc0,uVar1);
  local_8 = *(int *)(iVar4 + 0x20) - *(int *)(iVar4 + 0x84);
  FUN_00ba9d20(&local_8);
  local_8 = *(int *)(iVar4 + 0x30) - *(int *)(iVar4 + 0x94);
  local_18 = iVar4 + 0x94;
  FUN_00ba9d20(&local_8);
  local_8 = *(int *)(iVar4 + 0x24) - *(int *)(iVar4 + 0x88);
  local_1c = iVar4 + 0x88;
  FUN_00ba9d20(&local_8);
  local_8 = *(int *)(iVar4 + 0x2c) - *(int *)(iVar4 + 0x90);
  local_20 = iVar4 + 0x90;
  FUN_00ba9d20(&local_8);
  local_8 = *(int *)(iVar4 + 0x28) - *(int *)(iVar4 + 0x8c);
  local_24 = iVar4 + 0x8c;
  FUN_00ba9d20(&local_8);
  local_8 = *(int *)(iVar4 + 0x54) - *(int *)(iVar4 + 0x98);
  local_28 = iVar4 + 0x98;
  FUN_00ba9d20(&local_8);
  local_8 = *(int *)(iVar4 + 0x58) - *(int *)(iVar4 + 0x9c);
  local_2c = iVar4 + 0x9c;
  FUN_00ba9d20(&local_8);
  local_8 = *(int *)(iVar4 + 0x5c) - *(int *)(iVar4 + 0xa0);
  local_30 = iVar4 + 0xa0;
  FUN_00ba9d20(&local_8);
  local_34 = (int *)(iVar4 + 0xa4);
  local_8 = *(int *)(iVar4 + 0x60) - *local_34;
  FUN_00ba9d20(&local_8);
  local_8 = *(int *)(iVar4 + 100) - *(int *)(iVar4 + 0xa8);
  local_38 = iVar4 + 0xa8;
  FUN_00ba9d20(&local_8);
  local_8 = *(int *)(iVar4 + 0x70) - *(int *)(iVar4 + 0xb0);
  local_3c = iVar4 + 0xb0;
  FUN_00ba9d20(&local_8);
  local_8 = *(int *)(iVar4 + 0x74) - *(int *)(iVar4 + 0xb4);
  local_40 = iVar4 + 0xb4;
  FUN_00ba9d20(&local_8);
  local_8 = *(int *)(iVar4 + 0x6c) - *(int *)(iVar4 + 0xac);
  local_44 = (undefined4 *)(iVar4 + 0xac);
  FUN_00ba9d20(&local_8);
  iVar2 = local_c;
  local_10 = *(uint *)(local_c + 0xd8);
  iVar7 = local_c + 0xd0;
  if (local_10 < *(uint *)(local_c + 0xd4)) {
    FUN_004dd294();
  }
  local_8 = *(uint *)(iVar2 + 0xd4);
  if (*(uint *)(iVar2 + 0xd8) < local_8) {
    FUN_004dd294();
  }
  FUN_00605470(local_14,iVar7,local_8,iVar7,local_10);
  FUN_00ba9d20(iVar4 + 0x84);
  FUN_00ba9d20(local_18);
  FUN_00ba9d20(local_1c);
  FUN_00ba9d20(local_20);
  FUN_00ba9d20(local_24);
  FUN_00ba9d20(local_28);
  FUN_00ba9d20(local_2c);
  FUN_00ba9d20(local_30);
  FUN_00ba9d20(local_34);
  FUN_00ba9d20(local_38);
  FUN_00ba9d20(local_3c);
  FUN_00ba9d20(local_40);
  FUN_00ba9d20(local_44);
  local_8 = 0;
  iVar4 = 0;
  do {
    if (*(int *)(local_c + 4) != 0) {
      uVar10 = 0;
      pTVar9 = &CText::RTTI_Type_Descriptor;
      uVar8 = 0xd3e25400000000;
      uVar5 = FUN_009c0700(local_8 + 0xfab);
      piVar6 = (int *)___RTDynamicCast(uVar5,uVar8,pTVar9,uVar10);
      if (piVar6 == (int *)0x0) {
        FUN_009bfc70("..\\EquipmentUI.cpp",local_8 + 0xfab);
      }
      else {
        if ((local_8 == 10) || (local_8 == 0xb)) {
          if ((*(int *)(param_1 + 0xc4) == 0) ||
             ((uint)(*(int *)(param_1 + 200) - *(int *)(param_1 + 0xc4) >> 2) <= local_8)) {
            FUN_004dd294();
          }
          iVar2 = *(int *)(param_1 + 0xc4);
          if (*(int *)(iVar4 + iVar2) < 1) {
            if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 200) - iVar2 >> 2) <= local_8)) {
              FUN_004dd294();
            }
            local_44 = (undefined4 *)(*piVar6 + 0x48);
            fVar3 = (float)*(int *)((int)local_7c + iVar4) * _DAT_00c48178;
            if (*(int *)(iVar4 + *(int *)(param_1 + 0xc4)) < 0) {
              FUN_004fea80("%.02f",(double)fVar3,0xff,1);
            }
            else {
              FUN_004fea80("%.02f",(double)fVar3,0xffffff,1);
            }
          }
          else {
            local_44 = (undefined4 *)(*piVar6 + 0x48);
            FUN_004fea80("%.02f",(double)((float)*(int *)((int)local_7c + iVar4) * _DAT_00c48178),
                         0x40ff00,1);
          }
        }
        else {
          if ((*(int *)(param_1 + 0xc4) == 0) ||
             ((uint)(*(int *)(param_1 + 200) - *(int *)(param_1 + 0xc4) >> 2) <= local_8)) {
            FUN_004dd294();
          }
          iVar2 = *(int *)(param_1 + 0xc4);
          if (*(int *)(iVar4 + iVar2) < 1) {
            if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 200) - iVar2 >> 2) <= local_8)) {
              FUN_004dd294();
            }
            local_44 = (undefined4 *)(*piVar6 + 0x48);
            if (*(int *)(iVar4 + *(int *)(param_1 + 0xc4)) < 0) {
              FUN_004fea80(&DAT_00c89c54,*(undefined4 *)((int)local_7c + iVar4),0xff,1);
              (*(code *)*local_44)();
              goto LAB_0071b838;
            }
            FUN_004fea80(&DAT_00c89c54,*(undefined4 *)((int)local_7c + iVar4),0xffffff,1);
          }
          else {
            local_44 = (undefined4 *)(*piVar6 + 0x48);
            FUN_004fea80(&DAT_00c89c54,*(undefined4 *)((int)local_7c + iVar4),0x40ff00,1);
          }
        }
        (*(code *)*local_44)();
      }
    }
LAB_0071b838:
    iVar2 = local_8 + 0xfac;
    iVar4 = iVar4 + 4;
    local_8 = local_8 + 1;
    if (0xfb7 < iVar2) {
      return;
    }
  } while( true );
}



// --- FUN_0071b860 @ 0071b860 (66 bytes) ---

void __fastcall FUN_0071b860(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_009bf150();
  if (cVar1 != '\0') {
    FUN_007185c0(*(short *)(param_1 + 0xb6) == 1);
    FUN_0071b330();
    FUN_007184e0();
    FUN_007188d0();
    FUN_0071abd0();
    return;
  }
  return;
}



// --- FUN_0071b8b0 @ 0071b8b0 (164 bytes) ---

void __thiscall FUN_0071b8b0(int param_1,undefined4 param_2)

{
  char cVar1;
  
  FUN_009bfd00(param_2);
  if ((char)param_2 == '\0') {
    if (*(int **)(param_1 + 0xac) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xac) + 0xa4))();
      *(undefined4 *)(param_1 + 0xac) = 0;
    }
    if (*(int **)(param_1 + 0xb0) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xb0) + 0xa4))();
      *(undefined4 *)(param_1 + 0xb0) = 0;
    }
    *(undefined4 *)(param_1 + 0xac) = 0;
  }
  else {
    cVar1 = FUN_009bf150();
    if (cVar1 != '\0') {
      FUN_007185c0(*(short *)(param_1 + 0xb6) == 1);
      FUN_0071b330();
      FUN_007184e0();
      FUN_007188d0();
      FUN_0071abd0();
      return;
    }
  }
  return;
}



// --- FUN_0071b960 @ 0071b960 (1386 bytes) ---

undefined4 __thiscall FUN_0071b960(int *param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int *local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if ((int *)param_1[0x2b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2b] + 0xa4))();
    param_1[0x2b] = 0;
  }
  if ((int *)param_1[0x2c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2c] + 0xa4))();
    param_1[0x2c] = 0;
  }
  if ((uVar1 - 3000 < 0xe) && (param_1[0x3a] == 0xb)) goto LAB_0071bd43;
  if (*(short *)((int)param_1 + 0xe2) == 1) {
    FUN_00719c00(uVar1);
    *(undefined2 *)(param_1 + 0x39) = 0xffff;
    *(undefined2 *)((int)param_1 + 0xe6) = 0xffff;
    *(undefined2 *)((int)param_1 + 0xe2) = 0;
    param_2 = 0x6f;
    (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_2);
    param_2 = 0x71;
    (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_2);
    return 1;
  }
  if (uVar1 < 0xbc8) {
    if (uVar1 == 0xbc7) {
      piVar3 = (int *)(**(code **)(*param_1 + 0x20))();
      local_10 = piVar3[3] - piVar3[1];
      local_14 = piVar3[2] - *piVar3;
      local_34 = 0x3ea;
      local_30 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xbb,&local_34);
      cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0xd1);
      if (cVar2 == '\0') {
        (**(code **)(*DAT_00d76b9c + 8))(0xd1);
        local_40 = &local_14;
        local_44 = 0x48;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xd1,&local_44);
      }
      else {
        local_3c = 0x3ea;
        local_38 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xd1,&local_3c);
      }
    }
    else {
      if (uVar1 == 0x7d1) {
        if (param_1[0x2a] != 0) {
          FUN_009c0f00(1);
          FUN_009c0fe0();
        }
        if (param_1[0x29] != 0) {
          FUN_009c0f00(0);
        }
        if (*(short *)((int)param_1 + 0xb6) == 1) {
          return 1;
        }
        *(undefined2 *)((int)param_1 + 0xb6) = 1;
        FUN_0071b860();
        FUN_009c0570(*(undefined4 *)(*(int *)(param_1[1] + 8) + 4),0x10000,0);
        puVar6 = &local_2c;
        local_2c = 0x3ea;
        local_28 = 1;
        uVar5 = 0x48;
        goto LAB_0071bce3;
      }
      if (uVar1 == 0x7d2) {
        if (param_1[0x2a] != 0) {
          FUN_009c0f00(0);
        }
        if (param_1[0x29] != 0) {
          FUN_009c0f00(1);
          FUN_009c0fe0();
        }
        if (*(short *)((int)param_1 + 0xb6) == 0) {
          return 1;
        }
        *(undefined2 *)((int)param_1 + 0xb6) = 0;
        FUN_0071b860();
        FUN_009c0570(*(undefined4 *)(*(int *)(param_1[1] + 8) + 4),0x10000,0);
        local_24 = 0x3ea;
        local_20 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_24);
      }
      else if (uVar1 == 0xbc6) {
        piVar3 = (int *)(**(code **)(*param_1 + 0x20))();
        local_10 = piVar3[3] - piVar3[1];
        local_14 = piVar3[2] - *piVar3;
        local_c = 0x3ea;
        local_8 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xd1,&local_c);
        local_18 = &local_14;
        local_1c = 0x48;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xbb,&local_1c);
        puVar6 = &param_2;
        param_2 = 0x3ed;
        uVar5 = 0xbb;
        goto LAB_0071bce3;
      }
    }
  }
  else if (uVar1 == 0x1389) {
    puVar6 = &local_4c;
    local_4c = 0x3ea;
    local_48 = 1;
    uVar5 = 5;
LAB_0071bce3:
    (**(code **)(*DAT_00d76b9c + 0x10))(uVar5,puVar6);
  }
  else if (uVar1 == 9000) {
    if (*(short *)((int)param_1 + 0xb6) != 0) {
      puVar6 = &local_58;
      local_58 = 0xd8;
      local_54 = 5;
      local_50 = 0x20d6;
      uVar5 = 0x48;
      goto LAB_0071bce3;
    }
    local_64 = 0xd8;
    local_60 = 5;
    local_5c = 0x20d5;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_64);
  }
  FUN_005ec360();
  cVar2 = FUN_005ec040(4);
  if (cVar2 != '\0') {
    iVar4 = FUN_00604210();
    if (*(int *)(iVar4 + 0x208) == 0) {
      return 0;
    }
    cVar2 = FUN_007180f0(uVar1);
    if (cVar2 != '\0') {
      if (uVar1 - 3000 < 0xe) {
        if (param_1[0x3a] != 0xb) {
          if (*(short *)((int)param_1 + 0xe2) == 1) {
            FUN_00719c00(uVar1);
            *(undefined2 *)(param_1 + 0x39) = 0xffff;
            *(undefined2 *)((int)param_1 + 0xe6) = 0xffff;
            *(undefined2 *)((int)param_1 + 0xe2) = 0;
            param_2 = 0x6f;
            (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_2);
            param_2 = 0x71;
            (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_2);
            return 1;
          }
          FUN_00697620(uVar1 - 3000,0);
          return 1;
        }
LAB_0071bd43:
        FUN_00718080(uVar1);
        return 1;
      }
      if (uVar1 == 0x1f47) {
        param_2 = 0;
        cVar2 = FUN_006e3e40(&param_2,0x1f47,"..\\EquipmentUI.cpp");
        if ((cVar2 != '\0') && (*(int *)(param_2 + 0x1c) != 0)) {
          FUN_006387e0(0xffffffff,0xffffffff);
          return 1;
        }
      }
      else if (uVar1 == 0x1f4b) {
        param_2 = 0;
        cVar2 = FUN_006e3e40(&param_2,0x1f4b,"..\\EquipmentUI.cpp");
        if ((cVar2 != '\0') && (*(int *)(param_2 + 0x1c) != 0)) {
          FUN_00638ea0(0xffffffff,0xffffffff);
          return 1;
        }
      }
      else if (uVar1 == 0x1f4c) {
        param_2 = 0;
        cVar2 = FUN_006e3e40(&param_2,0x1f4c,"..\\EquipmentUI.cpp");
        if ((cVar2 != '\0') && (*(int *)(param_2 + 0x1c) != 0)) {
          FUN_00638fc0(0xffffffff,0xffffffff);
          return 1;
        }
      }
      else {
        uVar7 = 1;
        uVar5 = FUN_00718140(uVar1);
        FUN_00697620(uVar5,uVar7);
      }
    }
  }
  return 1;
}



// --- FUN_0071bed0 @ 0071bed0 (678 bytes) ---

undefined4 __thiscall FUN_0071bed0(int *param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  int *local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar4 = *param_2;
  if (iVar4 < 0x3ea) {
    if (iVar4 == 0x3e9) {
      cVar1 = FUN_009bf710();
      if (cVar1 != '\0') {
        piVar2 = (int *)(**(code **)(*param_1 + 0x20))();
        local_14 = (DAT_00d71354 / 2 - piVar2[2]) + *piVar2;
        local_10 = (DAT_00d71358 - (piVar2[3] - piVar2[1])) / 2;
        (**(code **)(*param_1 + 0x1c))(&local_14,0);
      }
      uVar3 = (**(code **)(*DAT_00d76c38 + 0x20))();
      cVar1 = FUN_009bf160(uVar3);
      if ((cVar1 != '\0') || (cVar1 = FUN_009bf710(), cVar1 != '\0')) {
        piVar2 = (int *)(**(code **)(*param_1 + 0x20))();
        local_1c = piVar2[2];
        local_18 = piVar2[1];
        local_20 = &local_1c;
        local_24 = 0x48;
        (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_24);
        cVar1 = FUN_009bf710();
        if (cVar1 != '\0') {
          local_2c = (DAT_00d71354 / 2 - piVar2[2]) + *piVar2;
          local_28 = (DAT_00d71358 - (piVar2[3] - piVar2[1])) / 2;
          (**(code **)(*param_1 + 0x1c))(&local_2c,0);
          iVar4 = (**(code **)(*param_1 + 0x20))();
          uVar3 = *(undefined4 *)(iVar4 + 4);
          iVar4 = (**(code **)(*param_1 + 0x20))();
          local_34 = *(undefined4 *)(iVar4 + 8);
          local_38 = &local_34;
          local_3c = 0x48;
          local_30 = uVar3;
          (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_3c);
        }
      }
      (**(code **)(*param_1 + 0x5c))(1);
      return 1;
    }
    switch(iVar4) {
    case 0x48:
      local_8 = ((undefined4 *)param_2[1])[1];
      local_c = *(undefined4 *)param_2[1];
      (**(code **)(*param_1 + 0x1c))(&local_c,0);
      return 1;
    case 0x68:
      if (param_1[0x3a] != param_2[1]) {
        param_1[0x3a] = param_2[1];
        return 1;
      }
      break;
    case 0x6f:
      *(undefined2 *)(param_1 + 0x39) = 0xffff;
      *(undefined2 *)((int)param_1 + 0xe6) = 0xffff;
      *(undefined2 *)((int)param_1 + 0xe2) = 0;
      return 0xffffff01;
    case 0xea:
      *(short *)(param_1 + 0x39) = (short)param_2[1];
      *(short *)((int)param_1 + 0xe6) = (short)param_2[2];
      *(undefined2 *)((int)param_1 + 0xe2) = 1;
      return 1;
    }
  }
  else if (iVar4 == 0x3ea) {
    (**(code **)(*param_1 + 0x5c))(0);
  }
  else {
    if (iVar4 == 0x3ec) {
      FUN_0071b860();
      return 1;
    }
    if (iVar4 == 0x3ed) {
      cVar1 = FUN_009bf150();
      if (cVar1 != '\0') {
        local_44 = 0x3ea;
        local_40 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(5,&local_44);
        return 1;
      }
      FUN_0071b860();
      param_2 = (int *)0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(5,&param_2);
      return 1;
    }
  }
  return 1;
}



// --- FUN_0071c230 @ 0071c230 (552 bytes) ---

byte __thiscall FUN_0071c230(int *param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  bool bVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  uint local_8;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006e3de0(param_1 + 0x29,0x7d2,"..\\EquipmentUI.cpp");
  param_2._3_1_ = bVar2 & 1;
  if ((bVar2 & 1) != 0) {
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x146);
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      iVar4 = iVar4 + 4;
    }
    else {
      iVar4 = *(int *)(iVar4 + 4);
    }
    FUN_009c15e0(iVar4);
    FUN_009c0f00(1);
    FUN_009c0fe0();
  }
  bVar2 = FUN_006e3de0(param_1 + 0x2a,0x7d1,"..\\EquipmentUI.cpp");
  if ((param_2._3_1_ & bVar2) != 0) {
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x154);
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      iVar4 = iVar4 + 4;
    }
    else {
      iVar4 = *(int *)(iVar4 + 4);
    }
    FUN_009c15e0(iVar4);
    FUN_009c0f00(0);
  }
  cVar1 = FUN_009bf150();
  if (cVar1 != '\0') {
    FUN_007185c0(*(short *)((int)param_1 + 0xb6) == 1);
    FUN_0071b330();
    FUN_007184e0();
    FUN_007188d0();
    FUN_0071abd0();
  }
  bVar3 = FUN_006d36d0(param_1[1],0xfa1,0x145,"..\\EquipmentUI.cpp");
  param_2._3_1_ = param_2._3_1_ & bVar2 & bVar3;
  piVar6 = (int *)0x0;
  local_8 = 0xfb8;
  do {
    if (param_1[1] == 0) {
      bVar7 = false;
    }
    else {
      uVar11 = 0;
      pTVar10 = &CText::RTTI_Type_Descriptor;
      pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar8 = 0;
      uVar5 = FUN_009c0700(local_8);
      piVar6 = (int *)___RTDynamicCast(uVar5,uVar8,pTVar9,pTVar10,uVar11);
      if (piVar6 == (int *)0x0) {
        FUN_009bfc70("..\\EquipmentUI.cpp",local_8);
      }
      bVar7 = piVar6 != (int *)0x0;
    }
    uVar5 = DAT_00d44290;
    param_2._3_1_ = param_2._3_1_ & bVar7;
    if (param_2._3_1_ != 0) {
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(local_8 - 0xe71);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        iVar4 = iVar4 + 4;
      }
      else {
        iVar4 = *(int *)(iVar4 + 4);
      }
      (**(code **)(*piVar6 + 0x48))(iVar4,uVar5,1);
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(local_8 + 0x18f7);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        iVar4 = iVar4 + 4;
      }
      else {
        iVar4 = *(int *)(iVar4 + 4);
      }
      FUN_009c4a70(iVar4);
    }
    local_8 = local_8 + 1;
  } while (local_8 < 0xfc5);
  if (param_2._3_1_ != 0) {
    (**(code **)(*param_1 + 0x5c))(0);
    FUN_009bfcb0();
    FUN_009bfa80("EQUIPMENT",0);
    *(undefined2 *)((int)param_1 + 0xb6) = 0;
  }
  return param_2._3_1_;
}



// --- FUN_0071c460 @ 0071c460 (36 bytes) ---

undefined4 * __thiscall FUN_0071c460(undefined4 *param_1,byte param_2)

{
  *param_1 = CEquItemBindWnd::vftable;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0071c490 @ 0071c490 (30 bytes) ---

undefined4 __thiscall FUN_0071c490(undefined4 param_1,byte param_2)

{
  FUN_00718af0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0071c4c0 @ 0071c4c0 (128 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FUN_0071c4c0(undefined4 *param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
            undefined2 param_5,undefined2 param_6,int param_7)

{
  FUN_009ce420();
  param_1[0x34] = param_2;
  *(undefined2 *)(param_1 + 0x36) = param_5;
  *(undefined2 *)(param_1 + 0x35) = param_3;
  *param_1 = CConfirmWnd::vftable;
  *(undefined2 *)((int)param_1 + 0xd6) = param_4;
  *(undefined2 *)((int)param_1 + 0xda) = param_6;
  param_1[0x37] = param_7;
  if (param_7 == 0x2e) {
    _DAT_00d76de0 = param_1;
    return param_1;
  }
  if (param_7 == 0x2f) {
    _DAT_00d76de4 = param_1;
    return param_1;
  }
  _DAT_00d76de8 = param_1;
  return param_1;
}



// --- FUN_0071c590 @ 0071c590 (161 bytes) ---

undefined4 * __thiscall
FUN_0071c590(undefined4 *param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
            undefined4 param_5,undefined2 param_6,undefined2 param_7)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c03aa8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ce420();
  *(undefined2 *)(param_1 + 0x34) = param_3;
  *(undefined2 *)((int)param_1 + 0xd2) = param_4;
  *(undefined2 *)(param_1 + 0x35) = param_6;
  *(undefined2 *)((int)param_1 + 0xd6) = param_7;
  *param_1 = CElfItemBindWnd::vftable;
  param_1[0x36] = param_2;
  param_1[0x37] = param_5;
  *(undefined2 *)(param_1 + 0x38) = 0;
  local_8 = 0;
  if (DAT_00d76dec != (int *)0x0) {
    (**(code **)(*DAT_00d76dec + 0xa4))();
  }
  DAT_00d76dec = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0071c660 @ 0071c660 (50 bytes) ---

void __fastcall FUN_0071c660(int param_1)

{
  if (DAT_00d76c38 != 0) {
    FUN_006d76b0();
    if (*(short *)(param_1 + 0xe0) != 0) {
      FUN_006d9840(*(short *)(param_1 + 0xe0));
    }
  }
  FUN_009ce1f0();
  return;
}



// --- FUN_0071c6a0 @ 0071c6a0 (27 bytes) ---

void __fastcall FUN_0071c6a0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00604180(*(undefined2 *)(param_1 + 0xb0));
  *(undefined4 *)(param_1 + 0xb4) = uVar1;
  return;
}



// --- FUN_0071c6d0 @ 0071c6d0 (41 bytes) ---

void __thiscall FUN_0071c6d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_009bf1a0(param_2,param_3);
  if (*(int *)(param_1 + 0xb4) != 0) {
    FUN_006a72a0();
  }
  return;
}



// --- FUN_0071c700 @ 0071c700 (115 bytes) ---

uint __fastcall FUN_0071c700(int param_1)

{
  int iVar1;
  uint in_EAX;
  uint uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0xb4) != 0) {
    uVar2 = 0;
    iVar3 = 0;
    do {
      iVar1 = *(int *)(param_1 + 0xb4);
      if (3 < uVar2) {
        FUN_004fe8f0(0,"_index < X_SKILL_AMOUNT","error.log",
                     "d:\\workspace\\dj_ud\\elfonline\\elfclient\\ui_game\\../Game/Elf.h",499);
      }
      in_EAX = *(uint *)(iVar3 + 0x2ac + iVar1);
      if ((0 < (int)in_EAX) && ((int)in_EAX < 4)) {
        return CONCAT31((int3)(in_EAX >> 8),1);
      }
      iVar3 = iVar3 + 0x10;
      uVar2 = uVar2 + 1;
    } while (iVar3 < 0x40);
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_0071c780 @ 0071c780 (5 bytes) ---

undefined2 FUN_0071c780(void)

{
  return 0xfa1;
}



// --- FUN_0071c790 @ 0071c790 (5 bytes) ---

undefined2 FUN_0071c790(void)

{
  return 0xfa5;
}



// --- FUN_0071c7a0 @ 0071c7a0 (12 bytes) ---

undefined1 __fastcall FUN_0071c7a0(int param_1)

{
  *(undefined1 *)(param_1 + 0xd2) = 0;
  return 0;
}



// --- FUN_0071c7b0 @ 0071c7b0 (131 bytes) ---

void FUN_0071c7b0(short *param_1,short *param_2,char *param_3)

{
  char cVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  
  sVar2 = (short)param_3;
  do {
    cVar1 = *param_3;
    param_3 = param_3 + 1;
  } while (cVar1 != '\0');
  sVar3 = (short)param_3 - (sVar2 + 1);
  iVar4 = FUN_0060aa80();
  sVar2 = (short)(0xa0 / (longlong)*(int *)(iVar4 + 0x218));
  if (sVar3 <= sVar2) {
    iVar4 = sVar3 * 7 + -7;
    *param_1 = ((short)(iVar4 / 0xf) + (short)(iVar4 >> 0x1f)) -
               (short)((longlong)iVar4 * 0x88888889 >> 0x3f);
    return;
  }
  *param_1 = 9;
  *param_2 = *param_2 + sVar3 / sVar2;
  return;
}



// --- FUN_0071c840 @ 0071c840 (108 bytes) ---

undefined1 __fastcall FUN_0071c840(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0xb4) != 0) {
    uVar3 = 0;
    uVar2 = 0;
    do {
      iVar1 = *(int *)(param_1 + 0xb4);
      if (3 < uVar3) {
        FUN_004fe8f0(0,"_index < X_SKILL_AMOUNT","error.log",
                     "d:\\workspace\\dj_ud\\elfonline\\elfclient\\ui_game\\../Game/Elf.h",499);
      }
      if (0 < *(int *)(uVar2 + 0x2ac + iVar1)) {
        return 1;
      }
      uVar2 = uVar2 + 0x10;
      uVar3 = uVar3 + 1;
    } while (uVar2 < 0x40);
  }
  return 0;
}



// --- FUN_0071c8c0 @ 0071c8c0 (169 bytes) ---

void __fastcall FUN_0071c8c0(int param_1)

{
  undefined4 local_8;
  
  if (*(int *)(param_1 + 0x130) != 0) {
    local_8 = 0xbe;
    (**(code **)(*DAT_00d76b9c + 0x10))(*(undefined4 *)(*(int *)(param_1 + 0x130) + 0xa4),&local_8);
  }
  if (*(int *)(param_1 + 0x134) != 0) {
    local_8 = 0xbe;
    (**(code **)(*DAT_00d76b9c + 0x10))(*(undefined4 *)(*(int *)(param_1 + 0x134) + 0xa4),&local_8);
  }
  if (*(int *)(param_1 + 0x138) != 0) {
    local_8 = 0xbe;
    (**(code **)(*DAT_00d76b9c + 0x10))(*(undefined4 *)(*(int *)(param_1 + 0x138) + 0xa4),&local_8);
  }
  if (*(int *)(param_1 + 0x13c) != 0) {
    local_8 = 0xbe;
    (**(code **)(*DAT_00d76b9c + 0x10))(*(undefined4 *)(*(int *)(param_1 + 0x13c) + 0xa4),&local_8);
  }
  return;
}



// --- FUN_0071c990 @ 0071c990 (34 bytes) ---

void __fastcall FUN_0071c990(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xb4) != 0) {
    iVar1 = FUN_00604210();
    FUN_006ab5b0(*(undefined4 *)(iVar1 + 0x1c));
  }
  return;
}



// --- FUN_0071c9c0 @ 0071c9c0 (121 bytes) ---

void __fastcall FUN_0071c9c0(int param_1)

{
  if (*(char *)(param_1 + 0xd5) != '\0') {
    *(undefined1 *)(param_1 + 0xd5) = 0;
    if (*(int *)(param_1 + 0xbc) != 0) {
      if (*(int *)(param_1 + 0xe4) != 0) {
        FUN_009c0c40();
        FUN_009c0a70(*(undefined4 *)(param_1 + 0xe4));
        *(undefined4 *)(param_1 + 0xe4) = 0;
      }
      if (*(int *)(param_1 + 0xe0) != 0) {
        FUN_009c0a70(*(int *)(param_1 + 0xe0));
        *(undefined4 *)(param_1 + 0xe0) = 0;
      }
    }
    if (*(int *)(param_1 + 0xb4) != 0) {
      FUN_006a7e10();
      return;
    }
  }
  return;
}



// --- FUN_0071ca50 @ 0071ca50 (90 bytes) ---

void __fastcall FUN_0071ca50(int param_1)

{
  int iVar1;
  
  if ((DAT_00d76c38 != 0) && (*(int *)(param_1 + 0xe0) == 0)) {
    FUN_006d9840(*(undefined2 *)(param_1 + 0xd8));
  }
  iVar1 = DAT_00d76df0;
  if ((*(int *)(param_1 + 0xdc) != 0x2b) && (iVar1 = DAT_00d76df4, *(int *)(param_1 + 0xdc) != 0x2c)
     ) {
    iVar1 = DAT_00d76df8;
  }
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x140) = 0;
  }
  FUN_009ce1f0();
  return;
}



// --- FUN_0071cab0 @ 0071cab0 (156 bytes) ---

void __fastcall FUN_0071cab0(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))();
  iVar1 = param_1[4];
  if (iVar1 == 0x2b) {
    local_10 = ((piVar2[1] - piVar2[3]) + DAT_00d71358) / 2;
    local_14 = 200;
    (**(code **)(*param_1 + 0x1c))(&local_14,0);
  }
  else {
    if (iVar1 == 0x2c) {
      FUN_009bfcb0();
      return;
    }
    if (iVar1 == 0x2d) {
      local_c = (*piVar2 - piVar2[2]) + -200 + DAT_00d71354;
      local_8 = ((piVar2[1] - piVar2[3]) + DAT_00d71358) / 2;
      (**(code **)(*param_1 + 0x1c))(&local_c,0);
      return;
    }
  }
  return;
}



// --- FUN_0071cb50 @ 0071cb50 (209 bytes) ---

void FUN_0071cb50(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = 0x2e;
  iVar1 = 3;
  do {
    if (iVar2 != param_1) {
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(iVar2,&local_c);
    }
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar2 = 0x31;
  iVar1 = 3;
  do {
    if (iVar2 != param_1) {
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(iVar2,&local_c);
    }
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar2 = 0x37;
  iVar1 = 3;
  do {
    if (iVar2 != param_1) {
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(iVar2,&local_c);
    }
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar2 = 0x34;
  iVar1 = 3;
  do {
    if (iVar2 != param_1) {
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(iVar2,&local_c);
    }
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// --- FUN_0071cc30 @ 0071cc30 (375 bytes) ---

void __fastcall FUN_0071cc30(int param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  code *pcVar5;
  int local_10;
  int *local_c;
  undefined1 local_5;
  
  if (*(int *)(param_1 + 4) != 0) {
    piVar4 = (int *)FUN_009c0700(0x138a);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x38))(1);
      local_c = (int *)0x0;
      cVar3 = FUN_006e3de0(&local_c,0xc369,"..\\ElfUIWnd.cpp");
      if (cVar3 != '\0') {
        (**(code **)(*local_c + 0x38))(1);
      }
      cVar3 = FUN_006e3de0(&local_c,0x7e0,"..\\ElfUIWnd.cpp");
      if (cVar3 != '\0') {
        (**(code **)(*local_c + 0x38))(*(char *)(param_1 + 0x154) != '\0');
      }
      cVar3 = FUN_006e3de0(&local_c,0x7e2,"..\\ElfUIWnd.cpp");
      piVar2 = local_c;
      if (cVar3 != '\0') {
        if (*(char *)(param_1 + 0x155) == '\0') {
          (**(code **)(*local_c + 0x38))(0);
        }
        else {
          iVar1 = *(int *)(*(int *)(local_c[3] + 8) + 0x10);
          local_10 = *(int *)(*(int *)(local_c[3] + 8) + 0xc) + 0x78;
          if (*(char *)(param_1 + 0x154) == '\0') {
            pcVar5 = *(code **)(*local_c + 0x10);
            local_c = (int *)(iVar1 + 0x76);
          }
          else {
            pcVar5 = *(code **)(*local_c + 0x10);
            local_c = (int *)(iVar1 + 0x61);
          }
          (*pcVar5)(&local_10);
          (**(code **)(*piVar2 + 0x38))(1);
        }
      }
      if (*(int *)(param_1 + 0xec) != 0) {
        (**(code **)(**(int **)(param_1 + 0xec) + 0x38))(0);
      }
      if (*(int *)(param_1 + 0x11c) != 0) {
        (**(code **)(*piVar4 + 0x38))(0);
      }
      return;
    }
    FUN_009bfc70("..\\ElfUIWnd.cpp",0x138a);
  }
  DAT_00d715ac = "error.log";
  FUN_004fe9a0(&local_5,"ElfUIWnd ERROR: Get MESSAGE BACKGROUND FAUL");
  return;
}



// --- FUN_0071cdb0 @ 0071cdb0 (103 bytes) ---

void __thiscall FUN_0071cdb0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CEdit::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0xc36a);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ElfUIWnd.cpp",0xc36a);
    }
    else {
      *(undefined4 *)(iVar2 + 0xb0) = 0;
      FUN_009c98d0(param_2);
    }
  }
  return;
}



// --- FUN_0071ce20 @ 0071ce20 (401 bytes) ---

undefined4 FUN_0071ce20(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 8))(param_2 + '\x01');
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = 0;
  FUN_006d1740(&param_1);
  switch(param_1) {
  case 1:
    return *(undefined4 *)(iVar1 + 0x20);
  case 2:
    return *(undefined4 *)(iVar1 + 0x24);
  case 3:
    return *(undefined4 *)(iVar1 + 0x28);
  case 4:
    return *(undefined4 *)(iVar1 + 0x2c);
  case 5:
    return *(undefined4 *)(iVar1 + 0x30);
  case 6:
    return *(undefined4 *)(iVar1 + 0x34);
  case 7:
    return *(undefined4 *)(iVar1 + 0x38);
  case 8:
    return *(undefined4 *)(iVar1 + 0x3c);
  case 9:
    return *(undefined4 *)(iVar1 + 0x40);
  case 10:
    return *(undefined4 *)(iVar1 + 0x44);
  case 0xb:
    return *(undefined4 *)(iVar1 + 0x48);
  case 0xc:
    return *(undefined4 *)(iVar1 + 0x4c);
  case 0xd:
    return *(undefined4 *)(iVar1 + 0x50);
  case 0xe:
    return *(undefined4 *)(iVar1 + 0x54);
  case 0xf:
    return *(undefined4 *)(iVar1 + 0x58);
  case 0x10:
    return *(undefined4 *)(iVar1 + 0x5c);
  case 0x11:
    return *(undefined4 *)(iVar1 + 0x74);
  case 0x12:
    return *(undefined4 *)(iVar1 + 0x78);
  case 0x13:
    return *(undefined4 *)(iVar1 + 0x7c);
  case 0x14:
    return *(undefined4 *)(iVar1 + 0x80);
  case 0x15:
    return *(undefined4 *)(iVar1 + 0x84);
  case 0x16:
    return *(undefined4 *)(iVar1 + 0x88);
  case 0x17:
    return *(undefined4 *)(iVar1 + 0xb0);
  case 0x18:
    return *(undefined4 *)(iVar1 + 0xb4);
  case 0x19:
    return *(undefined4 *)(iVar1 + 0xb8);
  case 0x1a:
    return *(undefined4 *)(iVar1 + 0xbc);
  case 0x4b:
    uVar2 = *(undefined4 *)(iVar1 + 0xc0);
  }
  return uVar2;
}



// --- FUN_0071d070 @ 0071d070 (389 bytes) ---

undefined4 __thiscall FUN_0071d070(int param_1,int param_2,int *param_3)

{
  int iVar1;
  
  if (param_2 - 0xfa1U < 5) {
    FUN_00604210();
    iVar1 = FUN_006948f0(*(undefined2 *)(param_1 + 0xb0),param_2 + -0xfa1);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x5c) != 0)) {
      *param_3 = 2;
      return 1;
    }
    *param_3 = 1;
    return 1;
  }
  if (param_2 - 0xc366U < 3) {
    if (*(int *)(param_1 + 0xc4) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 200) - *(int *)(param_1 + 0xc4) >> 2;
    }
    if (param_2 + -0xc366 < iVar1) {
      *param_3 = 2;
      return 1;
    }
  }
  else {
    if (param_2 - 0xfa8U < 4) {
      *param_3 = 1;
      return 1;
    }
    if (param_2 - 0xfa6U < 2) {
      if (param_2 == 0xfa6) {
        *param_3 = (0 < *(int *)(*(int *)(param_1 + 0xb4) + 600)) + 1;
        return 1;
      }
      if (param_2 == 0xfa7) {
        *param_3 = (0 < *(int *)(*(int *)(param_1 + 0xb4) + 0x25c)) + 1;
      }
      return 1;
    }
    if (param_2 - 0x1771U < 0x10) {
      *param_3 = 4;
      return 1;
    }
    if (param_2 < 0x17d5) {
      if (((param_2 == 0x17d4) || (param_2 == 0x3ea)) || ((0xbc2 < param_2 && (param_2 < 0xbca)))) {
LAB_0071d1e4:
        *param_3 = 1;
        return 1;
      }
    }
    else if ((0x27d8 < param_2) && (param_2 < 0x27dc)) goto LAB_0071d1e4;
  }
  return 0;
}



// --- FUN_0071d200 @ 0071d200 (328 bytes) ---

int * __thiscall FUN_0071d200(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c03ad0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0xa8);
  local_8 = 0;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_009d7b00();
  }
  local_8 = 0xffffffff;
  if (piVar2 != (int *)0x0) {
    piVar2[3] = param_2;
    piVar2[4] = param_3;
    piVar2[5] = param_2 + 0xf;
    piVar2[6] = param_3 + 0xf;
    piVar2[1] = 10;
    param_2 = FUN_00401370(0x40);
    local_8 = 1;
    if (param_2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_009d08d0(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x30))(piVar2);
      FUN_009ecf20(0xd);
      param_2 = FUN_00455150("dialog.dds");
      local_8 = 2;
      iVar1 = FUN_009bbd10(&param_2,1);
      local_8 = 0xffffffff;
      FUN_00401710();
      if (iVar1 != 0) {
        FUN_009c4920(iVar1);
        (**(code **)(*piVar3 + 0x34))(param_4);
      }
      FUN_009ecf70(DAT_00d4499c);
      ExceptionList = local_10;
      return piVar3;
    }
    (**(code **)(*piVar2 + 8))(1);
  }
  ExceptionList = local_10;
  return (int *)0x0;
}



// --- FUN_0071d350 @ 0071d350 (108 bytes) ---

void __fastcall FUN_0071d350(int param_1)

{
  *(undefined1 *)(param_1 + 0xd4) = 0;
  if (*(int *)(param_1 + 0xbc) != 0) {
    if (*(int *)(param_1 + 0xe4) != 0) {
      FUN_009c0c40();
      FUN_009c0a70(*(undefined4 *)(param_1 + 0xe4));
      *(undefined4 *)(param_1 + 0xe4) = 0;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x28) = 0;
      *(undefined4 *)(param_1 + 8) = 0;
    }
    if (*(int *)(param_1 + 0xe0) != 0) {
      FUN_009c0a70(*(int *)(param_1 + 0xe0));
      *(undefined4 *)(param_1 + 0xe0) = 0;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x28) = 0;
      *(undefined4 *)(param_1 + 8) = 0;
    }
  }
  return;
}



// --- FUN_0071d3c0 @ 0071d3c0 (400 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0071d3c0(int param_1)

{
  char cVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_14;
  float local_10;
  float local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0xe4) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0xb4) != 0) {
    pfVar2 = (float *)FUN_006a7a80();
    local_c = *pfVar2 + _DAT_00c4688c;
    iVar3 = FUN_006a7a80();
    local_10 = *(float *)(iVar3 + 4) + _DAT_00c4688c;
    cVar1 = FUN_006a6970();
    if ((cVar1 == '\0') || (cVar1 = FUN_006a7a20(), cVar1 != '\0')) {
      iVar3 = *(int *)(*(int *)(param_1 + 0xe4) + 8);
      local_8 = *(int *)(*(int *)(param_1 + 0xbc) + 8);
      local_c = (float)((*(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0xc)) / 2);
      iVar4 = FUN_004dcc30();
      iVar5 = (iVar4 - (int)local_c) + *(int *)(local_8 + 0xc);
      iVar4 = FUN_004dcc30();
      local_10 = (float)((*(int *)(local_8 + 0x10) - iVar4) + 0x82);
    }
    else {
      iVar3 = *(int *)(*(int *)(param_1 + 0xe4) + 8);
      local_8 = *(int *)(*(int *)(param_1 + 0xbc) + 8);
      local_c = (float)((*(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0xc)) / 2);
      iVar4 = FUN_004dcc30();
      iVar5 = (iVar4 - (int)local_c) + *(int *)(local_8 + 0xc);
      iVar4 = FUN_004dcc30();
      local_10 = (float)((*(int *)(local_8 + 0x10) - iVar4) + 100);
    }
    if (0x1e < *(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10)) {
      local_10 = (float)((int)local_10 + -0x1e);
    }
    iVar3 = *(int *)(*(int *)(param_1 + 0xe4) + 8);
    if (*(int *)(*(int *)(*(int *)(param_1 + 0xbc) + 8) + 0x14) <
        (*(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0xc)) + iVar5) {
      iVar5 = (*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 0x14)) +
              *(int *)(*(int *)(*(int *)(param_1 + 0xbc) + 8) + 0x14);
    }
    iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0xbc) + 8) + 0xc);
    local_14 = iVar5;
    if (iVar5 < iVar3) {
      local_14 = iVar3;
    }
    (**(code **)(**(int **)(param_1 + 0xe4) + 0x10))(&local_14);
    return;
  }
  return;
}



// --- FUN_0071d550 @ 0071d550 (280 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0071d550(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c03aea;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ecf20(8);
  local_14 = FUN_00455150("F95011.dds");
  local_8 = 0;
  iVar4 = FUN_009bbd10(&local_14,1);
  iVar3 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    piVar5 = (int *)(local_14 + -8);
    uVar2 = *(undefined2 *)(local_14 + -2);
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (iVar4 != 0) {
    FUN_009c4920(iVar4);
    uVar6 = FUN_009d7950(_DAT_00c97aa0,_DAT_00c4ae10,_DAT_00c97aa4,_DAT_00c8ba50);
    local_8 = 1;
    (**(code **)(**(int **)(param_1 + 0xec) + 0x34))(uVar6);
    local_8 = 0xffffffff;
    FUN_009d79a0();
  }
  FUN_009ecf70(DAT_00d4499c);
  ExceptionList = local_10;
  return;
}



