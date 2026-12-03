// === GrandFantasia.exe FULL DECOMPILE batch_0419.c (funcs 16721..16760 / 52225) ===

// --- FUN_00850bc0 @ 00850bc0 (251 bytes) ---

void FUN_00850bc0(void)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  iVar4 = FUN_00604210();
  iVar4 = *(int *)(iVar4 + 0x20c);
  iVar1 = **(int **)(iVar4 + 4);
  while( true ) {
    iVar5 = *(int *)(iVar4 + 4);
    if (iVar4 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == iVar5) break;
    if (iVar4 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(iVar4 + 4)) {
      FUN_004dd294();
    }
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x50))(*(undefined2 *)(iVar1 + 0xc));
    if (iVar5 != 0) {
      for (uVar6 = 0;
          (iVar2 = *(int *)(iVar5 + 0xec), iVar2 != 0 &&
          (uVar6 < (uint)(*(int *)(iVar5 + 0xf0) - iVar2 >> 3))); uVar6 = uVar6 + 1) {
        if ((iVar2 == 0) || ((uint)(*(int *)(iVar5 + 0xf0) - iVar2 >> 3) <= uVar6)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(*(int *)(iVar5 + 0xec) + uVar6 * 8);
        if (0 < iVar2) {
          uVar10 = 0;
          uVar9 = 0;
          uVar7 = 0;
          iVar8 = iVar2;
          FUN_00604210(0,iVar2,0,0);
          uVar3 = FUN_006912d0(uVar7,iVar8,uVar9,uVar10);
          FUN_00850ae0(uVar3,iVar2);
        }
      }
    }
    FUN_006293d0();
  }
  return;
}



// --- FUN_00850cc0 @ 00850cc0 (159 bytes) ---

void __fastcall FUN_00850cc0(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0df2a;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CQuestLogWnd::vftable;
  param_1[0x29] = CQuestLogWnd::vftable;
  local_8 = 6;
  local_14 = param_1;
  FUN_009bfbd0("QUESTLOG");
  FUN_0084ede0();
  if (DAT_00d772e4 != (int *)0x0) {
    (**(code **)(*DAT_00d772e4 + 0xa4))();
  }
  if (DAT_00d772e8 != (int *)0x0) {
    (**(code **)(*DAT_00d772e8 + 0xa4))();
  }
  local_8 = CONCAT31(local_8._1_3_,5);
  FUN_006a33a0(local_1c,param_1 + 0x66,*(undefined4 *)param_1[0x67],param_1 + 0x66,
               (undefined4 *)param_1[0x67]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x67]);
}



// --- FUN_00850e40 @ 00850e40 (779 bytes) ---

int __thiscall FUN_00850e40(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  void *_Dst;
  int iVar2;
  int *piVar3;
  uint uVar4;
  rsize_t _DstSize;
  char cVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0df3c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar6 = FUN_009c0700(param_2);
  if (iVar6 != 0) {
    piVar3 = *(int **)(*(int *)(DAT_00d71340 + 0xc4) + 0x40);
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
    uVar8 = 0;
    local_8 = 0;
    if (piVar3 != (int *)0x0) {
      if ((((*(byte *)((int)piVar3 + 0x27) & 0x40) == 0) &&
          ((*(byte *)((int)piVar3 + 0x26) & 4) == 0)) && (*(int *)(*(int *)(iVar6 + 8) + 0x54) != 1)
         ) {
        local_8 = 0xffffffff;
        iVar6 = FUN_005380d0();
        ExceptionList = local_10;
        return iVar6;
      }
      if (*(int *)(*(int *)(iVar6 + 8) + 0x54) == 1) {
        local_14 = 0;
        cVar5 = FUN_006e3de0(&local_14,param_2,"..\\QuestLogWnd.cpp");
        if (cVar5 != '\0') {
          FUN_009c0f00(0);
        }
      }
      while (iVar6 = *(int *)(param_1 + 0x16c), iVar6 != 0) {
        if ((uint)(*(int *)(param_1 + 0x170) - iVar6 >> 2) <= uVar8) {
          if ((iVar6 != 0) && (4 < (uint)(*(int *)(param_1 + 0x170) - iVar6 >> 2))) {
            uVar9 = 0x2543;
            goto LAB_008510bf;
          }
          break;
        }
        if ((iVar6 == 0) || ((uint)(*(int *)(param_1 + 0x170) - iVar6 >> 2) <= uVar8)) {
          FUN_004dd294();
        }
        if (*(int *)(param_1 + 0x158) == *(int *)(*(int *)(param_1 + 0x16c) + uVar8 * 4)) {
          FUN_0084de80(*(int *)(param_1 + 0x158),0xffffff);
          FUN_0084cf50(*(undefined4 *)(param_1 + 0x158),0);
          local_14 = *(uint *)(param_1 + 0x158);
          local_18 = 0x43;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x4c,&local_18);
          uVar4 = *(uint *)(param_1 + 0x16c);
          if (*(uint *)(param_1 + 0x170) < uVar4) {
            FUN_004dd294();
          }
          _Dst = (void *)(uVar4 + uVar8 * 4);
          if ((*(void **)(param_1 + 0x170) < _Dst) || (_Dst < *(void **)(param_1 + 0x16c))) {
            FUN_004dd294();
          }
          iVar6 = *(int *)(param_1 + 0x170) - ((int)_Dst + 4) >> 2;
          if (0 < iVar6) {
            _DstSize = iVar6 * 4;
            _memmove_s(_Dst,_DstSize,(void *)((int)_Dst + 4),_DstSize);
          }
          *(int *)(param_1 + 0x170) = *(int *)(param_1 + 0x170) + -4;
          piVar7 = (int *)FUN_0060f850();
          (**(code **)(*piVar7 + 0xc))(param_1 + 0x168);
          goto LAB_0085111b;
        }
        uVar8 = uVar8 + 1;
      }
      iVar6 = FUN_0060aa80();
      if (((*(byte *)(iVar6 + 0xd4) & 1) == 0) && (cVar5 = FUN_0084ce50(), cVar5 == '\0')) {
        uVar9 = 0x2544;
LAB_008510bf:
        iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar9);
        if (*(uint *)(iVar6 + 0x18) < 0x10) {
          uVar8 = iVar6 + 4;
        }
        else {
          uVar8 = *(uint *)(iVar6 + 4);
        }
        local_18 = 3;
        local_14 = uVar8;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
        local_1c = 0xd2;
        local_14 = 0xff;
        local_18 = uVar8;
        (**(code **)(*DAT_00d76b9c + 0x10))(3,&local_1c);
      }
      else {
        (**(code **)(*DAT_00d76b9c + 8))(0x4c);
        local_14 = *(uint *)(param_1 + 0x158);
        puVar1 = (undefined4 *)(param_1 + 0x158);
        local_18 = 0x43;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x4c,&local_18);
        iVar6 = FUN_0060aa80();
        local_14 = (uint)*(byte *)(iVar6 + 0x17a);
        local_18 = 0x45;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x4c,&local_18);
        FUN_0084de80(*puVar1,0xffff);
        FUN_0084cf50(*puVar1,1);
        FUN_00ba9d20(puVar1);
        piVar7 = (int *)FUN_0060f850();
        (**(code **)(*piVar7 + 0xc))(param_1 + 0x168);
      }
LAB_0085111b:
      local_8 = 0xffffffff;
      piVar7 = piVar3 + 1;
      LOCK();
      iVar2 = *piVar7;
      iVar6 = *piVar7;
      *piVar7 = iVar2 + -1;
      UNLOCK();
      if (iVar2 + -1 == 0) {
        iVar6 = (**(code **)(*piVar3 + 4))();
      }
    }
  }
  ExceptionList = local_10;
  return iVar6;
}



// --- FUN_00851150 @ 00851150 (288 bytes) ---

undefined4 __thiscall FUN_00851150(int param_1,undefined4 param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_c;
  uint local_8;
  
  if ((*(int *)(param_1 + 0x16c) != 0) &&
     (4 < (uint)(*(int *)(param_1 + 0x170) - *(int *)(param_1 + 0x16c) >> 2))) {
    return 0;
  }
  iVar3 = FUN_0060aa80();
  uVar4 = param_2;
  if ((*(byte *)(iVar3 + 0xd4) & 1) == 0) {
    cVar2 = FUN_0084ced0(param_2);
    if (cVar2 == '\0') {
      return 0;
    }
    (**(code **)(*DAT_00d76b9c + 8))(0x4c);
    local_c = 0x43;
    local_8 = uVar4;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x4c,&local_c);
    iVar3 = FUN_0060aa80();
    bVar1 = *(byte *)(iVar3 + 0x17a);
  }
  else {
    (**(code **)(*DAT_00d76b9c + 8))(0x4c);
    uVar4 = param_2;
    local_c = 0x43;
    local_8 = param_2;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x4c,&local_c);
    iVar3 = FUN_0060aa80();
    bVar1 = *(byte *)(iVar3 + 0x17a);
  }
  local_8 = (uint)bVar1;
  local_c = 0x45;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x4c,&local_c);
  FUN_0084de80(uVar4,0xffff);
  FUN_0084cf50(uVar4,1);
  FUN_00ba9d20(&param_2);
  return 1;
}



// --- FUN_00851270 @ 00851270 (1035 bytes) ---

undefined4 __thiscall FUN_00851270(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  iVar3 = *(int *)(*(int *)(param_2 + 8) + 4);
  cVar1 = FUN_0084e0e0(iVar3);
  if (cVar1 == '\0') {
    FUN_0084e9c0(iVar3);
  }
  else {
    FUN_00850e40(iVar3);
  }
  if (0x834 < iVar3) {
    if (0x1004 < iVar3) {
      if (iVar3 < 0x189d) {
        if (iVar3 == 0x189c) {
LAB_008515d7:
          local_14 = 0x3ea;
          local_10 = 1;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x16,&local_14);
        }
        else {
          if (iVar3 == 0x17d4) {
            if (*(int *)(param_1 + 0x158) == 0) {
              return 1;
            }
            iVar3 = FUN_009d2a70();
            if (iVar3 == 0) {
              return 1;
            }
            FUN_0084fd20(0);
            return 1;
          }
          if (iVar3 == 0x1838) {
            if (*(int *)(param_1 + 0x158) == 0) {
              return 1;
            }
            FUN_00635520(*(int *)(param_1 + 0x158),6,0xffff);
            return 1;
          }
        }
        goto switchD_008512b9_caseD_2;
      }
      if (iVar3 != 7999) {
        if (iVar3 == 9000) goto LAB_008515d7;
        goto switchD_008512b9_caseD_2;
      }
      param_2 = 0;
      cVar1 = FUN_006e3de0(&param_2,7999,"..\\QuestLogWnd.cpp");
      if (cVar1 != '\0') {
        *(bool *)(param_1 + 0x1a4) = *(int *)(param_2 + 0x3c) == 1;
      }
      goto LAB_008512d7;
    }
    if (iVar3 != 0x1004) {
      if (iVar3 < 0x8fd) {
        if (iVar3 == 0x8fc) {
          FUN_0099b340(99,*(undefined4 *)(param_1 + 0xd8));
          return 1;
        }
        if (iVar3 == 0x898) {
          FUN_0099b340(0x18,*(undefined4 *)(param_1 + 0xd4));
          return 1;
        }
        param_2 = iVar3 + -0x89e;
        if (param_2 == 0) {
          cVar1 = FUN_006e3de0(&param_2,0x89e,"..\\QuestLogWnd.cpp");
          if (cVar1 == '\0') {
            return 1;
          }
          FUN_0099b340(0xab,param_2);
          return 1;
        }
      }
      else {
        if (iVar3 == 0x960) {
          FUN_0099b340(0x61,*(undefined4 *)(param_1 + 0xdc));
          return 1;
        }
        if (iVar3 == 0x9c4) {
          FUN_0099b340(0x81,*(undefined4 *)(param_1 + 0xe0));
          return 1;
        }
      }
      goto switchD_008512b9_caseD_2;
    }
    puVar7 = &local_20;
    local_20 = 0xd8;
    local_1c = 0x16;
    local_18 = 0x20da;
    uVar6 = 0x48;
    goto LAB_00851663;
  }
  if (iVar3 == 0x834) {
    FUN_009c0f00(1);
    FUN_009c0fe0();
    return 1;
  }
  switch(iVar3 + -100) {
  case 0:
    uVar6 = 0x10;
    goto LAB_008512c4;
  case 1:
    uVar6 = 0xfffffff0;
LAB_008512c4:
    FUN_0084e8f0(uVar6,1);
    break;
  case 3:
    FUN_0084d260(*(undefined2 *)(param_1 + 0xa8),1);
    break;
  case 4:
    FUN_0084d260(-*(short *)(param_1 + 0xa8),1);
    break;
  case 6:
    param_2 = 0;
    cVar1 = FUN_006e3de0(&param_2,0x6a,"..\\QuestLogWnd.cpp");
    if (cVar1 != '\0') {
      piVar4 = (int *)FUN_0060aa80();
      bVar5 = *(int *)(param_2 + 0x3c) != 0;
      *(bool *)((int)piVar4 + 0x17a) = bVar5;
      local_8 = (uint)bVar5;
      local_c = 0x45;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x4c,&local_c);
      (**(code **)(*piVar4 + 0x10))("client.ini");
    }
  }
switchD_008512b9_caseD_2:
  if (0x1edb < iVar3) {
LAB_008512d7:
    if (iVar3 <= *(int *)(param_1 + 0xc0)) {
      param_2 = 0;
      cVar1 = FUN_006e3de0(&param_2,iVar3,"..\\QuestLogWnd.cpp");
      if ((cVar1 != '\0') && (*(int *)(param_2 + 0x1c) != 0)) {
        if (*(char *)(param_1 + 0x1a4) == '\0') {
          local_10 = *(undefined4 *)(param_2 + 0x1c);
          local_14 = 0xdb;
          uVar6 = 0x11;
        }
        else {
          iVar3 = *DAT_00d7c4e4;
          iVar2 = FUN_00604210();
          iVar3 = (**(code **)(iVar3 + 0x60))((int)*(short *)(iVar2 + 0x200));
          if (iVar3 == 0) {
            return 1;
          }
          cVar1 = FUN_006fc290();
          if (cVar1 == '\0') {
            FUN_0084ffa0(*(undefined2 *)(param_2 + 0x1c));
            return 1;
          }
          local_10 = FUN_005f96d0(0x29d1);
          local_14 = 3;
          uVar6 = 7;
        }
        puVar7 = &local_14;
LAB_00851663:
        (**(code **)(*DAT_00d76b9c + 0x10))(uVar6,puVar7);
      }
    }
  }
  return 1;
}



// --- FUN_008516a0 @ 008516a0 (893 bytes) ---

void FUN_008516a0(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 ****ppppuVar11;
  char *pcVar12;
  undefined4 ****ppppuVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 ***local_70 [4];
  undefined4 local_60;
  uint local_5c;
  undefined1 local_58 [4];
  undefined4 ***local_54 [4];
  undefined4 local_44;
  uint local_40;
  undefined4 local_3c;
  undefined4 ***local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  int local_28;
  uint local_24;
  uint local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0df56;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar7 = FUN_00604210();
  local_30 = *(int *)(iVar7 + 0x20c);
  local_2c = **(int **)(local_30 + 4);
  local_28 = local_30;
  do {
    iVar2 = local_2c;
    iVar10 = local_30;
    iVar7 = *(int *)(local_28 + 4);
    if ((local_30 == 0) || (local_30 != local_28)) {
      FUN_004dd294();
    }
    if (iVar2 == iVar7) {
      ExceptionList = local_10;
      return;
    }
    if (iVar10 == 0) {
      FUN_004dd294();
    }
    if (iVar2 == *(int *)(iVar10 + 4)) {
      FUN_004dd294();
    }
    uVar1 = *(ushort *)(iVar2 + 0xc);
    if (iVar2 == *(int *)(iVar10 + 4)) {
      FUN_004dd294();
    }
    local_24 = (uint)uVar1;
    local_18 = (**(code **)(*DAT_00d7c4e4 + 0x50))((uint)uVar1);
    if (local_18 != 0) {
      local_1c = 0;
      iVar7 = local_18;
      while ((uVar3 = local_1c, iVar10 = *(int *)(iVar7 + 0xec), iVar10 != 0 &&
             (local_1c < (uint)(*(int *)(iVar7 + 0xf0) - iVar10 >> 3)))) {
        if ((iVar10 == 0) || ((uint)(*(int *)(iVar7 + 0xf0) - iVar10 >> 3) <= local_1c)) {
          FUN_004dd294();
        }
        iVar10 = *(int *)(*(int *)(iVar7 + 0xec) + uVar3 * 8);
        uVar9 = *(undefined4 *)(*(int *)(iVar7 + 0xec) + 4 + uVar3 * 8);
        if (iVar10 == param_1) {
          uVar16 = 0;
          uVar15 = 0;
          uVar14 = 0;
          iVar7 = iVar10;
          FUN_00604210(0,iVar10,0,0);
          local_14 = FUN_006912d0(uVar14,iVar7,uVar15,uVar16);
          uVar16 = 0;
          uVar15 = 0;
          local_14 = local_14 & 0xffff;
          uVar14 = 4;
          iVar7 = iVar10;
          FUN_00604210(4,iVar10,0,0);
          sVar5 = FUN_006912d0(uVar14,iVar7,uVar15,uVar16);
          uVar16 = 0;
          uVar15 = 0;
          uVar14 = 9;
          sVar5 = (short)local_14 + sVar5;
          iVar7 = iVar10;
          FUN_00604210(9,iVar10,0,0);
          sVar6 = FUN_006912d0(uVar14,iVar7,uVar15,uVar16);
          sVar5 = sVar5 + sVar6;
          sVar6 = (short)uVar9;
          local_14 = CONCAT22(local_14._2_2_,sVar5);
          iVar7 = local_18;
          if ((sVar6 < sVar5) ||
             (cVar4 = FUN_00850ae0(local_14,param_1), iVar7 = local_18, cVar4 == '\0'))
          goto LAB_008519f1;
          pcVar8 = (char *)FUN_004fea80("%d/%d",(int)sVar5,(int)sVar6);
          local_5c = 0xf;
          local_60 = 0;
          local_70[0] = (undefined4 ***)((uint)local_70[0] & 0xffffff00);
          pcVar12 = pcVar8;
          do {
            cVar4 = *pcVar12;
            pcVar12 = pcVar12 + 1;
          } while (cVar4 != '\0');
          FUN_004096a0(pcVar8,(int)pcVar12 - (int)(pcVar8 + 1));
          local_8 = 0;
          iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x18))(iVar10);
          if (iVar7 != 0) {
            iVar10 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x242c);
            if (*(uint *)(iVar10 + 0x18) < 0x10) {
              pcVar12 = (char *)(iVar10 + 4);
            }
            else {
              pcVar12 = *(char **)(iVar10 + 4);
            }
            local_40 = 0xf;
            local_44 = 0;
            local_54[0] = (undefined4 ***)((uint)local_54[0] & 0xffffff00);
            pcVar8 = pcVar12;
            do {
              cVar4 = *pcVar8;
              pcVar8 = pcVar8 + 1;
            } while (cVar4 != '\0');
            FUN_004096a0(pcVar12,(int)pcVar8 - (int)(pcVar12 + 1));
            local_8 = CONCAT31(local_8._1_3_,1);
            if (*(uint *)(iVar7 + 0xa0) < 0x10) {
              iVar7 = iVar7 + 0x8c;
            }
            else {
              iVar7 = *(int *)(iVar7 + 0x8c);
            }
            FUN_004ff500(local_58,iVar7);
            ppppuVar13 = (undefined4 ****)local_70[0];
            if (local_5c < 0x10) {
              ppppuVar13 = local_70;
            }
            ppppuVar11 = (undefined4 ****)local_54[0];
            if (local_40 < 0x10) {
              ppppuVar11 = local_54;
            }
            pcVar8 = (char *)FUN_004fea80("%s %s",ppppuVar11,ppppuVar13);
            pcVar12 = pcVar8;
            do {
              cVar4 = *pcVar12;
              pcVar12 = pcVar12 + 1;
            } while (cVar4 != '\0');
            FUN_004096a0(pcVar8,(int)pcVar12 - (int)(pcVar8 + 1));
            local_38 = local_54[0];
            if (local_40 < 0x10) {
              local_38 = local_54;
            }
            local_3c = 0xd2;
            local_34 = 0xffff;
            (**(code **)(*DAT_00d76b9c + 0x10))(3,&local_3c);
            if (0xf < local_40) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_54[0]);
            }
            local_40 = 0xf;
            local_44 = 0;
            local_54[0] = (undefined4 ***)((uint)local_54[0] & 0xffffff00);
            local_8 = 0xffffffff;
            if (0xf < local_5c) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_70[0]);
            }
            local_5c = 0xf;
            local_60 = 0;
            local_70[0] = (undefined4 ***)((uint)local_70[0] & 0xffffff00);
            iVar7 = local_18;
            goto LAB_008519f1;
          }
          uVar9 = FUN_004fea80("ERROR!!-ShowItemCondition-MissionID [%hd], Item [%hd] Querry return NULL\n"
                               ,local_24,iVar10,"UI.log","..\\QuestLogWnd.cpp",0x888);
          FUN_004fe8f0(0,uVar9);
          local_8 = 0xffffffff;
          if (0xf < local_5c) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_70[0]);
          }
          local_1c = local_1c + 1;
          local_60 = 0;
          local_5c = 0xf;
          local_70[0] = (undefined4 ***)((uint)local_70[0] & 0xffffff00);
          iVar7 = local_18;
        }
        else {
LAB_008519f1:
          local_1c = local_1c + 1;
        }
      }
    }
    FUN_006293d0();
  } while( true );
}



// --- FUN_00851a30 @ 00851a30 (286 bytes) ---

void __fastcall FUN_00851a30(int param_1)

{
  int iVar1;
  ushort *puVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  local_c = param_1;
  piVar3 = (int *)FUN_0060f850();
  uVar6 = 0;
  while (piVar3 = piVar3 + 1, *piVar3 == 0) {
    uVar6 = uVar6 + 1;
    if (4 < uVar6) {
      return;
    }
  }
  local_8 = 0;
LAB_00851a62:
  uVar6 = local_8;
  iVar5 = *(int *)(param_1 + 0x18c);
  if ((iVar5 == 0) || ((uint)(*(int *)(param_1 + 400) - iVar5 >> 2) <= local_8)) {
    iVar5 = FUN_0060aa80();
    local_10 = (uint)*(byte *)(iVar5 + 0x17a);
    local_14 = 0x45;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x4c,&local_14);
    return;
  }
  if ((iVar5 == 0) || ((uint)(*(int *)(param_1 + 400) - iVar5 >> 2) <= local_8)) {
    FUN_004dd294();
  }
  iVar5 = *(int *)(*(int *)(param_1 + 0x18c) + uVar6 * 4);
  uVar6 = 0;
LAB_00851aa6:
  do {
    iVar1 = *(int *)(iVar5 + 0x30);
    if ((iVar1 == 0) || ((uint)(*(int *)(iVar5 + 0x34) - iVar1 >> 2) <= uVar6)) break;
    if ((iVar1 == 0) || ((uint)(*(int *)(iVar5 + 0x34) - iVar1 >> 2) <= uVar6)) {
      FUN_004dd294();
    }
    puVar2 = *(ushort **)(*(int *)(iVar5 + 0x30) + uVar6 * 4);
    local_10 = (uint)*puVar2;
    puVar4 = (uint *)FUN_0060f850();
    uVar7 = 0;
    do {
      puVar4 = puVar4 + 1;
      if (*puVar4 == local_10) {
        FUN_00851150(*puVar2);
        uVar6 = uVar6 + 1;
        param_1 = local_c;
        goto LAB_00851aa6;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < 5);
    uVar6 = uVar6 + 1;
    param_1 = local_c;
  } while( true );
  local_8 = local_8 + 1;
  goto LAB_00851a62;
}



// --- FUN_00851b50 @ 00851b50 (335 bytes) ---

undefined4 * __fastcall FUN_00851b50(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0dfbc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0099b310();
  local_8 = 0;
  FUN_009962f0();
  *param_1 = CQuestLogWnd::vftable;
  param_1[0x29] = CQuestLogWnd::vftable;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x53] = 0xf;
  param_1[0x52] = 0;
  *(undefined1 *)(param_1 + 0x4e) = 0;
  param_1[0x56] = 0;
  param_1[0x58] = 0;
  *(undefined1 *)(param_1 + 0x59) = 1;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  local_8._0_1_ = 5;
  iVar1 = FUN_00b28680();
  param_1[0x67] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x67] + 4) = param_1[0x67];
  *(undefined4 *)param_1[0x67] = param_1[0x67];
  *(undefined4 *)(param_1[0x67] + 8) = param_1[0x67];
  param_1[0x68] = 0;
  local_8 = CONCAT31(local_8._1_3_,6);
  *(undefined1 *)(param_1 + 0x69) = 0;
  FUN_009c0290(0x16);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00851ca0 @ 00851ca0 (427 bytes) ---

void __fastcall FUN_00851ca0(int param_1)

{
  int iVar1;
  int iVar2;
  int local_4c;
  int local_3c;
  undefined1 local_30 [4];
  undefined4 ****local_2c [4];
  undefined4 local_1c;
  uint local_18;
  undefined4 ****local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0dfd6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  (**(code **)(**(int **)(param_1 + 0x104) + 0x38))(0);
  iVar1 = FUN_00604210();
  iVar1 = *(int *)(iVar1 + 0x20c);
  FUN_004ff490(&DAT_00c9a770);
  local_8 = 0;
  local_14 = (undefined4 ****)FUN_004fea80(&DAT_00c48228,*(undefined4 *)(iVar1 + 8));
  FUN_0084c690(&local_14);
  local_18 = 0xf;
  local_1c = 0;
  local_2c[0] = (undefined4 ****)((uint)local_2c[0] & 0xffffff00);
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = CONCAT31(local_8._1_3_,1);
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x171);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    iVar2 = iVar2 + 4;
  }
  else {
    iVar2 = *(int *)(iVar2 + 4);
  }
  FUN_004fef90(local_30,iVar2);
  if (local_18 < 0x10) {
    local_14 = local_2c;
  }
  else {
    local_14 = local_2c[0];
  }
  (**(code **)(**(int **)(param_1 + 0xe4) + 0x48))(local_14,DAT_00d44290,1);
  if (*(int *)(iVar1 + 8) == 0) {
    FUN_009c0c40();
    *(undefined4 *)(param_1 + 0xbc) = 0;
    FUN_009c0f00(3);
    FUN_009c0f00(3);
    FUN_0084c890();
    FUN_0084d1c0();
  }
  else {
    FUN_009c0f00(0);
    FUN_009c0f00(0);
    FUN_00850460();
    FUN_0084d3f0();
    FUN_0084e430();
  }
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c[0]);
  }
  local_2c[0] = (undefined4 ****)((uint)local_2c[0] & 0xffffff00);
  local_1c = 0;
  local_18 = 0xf;
  if (local_3c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_3c);
  }
  if (local_4c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_4c);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00851e60 @ 00851e60 (1228 bytes) ---

undefined2 * __thiscall
FUN_00851e60(int param_1,undefined4 *param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 *puVar7;
  char *pcVar8;
  undefined4 ****ppppuVar9;
  char cVar10;
  undefined2 *puVar11;
  undefined8 uVar12;
  undefined1 local_80 [4];
  uint local_7c;
  undefined4 local_6c;
  uint local_68;
  undefined1 local_64 [4];
  undefined4 ***local_60 [4];
  int local_50;
  uint local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined1 local_38 [4];
  int local_34;
  int local_30;
  undefined4 local_2c;
  undefined1 local_28 [8];
  undefined4 local_20;
  undefined4 local_1c;
  char *local_18;
  undefined2 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0e003;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = (undefined2 *)FUN_00401370(0x24);
  if (local_14 == (undefined2 *)0x0) {
    local_14 = (undefined2 *)0x0;
  }
  else {
    *(undefined4 *)(local_14 + 8) = 0;
    *(undefined4 *)(local_14 + 10) = 0;
    *(undefined4 *)(local_14 + 0xc) = 0;
  }
  puVar11 = local_14;
  local_8 = 0xffffffff;
  *local_14 = *(undefined2 *)param_2;
  iVar3 = FUN_00604210();
  if (*(short *)(iVar3 + 0x1c) < *(short *)(param_2 + 0x15)) {
    cVar10 = '\x03';
  }
  else {
    iVar3 = (int)*(short *)(iVar3 + 0x1c) - (int)*(short *)(param_2 + 0x11);
    if (iVar3 < 5) {
      cVar10 = '\0';
    }
    else if ((iVar3 < 5) || (9 < iVar3)) {
      cVar10 = (iVar3 < 10) + '\x02';
    }
    else {
      cVar10 = '\x01';
    }
  }
  uVar4 = FUN_0084f810(cVar10,*(int *)(param_1 + 0x110) + 400,*param_2,0);
  *(undefined4 *)(puVar11 + 4) = uVar4;
  *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + 1;
  uVar4 = FUN_0084fad0(*(int *)(param_1 + 0x110) + 400,*param_2);
  *(undefined4 *)(puVar11 + 0x10) = uVar4;
  *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + 1;
  piVar5 = (int *)FUN_009cbb50(0);
  if (piVar5 == (int *)0x0) {
    iVar3 = *(int *)(*(int *)(param_3 + 8) + 0xc) + 0xc;
  }
  else {
    iVar3 = (*(int *)(*(int *)(param_3 + 8) + 0xc) + piVar5[2]) - *piVar5;
  }
  if ((uint)param_2[7] < 0x10) {
    pcVar8 = (char *)(param_2 + 2);
  }
  else {
    pcVar8 = (char *)param_2[2];
  }
  local_18 = pcVar8 + 1;
  local_68 = 0xf;
  local_6c = 0;
  local_7c = local_7c & 0xffffff00;
  pcVar6 = pcVar8;
  do {
    cVar10 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar10 != '\0');
  local_48 = iVar3;
  FUN_004096a0(pcVar8,(int)pcVar6 - (int)local_18);
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_8 = 2;
  if ((uint)param_2[7] < 0x10) {
    puVar7 = param_2 + 2;
  }
  else {
    puVar7 = (undefined4 *)param_2[2];
  }
  uVar4 = FUN_009f6dc0(1,puVar7);
  uVar12 = FUN_009f32a0(uVar4);
  local_20 = (undefined4)uVar12;
  local_40 = *(int *)(*(int *)(*(int *)(param_1 + 0xf8) + 8) + 0x14);
  local_44 = *(int *)(*(int *)(*(int *)(param_1 + 0xf0) + 8) + 0x10);
  local_3c = (int)((ulonglong)uVar12 >> 0x20) + local_44;
  FUN_006d49b0(local_80,local_38,(local_40 - iVar3) + -0x3c,param_3);
  param_3 = 0;
  local_18 = (char *)0x0;
  while ((local_34 != 0 && (param_3 < (uint)((local_30 - local_34) / 0x1c)))) {
    FUN_004095b0(local_34 + (int)local_18,0,0xffffffff);
    local_1c = FUN_00850630(0,&local_48,local_80,1,*(short *)(param_1 + 0x110) + 400,*param_2,
                            0xffffff,1,0);
    uVar1 = *(uint *)(local_14 + 8);
    puVar11 = local_14 + 6;
    if ((uVar1 == 0) ||
       ((uint)((int)(*(int *)(local_14 + 0xc) - uVar1) >> 2) <=
        (uint)((int)(*(int *)(local_14 + 10) - uVar1) >> 2))) {
      uVar2 = *(uint *)(local_14 + 10);
      if (uVar2 < uVar1) {
        FUN_004dd294();
      }
      FUN_00a0b610(local_28,puVar11,uVar2,&local_1c);
      param_3 = param_3 + 1;
      local_18 = (char *)((int)local_18 + 0x1c);
    }
    else {
      puVar7 = *(undefined4 **)(local_14 + 10);
      param_3 = param_3 + 1;
      *puVar7 = local_1c;
      local_18 = (char *)((int)local_18 + 0x1c);
      *(undefined4 **)(local_14 + 10) = puVar7 + 1;
    }
  }
  *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + 1;
  local_4c = 0xf;
  local_50 = 0;
  local_60[0] = (undefined4 ***)((uint)local_60[0] & 0xffffff00);
  local_8 = CONCAT31(local_8._1_3_,3);
  if (param_2[8] == 4) {
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x108);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pcVar8 = (char *)(iVar3 + 4);
      pcVar6 = pcVar8;
    }
    else {
      pcVar8 = *(char **)(iVar3 + 4);
      pcVar6 = pcVar8;
    }
    do {
      cVar10 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar10 != '\0');
LAB_00852199:
    FUN_004096a0(pcVar6,(int)pcVar8 - (int)(pcVar6 + 1));
  }
  else if (param_2[8] == 5) {
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x109);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pcVar8 = (char *)(iVar3 + 4);
      pcVar6 = pcVar8;
    }
    else {
      pcVar8 = *(char **)(iVar3 + 4);
      pcVar6 = pcVar8;
    }
    do {
      cVar10 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar10 != '\0');
    goto LAB_00852199;
  }
  if ((short)param_4 == 4) {
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x16d);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pcVar8 = (char *)(iVar3 + 4);
      pcVar6 = pcVar8;
    }
    else {
      pcVar8 = *(char **)(iVar3 + 4);
      pcVar6 = pcVar8;
    }
    do {
      cVar10 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar10 != '\0');
  }
  else {
    if ((short)param_4 != 7) goto LAB_00852225;
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2aa1);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pcVar8 = (char *)(iVar3 + 4);
      pcVar6 = pcVar8;
    }
    else {
      pcVar8 = *(char **)(iVar3 + 4);
      pcVar6 = pcVar8;
    }
    do {
      cVar10 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar10 != '\0');
  }
  FUN_004096a0(pcVar6,(int)pcVar8 - (int)(pcVar6 + 1));
LAB_00852225:
  if (local_50 == 0) {
    *(undefined4 *)(local_14 + 0xe) = 0;
  }
  else {
    ppppuVar9 = (undefined4 ****)local_60[0];
    if (local_4c < 0x10) {
      ppppuVar9 = local_60;
    }
    uVar4 = FUN_009f6dc0(1,ppppuVar9);
    uVar12 = FUN_009f32a0(uVar4);
    local_44 = *(int *)(*(int *)(*(int *)(param_1 + 0xf0) + 8) + 0x10);
    local_40 = *(int *)(*(int *)(*(int *)(param_1 + 0xf8) + 8) + 0x14) + -5;
    local_48 = local_40 - (int)uVar12;
    local_3c = (int)((ulonglong)uVar12 >> 0x20) + local_44;
    uVar4 = FUN_00850630(0,&local_48,local_64,1,*(short *)(param_1 + 0x110) + 400,*param_2,0xffffff,
                         1,0);
    *(undefined4 *)(local_14 + 0xe) = uVar4;
    *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + 1;
  }
  if (0xf < local_4c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_60[0]);
  }
  local_4c = 0xf;
  local_50 = 0;
  local_60[0] = (undefined4 ***)((uint)local_60[0] & 0xffffff00);
  if (local_34 != 0) {
    FUN_004fd590(local_34,local_30,local_38,param_4);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34);
  }
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  if (0xf < local_68) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_7c);
  }
  ExceptionList = local_10;
  return local_14;
}



// --- FUN_00852340 @ 00852340 (3511 bytes) ---

void FUN_00852340(int param_1,int param_2,short param_3)

{
  int *piVar1;
  short sVar2;
  undefined1 uVar3;
  char cVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *******pppppppuVar9;
  char *pcVar10;
  undefined4 *******pppppppuVar11;
  undefined4 uVar12;
  uint uVar13;
  short sVar14;
  int iVar15;
  undefined8 uVar16;
  char *pcVar17;
  undefined4 uVar18;
  undefined1 local_130 [4];
  undefined4 ******local_12c [5];
  uint local_118;
  undefined4 local_114;
  undefined4 ******local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 ******local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 ******local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 ******local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 ******local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 ******local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 ******local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 ******local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 ******local_b0;
  undefined4 local_ac;
  int local_a8;
  undefined4 local_a4;
  undefined4 ******local_9c [4];
  undefined4 local_8c;
  uint local_88;
  int local_84;
  int local_80;
  int local_7c;
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined4 ******local_70 [5];
  uint local_5c;
  undefined4 ******local_54 [4];
  undefined4 local_44;
  uint local_40;
  undefined1 local_3c [4];
  int local_38;
  undefined1 local_34 [4];
  undefined4 ******local_30 [4];
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0e059;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = FUN_00b3fd80(param_1,param_2);
  local_14 = local_14 & 0xffff;
  puVar7 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x50))(local_14);
  if (puVar7 == (undefined4 *)0x0) {
    ExceptionList = local_10;
    return;
  }
  if (param_3 == 0) {
    ExceptionList = local_10;
    return;
  }
  uVar13 = 0;
  local_18 = 0;
  local_88 = 0xf;
  local_8c = 0;
  local_9c[0] = (undefined4 ******)((uint)local_9c[0] & 0xffffff00);
  local_8 = 0;
  iVar15 = 0;
  while( true ) {
    iVar8 = puVar7[0x42];
    if ((iVar8 == 0) || ((uint)(puVar7[0x43] - iVar8 >> 4) <= uVar13)) goto LAB_00852484;
    if ((iVar8 == 0) || ((uint)(puVar7[0x43] - iVar8 >> 4) <= uVar13)) {
      FUN_004dd294();
    }
    iVar8 = puVar7[0x42] + iVar15;
    if ((*(int *)(puVar7[0x42] + iVar15) == param_1) && (*(int *)(iVar8 + 4) == param_2)) break;
    uVar13 = uVar13 + 1;
    iVar15 = iVar15 + 0x10;
  }
  local_18 = (uint)*(ushort *)(iVar8 + 8);
  iVar15 = puVar7[0x3b];
  if ((iVar15 != 0) && (uVar13 < (uint)(puVar7[0x3c] - iVar15 >> 3))) {
    if ((iVar15 == 0) || ((uint)(puVar7[0x3c] - iVar15 >> 3) <= uVar13)) {
      FUN_004dd294();
    }
    iVar15 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(puVar7[0x3b] + uVar13 * 8));
    if (iVar15 != 0) {
      FUN_004095b0(iVar15 + 0x88,0,0xffffffff);
    }
  }
LAB_00852484:
  iVar15 = param_2;
  uVar5 = FUN_00b3fda0(param_1,param_2);
  uVar6 = FUN_00b3fde0(param_1,iVar15);
  local_1c = 0xf;
  local_20 = 0;
  local_30[0] = (undefined4 ******)((uint)local_30[0] & 0xffffff00);
  FUN_004096a0(&DAT_00c4f132,0);
  local_8._0_1_ = 1;
  local_40 = 0xf;
  local_44 = 0;
  local_54[0] = (undefined4 ******)((uint)local_54[0] & 0xffffff00);
  FUN_004096a0(&DAT_00c4f132,0);
  local_8._0_1_ = 2;
  uVar3 = (undefined1)local_8;
  local_8._0_1_ = 2;
  switch(uVar5) {
  case 5:
    FUN_00b3f3c0(local_14,uVar6);
    iVar15 = (**(code **)(*DAT_00d7c4e4 + 0x10))(uVar6);
    if (iVar15 == 0) {
LAB_00852d7c:
      FUN_006703d0();
      FUN_006703d0();
      FUN_006703d0();
      ExceptionList = local_10;
      return;
    }
    uVar12 = FUN_005f96d0(0x211);
    FUN_004ff490(&DAT_00c9a770);
    local_8._0_1_ = 3;
    if (*(uint *)(iVar15 + 0x3c) < 0x10) {
      param_2 = iVar15 + 0x28;
    }
    else {
      param_2 = *(int *)(iVar15 + 0x28);
    }
    FUN_0084c690(&param_2);
    FUN_004fef90(local_34,uVar12);
    uVar12 = FUN_004fea80("%d/%d",(int)param_3,(int)(short)local_18);
    FUN_005000d0(uVar12);
    pppppppuVar9 = (undefined4 *******)local_54[0];
    if (local_40 < 0x10) {
      pppppppuVar9 = local_54;
    }
    pppppppuVar11 = (undefined4 *******)local_30[0];
    if (local_1c < 0x10) {
      pppppppuVar11 = local_30;
    }
    uVar12 = FUN_004fea80("%s  %s",pppppppuVar11,pppppppuVar9);
    FUN_005000d0(uVar12);
    local_e0 = local_30[0];
    if (local_1c < 0x10) {
      local_e0 = local_30;
    }
    local_e4 = 0xd2;
    local_dc = 0xffff;
    puVar7 = &local_e4;
    goto LAB_00852603;
  case 0x14:
    local_8._0_1_ = uVar3;
    uVar16 = FUN_00b3f9a0(local_14,uVar6);
    FUN_00604210(uVar16);
    FUN_007cfb10(uVar16);
    iVar15 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x242d);
    if (*(uint *)(iVar15 + 0x18) < 0x10) {
      iVar15 = iVar15 + 4;
    }
    else {
      iVar15 = *(int *)(iVar15 + 4);
    }
    FUN_005000d0(iVar15);
    pppppppuVar9 = (undefined4 *******)local_9c[0];
    if (local_88 < 0x10) {
      pppppppuVar9 = local_9c;
    }
    FUN_004ff500(local_34,pppppppuVar9);
    uVar12 = FUN_004fea80("%d/%d",(int)param_3,(int)(short)local_18);
    FUN_005000d0(uVar12);
    pppppppuVar9 = (undefined4 *******)local_54[0];
    if (local_40 < 0x10) {
      pppppppuVar9 = local_54;
    }
    pppppppuVar11 = (undefined4 *******)local_30[0];
    if (local_1c < 0x10) {
      pppppppuVar11 = local_30;
    }
    uVar12 = FUN_004fea80("%s  %s",pppppppuVar11,pppppppuVar9);
    FUN_005000d0(uVar12);
    local_bc = local_30[0];
    if (local_1c < 0x10) {
      local_bc = local_30;
    }
    local_c0 = 0xd2;
    local_b8 = 0xffff;
    puVar7 = &local_c0;
    goto LAB_00853091;
  case 0x23:
    local_8._0_1_ = uVar3;
    uVar5 = FUN_00b3fb30(uVar6);
    local_14 = FUN_00b3fb50(uVar6);
    local_14 = local_14 & 0xffff;
    iVar15 = (**(code **)(*DAT_00d7c4e4 + 0x60))(uVar5);
    if (iVar15 == 0) {
      uVar12 = FUN_004fea80("ERROR!! In AreaTravel, NodeData dose not exist-MissionID [%ld]  ObjectID [%ld] "
                            ,*puVar7,uVar6,"error.log","..\\QuestLogWnd.cpp",0x7da);
      FUN_004fe8f0(0,uVar12);
    }
    else {
      iVar8 = iVar15 + 0x24;
      local_80 = iVar8;
      local_38 = (**(code **)(*DAT_00d7c4e4 + 0x74))(iVar8);
      if (local_38 == 0) {
        if (*(uint *)(iVar15 + 0x3c) < 0x10) {
          iVar15 = iVar15 + 0x28;
        }
        else {
          iVar15 = *(int *)(iVar15 + 0x28);
        }
        uVar12 = FUN_004fea80("ERROR!! In AreaTravel, SceneData dose not exist-MissionID [%ld]  ObjectID [%ld] SceneData [%s]"
                              ,*puVar7,uVar6,iVar15,"error.log","..\\QuestLogWnd.cpp",0x7df);
        FUN_004fe8f0(0,uVar12);
      }
      else {
        local_84 = FUN_007cfa20(local_14);
        if (local_84 == 0) {
          if (*(uint *)(iVar15 + 0x3c) < 0x10) {
            iVar15 = iVar15 + 0x28;
          }
          else {
            iVar15 = *(int *)(iVar15 + 0x28);
          }
          uVar12 = *puVar7;
          uVar18 = 0x7e4;
          pcVar17 = 
          "ERROR!! In AreaTravel, SceneData dose not exist-MissionID [%ld]  ObjectID [%ld] SceneData [%s] GatewayID [%hd]"
          ;
        }
        else {
          local_78 = **(undefined4 **)(local_38 + 0xcc);
          local_a8 = local_38 + 200;
          local_7c = local_a8;
          local_38 = local_a8;
          while( true ) {
            local_a4 = *(undefined4 *)(local_38 + 4);
            cVar4 = FUN_009ef250(&local_a8);
            if (cVar4 == '\0') break;
            iVar15 = FUN_0087bd80();
            piVar1 = *(int **)(iVar15 + 4);
            iVar15 = FUN_007cf860(0);
            if (*piVar1 == iVar15) {
              uVar12 = FUN_005f96d0(0x215);
              FUN_005000d0(uVar12);
              local_38 = 0;
              for (uVar13 = 0; (piVar1[2] != 0 && (uVar13 < (uint)(piVar1[3] - piVar1[2] >> 2)));
                  uVar13 = uVar13 + 1) {
                local_14 = 0;
                while( true ) {
                  if ((piVar1[2] == 0) || ((uint)(piVar1[3] - piVar1[2] >> 2) <= uVar13)) {
                    FUN_004dd294();
                  }
                  iVar15 = *(int *)(piVar1[2] + uVar13 * 4);
                  iVar8 = *(int *)(iVar15 + 0x14);
                  if ((iVar8 == 0) || ((uint)(*(int *)(iVar15 + 0x18) - iVar8 >> 2) <= local_14))
                  goto LAB_00852ac3;
                  if ((piVar1[2] == 0) || ((uint)(piVar1[3] - piVar1[2] >> 2) <= uVar13)) {
                    FUN_004dd294();
                  }
                  iVar15 = *(int *)(piVar1[2] + uVar13 * 4);
                  if ((*(int *)(iVar15 + 0x14) == 0) ||
                     ((uint)(*(int *)(iVar15 + 0x18) - *(int *)(iVar15 + 0x14) >> 2) <= local_14)) {
                    FUN_004dd294();
                  }
                  if (**(int **)(*(int *)(iVar15 + 0x14) + local_14 * 4) == 2) break;
                  local_14 = local_14 + 1;
                }
                if ((piVar1[2] == 0) || ((uint)(piVar1[3] - piVar1[2] >> 2) <= uVar13)) {
                  FUN_004dd294();
                }
                iVar15 = *(int *)(piVar1[2] + uVar13 * 4);
                if ((*(int *)(iVar15 + 0x14) == 0) ||
                   ((uint)(*(int *)(iVar15 + 0x18) - *(int *)(iVar15 + 0x14) >> 2) <= local_14)) {
                  FUN_004dd294();
                }
                local_38 = *(int *)(*(int *)(*(int *)(iVar15 + 0x14) + local_14 * 4) + 4);
LAB_00852ac3:
              }
              iVar15 = (**(code **)(*DAT_00d7c4e4 + 0x38))(local_38);
              if (*(uint *)(iVar15 + 0x18) < 0x10) {
                iVar15 = iVar15 + 4;
              }
              else {
                iVar15 = *(int *)(iVar15 + 4);
              }
              FUN_00409840(iVar15);
              local_8._0_1_ = 4;
              local_3c[0] = 10;
              iVar15 = FUN_004ff830(local_3c,0,1);
              if (iVar15 == -1) {
                pppppppuVar9 = (undefined4 *******)local_70[0];
                if (local_5c < 0x10) {
                  pppppppuVar9 = local_70;
                }
                FUN_004ff500(local_34,pppppppuVar9);
              }
              else {
                FUN_006030b0(local_130,0,iVar15);
                local_8._0_1_ = 5;
                pppppppuVar9 = (undefined4 *******)local_12c[0];
                if (local_118 < 0x10) {
                  pppppppuVar9 = local_12c;
                }
                FUN_004ff500(local_34,pppppppuVar9);
                local_8._0_1_ = 4;
                if (0xf < local_118) {
                    /* WARNING: Subroutine does not return */
                  FUN_004013b0(local_12c[0]);
                }
              }
              iVar15 = param_2;
              FUN_00604210(param_1,param_2);
              FUN_007cfb10(param_1,iVar15);
              if (param_3 == (short)local_18) {
                pcVar10 = (char *)FUN_004fea80("%d/%d",(int)param_3,(int)(short)local_18);
                pcVar17 = pcVar10;
                do {
                  cVar4 = *pcVar17;
                  pcVar17 = pcVar17 + 1;
                } while (cVar4 != '\0');
                FUN_004096a0(pcVar10,(int)pcVar17 - (int)(pcVar10 + 1));
                pppppppuVar9 = (undefined4 *******)local_54[0];
                if (local_40 < 0x10) {
                  pppppppuVar9 = local_54;
                }
                pppppppuVar11 = (undefined4 *******)local_30[0];
                if (local_1c < 0x10) {
                  pppppppuVar11 = local_30;
                }
                pcVar10 = (char *)FUN_004fea80("%s  %s",pppppppuVar11,pppppppuVar9);
                pcVar17 = pcVar10;
                do {
                  cVar4 = *pcVar17;
                  pcVar17 = pcVar17 + 1;
                } while (cVar4 != '\0');
                FUN_004096a0(pcVar10,(int)pcVar17 - (int)(pcVar10 + 1));
                local_b0 = local_30[0];
                if (local_1c < 0x10) {
                  local_b0 = local_30;
                }
                local_b4 = 0xd2;
                local_ac = 0xffff;
                (**(code **)(*DAT_00d76b9c + 0x10))(3,&local_b4);
              }
              if (0xf < local_5c) {
                    /* WARNING: Subroutine does not return */
                FUN_004013b0(local_70[0]);
              }
              goto switchD_00852501_caseD_6;
            }
            FUN_00b36cd0();
            iVar8 = local_80;
          }
          if (*(uint *)(iVar8 + 0x18) < 0x10) {
            iVar15 = iVar8 + 4;
          }
          else {
            iVar15 = *(int *)(iVar8 + 4);
          }
          uVar12 = *puVar7;
          uVar18 = 0x7f4;
          pcVar17 = 
          "ERROR!! In AreaTravel, SceneData dose not exist-MissionID [%ld]  ObjectID [%ld] SceneData [%s] EventID [%hd]"
          ;
        }
        uVar12 = FUN_004fea80(pcVar17,uVar12,uVar6,iVar15,local_14 & 0xffff,"error.log",
                              "..\\QuestLogWnd.cpp",uVar18);
        FUN_004fe8f0(0,uVar12);
      }
    }
    break;
  case 0x28:
    local_8._0_1_ = uVar3;
    uVar5 = FUN_00b3fc40(uVar6);
    FUN_00b3fc50(uVar6);
    uVar12 = FUN_006d2660(uVar5);
    iVar15 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x211);
    if (*(uint *)(iVar15 + 0x18) < 0x10) {
      iVar15 = iVar15 + 4;
    }
    else {
      iVar15 = *(int *)(iVar15 + 4);
    }
    FUN_00409840(iVar15);
    local_8._0_1_ = 6;
    FUN_004ff500(local_74,uVar12);
    uVar12 = FUN_004fea80("%d/%d",(int)param_3,(int)(short)local_18);
    FUN_005000d0(uVar12);
    pppppppuVar9 = (undefined4 *******)local_54[0];
    if (local_40 < 0x10) {
      pppppppuVar9 = local_54;
    }
    pppppppuVar11 = (undefined4 *******)local_70[0];
    if (local_5c < 0x10) {
      pppppppuVar11 = local_70;
    }
    uVar12 = FUN_004fea80("%s  %s",pppppppuVar11,pppppppuVar9);
    FUN_005000d0(uVar12);
    if (local_5c < 0x10) {
      local_70[0] = local_70;
    }
    local_fc = 0xd2;
    local_f4 = 0xffff;
    local_f8 = local_70[0];
    (**(code **)(*DAT_00d76b9c + 0x10))(3,&local_fc);
    FUN_006703d0();
    break;
  case 0x2d:
    local_8._0_1_ = uVar3;
    iVar15 = (**(code **)(*DAT_00d7c4e4 + 0x48))(uVar6);
    sVar2 = param_3;
    if ((iVar15 != 0) && (sVar14 = (short)local_18, param_3 == sVar14)) {
      uVar12 = FUN_005f96d0(0x214);
      FUN_005000d0(uVar12);
      if (*(uint *)(iVar15 + 0x3c) < 0x10) {
        iVar15 = iVar15 + 0x28;
      }
      else {
        iVar15 = *(int *)(iVar15 + 0x28);
      }
      FUN_004ff500(local_34,iVar15);
      uVar12 = FUN_004fea80("%d/%d",(int)sVar2,(int)sVar14);
      FUN_005000d0(uVar12);
      pppppppuVar9 = (undefined4 *******)local_54[0];
      if (local_40 < 0x10) {
        pppppppuVar9 = local_54;
      }
      pppppppuVar11 = (undefined4 *******)local_30[0];
      if (local_1c < 0x10) {
        pppppppuVar11 = local_30;
      }
      uVar12 = FUN_004fea80("%s  %s",pppppppuVar11,pppppppuVar9);
      FUN_005000d0(uVar12);
      local_c8 = local_30[0];
      if (local_1c < 0x10) {
        local_c8 = local_30;
      }
      local_cc = 0xd2;
      local_c4 = 0xffff;
      (**(code **)(*DAT_00d76b9c + 0x10))(3,&local_cc);
    }
    break;
  case 0x37:
    local_8._0_1_ = uVar3;
    FUN_00b3fc60(local_14,uVar6);
    iVar15 = (**(code **)(*DAT_00d7c4e4 + 0xc4))(uVar6);
    if (iVar15 == 0) goto LAB_00852d7c;
    uVar12 = FUN_005f96d0(0x211);
    FUN_004ff490(&DAT_00c9a770);
    local_8._0_1_ = 7;
    if (*(uint *)(iVar15 + 0x3c) < 0x10) {
      param_2 = iVar15 + 0x28;
    }
    else {
      param_2 = *(int *)(iVar15 + 0x28);
    }
    FUN_0084c690(&param_2);
    FUN_004fef90(local_34,uVar12);
    uVar12 = FUN_004fea80("%d/%d",(int)param_3,(int)(short)local_18);
    FUN_005000d0(uVar12);
    pppppppuVar9 = (undefined4 *******)local_54[0];
    if (local_40 < 0x10) {
      pppppppuVar9 = local_54;
    }
    pppppppuVar11 = (undefined4 *******)local_30[0];
    if (local_1c < 0x10) {
      pppppppuVar11 = local_30;
    }
    uVar12 = FUN_004fea80("%s  %s",pppppppuVar11,pppppppuVar9);
    FUN_005000d0(uVar12);
    local_110 = local_30[0];
    if (local_1c < 0x10) {
      local_110 = local_30;
    }
    local_114 = 0xd2;
    local_10c = 0xffff;
    puVar7 = &local_114;
LAB_00852603:
    (**(code **)(*DAT_00d76b9c + 0x10))(3,puVar7);
    FUN_00770f50();
    break;
  case 0x3c:
    local_8._0_1_ = uVar3;
    FUN_00b3fd10(local_14,uVar6);
    FUN_004096a0(&DAT_00c4f132,0);
    switch(uVar6) {
    case 1:
      uVar12 = 0x3505;
      break;
    case 2:
      uVar12 = 0x3506;
      break;
    case 3:
      uVar12 = 0x3507;
      break;
    case 4:
      uVar12 = 0x3508;
      break;
    case 5:
      uVar12 = 0x3509;
      break;
    default:
      goto switchD_00852ea9_default;
    }
    uVar12 = FUN_005f96d0(uVar12);
    FUN_005000d0(uVar12);
switchD_00852ea9_default:
    uVar12 = FUN_004fea80("%d/%d",(int)param_3,(int)(short)local_18);
    FUN_005000d0(uVar12);
    pppppppuVar9 = (undefined4 *******)local_54[0];
    if (local_40 < 0x10) {
      pppppppuVar9 = local_54;
    }
    pppppppuVar11 = (undefined4 *******)local_30[0];
    if (local_1c < 0x10) {
      pppppppuVar11 = local_30;
    }
    uVar12 = FUN_004fea80("%s  %s",pppppppuVar11,pppppppuVar9);
    FUN_005000d0(uVar12);
    local_d4 = local_30[0];
    if (local_1c < 0x10) {
      local_d4 = local_30;
    }
    local_d8 = 0xd2;
    local_d0 = 0xffff;
    puVar7 = &local_d8;
    goto LAB_00853091;
  case 0x41:
    local_8._0_1_ = uVar3;
    iVar15 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3974);
    if (*(uint *)(iVar15 + 0x18) < 0x10) {
      iVar15 = iVar15 + 4;
    }
    else {
      iVar15 = *(int *)(iVar15 + 4);
    }
    uVar12 = FUN_004fea80("%d/%d",(int)param_3,(int)(short)local_18);
    FUN_005000d0(uVar12);
    pppppppuVar9 = (undefined4 *******)local_54[0];
    if (local_40 < 0x10) {
      pppppppuVar9 = local_54;
    }
    uVar12 = FUN_004fea80("%s  %s",iVar15,pppppppuVar9);
    FUN_005000d0(uVar12);
    local_104 = local_30[0];
    if (local_1c < 0x10) {
      local_104 = local_30;
    }
    local_108 = 0xd2;
    local_100 = 0xffff;
    puVar7 = &local_108;
    goto LAB_00853091;
  case 0x46:
    local_8._0_1_ = uVar3;
    iVar15 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3975);
    if (*(uint *)(iVar15 + 0x18) < 0x10) {
      iVar15 = iVar15 + 4;
    }
    else {
      iVar15 = *(int *)(iVar15 + 4);
    }
    uVar12 = FUN_004fea80("%d/%d",(int)param_3,(int)(short)local_18);
    FUN_005000d0(uVar12);
    pppppppuVar9 = (undefined4 *******)local_54[0];
    if (local_40 < 0x10) {
      pppppppuVar9 = local_54;
    }
    uVar12 = FUN_004fea80("%s  %s",iVar15,pppppppuVar9);
    FUN_005000d0(uVar12);
    local_ec = local_30[0];
    if (local_1c < 0x10) {
      local_ec = local_30;
    }
    local_f0 = 0xd2;
    local_e8 = 0xffff;
    puVar7 = &local_f0;
LAB_00853091:
    (**(code **)(*DAT_00d76b9c + 0x10))(3,puVar7);
  }
switchD_00852501_caseD_6:
  if (0xf < local_40) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_54[0]);
  }
  local_40 = 0xf;
  local_44 = 0;
  local_54[0] = (undefined4 ******)((uint)local_54[0] & 0xffffff00);
  if (local_1c < 0x10) {
    local_1c = 0xf;
    local_20 = 0;
    local_30[0] = (undefined4 ******)((uint)local_30[0] & 0xffffff00);
    if (local_88 < 0x10) {
      ExceptionList = local_10;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_9c[0]);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_30[0]);
}



// --- FUN_00853190 @ 00853190 (604 bytes) ---

void __thiscall FUN_00853190(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  longlong lVar8;
  undefined1 local_48 [4];
  uint local_44;
  undefined4 local_34;
  uint local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0e07e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = FUN_00401370(0x3c);
  iVar2 = param_2;
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    *(undefined4 *)(iVar3 + 0x18) = 0xf;
    *(undefined4 *)(iVar3 + 0x14) = 0;
    *(undefined1 *)(iVar3 + 4) = 0;
    *(undefined4 *)(iVar3 + 0x30) = 0;
    *(undefined4 *)(iVar3 + 0x34) = 0;
    *(undefined4 *)(iVar3 + 0x38) = 0;
  }
  local_8 = 0xffffffff;
  local_14 = iVar3;
  FUN_004095b0(param_2 + 0x28,0,0xffffffff);
  *(int *)(iVar3 + 0x1c) = *(int *)(param_1 + 0x108) + 300;
  *(undefined1 *)(iVar3 + 0x20) = 1;
  uVar4 = FUN_0084f580(*(int *)(param_1 + 0x108) + 300);
  *(undefined4 *)(iVar3 + 0x24) = uVar4;
  *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + 1;
  if (*(uint *)(iVar2 + 0x40) < 0x10) {
    iVar5 = iVar2 + 0x2c;
  }
  else {
    iVar5 = *(int *)(iVar2 + 0x2c);
  }
  uVar4 = FUN_009f6dc0(1,iVar5);
  lVar8 = FUN_009f32a0(uVar4);
  local_18 = (int)((ulonglong)lVar8 >> 0x20);
  local_24 = *(int *)(*(int *)(*(int *)(param_1 + 0xf8) + 8) + 0xc);
  local_28 = *(int *)(*(int *)(*(int *)(param_1 + 0xf0) + 8) + 0x10);
  local_2c = local_24 + 10;
  if (lVar8 == 0) {
    local_24 = local_24 + 0x16;
    local_20 = local_28 + 0xc;
  }
  else {
    local_24 = (int)lVar8 + local_2c;
    local_20 = local_18 + local_28;
  }
  if (*(uint *)(iVar2 + 0x40) < 0x10) {
    pcVar7 = (char *)(iVar2 + 0x2c);
  }
  else {
    pcVar7 = *(char **)(iVar2 + 0x2c);
  }
  local_30 = 0xf;
  local_34 = 0;
  local_44 = local_44 & 0xffffff00;
  pcVar6 = pcVar7;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar7,(int)pcVar6 - (int)(pcVar7 + 1));
  local_8 = 2;
  uVar4 = FUN_00850630(0,&local_2c,local_48,1,*(short *)(param_1 + 0x10c) + 0x15e,0xffffffff,
                       0xffffff,1,0);
  *(undefined4 *)(iVar3 + 0x28) = uVar4;
  local_8 = 0xffffffff;
  if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_44);
  }
  *(int *)(param_1 + 0x10c) = *(int *)(param_1 + 0x10c) + 1;
  local_30 = 0xf;
  local_34 = 0;
  local_44 = local_44 & 0xffffff00;
  param_2 = FUN_00851e60(param_2,*(undefined4 *)(iVar3 + 0x28),param_3);
  if ((param_2 == 0) || (*(int *)(iVar3 + 0x24) == 0)) {
    if (*(int *)(iVar3 + 0x28) != 0) {
      if (*(int **)(iVar3 + 0x28) != (int *)0x0) {
        (**(code **)(**(int **)(iVar3 + 0x28) + 0x3c))(1);
      }
      *(undefined4 *)(iVar3 + 0x28) = 0;
    }
  }
  else if (*(int *)(iVar3 + 0x28) != 0) {
    FUN_0084c690(&param_2);
    FUN_0084c690(&local_14);
    ExceptionList = local_10;
    return;
  }
  if (*(int *)(iVar3 + 0x24) != 0) {
    if (*(int **)(iVar3 + 0x24) != (int *)0x0) {
      (**(code **)(**(int **)(iVar3 + 0x24) + 0x3c))(1);
    }
    *(undefined4 *)(iVar3 + 0x24) = 0;
  }
  if (*(int *)(iVar3 + 0x30) == 0) {
    *(undefined4 *)(iVar3 + 0x30) = 0;
    *(undefined4 *)(iVar3 + 0x34) = 0;
    *(undefined4 *)(iVar3 + 0x38) = 0;
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      *(undefined4 *)(iVar3 + 0x18) = 0xf;
      *(undefined4 *)(iVar3 + 0x14) = 0;
      *(undefined1 *)(iVar3 + 4) = 0;
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(iVar3);
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(iVar3 + 4));
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(int *)(iVar3 + 0x30));
}



// --- FUN_00853410 @ 00853410 (632 bytes) ---

undefined4 FUN_00853410(void)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  undefined1 local_30 [8];
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  uint *local_10;
  int local_c;
  char local_5;
  
  iVar6 = FUN_00604210();
  local_28 = *(int *)(iVar6 + 0x20c);
  local_24 = **(int **)(local_28 + 4);
  local_20 = local_28;
LAB_00853437:
  iVar7 = local_24;
  iVar2 = local_28;
  iVar6 = *(int *)(local_20 + 4);
  if ((local_28 == 0) || (local_28 != local_20)) {
    FUN_004dd294();
  }
  if (iVar7 == iVar6) {
    return 1;
  }
  if (iVar2 == 0) {
    FUN_004dd294();
  }
  if (iVar7 == *(int *)(iVar2 + 4)) {
    FUN_004dd294();
  }
  uVar1 = *(undefined2 *)(iVar7 + 0xc);
  if (iVar7 == *(int *)(iVar2 + 4)) {
    FUN_004dd294();
  }
  local_14 = (uint)*(ushort *)(iVar7 + 0xe);
  local_10 = (uint *)(**(code **)(*DAT_00d7c4e4 + 0x50))(uVar1);
  if (local_10 != (uint *)0x0) {
    iVar6 = **(int **)(local_20 + 4);
    if (iVar2 != local_20) {
      FUN_004dd294();
    }
    if ((iVar7 != iVar6) ||
       ((*(int *)(local_c + 0x18c) != 0 &&
        (*(int *)(local_c + 400) - *(int *)(local_c + 0x18c) >> 2 != 0)))) {
      local_5 = '\x01';
      uVar9 = 0;
      iVar6 = local_c;
LAB_008534d5:
      do {
        iVar2 = *(int *)(iVar6 + 0x18c);
        local_1c = uVar9;
        if ((iVar2 == 0) || ((uint)(*(int *)(iVar6 + 400) - iVar2 >> 2) <= uVar9))
        goto LAB_00853654;
        if ((iVar2 == 0) || ((uint)(*(int *)(iVar6 + 400) - iVar2 >> 2) <= uVar9)) {
          FUN_004dd294();
        }
        local_18 = *(int *)(*(int *)(iVar6 + 0x18c) + uVar9 * 4);
        if (local_18 != 0) {
          uVar9 = local_10[0xf];
          if (local_10[0x10] < 0x10) {
            puVar8 = local_10 + 0xb;
          }
          else {
            puVar8 = (uint *)local_10[0xb];
          }
          uVar3 = *(uint *)(local_18 + 0x14);
          uVar10 = uVar3;
          if (uVar9 <= uVar3) {
            uVar10 = uVar9;
          }
          if (*(uint *)(local_18 + 0x18) < 0x10) {
            iVar6 = local_18 + 4;
          }
          else {
            iVar6 = *(int *)(local_18 + 4);
          }
          iVar7 = FUN_004fe2e0(iVar6,puVar8,uVar10);
          iVar2 = local_18;
          iVar6 = local_c;
          if (((iVar7 == 0) && (uVar9 <= uVar3)) && (uVar3 == uVar9)) {
            iVar7 = local_18 + 0x2c;
            local_5 = uVar3 != uVar9;
            for (uVar10 = 0;
                (iVar6 = *(int *)(iVar2 + 0x30), iVar6 != 0 &&
                (uVar10 < (uint)(*(int *)(iVar2 + 0x34) - iVar6 >> 2))); uVar10 = uVar10 + 1) {
              if ((iVar6 == 0) || ((uint)(*(int *)(iVar2 + 0x34) - iVar6 >> 2) <= uVar10)) {
                FUN_004dd294();
              }
              puVar4 = *(ushort **)(*(int *)(iVar2 + 0x30) + uVar10 * 4);
              if ((puVar4 != (ushort *)0x0) && (iVar6 = local_c, (uint)*puVar4 == *local_10))
              goto LAB_00853649;
            }
            local_18 = FUN_00851e60(local_10,*(undefined4 *)(iVar2 + 0x28),local_14);
            iVar6 = local_c;
            if (local_18 != 0) {
              uVar9 = *(uint *)(iVar2 + 0x30);
              if ((uVar9 != 0) &&
                 ((uint)((int)(*(int *)(iVar2 + 0x34) - uVar9) >> 2) <
                  (uint)((int)(*(int *)(iVar2 + 0x38) - uVar9) >> 2))) {
                piVar5 = *(int **)(iVar2 + 0x34);
                *piVar5 = local_18;
                *(int **)(iVar2 + 0x34) = piVar5 + 1;
                uVar9 = local_1c + 1;
                goto LAB_008534d5;
              }
              uVar3 = *(uint *)(iVar2 + 0x34);
              if (uVar3 < uVar9) {
                FUN_004dd294();
              }
              FUN_00a0b610(local_30,iVar7,uVar3,&local_18);
              iVar6 = local_c;
            }
          }
        }
LAB_00853649:
        uVar9 = local_1c + 1;
      } while( true );
    }
    goto LAB_00853662;
  }
  goto LAB_00853669;
LAB_00853654:
  if (local_5 != '\0') {
LAB_00853662:
    FUN_00853190(local_10,local_14);
  }
LAB_00853669:
  FUN_006293d0();
  goto LAB_00853437;
}



// --- FUN_00853690 @ 00853690 (2024 bytes) ---

/* WARNING: Removing unreachable block (ram,0x008537b1) */

undefined4 __thiscall FUN_00853690(int param_1,uint *param_2,undefined4 param_3)

{
  void *pvVar1;
  undefined4 *puVar2;
  short *psVar3;
  uint uVar4;
  ushort *puVar5;
  rsize_t rVar6;
  char cVar7;
  short sVar8;
  int iVar9;
  int *piVar10;
  uint *puVar11;
  int iVar12;
  uint uVar13;
  int local_70;
  undefined1 local_64 [4];
  int *local_60;
  int *local_5c;
  int local_58;
  int local_54;
  undefined1 local_50 [4];
  undefined4 ***local_4c [4];
  int local_3c;
  uint local_38;
  undefined4 local_34;
  undefined4 ***local_30;
  undefined4 *local_2c;
  undefined4 local_28;
  undefined4 ***local_24;
  int local_20;
  uint *local_1c;
  uint local_18;
  char local_14;
  char local_13;
  char local_12;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0e09b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_54 = param_1;
  local_1c = (uint *)(**(code **)(*DAT_00d7c4e4 + 0x50))((uint)param_2 & 0xffff);
  if (local_1c == (uint *)0x0) {
    ExceptionList = local_10;
    return 0;
  }
  local_14 = '\x01';
  local_11 = '\x01';
  local_12 = '\x01';
  local_13 = '\0';
  local_18 = 0;
LAB_00853700:
  iVar9 = *(int *)(param_1 + 0x18c);
  if ((iVar9 != 0) && (local_18 < (uint)(*(int *)(param_1 + 400) - iVar9 >> 2))) {
    sVar8 = (short)param_3;
    if ((sVar8 != 3) && ((sVar8 != 4 && (sVar8 != 7)))) goto code_r0x00853743;
    if ((iVar9 == 0) || ((uint)(*(int *)(param_1 + 400) - iVar9 >> 2) <= local_18)) {
      FUN_004dd294();
    }
    local_20 = *(int *)(*(int *)(param_1 + 0x18c) + local_18 * 4);
    if (local_1c[0x10] < 0x10) {
      puVar11 = local_1c + 0xb;
    }
    else {
      puVar11 = (uint *)local_1c[0xb];
    }
    iVar12 = FUN_00535f10(0,*(undefined4 *)(local_20 + 0x14),puVar11,local_1c[0xf]);
    iVar9 = local_20;
    if (iVar12 != 0) goto LAB_00853b0c;
    uVar13 = 0;
    local_14 = '\0';
    goto LAB_00853b21;
  }
  goto LAB_00853bcf;
code_r0x00853743:
  if (*(uint *)(param_1 + 0x158) == ((uint)param_2 & 0xffff)) {
    *(undefined4 *)(param_1 + 0x158) = 0;
  }
  if ((*(int *)(param_1 + 0x18c) == 0) ||
     ((uint)(*(int *)(param_1 + 400) - *(int *)(param_1 + 0x18c) >> 2) <= local_18)) {
    FUN_004dd294();
  }
  iVar9 = *(int *)(*(int *)(param_1 + 0x18c) + local_18 * 4);
  puVar2 = *(undefined4 **)(iVar9 + 0x30);
  local_20 = iVar9;
  if (*(undefined4 **)(iVar9 + 0x34) < puVar2) {
    FUN_004dd294();
  }
  while( true ) {
    local_2c = puVar2;
    puVar2 = *(undefined4 **)(iVar9 + 0x34);
    if (puVar2 < *(undefined4 **)(iVar9 + 0x30)) {
      FUN_004dd294();
    }
    iVar12 = local_20;
    if (local_2c == puVar2) break;
    if (*(undefined4 **)(iVar9 + 0x34) <= local_2c) {
      FUN_004dd294();
    }
    psVar3 = (short *)*local_2c;
    if ((psVar3 != (short *)0x0) && (*psVar3 == (short)param_2)) {
      local_11 = 0;
      if ((short)param_3 == 2) {
        local_13 = '\x01';
      }
      for (uVar13 = 0;
          (uVar4 = local_1c[0x3b], uVar4 != 0 &&
          (uVar13 < (uint)((int)(local_1c[0x3c] - uVar4) >> 3))); uVar13 = uVar13 + 1) {
        if ((uVar4 == 0) || ((uint)((int)(local_1c[0x3c] - uVar4) >> 3) <= uVar13)) {
          FUN_004dd294();
        }
        FUN_00850790(*(undefined4 *)(local_1c[0x3b] + uVar13 * 8));
      }
      FUN_009c0a70(*(undefined4 *)(psVar3 + 4));
      FUN_009c0a70(*(undefined4 *)(psVar3 + 0x10));
      for (uVar13 = 0;
          (iVar9 = *(int *)(psVar3 + 8), iVar9 != 0 &&
          (uVar13 < (uint)(*(int *)(psVar3 + 10) - iVar9 >> 2))); uVar13 = uVar13 + 1) {
        if ((iVar9 == 0) || ((uint)(*(int *)(psVar3 + 10) - iVar9 >> 2) <= uVar13)) {
          FUN_004dd294();
        }
        FUN_009c0a70(*(undefined4 *)(*(int *)(psVar3 + 8) + uVar13 * 4));
      }
      FUN_009c0a70(*(undefined4 *)(psVar3 + 0xe));
      if (*(int *)(psVar3 + 8) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(int *)(psVar3 + 8));
      }
      psVar3[8] = 0;
      psVar3[9] = 0;
      psVar3[10] = 0;
      psVar3[0xb] = 0;
      psVar3[0xc] = 0;
      psVar3[0xd] = 0;
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(psVar3);
    }
    if (*(undefined4 **)(iVar9 + 0x34) <= local_2c) {
      FUN_004dd294();
    }
    puVar2 = local_2c + 1;
  }
  if ((*(int *)(local_20 + 0x30) == 0) ||
     (*(int *)(local_20 + 0x34) - *(int *)(local_20 + 0x30) >> 2 == 0)) {
    FUN_009c0a70(*(undefined4 *)(local_20 + 0x24));
    FUN_009c0a70(*(undefined4 *)(local_20 + 0x28));
    uVar13 = *(uint *)(param_1 + 0x18c);
    if (*(uint *)(param_1 + 400) < uVar13) {
      FUN_004dd294();
    }
    pvVar1 = (void *)(uVar13 + local_18 * 4);
    if ((*(void **)(param_1 + 400) < pvVar1) || (pvVar1 < *(void **)(param_1 + 0x18c))) {
      FUN_004dd294();
    }
    iVar9 = *(int *)(param_1 + 400) - ((int)pvVar1 + 4) >> 2;
    if (0 < iVar9) {
      rVar6 = iVar9 * 4;
      _memmove_s(pvVar1,rVar6,(void *)((int)pvVar1 + 4),rVar6);
    }
    *(int *)(param_1 + 400) = *(int *)(param_1 + 400) + -4;
    if (*(int *)(iVar12 + 0x30) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(int *)(iVar12 + 0x30));
    }
    *(undefined4 *)(iVar12 + 0x30) = 0;
    *(undefined4 *)(iVar12 + 0x34) = 0;
    *(undefined4 *)(iVar12 + 0x38) = 0;
    if (0xf < *(uint *)(local_20 + 0x18)) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(undefined4 *)(local_20 + 4));
    }
    *(undefined4 *)(local_20 + 0x18) = 0xf;
    *(undefined4 *)(local_20 + 0x14) = 0;
    *(undefined1 *)(local_20 + 4) = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_20);
  }
  for (uVar13 = 0;
      (iVar9 = *(int *)(param_1 + 0x16c), iVar9 != 0 &&
      (uVar13 < (uint)(*(int *)(param_1 + 0x170) - iVar9 >> 2))); uVar13 = uVar13 + 1) {
    if ((iVar9 == 0) || ((uint)(*(int *)(param_1 + 0x170) - iVar9 >> 2) <= uVar13)) {
      FUN_004dd294();
    }
    if (((uint)param_2 & 0xffff) == *(uint *)(*(int *)(param_1 + 0x16c) + uVar13 * 4)) {
      local_24 = (undefined4 ***)((uint)param_2 & 0xffff);
      local_28 = 0x43;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x4c,&local_28);
      uVar4 = *(uint *)(param_1 + 0x16c);
      if (*(uint *)(param_1 + 0x170) < uVar4) {
        FUN_004dd294();
      }
      pvVar1 = (void *)(uVar4 + uVar13 * 4);
      if ((*(void **)(param_1 + 0x170) < pvVar1) || (pvVar1 < *(void **)(param_1 + 0x16c))) {
        FUN_004dd294();
      }
      iVar9 = *(int *)(param_1 + 0x170) - ((int)pvVar1 + 4) >> 2;
      if (0 < iVar9) {
        rVar6 = iVar9 * 4;
        _memmove_s(pvVar1,rVar6,(void *)((int)pvVar1 + 4),rVar6);
      }
      *(int *)(param_1 + 0x170) = *(int *)(param_1 + 0x170) + -4;
      piVar10 = (int *)FUN_0060f850();
      (**(code **)(*piVar10 + 0xc))(param_1 + 0x168);
      local_18 = local_18 + 1;
      param_1 = local_54;
      goto LAB_00853700;
    }
  }
LAB_00853b0c:
  local_18 = local_18 + 1;
  goto LAB_00853700;
LAB_00853b21:
  puVar11 = local_1c;
  iVar12 = *(int *)(iVar9 + 0x30);
  if ((iVar12 == 0) || ((uint)(*(int *)(iVar9 + 0x34) - iVar12 >> 2) <= uVar13)) goto LAB_00853b74;
  if ((iVar12 == 0) || ((uint)(*(int *)(iVar9 + 0x34) - iVar12 >> 2) <= uVar13)) {
    FUN_004dd294();
  }
  puVar5 = *(ushort **)(*(int *)(iVar9 + 0x30) + uVar13 * 4);
  if ((uint)*puVar5 == *local_1c) {
    local_12 = '\0';
    FUN_008508b0(puVar5,local_1c,param_3);
    goto LAB_00853c18;
  }
  uVar13 = uVar13 + 1;
  goto LAB_00853b21;
LAB_00853b74:
  if (local_11 != '\0') {
    param_2 = (uint *)FUN_00851e60(local_1c,*(undefined4 *)(local_20 + 0x28),param_3);
    if (param_2 != (uint *)0x0) {
      FUN_0084c690(&param_2);
      uVar13 = *puVar11;
      *(uint *)(param_1 + 0x158) = uVar13;
      cVar7 = FUN_00851150(uVar13);
      if (cVar7 != '\0') {
        piVar10 = (int *)FUN_0060f850();
        (**(code **)(*piVar10 + 0xc))(param_1 + 0x168);
      }
    }
LAB_00853bcf:
    puVar11 = local_1c;
    if (((local_11 != '\0') && (local_14 != '\0')) && ((short)param_3 == 3)) {
      FUN_00853190(local_1c,3);
      uVar13 = *puVar11;
      *(uint *)(param_1 + 0x158) = uVar13;
      cVar7 = FUN_00851150(uVar13);
      if (cVar7 != '\0') {
        piVar10 = (int *)FUN_0060f850();
        (**(code **)(*piVar10 + 0xc))(param_1 + 0x168);
      }
    }
  }
LAB_00853c18:
  local_38 = 0xf;
  local_3c = 0;
  local_4c[0] = (undefined4 ***)((uint)local_4c[0] & 0xffffff00);
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 0;
  FUN_004ff490(&DAT_00c9a770);
  piVar10 = local_5c;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (local_1c[7] < 0x10) {
    param_2 = local_1c + 2;
  }
  else {
    param_2 = (uint *)local_1c[2];
  }
  if ((local_60 == (int *)0x0) ||
     ((uint)(local_58 - (int)local_60 >> 2) <= (uint)((int)local_5c - (int)local_60 >> 2))) {
    if (local_5c < local_60) {
      FUN_004dd294();
    }
    FUN_00a0b610(&local_28,local_64,piVar10,&param_2);
  }
  else {
    *local_5c = (int)param_2;
    local_5c = local_5c + 1;
  }
  sVar8 = (short)param_3;
  if (sVar8 == 3) {
    if (local_12 != '\0') {
      iVar9 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2407);
      if (*(uint *)(iVar9 + 0x18) < 0x10) {
        iVar9 = iVar9 + 4;
      }
      else {
        iVar9 = *(int *)(iVar9 + 4);
      }
      FUN_004fef90(local_50,iVar9);
      (**(code **)(*DAT_00d76b9c + 0x80))(0x13);
      goto LAB_00853e06;
    }
  }
  else {
    if (sVar8 == 4) {
      iVar9 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2408);
      if (*(uint *)(iVar9 + 0x18) < 0x10) {
        iVar9 = iVar9 + 4;
      }
      else {
        iVar9 = *(int *)(iVar9 + 4);
      }
      FUN_004fef90(local_50,iVar9);
      local_28 = 0;
      local_24 = (undefined4 ****)0x0;
      (**(code **)(**(int **)(param_1 + 0x104) + 0x14))(&local_28);
      goto LAB_00853e06;
    }
    if (sVar8 == 7) {
      iVar9 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2aa2);
      if (*(uint *)(iVar9 + 0x18) < 0x10) {
        FUN_004fef90(local_50,iVar9 + 4);
      }
      else {
        FUN_004fef90(local_50,*(undefined4 *)(iVar9 + 4));
      }
      goto LAB_00853e06;
    }
  }
  if (local_13 != '\0') {
    iVar9 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24eb);
    if (*(uint *)(iVar9 + 0x18) < 0x10) {
      iVar9 = iVar9 + 4;
    }
    else {
      iVar9 = *(int *)(iVar9 + 4);
    }
    FUN_004fef90(local_50,iVar9);
    (**(code **)(*DAT_00d76b9c + 0x80))(0x14);
    local_28 = 0;
    local_24 = (undefined4 ****)0x0;
    (**(code **)(**(int **)(param_1 + 0x104) + 0x14))(&local_28);
  }
LAB_00853e06:
  if (local_3c != 0) {
    local_24 = local_4c[0];
    if (local_38 < 0x10) {
      local_24 = local_4c;
    }
    local_28 = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_28);
    local_30 = local_4c[0];
    if (local_38 < 0x10) {
      local_30 = local_4c;
    }
    local_34 = 0xd2;
    local_2c = (undefined4 *)0xffff;
    (**(code **)(*DAT_00d76b9c + 0x10))(3,&local_34);
  }
  if (local_60 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_60);
  }
  local_60 = (int *)0x0;
  local_5c = (int *)0x0;
  local_58 = 0;
  if (local_70 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_70);
  }
  if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_4c[0]);
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00853ec0 @ 00853ec0 (1037 bytes) ---

undefined4 __thiscall FUN_00853ec0(int *param_1,int *param_2)

{
  int iVar1;
  undefined2 *puVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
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
  
  iVar1 = *param_2;
  if (iVar1 < 0x3e) {
    if (iVar1 == 0x3d) {
      FUN_0084ede0();
      FUN_00853410();
      FUN_00850bc0();
      FUN_00851a30();
      return 1;
    }
    if (iVar1 != 0x3a) {
      return 1;
    }
    if (*(char *)(param_2[1] + 0x10) == '\0') {
      FUN_00853690(*(undefined2 *)(param_2[1] + 0x18),*(undefined2 *)(param_2[1] + 0x20));
      return 1;
    }
    if (*(char *)(param_2[1] + 0x10) == '\x01') {
      iVar1 = param_2[1];
      FUN_00852340(*(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x1c),
                   *(undefined2 *)(iVar1 + 0x20));
      return 1;
    }
    return 1;
  }
  if (0x48 < iVar1) {
    switch(iVar1 + -0x3e9) {
    case 0:
      FUN_009bfa80("QUESTLOG",0);
      cVar3 = FUN_009bf710();
      if (cVar3 != '\0') {
        FUN_009bfcb0();
      }
      (**(code **)(*param_1 + 0x5c))(1);
      FUN_00851ca0();
      return 1;
    case 1:
      FUN_009bfbd0("QUESTLOG");
      (**(code **)(*param_1 + 0x5c))(0);
      if (DAT_00d772e8 == (int *)0x0) {
        return 1;
      }
      (**(code **)(*DAT_00d772e8 + 0xa4))();
      return 1;
    default:
      return 1;
    case 3:
      goto switchD_0085410b_caseD_3;
    case 4:
      cVar3 = FUN_009bf150();
      if (((((cVar3 == '\0') && (cVar3 = (**(code **)(*DAT_00d76b9c + 0x14))(0x18), cVar3 == '\0'))
           && (cVar3 = (**(code **)(*DAT_00d76b9c + 0x14))(0x61), cVar3 == '\0')) &&
          ((cVar3 = (**(code **)(*DAT_00d76b9c + 0x14))(0xab), cVar3 == '\0' &&
           (cVar3 = (**(code **)(*DAT_00d76b9c + 0x14))(99), cVar3 == '\0')))) &&
         (cVar3 = (**(code **)(*DAT_00d76b9c + 0x14))(0x81), cVar3 == '\0')) {
        local_c = 0x3e9;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x16,&local_c);
        return 1;
      }
      local_1c = 0x3ea;
      local_18 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x18,&local_1c);
      local_24 = 0x3ea;
      local_20 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x16,&local_24);
      local_2c = 0x3ea;
      local_28 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x61,&local_2c);
      local_34 = 0x3ea;
      local_30 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(99,&local_34);
      local_3c = 0x3ea;
      local_38 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x81,&local_3c);
      local_44 = 0x3ea;
      local_40 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xab,&local_44);
      return 1;
    }
  }
  if (iVar1 == 0x48) {
    FUN_0099b3b0(param_2[1]);
    goto switchD_0085410b_caseD_3;
  }
  switch(iVar1 + -0x3f) {
  case 0:
    FUN_008516a0(param_2[1]);
    break;
  case 1:
    param_1[0x58] = param_2[1];
    return 1;
  case 2:
    if ((param_1[0x58] == param_2[1]) && (cVar3 = FUN_0084e2d0(param_2[1]), cVar3 != '\0')) {
      FUN_00850ae0((short)param_2[2],param_2[1]);
    }
    cVar3 = FUN_009bf150();
    if (cVar3 != '\0') {
      FUN_00851ca0();
    }
    param_1[0x58] = 0;
    return 1;
  case 3:
    for (uVar6 = 0; (param_1[99] != 0 && (uVar6 < (uint)(param_1[100] - param_1[99] >> 2)));
        uVar6 = uVar6 + 1) {
      piVar4 = (int *)FUN_009d5630(uVar6);
      iVar1 = *piVar4;
      if (iVar1 != 0) {
        for (uVar7 = 0;
            (*(int *)(iVar1 + 0x30) != 0 &&
            (uVar7 < (uint)(*(int *)(iVar1 + 0x34) - *(int *)(iVar1 + 0x30) >> 2)));
            uVar7 = uVar7 + 1) {
          puVar5 = (undefined4 *)FUN_009d5630(uVar7);
          puVar2 = (undefined2 *)*puVar5;
          if (puVar2 != (undefined2 *)0x0) {
            FUN_0084cae0(*puVar2,*(undefined4 *)(puVar2 + 4));
          }
        }
      }
    }
    break;
  default:
    goto switchD_00853f70_caseD_4;
  case 5:
    iVar1 = param_2[1];
    cVar3 = FUN_009bf150();
    if ((cVar3 != '\0') && (param_1[0x56] == iVar1)) {
      local_14 = 0x3ea;
      local_10 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x16,&local_14);
      return 1;
    }
    cVar3 = FUN_0084d770(iVar1);
    if (cVar3 != '\0') {
      param_1[0x56] = iVar1;
      local_8 = 0x3ed;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x16,&local_8);
      return 1;
    }
    goto switchD_00853f70_caseD_4;
  }
switchD_0085410b_caseD_3:
  cVar3 = FUN_009bf150();
  if (cVar3 != '\0') {
    FUN_00851ca0();
  }
switchD_00853f70_caseD_4:
  return 1;
}



// --- FUN_00854300 @ 00854300 (46 bytes) ---

undefined4 * __thiscall FUN_00854300(undefined4 *param_1,byte param_2)

{
  *param_1 = CMessageDlg::vftable;
  DAT_00d772e4 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00854340 @ 00854340 (46 bytes) ---

undefined4 * __thiscall FUN_00854340(undefined4 *param_1,byte param_2)

{
  *param_1 = CMissionGotoDlg::vftable;
  DAT_00d772e8 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00854380 @ 00854380 (11 bytes) ---

void FUN_00854380(void)

{
  FUN_00854390();
  return;
}



// --- FUN_00854390 @ 00854390 (30 bytes) ---

undefined4 __thiscall FUN_00854390(undefined4 param_1,byte param_2)

{
  FUN_00850cc0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008543d0 @ 008543d0 (39 bytes) ---

undefined4 * __thiscall FUN_008543d0(undefined4 *param_1,undefined4 param_2)

{
  FUN_009ce420();
  param_1[0x34] = param_2;
  *param_1 = CFamilyDlg::vftable;
  DAT_00d772f8 = param_1;
  return param_1;
}



// --- FUN_00854430 @ 00854430 (495 bytes) ---

byte __fastcall FUN_00854430(int param_1)

{
  byte bVar1;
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
  
  bVar1 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),4,0x1f8,"..\\FamilyWnd.cpp");
  bVar2 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),5,0x1f9,"..\\FamilyWnd.cpp");
  bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),6,0x1fa,"..\\FamilyWnd.cpp");
  bVar4 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),7,0x1fb,"..\\FamilyWnd.cpp");
  bVar5 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),8,0x1fc,"..\\FamilyWnd.cpp");
  bVar6 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),9,0x269e,"..\\FamilyWnd.cpp");
  bVar7 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),10,0x1ae,"..\\FamilyWnd.cpp");
  bVar8 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xd,0x356,"..\\FamilyWnd.cpp");
  bVar9 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x13ec,0x1ad,"..\\FamilyWnd.cpp");
  bVar10 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x1450,0x1af,"..\\FamilyWnd.cpp");
  bVar11 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x14b4,0x1b4,"..\\FamilyWnd.cpp");
  bVar12 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x1518,0x1b5,"..\\FamilyWnd.cpp");
  bVar13 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),4000,0x1a4,"..\\FamilyWnd.cpp");
  bVar14 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x1004,0x1a5,"..\\FamilyWnd.cpp");
  bVar15 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x1068,0x1a6,"..\\FamilyWnd.cpp");
  bVar16 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x11f8,0x1a7,"..\\FamilyWnd.cpp");
  bVar17 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x10cc,0x26a3,"..\\FamilyWnd.cpp");
  bVar18 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x1130,0x1ff,"..\\FamilyWnd.cpp");
  bVar19 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x1194,0x26a4,"..\\FamilyWnd.cpp");
  return bVar19 & bVar1 & 1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10
                  & bVar11 & bVar12 & bVar13 & bVar14 & bVar15 & bVar16 & bVar17 & bVar18;
}



// --- FUN_00854620 @ 00854620 (450 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00854620(void)

{
  undefined4 uVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0e0d8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar1 = FUN_009d7950(_DAT_00c93d78,_DAT_00ca1238,_DAT_00c93d7c,_DAT_00c9a034);
  local_8 = 0;
  FUN_009d79b0(uVar1);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  uVar1 = FUN_009d7950(_DAT_00ca1230,_DAT_00ca1238,_DAT_00ca1234,_DAT_00c9a034);
  local_8 = 1;
  FUN_009d79b0(uVar1);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  uVar1 = FUN_009d7950(_DAT_00ca1228,_DAT_00ca1238,_DAT_00ca122c,_DAT_00c9a034);
  local_8 = 2;
  FUN_009d79b0(uVar1);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  uVar1 = FUN_009d7950(_DAT_00ca1224,_DAT_00ca1238,_DAT_00c93d88,_DAT_00c9a034);
  local_8 = 3;
  FUN_009d79b0(uVar1);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  uVar1 = FUN_009d7950(_DAT_00ca121c,_DAT_00ca1238,_DAT_00ca1220,_DAT_00c9a034);
  local_8 = 4;
  FUN_009d79b0(uVar1);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00854800 @ 00854800 (225 bytes) ---

void __thiscall FUN_00854800(int param_1,int param_2,undefined4 param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_009935f0(param_3);
  if (iVar2 == 0) {
    uVar3 = FUN_004fea80("Can\'t find FamilyMember to Change Rank TargetID[%ld]",param_3,"UI.log",
                         "..\\FamilyWnd.cpp",0x236);
    FUN_004fe8f0(0,uVar3);
    return;
  }
  iVar2 = ___RTDynamicCast(*(undefined4 *)(iVar2 + 8),0,&NiRefObject::RTTI_Type_Descriptor,
                           &CFamilyWnd::SFamilyMember::RTTI_Type_Descriptor,0);
  if (iVar2 != 0) {
    uVar1 = *(ushort *)(iVar2 + 0x122);
    if (uVar1 != 1) {
      if (param_2 == 0) {
        if (uVar1 == 0) {
          FUN_0063a580(param_3,(short)*(char *)(param_1 + 0x135));
          return;
        }
        FUN_0063a580(param_3,uVar1 - 1);
      }
      else if (param_2 == 1) {
        if (uVar1 == (short)*(char *)(param_1 + 0x135)) {
          FUN_0063a580(param_3,0);
          return;
        }
        FUN_0063a580(param_3,uVar1 + 1);
        return;
      }
    }
  }
  return;
}



// --- FUN_008548f0 @ 008548f0 (137 bytes) ---

void __thiscall FUN_008548f0(int param_1,int param_2)

{
  if (0 < param_2) {
    FUN_009933b0(param_2);
    FUN_00995dd0(*(undefined4 *)(param_1 + 0x130),0x13ed,0x13fa,*(undefined4 *)(param_1 + 0xdc),
                 *(undefined4 *)(param_1 + 0x274),*(undefined4 *)(param_1 + 0xe0),0xd);
    return;
  }
  FUN_00993440(-param_2);
  FUN_00995dd0(*(undefined4 *)(param_1 + 0x130),0x13ed,0x13fa,*(undefined4 *)(param_1 + 0xdc),
               *(undefined4 *)(param_1 + 0x274),*(undefined4 *)(param_1 + 0xe0),0xd);
  return;
}



// --- FUN_00854980 @ 00854980 (44 bytes) ---

void FUN_00854980(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_009935f0(param_1);
  if (iVar1 != 0) {
    FUN_00993730(param_1);
  }
  return;
}



// --- FUN_008549b0 @ 008549b0 (110 bytes) ---

void __thiscall FUN_008549b0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00993120(param_2);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x274) = 0;
    return;
  }
  iVar2 = ___RTDynamicCast(*(undefined4 *)(iVar1 + 8),0,&NiRefObject::RTTI_Type_Descriptor,
                           &CFamilyWnd::SFamilyMember::RTTI_Type_Descriptor,0);
  if ((iVar2 != 0) && (*(short *)(iVar1 + 6) != -1)) {
    *(undefined4 *)(param_1 + 0x274) = *(undefined4 *)(iVar2 + 8);
    return;
  }
  *(undefined4 *)(param_1 + 0x274) = 0;
  return;
}



// --- FUN_00854a20 @ 00854a20 (77 bytes) ---

undefined4 FUN_00854a20(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00993120(param_1);
  if (iVar1 != 0) {
    iVar2 = ___RTDynamicCast(*(undefined4 *)(iVar1 + 8),0,&NiRefObject::RTTI_Type_Descriptor,
                             &CFamilyWnd::SFamilyMember::RTTI_Type_Descriptor,0);
    if ((iVar2 != 0) && (*(short *)(iVar1 + 6) != -1)) {
      return *(undefined4 *)(iVar2 + 8);
    }
  }
  return 0;
}



// --- FUN_00854a70 @ 00854a70 (82 bytes) ---

undefined2 FUN_00854a70(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00993120(param_1);
  if (iVar1 != 0) {
    iVar2 = ___RTDynamicCast(*(undefined4 *)(iVar1 + 8),0,&NiRefObject::RTTI_Type_Descriptor,
                             &CFamilyWnd::SFamilyMember::RTTI_Type_Descriptor,0);
    if ((iVar2 != 0) && (*(short *)(iVar1 + 6) != -1)) {
      return *(undefined2 *)(iVar2 + 0x122);
    }
  }
  return 0;
}



// --- FUN_00854ad0 @ 00854ad0 (42 bytes) ---

undefined4 __thiscall FUN_00854ad0(int param_1,int param_2,undefined4 *param_3)

{
  if ((param_2 == 0x259) && (*(char *)(param_1 + 0x134) != '\n')) {
    *param_3 = 1;
    return 1;
  }
  return 0;
}



// --- FUN_00854b00 @ 00854b00 (125 bytes) ---

void FUN_00854b00(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00604210();
  iVar1 = FUN_009935f0(*(undefined4 *)(iVar1 + 0x114));
  if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 8), iVar1 != 0)) {
    iVar2 = FUN_00604210();
    *(undefined2 *)(iVar1 + 0x114) = *(undefined2 *)(iVar2 + 0x200);
    iVar2 = FUN_00604210();
    *(undefined2 *)(iVar1 + 0xe) = *(undefined2 *)(iVar2 + 0x1c);
    iVar2 = FUN_00604210();
    *(undefined2 *)(iVar1 + 0xc) = *(undefined2 *)(iVar2 + 0xc0);
    iVar2 = FUN_00604210();
    *(undefined2 *)(iVar1 + 0x184) = *(undefined2 *)(iVar2 + 0xe0);
    iVar2 = FUN_00604210();
    *(undefined2 *)(iVar1 + 0x186) = *(undefined2 *)(iVar2 + 0xe4);
  }
  return;
}



// --- FUN_00854b80 @ 00854b80 (45 bytes) ---

uint FUN_00854b80(undefined4 param_1)

{
  uint uVar1;
  
  uVar1 = FUN_009935f0(param_1);
  if ((uVar1 != 0) && (uVar1 = *(uint *)(uVar1 + 8), uVar1 != 0)) {
    return CONCAT31((int3)(uVar1 >> 8),*(undefined1 *)(uVar1 + 0x116));
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_00854bb0 @ 00854bb0 (154 bytes) ---

undefined4 __thiscall FUN_00854bb0(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x130) + 0x3c);
    if (((iVar1 != 0) && (0 < *(int *)(*(int *)(param_1 + 0x130) + 0x40) - iVar1 >> 2)) &&
       (*(int *)(*(int *)(param_1 + 4) + 0x28) != 0)) {
      if (*(int *)(param_1 + 0x27c) == 1) {
        FUN_008548f0(param_2);
        return 1;
      }
      if (*(int *)(param_1 + 0x27c) == 0) {
        if (0 < param_2) {
          FUN_009c77b0(param_2);
          FUN_009c5320();
          return 1;
        }
        FUN_009c7b70(-param_2);
        FUN_009c5320();
      }
      return 1;
    }
  }
  return 0;
}



// --- FUN_00854c50 @ 00854c50 (190 bytes) ---

undefined4 __thiscall FUN_00854c50(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x130) + 0x3c);
  if ((iVar1 == 0) || (*(int *)(*(int *)(param_1 + 0x130) + 0x40) - iVar1 >> 2 < 1)) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar1 == 0x4b0) {
    *(undefined4 *)(param_1 + 0x27c) = 1;
    FUN_00993490(param_3);
    FUN_00995dd0(*(undefined4 *)(param_1 + 0x130),0x13ed,0x13fa,*(undefined4 *)(param_1 + 0xdc),
                 *(undefined4 *)(param_1 + 0x274),*(undefined4 *)(param_1 + 0xe0),0xd);
  }
  else if (iVar1 == 0x2008) {
    *(undefined4 *)(param_1 + 0x27c) = 0;
    param_3 = param_3 - *(int *)(*(int *)(param_1 + 0x118) + 0x58);
    if (param_3 < 0) {
      FUN_009c77b0(-param_3);
      return 1;
    }
    if (0 < param_3) {
      FUN_009c7b70(param_3);
      return 1;
    }
  }
  return 1;
}



// --- FUN_00854d10 @ 00854d10 (100 bytes) ---

int __fastcall FUN_00854d10(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 0;
  while( true ) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x130) + 0x3c);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 0x130) + 0x40) - iVar1 >> 2;
    }
    if (iVar1 <= iVar3) break;
    iVar1 = FUN_00993120(iVar3);
    iVar1 = ___RTDynamicCast(*(undefined4 *)(iVar1 + 8),0,&NiRefObject::RTTI_Type_Descriptor,
                             &CFamilyWnd::SFamilyMember::RTTI_Type_Descriptor,0);
    if (*(char *)(iVar1 + 0x116) != '\0') {
      iVar2 = iVar2 + 1;
    }
    iVar3 = iVar3 + 1;
  }
  return iVar2;
}



// --- FUN_00854d80 @ 00854d80 (206 bytes) ---

void __thiscall FUN_00854d80(int param_1,short param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_c;
  int local_8;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0xe0) + 8);
  local_c = *(undefined4 *)(iVar1 + 0xc);
  local_8 = *(int *)(iVar1 + 0x10);
  iVar2 = (int)param_2;
  iVar3 = 0x13ed;
  iVar1 = 0x14b5;
  while ((((iVar2 != iVar3 && (iVar2 != iVar1 + -100)) && (iVar2 != iVar1)) &&
         (((iVar2 != iVar1 + 100 && (iVar2 != iVar1 + 200)) &&
          ((iVar2 != iVar1 + 300 && (iVar2 != iVar1 + 400))))))) {
    iVar1 = iVar1 + 1;
    iVar3 = iVar3 + 1;
    if (0x14c2 < iVar1) {
LAB_00854df8:
      uVar4 = 0;
LAB_00854dfa:
      (**(code **)(**(int **)(param_1 + 0xdc) + 0x38))(uVar4);
      return;
    }
  }
  local_8 = local_8 + (iVar3 + -0x13ed) * 0xd;
  FUN_008549b0(iVar3 + -0x13ed + *(int *)(*(int *)(param_1 + 0x130) + 0x2c));
  if (0 < *(int *)(param_1 + 0x274)) {
    (**(code **)(**(int **)(param_1 + 0xdc) + 0x10))(&local_c);
    uVar4 = 1;
    goto LAB_00854dfa;
  }
  goto LAB_00854df8;
}



// --- FUN_00854e50 @ 00854e50 (158 bytes) ---

int __thiscall FUN_00854e50(int param_1,short param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x130) + 0x2c);
  iVar4 = (int)param_2;
  iVar5 = 0x13ed;
  while (((((iVar4 != iVar5 && (iVar4 != iVar5 + 100)) && (iVar4 != iVar5 + 200)) &&
          (iVar4 != iVar5 + 300)) ||
         (((iVar2 = FUN_00993120(iVar5 + -0x13ed + iVar1), iVar2 == 0 ||
           (iVar3 = ___RTDynamicCast(*(undefined4 *)(iVar2 + 8),0,&NiRefObject::RTTI_Type_Descriptor
                                     ,&CFamilyWnd::SFamilyMember::RTTI_Type_Descriptor,0),
           iVar3 == 0)) || ((*(short *)(iVar2 + 6) == -1 || (*(int *)(iVar3 + 8) == 0))))))) {
    iVar5 = iVar5 + 1;
    if (0x13fa < iVar5) {
      return 0;
    }
  }
  return *(int *)(iVar3 + 8);
}



// --- FUN_00854ef0 @ 00854ef0 (204 bytes) ---

uint __thiscall FUN_00854ef0(int param_1,short param_2)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x130) + 0x2c);
  uVar6 = (uint)param_2;
  uVar7 = 0x14b5;
  while ((((((uVar6 != uVar7 - 200 && (uVar6 != uVar7 - 100)) && (uVar6 != uVar7)) &&
           ((uVar6 != uVar7 + 100 && (uVar6 != uVar7 + 200)))) &&
          ((uVar6 != uVar7 + 300 && (uVar5 = uVar7 - 200, uVar6 != uVar7 + 400)))) ||
         ((((uVar4 = FUN_00993120((uVar7 - 0x14b5) + iVar3), uVar5 = uVar4, uVar4 == 0 ||
            (uVar5 = ___RTDynamicCast(*(undefined4 *)(uVar4 + 8),0,
                                      &NiRefObject::RTTI_Type_Descriptor,
                                      &CFamilyWnd::SFamilyMember::RTTI_Type_Descriptor,0),
            uVar5 == 0)) || (*(short *)(uVar4 + 6) == -1)) ||
          (puVar1 = (ushort *)(uVar5 + 0x122), uVar5 = (uint)*puVar1, *puVar1 == 0))))) {
    iVar2 = uVar7 - 199;
    uVar7 = uVar7 + 1;
    if (0x13fa < iVar2) {
      return uVar5 & 0xffff0000;
    }
  }
  return uVar5;
}



// --- FUN_00854fc0 @ 00854fc0 (434 bytes) ---

void __thiscall FUN_00854fc0(int param_1,char param_2)

{
  uint uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  iVar4 = *(int *)(*(int *)(param_1 + 0x130) + 0x3c);
  if (iVar4 == 0) {
    local_14 = 0;
  }
  else {
    local_14 = *(int *)(*(int *)(param_1 + 0x130) + 0x40) - iVar4 >> 2;
    if (local_14 < 0) {
      return;
    }
  }
  local_10 = 0;
  if (0 < local_14 + -1) {
    do {
      local_c = local_10 & 0xffff;
      iVar4 = FUN_00993120(local_10);
      uVar1 = local_10 + 1;
      local_8 = iVar4;
      sVar3 = (short)local_10;
      for (uVar8 = uVar1; (int)uVar8 < local_14; uVar8 = uVar8 + 1) {
        iVar5 = FUN_00993120(uVar8);
        ___RTDynamicCast(*(undefined4 *)(iVar4 + 8),0,&NiRefObject::RTTI_Type_Descriptor,
                         &CFamilyWnd::SFamilyMember::RTTI_Type_Descriptor,0);
        iVar6 = ___RTDynamicCast(*(undefined4 *)(iVar5 + 8),0,&NiRefObject::RTTI_Type_Descriptor,
                                 &CFamilyWnd::SFamilyMember::RTTI_Type_Descriptor,0);
        iVar7 = ___RTDynamicCast(*(undefined4 *)(local_8 + 8),0,&NiRefObject::RTTI_Type_Descriptor,
                                 &CFamilyWnd::SFamilyMember::RTTI_Type_Descriptor,0);
        sVar3 = (short)local_c;
        if ((*(char *)(iVar6 + 0x116) == '\0') || (*(char *)(iVar6 + 0x117) != '\0')) break;
        sVar2 = *(short *)(iVar7 + 0x122);
        if (param_2 == '\0') {
          if (sVar2 == 0) break;
          sVar3 = *(short *)(iVar6 + 0x122);
          if (sVar3 == 0) {
            local_8 = iVar5;
            sVar3 = (short)uVar8;
            break;
          }
          if (sVar2 < sVar3) goto joined_r0x00855109;
        }
        else if ((sVar2 == 0) && (0 < *(short *)(iVar6 + 0x122))) {
LAB_00855111:
          local_c = uVar8 & 0xffff;
          local_8 = iVar5;
        }
        else {
          sVar3 = *(short *)(iVar6 + 0x122);
          if (sVar3 < sVar2) {
joined_r0x00855109:
            if (0 < sVar3) goto LAB_00855111;
          }
        }
        sVar3 = (short)local_c;
      }
      local_c._0_2_ = sVar3;
      if ((int)(short)local_c != local_10) {
        FUN_009930e0((int)(short)local_c,iVar4);
        FUN_009930e0(local_10,local_8);
      }
      local_10 = uVar1;
    } while ((int)uVar1 < local_14 + -1);
  }
  return;
}



// --- FUN_00855180 @ 00855180 (391 bytes) ---

void __thiscall FUN_00855180(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_18;
  int local_14;
  int local_8;
  
  iVar6 = *(int *)(*(int *)(param_1 + 0x130) + 0x3c);
  if (iVar6 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = *(int *)(*(int *)(param_1 + 0x130) + 0x40) - iVar6 >> 2;
    if (local_8 < 0) {
      return;
    }
  }
  local_14 = 0;
  if (0 < local_8 + -1) {
    do {
      local_18 = local_14;
      iVar1 = FUN_00993120(local_14);
      iVar7 = local_14 + 1;
      iVar6 = iVar1;
      iVar8 = iVar7;
      if (iVar7 < local_8) {
        do {
          iVar2 = FUN_00993120(iVar8);
          if ((iVar1 != 0) && (iVar2 != 0)) {
            iVar3 = ___RTDynamicCast(*(undefined4 *)(iVar1 + 8),0,&NiRefObject::RTTI_Type_Descriptor
                                     ,&CFamilyWnd::SFamilyMember::RTTI_Type_Descriptor,0);
            iVar4 = ___RTDynamicCast(*(undefined4 *)(iVar2 + 8),0,&NiRefObject::RTTI_Type_Descriptor
                                     ,&CFamilyWnd::SFamilyMember::RTTI_Type_Descriptor,0);
            iVar5 = ___RTDynamicCast(*(undefined4 *)(iVar6 + 8),0,&NiRefObject::RTTI_Type_Descriptor
                                     ,&CFamilyWnd::SFamilyMember::RTTI_Type_Descriptor,0);
            if ((*(char *)(iVar4 + 0x116) == '\0') || (*(char *)(iVar4 + 0x117) != '\0')) break;
            if (iVar3 != 0) {
              if (param_2 == '\0') {
                if (*(int *)(iVar5 + 300) < *(int *)(iVar4 + 300)) goto LAB_008552a7;
              }
              else if (*(int *)(iVar4 + 300) < *(int *)(iVar5 + 300)) {
LAB_008552a7:
                iVar6 = iVar2;
                local_18 = iVar8;
              }
            }
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < local_8);
        if (local_18 != local_14) {
          FUN_009930e0(local_18,iVar1);
        }
      }
      FUN_009930e0(local_14,iVar6);
      local_14 = iVar7;
    } while (iVar7 < local_8 + -1);
  }
  return;
}



// --- FUN_00855310 @ 00855310 (391 bytes) ---

void __thiscall FUN_00855310(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_18;
  int local_14;
  int local_8;
  
  iVar6 = *(int *)(*(int *)(param_1 + 0x130) + 0x3c);
  if (iVar6 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = *(int *)(*(int *)(param_1 + 0x130) + 0x40) - iVar6 >> 2;
    if (local_8 < 0) {
      return;
    }
  }
  local_14 = 0;
  if (0 < local_8 + -1) {
    do {
      local_18 = local_14;
      iVar1 = FUN_00993120(local_14);
      iVar7 = local_14 + 1;
      iVar6 = iVar1;
      iVar8 = iVar7;
      if (iVar7 < local_8) {
        do {
          iVar2 = FUN_00993120(iVar8);
          if ((iVar1 != 0) && (iVar2 != 0)) {
            iVar3 = ___RTDynamicCast(*(undefined4 *)(iVar1 + 8),0,&NiRefObject::RTTI_Type_Descriptor
                                     ,&CFamilyWnd::SFamilyMember::RTTI_Type_Descriptor,0);
            iVar4 = ___RTDynamicCast(*(undefined4 *)(iVar2 + 8),0,&NiRefObject::RTTI_Type_Descriptor
                                     ,&CFamilyWnd::SFamilyMember::RTTI_Type_Descriptor,0);
            iVar5 = ___RTDynamicCast(*(undefined4 *)(iVar6 + 8),0,&NiRefObject::RTTI_Type_Descriptor
                                     ,&CFamilyWnd::SFamilyMember::RTTI_Type_Descriptor,0);
            if ((*(char *)(iVar4 + 0x116) == '\0') || (*(char *)(iVar4 + 0x117) != '\0')) break;
            if (iVar3 != 0) {
              if (param_2 == '\0') {
                if (*(int *)(iVar5 + 0x128) < *(int *)(iVar4 + 0x128)) goto LAB_00855437;
              }
              else if (*(int *)(iVar4 + 0x128) < *(int *)(iVar5 + 0x128)) {
LAB_00855437:
                iVar6 = iVar2;
                local_18 = iVar8;
              }
            }
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < local_8);
        if (local_18 != local_14) {
          FUN_009930e0(local_18,iVar1);
        }
      }
      FUN_009930e0(local_14,iVar6);
      local_14 = iVar7;
    } while (iVar7 < local_8 + -1);
  }
  return;
}



