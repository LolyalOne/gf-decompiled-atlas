// === GrandFantasia.exe FULL DECOMPILE batch_0177.c (funcs 7041..7080 / 52225) ===

// --- FUN_005c10af @ 005c10af (210 bytes) ---

int __fastcall FUN_005c10af(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar2 = *(uint *)param_1[0x40];
  iVar3 = FUN_005e00b6(0x42);
  if (-1 < iVar3) {
    iVar3 = (**(code **)(*param_1 + 0x6c))
                      (*(undefined4 *)(param_1[5] + **(int **)(param_1[0x40] + 0x10) * 4),&local_8,0
                       ,0);
    if (-1 < iVar3) {
      iVar3 = (**(code **)(*param_1 + 100))(local_8,0xf0000,0);
      if (-1 < iVar3) {
        piVar1 = (int *)(*(int *)(param_1[0x40] + 8) + (uVar2 & 0xfffff) * 4);
        iVar3 = (**(code **)(*param_1 + 0x74))
                          (*(undefined4 *)(param_1[5] + *piVar1 * 4),&local_8,&local_c);
        if (-1 < iVar3) {
          iVar3 = (**(code **)(*param_1 + 0x78))(piVar1,uVar2 & 0xfffff,0xf0000,local_10);
          if (-1 < iVar3) {
            iVar3 = (**(code **)(*param_1 + 0x68))(local_8,0xaf40000,local_c);
            if (-1 < iVar3) {
              iVar3 = (**(code **)(*param_1 + 0x60))();
              if (-1 < iVar3) {
                iVar3 = FUN_005d9446();
                if (-1 < iVar3) {
                  iVar3 = 0;
                }
              }
            }
          }
        }
      }
    }
  }
  return iVar3;
}



// --- FUN_005c1181 @ 005c1181 (337 bytes) ---

int __fastcall FUN_005c1181(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  undefined4 local_8;
  
  uVar3 = *(uint *)param_1[0x40] & 0xfffff;
  local_c = uVar3;
  if ((param_1[0x32] & 0xffffU) == 0x104) {
    iVar2 = FUN_005e00b6(0x42);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = (**(code **)(*param_1 + 0x6c))
                      (*(undefined4 *)(param_1[5] + **(int **)(param_1[0x40] + 0x10) * 4),&local_8,0
                       ,0);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = (**(code **)(*param_1 + 100))(local_8,0xf0000,0);
    if (iVar2 < 0) {
      return iVar2;
    }
    piVar1 = (int *)(*(int *)(param_1[0x40] + 8) + uVar3 * 4);
    iVar2 = (**(code **)(*param_1 + 0x74))
                      (*(undefined4 *)(param_1[5] + *piVar1 * 4),&local_8,&local_10);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = (**(code **)(*param_1 + 0x78))(piVar1,local_c,0xf0000,&local_14);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = (**(code **)(*param_1 + 0x68))(local_8,local_14,local_10);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = (**(code **)(*param_1 + 0x60))();
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = FUN_005d9446();
  }
  else {
    iVar2 = FUN_005e00b6(0x42);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = (**(code **)(*param_1 + 0x6c))
                      (*(undefined4 *)(param_1[5] + **(int **)(param_1[0x40] + 0x10) * 4),&local_8,0
                       ,0);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = (**(code **)(*param_1 + 100))(local_8,0xf0000,0);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = (**(code **)(*param_1 + 0x60))();
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = FUN_005d9446();
  }
  if (-1 < iVar2) {
    iVar2 = 0;
  }
  return iVar2;
}



// --- FUN_005c12d2 @ 005c12d2 (337 bytes) ---

int __fastcall FUN_005c12d2(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = *(undefined4 *)(param_1[5] + *(int *)((uint *)param_1[0x40])[4] * 4);
  uVar4 = *(uint *)param_1[0x40] & 0xfffff;
  if ((param_1[0x32] & 0xffffU) == 0x104) {
    iVar3 = FUN_005e00b6(0x40);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = (**(code **)(*param_1 + 0x6c))(uVar1,&local_8,0,&local_c);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = (**(code **)(*param_1 + 0x70))
                      (*(undefined4 *)(param_1[0x40] + 0x10),uVar4,&local_10,local_c);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = (**(code **)(*param_1 + 100))(local_8,0x70000,0);
    if (iVar3 < 0) {
      return iVar3;
    }
    piVar2 = *(int **)(param_1[0x40] + 8);
    iVar3 = (**(code **)(*param_1 + 0x74))
                      (*(undefined4 *)(param_1[5] + *piVar2 * 4),&local_8,&local_14);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = (**(code **)(*param_1 + 0x78))(piVar2,uVar4,local_10,local_18);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = (**(code **)(*param_1 + 0x68))(local_8,0xe40000,local_14);
  }
  else {
    iVar3 = FUN_005e00b6(0x40);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = (**(code **)(*param_1 + 0x6c))(uVar1,&local_8,0,&local_c);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = (**(code **)(*param_1 + 0x70))
                      (*(undefined4 *)(param_1[0x40] + 0x10),uVar4,&local_10,local_c);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = (**(code **)(*param_1 + 100))(local_8,0xf0000,0);
  }
  if (((-1 < iVar3) && (iVar3 = (**(code **)(*param_1 + 0x60))(), -1 < iVar3)) &&
     (iVar3 = FUN_005d9446(), -1 < iVar3)) {
    iVar3 = 0;
  }
  return iVar3;
}



// --- FUN_005c1423 @ 005c1423 (29 bytes) ---

uint __thiscall FUN_005c1423(int param_1,uint param_2)

{
  if (*(int *)(*(int *)(param_1 + 0x100) + 0x24) == 1) {
    param_2 = param_2 | 0x40000000;
  }
  return param_2;
}



// --- FUN_005c1440 @ 005c1440 (3 bytes) ---

undefined4 FUN_005c1440(void)

{
  return 0;
}



// --- FUN_005c1466 @ 005c1466 (79 bytes) ---

undefined4 __thiscall FUN_005c1466(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)*(byte *)(param_2 + 0x6d);
  uVar1 = *(uint *)(param_2 + 0x6c) & 0xff;
  if (uVar1 == 1) {
    if (*(uint *)(param_1 + 0x28) <= uVar2) {
      return 0x80004005;
    }
  }
  else {
    if (uVar1 != 3) {
      if (uVar1 == 5) {
        *param_3 = 0xc;
        return 0;
      }
      return 0x80004005;
    }
    if (*(uint *)(param_1 + 0x3c) <= uVar2) {
      return 0x80004005;
    }
    uVar2 = uVar2 + 2;
  }
  *param_3 = uVar2;
  return 0;
}



// --- FUN_005c14b5 @ 005c14b5 (69 bytes) ---

undefined4 __thiscall FUN_005c14b5(int param_1,int param_2,uint *param_3,undefined4 *param_4)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar2 = *(uint *)(param_2 + 0x6c);
  bVar1 = *(byte *)(param_2 + 0x6d);
  *param_3 = (uint)bVar1;
  uVar2 = uVar2 & 0xff;
  uVar3 = 1;
  if (uVar2 == 1) {
    uVar2 = *(uint *)(param_1 + 0x28);
  }
  else {
    uVar3 = 3;
    if (uVar2 != 3) {
      return 0x80004005;
    }
    uVar2 = *(uint *)(param_1 + 0x3c);
  }
  if (uVar2 <= bVar1) {
    return 0x80004005;
  }
  *param_4 = uVar3;
  return 0;
}



// --- FUN_005c14fa @ 005c14fa (1155 bytes) ---

void __thiscall FUN_005c14fa(int param_1,ushort *param_2,int param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  char *_Source;
  char *pcVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  undefined4 uVar8;
  char *pcVar9;
  uint local_30;
  char *local_2c;
  char local_28 [31];
  undefined1 local_9;
  undefined4 local_8;
  
  local_8 = DAT_00d39fcc;
  _Source = *(char **)(*(int *)(param_2 + 0x34) + 0x18);
  bVar7 = false;
  local_30 = 0;
  _strncpy(local_28,_Source,0x1f);
  local_9 = 0;
  pcVar4 = local_28;
  if (local_28[0] == '\0') {
LAB_005c1565:
    local_2c = (char *)0x0;
  }
  else {
    do {
      iVar3 = _isalpha((int)*pcVar4);
      if (iVar3 == 0) break;
      pcVar4 = pcVar4 + 1;
    } while (*pcVar4 != '\0');
    if (*pcVar4 == '\0') goto LAB_005c1565;
    local_2c = (char *)_atol(pcVar4);
  }
  if (*pcVar4 != '\0') {
    *pcVar4 = '\0';
    pcVar4 = pcVar4 + 1;
  }
  cVar2 = *pcVar4;
  if (cVar2 == '\0') {
LAB_005c1598:
    local_2c = (char *)((int)local_2c + (*(uint *)(param_2 + 0x38) >> 2));
  }
  else {
    do {
      iVar3 = _isdigit((int)cVar2);
      if (iVar3 == 0) break;
      pcVar4 = pcVar4 + 1;
      cVar2 = *pcVar4;
    } while (cVar2 != '\0');
    if (*pcVar4 == '\0') goto LAB_005c1598;
    local_2c = (char *)0xffffffff;
  }
  if (*(uint *)(param_2 + 0x36) == 0xffffffff) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x10) + *(int *)(param_2 + 2) * 4);
    pcVar4 = (char *)FUN_00597b7b(param_2);
    uVar5 = *(uint *)(iVar3 + 4);
    if (((uVar5 & 0x10) == 0) || ((uVar5 & 0x200) != 0)) {
      if ((uVar5 & 0x20) == 0) goto LAB_005c1945;
      iVar3 = __stricmp(local_28,"color");
      if (iVar3 == 0) {
        bVar7 = *(char **)(param_1 + 0x48) <= local_2c;
        local_30 = 1;
LAB_005c1827:
        if (bVar7) goto LAB_005c182b;
      }
      else {
        iVar3 = __stricmp(local_28,"depth");
        if (iVar3 != 0) {
          local_30 = 0;
          bVar7 = true;
          goto LAB_005c1827;
        }
        local_30 = 4;
LAB_005c182b:
        if ((param_3 == 0) || (*(int *)(param_2 + 8) == 0)) {
          FUN_005a263e(param_1,*(undefined4 *)(param_2 + 0x34),0x1196,"invalid %s semantic \'%s\'",
                       pcVar4,_Source);
        }
      }
      if (local_30 == 4) {
        if (param_3 == 0) {
          pcVar9 = "%s semantic \'%s\' not yet implemented in ps_1_x";
          uVar8 = *(undefined4 *)(param_2 + 0x34);
          goto LAB_005c1873;
        }
        goto LAB_005c1945;
      }
      goto LAB_005c187b;
    }
    iVar3 = __stricmp(local_28,"color");
    if (iVar3 == 0) {
      local_30 = 1;
      if (param_3 == 0) {
        pcVar9 = *(char **)(param_1 + 0x28);
      }
      else {
        pcVar9 = (char *)0x2;
      }
LAB_005c164e:
      bVar6 = local_2c < pcVar9;
LAB_005c16c7:
      uVar5 = 1 - bVar6;
    }
    else {
      iVar3 = __stricmp(local_28,"texcoord");
      if (iVar3 == 0) {
        local_30 = 3;
        if (param_3 == 0) {
          pcVar9 = *(char **)(param_1 + 0x3c);
        }
        else {
          pcVar9 = (char *)0x8;
        }
        goto LAB_005c164e;
      }
      iVar3 = __stricmp(local_28,"position");
      if (((iVar3 == 0) || (iVar3 = __stricmp(local_28,"fog"), iVar3 == 0)) ||
         (iVar3 = __stricmp(local_28,"psize"), iVar3 == 0)) {
        bVar6 = local_2c == (char *)0x0;
        local_30 = 4;
        goto LAB_005c16c7;
      }
      iVar3 = __stricmp(local_28,"diffuse");
      if (iVar3 == 0) {
        local_30 = 1;
        uVar5 = (uint)(local_2c != (char *)0x0);
        bVar7 = true;
        if (uVar5 == 0) {
          local_2c = (char *)0x0;
        }
      }
      else {
        iVar3 = __stricmp(local_28,"specular");
        if (iVar3 == 0) {
          local_30 = 1;
          uVar5 = (uint)(local_2c != (char *)0x0);
          bVar7 = true;
          if (uVar5 == 0) {
            local_2c = &DAT_00000001;
          }
        }
        else {
          local_30 = 0;
          uVar5 = 1;
        }
      }
    }
    if ((param_3 == 0) || (*(int *)(param_2 + 8) == 0)) {
      if (uVar5 == 0) {
        if (bVar7) {
          FUN_005a26d0(param_1,*(undefined4 *)(param_2 + 0x34),0x1261,
                       "%s semantic \'%s\' has been deprecated; use \'%s%d\' instead",pcVar4,_Source
                       ,*(undefined4 *)(&UNK_00c81190 + local_30 * 4),local_2c);
        }
      }
      else {
        FUN_005a263e(param_1,*(undefined4 *)(param_2 + 0x34),0x1196,"invalid %s semantic \'%s\'",
                     pcVar4,_Source);
      }
    }
    if (((local_30 == 4) || (uVar5 != 0)) && ((*(int *)(param_1 + 0x448) == 0 && (param_3 == 0)))) {
      *(int *)(param_1 + 0x448) = 1;
      FUN_005a263e(param_1,*(undefined4 *)(param_2 + 0x34),0x1196,
                   "invalid reference to %s semantic \'%s\'",pcVar4,_Source);
    }
LAB_005c187b:
    if (local_30 == 3) {
      if ((((local_2c == (char *)0x0) || ((char *)0x3 < local_2c)) || (*(int *)(param_2 + 8) != 3))
         || (0x103 < (*(uint *)(param_1 + 200) & 0xffff))) {
        if (((*(char **)(param_1 + 0x3c) <= local_2c) && (param_3 == 0)) &&
           (*(int *)(param_1 + 0x448) == 0)) {
          *(int *)(param_1 + 0x448) = 1;
          FUN_005a263e(param_1,*(undefined4 *)(param_2 + 0x34),0x1196,
                       "\'texcoord\' reference exceeds valid range for this shader model (max: %i)",
                       *(char **)(param_1 + 0x3c));
          goto LAB_005c1927;
        }
      }
      else {
        piVar1 = (int *)(param_1 + 0x43c);
        if (*piVar1 == -1) {
          iVar3 = FUN_0059797a(&DAT_00c82d1c,0x51,0xffffffff,4);
          *piVar1 = iVar3;
        }
        iVar3 = *piVar1;
        if (iVar3 == -1) goto LAB_005c196e;
        param_2[6] = 0;
        param_2[7] = 0;
        local_30 = 5;
        *(int *)(param_2 + 2) = iVar3;
        *(char **)(param_2 + 8) = local_2c + -1;
      }
    }
    else {
LAB_005c1927:
      if (local_30 == 1) {
        *param_2 = *param_2 | 0x114;
        param_2[0x10] = 0;
        param_2[0x11] = 0;
        param_2[0x12] = 0;
        param_2[0x13] = 0;
        param_2[0x14] = 0;
        param_2[0x15] = 0;
        param_2[0x16] = 0;
        param_2[0x17] = 0x3ff0;
      }
    }
  }
  else {
    _Source = (char *)(uint)*(byte *)((int)param_2 + 0x6d);
    local_30 = *(uint *)(param_2 + 0x36) & 0xff;
    local_2c = _Source;
    if (local_30 != 4) goto LAB_005c187b;
    if ((*(int *)(param_1 + 0x448) == 0) && (param_3 == 0)) {
      *(int *)(param_1 + 0x448) = 1;
      pcVar4 = local_28;
      pcVar9 = "invalid reference to input semantic \'%s%d\'";
      uVar8 = *(undefined4 *)(param_2 + 0x34);
LAB_005c1873:
      FUN_005a263e(param_1,uVar8,0x1196,pcVar9,pcVar4,_Source);
      goto LAB_005c187b;
    }
  }
LAB_005c1945:
  *(uint *)(param_2 + 0x36) = local_30 | (int)local_2c << 8;
LAB_005c196e:
  __security_check_cookie(local_8);
  return;
}



// --- FUN_005c197d @ 005c197d (94 bytes) ---

undefined4 FUN_005c197d(int param_1,uint *param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x6c);
  uVar2 = (uint)*(byte *)(param_1 + 0x6d);
  *param_2 = uVar2;
  uVar1 = uVar1 & 0xff;
  if (uVar1 == 1) {
    if (uVar2 != 0) {
      return 0x80004005;
    }
    *param_3 = 0;
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 0;
    }
  }
  else {
    if (uVar1 != 2) {
      return 0x80004005;
    }
    if (uVar2 != 0) {
      return 0x80004005;
    }
    *param_3 = 9;
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 1;
    }
  }
  return 0;
}



// --- FUN_005c19db @ 005c19db (98 bytes) ---

undefined4 __thiscall FUN_005c19db(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint local_8;
  
  local_8 = 0;
  if (*(uint *)(param_2 + 4) != 0) {
    piVar3 = *(int **)(param_2 + 8);
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x14) + *piVar3 * 4);
      if (((*(int *)(param_1 + 0x88) == *(int *)(iVar1 + 4)) &&
          (uVar2 = *(uint *)(iVar1 + 0x50), uVar2 < param_3)) &&
         ((*(ushort *)(*(int *)(*(int *)(param_1 + 0x18) + uVar2 * 4) + 2) & 0xfff0) != 0)) {
        return 1;
      }
      local_8 = local_8 + 1;
      piVar3 = piVar3 + 1;
    } while (local_8 < *(uint *)(param_2 + 4));
  }
  return 0;
}



// --- FUN_005c1a3d @ 005c1a3d (610 bytes) ---

undefined4 __thiscall FUN_005c1a3d(int param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint *puVar7;
  char cVar8;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  uint auStack_b0 [18];
  uint auStack_68 [19];
  uint local_1c;
  uint local_10;
  uint local_c;
  uint local_8;
  
  if (param_2 == (uint *)0x0) {
    uVar9 = 1;
  }
  else {
    uVar13 = *param_2 & 0xfff00000;
    if ((uVar13 == 0) || (uVar13 == 0x20700000)) {
      uVar9 = 0;
    }
    else {
      local_c = *param_2 & 0xfffff;
      local_1c = param_2[1] / local_c;
      if (1 < local_1c) {
        iVar1 = *(int *)(param_1 + 0x80);
        iVar2 = *(int *)(param_1 + 0x88);
        iVar3 = *(int *)(param_1 + 0x7c);
        iVar4 = *(int *)(param_1 + 0x94);
        local_8 = 0;
        auStack_68[iVar1] = 0;
        auStack_68[iVar2] = 0;
        auStack_68[iVar3] = 0;
        auStack_68[iVar4] = 0;
        auStack_b0[iVar1] = 2;
        auStack_b0[iVar2] = 3;
        auStack_b0[iVar3] = 2;
        uVar13 = local_1c;
        auStack_b0[iVar4] = 1;
        local_10 = 0;
        if (uVar13 != 0) {
          piVar5 = (int *)param_2[2];
          piVar10 = piVar5;
          do {
            iVar1 = *(int *)(*(int *)(param_1 + 0x14) + *piVar10 * 4);
            param_2 = (uint *)0x0;
            uVar13 = *(uint *)(iVar1 + 4);
            piVar11 = piVar5;
            if (local_10 != 0) {
              do {
                iVar2 = *(int *)(*(int *)(param_1 + 0x14) + *piVar11 * 4);
                if ((((uVar13 == *(uint *)(iVar2 + 4)) &&
                     (*(int *)(iVar1 + 8) == *(int *)(iVar2 + 8))) &&
                    (*(int *)(iVar1 + 0xc) == *(int *)(iVar2 + 0xc))) &&
                   ((((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + uVar13 * 4) + 5) & 1) == 0 ||
                     ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar2 + 4) * 4) + 5) &
                      1) == 0)) ||
                    ((NAN(*(double *)(iVar1 + 0x20)) || NAN(*(double *)(iVar2 + 0x20))) !=
                     (*(double *)(iVar1 + 0x20) == *(double *)(iVar2 + 0x20)))))) break;
                param_2 = (uint *)((int)param_2 + 1);
                piVar11 = piVar11 + local_c;
              } while (param_2 < local_10);
            }
            if (param_2 == (uint *)local_10) {
              if (uVar13 == *(uint *)(param_1 + 0x80)) {
                uVar12 = *(uint *)(param_1 + 0x80);
                if (*(char *)(iVar1 + 0x6c) == '\x03') {
                  if ((((*(uint *)(param_1 + 200) & 0xffff) == 0x101) &&
                      (local_8 = local_8 + 1, 2 < local_8)) && (param_3 == (uint *)0x0)) {
                    return 1;
                  }
                  uVar12 = *(uint *)(param_1 + 0x88);
                }
              }
              else {
                uVar12 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + uVar13 * 4) + 4);
                cVar8 = (char)uVar12;
                if ((uVar12 & 0x200) == 0) {
                  uVar12 = uVar13;
                  if (cVar8 < '\0') goto LAB_005c1be7;
                }
                else if (cVar8 < '\0') {
LAB_005c1be7:
                  uVar12 = *(uint *)(param_1 + 0x94);
                }
                else {
                  uVar12 = *(uint *)(param_1 + 0x7c);
                }
              }
              if ((((((*(int *)(iVar1 + 0x48) != -1) &&
                     (uVar6 = *(uint *)(param_1 + 0x88), uVar13 == uVar6)) &&
                    ((*(uint *)(param_1 + 200) & 0xffff) == 0x101)) &&
                   (puVar7 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar1 + 0x48) * 4),
                   uVar12 = uVar6, puVar7 != (uint *)0x0)) &&
                  (((uVar13 = *puVar7 & 0xfff00000, uVar13 == 0x60f00000 || (uVar13 == 0x60500000))
                   || ((uVar13 == 0x60a00000 || (uVar13 == 0x60000000)))))) &&
                 ((local_8 = local_8 + 1, 2 < local_8 && (param_3 == (uint *)0x0)))) {
                return 1;
              }
              if (uVar12 < 0x12) {
                puVar7 = auStack_68 + uVar12;
                *puVar7 = *puVar7 + 1;
                if (auStack_b0[uVar12] < *puVar7) {
                  if (param_3 == (uint *)0x0) {
                    return 1;
                  }
                  *param_3 = local_10;
                  return 1;
                }
              }
            }
            piVar10 = piVar10 + local_c;
            local_10 = local_10 + 1;
          } while (local_10 < local_1c);
        }
      }
      uVar9 = 0;
    }
  }
  return uVar9;
}



// --- FUN_005c1c9f @ 005c1c9f (658 bytes) ---

undefined4 __thiscall FUN_005c1c9f(int *param_1,int param_2,int *param_3,uint param_4,int *param_5)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint local_18;
  uint local_14;
  int *local_c;
  
  if (param_5 != (int *)0x0) {
    *param_5 = 0;
  }
  if (param_4 != 0) {
    if ((param_5 == (int *)0x0) && (uVar7 = (uint)param_3, param_3 < param_4)) {
      do {
        iVar4 = *(int *)(param_2 + uVar7 * 4);
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 0x24) = 0;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < param_4);
    }
    uVar7 = (uint)param_3;
    if (param_3 < param_4 - 1) {
      do {
        puVar11 = *(uint **)(param_2 + uVar7 * 4);
        uVar8 = uVar7;
        if (puVar11 != (uint *)0x0) {
          puVar9 = (uint *)0x0;
          if (param_5 != (int *)0x0) {
            *param_5 = *param_5 + 1;
          }
          do {
            if (param_4 - 1 <= uVar7) break;
            uVar7 = uVar7 + 1;
            puVar9 = *(uint **)(param_2 + uVar7 * 4);
          } while (puVar9 == (uint *)0x0);
          bVar3 = false;
          uVar8 = uVar7 - 1;
          if (puVar9 != (uint *)0x0) {
            bVar1 = false;
            if (param_5 == (int *)0x0) {
              puVar11[9] = 0;
              puVar9[9] = 0;
            }
            if (((*puVar11 & 0xfffff) == 1) && ((*puVar9 & 0xfffff) < 4)) {
              bVar1 = true;
              puVar10 = puVar11;
              puVar11 = puVar9;
            }
            else if (((*puVar11 & 0xfffff) == 4) || (puVar10 = puVar9, (*puVar9 & 0xfffff) != 1))
            goto LAB_005c1f0f;
            if (((((((param_1[0x32] & 0xffffU) == 0x104) ||
                   (iVar4 = (**(code **)(*param_1 + 0xa4))(puVar11,puVar10), iVar4 == 0)) &&
                  (uVar5 = *puVar11 & 0xfff00000, uVar5 != 0x72100000)) &&
                 (((uVar5 != 0x72000000 && (uVar5 != 0x72e00000)) &&
                  ((uVar5 != 0x60700000 && ((uVar5 != 0x60500000 && (uVar5 != 0x60a00000)))))))) &&
                (uVar5 != 0x60000000)) &&
               (((uVar5 != 0x60f00000 && (uVar5 != 0x11000000)) && (uVar5 != 0)))) {
              bVar2 = false;
              if (puVar11[3] != 0) {
                local_c = (int *)puVar11[4];
                local_18 = puVar11[3];
                do {
                  iVar4 = *local_c;
                  if (*(int *)(*(int *)(param_1[5] + iVar4 * 4) + 0x10) == 3) {
                    bVar3 = true;
                  }
                  if (puVar10[1] != 0) {
                    param_3 = (int *)puVar10[2];
                    local_14 = puVar10[1];
                    do {
                      if ((*(int *)(*(int *)(param_1[5] + *param_3 * 4) + 0x38) == iVar4) ||
                         (*param_3 == iVar4)) {
                        bVar2 = true;
                      }
                      param_3 = param_3 + 1;
                      local_14 = local_14 - 1;
                    } while (local_14 != 0);
                  }
                  local_c = local_c + 1;
                  local_18 = local_18 - 1;
                } while (local_18 != 0);
              }
              param_3 = (int *)0x0;
              if (puVar10[3] != 0) {
                do {
                  if (puVar11[1] != 0) {
                    local_18 = puVar11[1];
                    iVar4 = *(int *)(puVar10[4] + (int)param_3 * 4);
                    piVar6 = (int *)puVar11[2];
                    do {
                      if ((*(int *)(*(int *)(param_1[5] + *piVar6 * 4) + 0x38) == iVar4) ||
                         (*piVar6 == iVar4)) {
                        bVar2 = true;
                      }
                      piVar6 = piVar6 + 1;
                      local_18 = local_18 - 1;
                    } while (local_18 != 0);
                  }
                  param_3 = (int *)((int)param_3 + 1);
                } while (param_3 < puVar10[3]);
              }
              if ((((!bVar2) && (!bVar3)) &&
                  (*(int *)(*(int *)(param_1[5] + *(int *)puVar10[4] * 4) + 0x10) == 3)) &&
                 (uVar8 = uVar7, param_5 == (int *)0x0)) {
                if (bVar1) {
                  puVar11[9] = 1;
                }
                else {
                  puVar10[9] = 1;
                }
              }
            }
          }
        }
LAB_005c1f0f:
        uVar7 = uVar8 + 1;
      } while (uVar7 < param_4 - 1);
    }
    if ((uVar7 != param_4) && (param_5 != (int *)0x0)) {
      *param_5 = *param_5 + 1;
    }
  }
  return 0;
}



// --- FUN_005c1f31 @ 005c1f31 (556 bytes) ---

undefined4 __thiscall FUN_005c1f31(int param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  uint auStack_cc [18];
  uint auStack_84 [18];
  int local_3c;
  uint local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  if (param_2 == (uint *)0x0) {
    uVar3 = 1;
  }
  else if ((*param_2 & 0xfff00000) == 0) {
    uVar3 = 0;
  }
  else {
    local_10 = *param_2 & 0xfffff;
    local_8 = 0;
    local_c = 0;
    local_1c = 0;
    local_20 = param_2[1] / local_10;
    uVar8 = param_3[1];
    uVar7 = *param_3 & 0xfffff;
    iVar4 = *(int *)(param_1 + 0x80);
    iVar5 = *(int *)(param_1 + 0x88);
    auStack_84[iVar4] = 0;
    auStack_84[iVar5] = 0;
    iVar1 = *(int *)(param_1 + 0x7c);
    auStack_84[iVar1] = 0;
    auStack_cc[iVar4] = 2;
    uVar2 = local_20;
    auStack_cc[iVar5] = 5;
    auStack_cc[iVar1] = 3;
    local_38 = uVar8 / uVar7 + uVar2;
    if (local_38 != 0) {
      local_18 = 0;
      local_28 = local_10 << 2;
      local_2c = uVar7 * uVar2 * -4;
      local_30 = uVar7 << 2;
      local_3c = local_2c;
      do {
        if (local_8 < local_20) {
          iVar4 = *(int *)(local_18 + param_2[2]);
        }
        else {
          iVar4 = *(int *)(local_2c + param_3[2]);
        }
        iVar4 = *(int *)(*(int *)(param_1 + 0x14) + iVar4 * 4);
        iVar5 = *(int *)(iVar4 + 4);
        local_34 = *(int *)(*(int *)(param_1 + 0x10) + iVar5 * 4);
        local_14 = 0;
        if (local_8 != 0) {
          local_10 = 0;
          local_24 = local_3c;
          do {
            puVar6 = param_3;
            uVar8 = local_24;
            if (local_14 < local_20) {
              puVar6 = param_2;
              uVar8 = local_10;
            }
            iVar1 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(uVar8 + puVar6[2]) * 4);
            if (((iVar5 == *(int *)(iVar1 + 4)) && (*(int *)(iVar4 + 8) == *(int *)(iVar1 + 8))) &&
               (*(int *)(iVar4 + 0xc) == *(int *)(iVar1 + 0xc))) break;
            local_24 = local_24 + local_30;
            local_14 = local_14 + 1;
            local_10 = local_10 + local_28;
          } while (local_14 < local_8);
        }
        if (local_14 == local_8) {
          iVar1 = *(int *)(param_1 + 0x88);
          if (((iVar5 == iVar1) && (1 < *(uint *)(iVar4 + 0xc))) &&
             (local_c = local_c + 1, 3 < local_c)) {
            return 1;
          }
          if (iVar5 == *(int *)(param_1 + 0x80)) {
            iVar5 = *(int *)(param_1 + 0x80);
            if (((*(char *)(iVar4 + 0x6c) == '\x03') &&
                (iVar5 = iVar1, (*(uint *)(param_1 + 200) & 0xffff) == 0x101)) &&
               (local_c = local_c + 1, 3 < local_c)) {
              return 1;
            }
            puVar6 = auStack_84 + iVar5;
            *puVar6 = *puVar6 + 1;
            bVar9 = *puVar6 < auStack_cc[iVar5];
            bVar10 = *puVar6 == auStack_cc[iVar5];
          }
          else {
            uVar8 = *(uint *)(local_34 + 4);
            if ((char)uVar8 < '\0') break;
            if ((uVar8 & 0x200) == 0) {
              iVar4 = *(int *)(iVar4 + 4);
              puVar6 = auStack_84 + iVar4;
              *puVar6 = *puVar6 + 1;
              bVar9 = *puVar6 < auStack_cc[iVar4];
              bVar10 = *puVar6 == auStack_cc[iVar4];
            }
            else {
              local_1c = local_1c + 1;
              bVar9 = local_1c < 3;
              bVar10 = local_1c == 3;
            }
          }
          if (!bVar9 && !bVar10) {
            return 1;
          }
        }
        local_8 = local_8 + 1;
        local_18 = local_18 + local_28;
        local_2c = local_2c + local_30;
      } while (local_8 < local_38);
    }
    uVar3 = 0;
  }
  return uVar3;
}



// --- FUN_005c215d @ 005c215d (366 bytes) ---

undefined4 __thiscall FUN_005c215d(int param_1,int param_2,uint param_3,uint param_4,uint *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  bool bVar9;
  int local_28 [8];
  int local_8;
  
  bVar9 = (param_4 & 0x10000) != 0;
  local_8 = param_1;
  if (bVar9) {
    local_28[4] = 0;
  }
  uVar3 = (uint)bVar9;
  if ((param_4 & 0x20000) != 0) {
    local_28[uVar3 + 4] = 1;
    uVar3 = uVar3 + 1;
  }
  if ((param_4 & 0x40000) != 0) {
    local_28[uVar3 + 4] = 2;
    uVar3 = uVar3 + 1;
  }
  if ((param_4 & 0x80000) != 0) {
    local_28[uVar3 + 4] = 3;
    uVar3 = uVar3 + 1;
  }
  if (uVar3 < param_3) {
    param_3 = uVar3;
  }
  local_28[0] = -1;
  local_28[1] = 0xffffffff;
  local_28[2] = 0xffffffff;
  uVar3 = 0;
  local_28[3] = 0xffffffff;
  if (param_3 != 0) {
    iVar4 = *(int *)(param_1 + 0x14);
    do {
      iVar2 = uVar3 + 4;
      iVar1 = uVar3 * 4;
      uVar3 = uVar3 + 1;
      local_28[local_28[iVar2]] = *(int *)(*(int *)(iVar4 + *(int *)(param_2 + iVar1) * 4) + 0x10);
    } while (uVar3 < param_3);
  }
  if ((*(uint *)(local_8 + 200) & 0xffff) == 0x104) {
    uVar3 = 0;
    puVar7 = &DAT_00c811d8;
    do {
      iVar4 = FUN_005b963f(local_28,puVar7);
      if (iVar4 != 0) {
        piVar8 = &DAT_00c811d8 + uVar3 * 4;
        if (piVar8 != (int *)0x0) goto LAB_005c22a6;
        break;
      }
      uVar3 = uVar3 + 1;
      puVar7 = puVar7 + 4;
    } while (uVar3 < 5);
    FUN_005a263e(local_8,*(undefined4 *)(*(int *)(local_8 + 0x100) + 0x3c),0x11b5,
                 "cannot map swizzle to ps_1_4");
    uVar5 = 0x80004005;
  }
  else {
    piVar8 = &DAT_00c81208;
    iVar4 = FUN_005b963f(local_28,&DAT_00c81208);
    if (iVar4 == 0) {
      piVar8 = &DAT_00c81218;
      iVar4 = FUN_005b963f(local_28,&DAT_00c81218);
      if (((iVar4 == 0) && (iVar4 = FUN_005b963f(local_28,&DAT_00c811f8), iVar4 != 0)) &&
         ((param_4 & 0xf0000) == 0x80000)) {
        piVar8 = &DAT_00c811f8;
      }
    }
LAB_005c22a6:
    uVar6 = 0;
    uVar3 = 0x10;
    do {
      iVar4 = *piVar8;
      piVar8 = piVar8 + 1;
      uVar6 = uVar6 | iVar4 << ((byte)uVar3 & 0x1f);
      uVar3 = uVar3 + 2;
    } while (uVar3 < 0x18);
    *param_5 = uVar6;
    uVar5 = 0;
  }
  return uVar5;
}



// --- FUN_005c22cb @ 005c22cb (24 bytes) ---

void __fastcall FUN_005c22cb(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c82050;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x8b]);
}



// --- FUN_005c244c @ 005c244c (2318 bytes) ---

int __fastcall FUN_005c244c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  int local_108 [32];
  int aiStack_88 [4];
  int aiStack_78 [4];
  int local_68 [9];
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  uint local_30;
  int local_2c;
  uint local_28;
  int *local_24;
  uint *local_20;
  int local_1c;
  uint local_18;
  uint *local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  uVar6 = 0;
  local_24 = (int *)0x0;
  local_1c = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar3 = *(int *)(*(int *)(param_1 + 0x14) + uVar6 * 4);
      *(undefined4 *)(iVar3 + 0x30) = 0;
      if (*(int *)(iVar3 + 4) == *(int *)(param_1 + 0x88)) {
        *(undefined4 *)(iVar3 + 0xc) = 0xffffffff;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(param_1 + 8));
  }
  for (uVar6 = *(uint *)(param_1 + 0x4c); uVar9 = 0, uVar6 < *(uint *)(param_1 + 0x224);
      uVar6 = uVar6 + 1) {
    piVar5 = *(int **)(*(int *)(param_1 + 0x230) + uVar6 * 4);
    if (((piVar5 != (int *)0x0) && (*piVar5 != 0)) && (piVar5[3] != 0)) {
      do {
        iVar3 = uVar9 * 4;
        uVar9 = uVar9 + 1;
        *(uint *)(*(int *)(*(int *)(param_1 + 0x14) + *(int *)(piVar5[4] + iVar3) * 4) + 0x48) =
             uVar6;
      } while (uVar9 < (uint)piVar5[3]);
    }
  }
  local_30 = *(uint *)(param_1 + 0x224);
  local_28 = *(uint *)(param_1 + 0x4c);
  if (local_28 < local_30) {
    do {
      local_14 = *(uint **)(*(int *)(param_1 + 0x230) + local_28 * 4);
      if ((local_14 != (uint *)0x0) && (*local_14 != 0)) {
        iVar3 = FUN_005970af();
        if (iVar3 == 0) {
          local_1c = 0;
        }
        else {
          local_1c = FUN_00596c15();
        }
        if (local_1c != 0) {
          local_18 = FUN_00597359();
          puVar7 = local_14;
          if ((int)local_18 < 0) goto LAB_005c2d44;
          if (*(uint *)(param_1 + 0x224) < 0x200) {
            local_34 = 0;
            local_40 = 0;
            if (((*local_14 & 0xfff00000) == 0x50000000) && (local_14[3] == 1)) {
              local_20 = *(uint **)(*(int *)(param_1 + 0x14) + *(int *)local_14[4] * 4);
              if (local_20[4] != 3) goto LAB_005c26c6;
              FUN_005be10c(*(undefined4 *)(param_1 + 0x230),local_28,local_30,(int *)local_14[4],1,
                           &local_2c,&local_3c,local_68 + 8);
              if (local_68[8] == 0) goto LAB_005c2709;
              iVar3 = FUN_005979d3(*(undefined4 *)(param_1 + 0x88),0,3,0);
              if (iVar3 == -1) goto LAB_005c2d19;
              iVar4 = *(int *)(*(int *)(param_1 + 0x14) + iVar3 * 4);
              FUN_005974ff();
              uVar1 = *(undefined4 *)(param_1 + 0x88);
              *(undefined4 *)(iVar4 + 0x3c) = 0;
              *(undefined4 *)(iVar4 + 4) = uVar1;
              *(undefined4 *)(iVar4 + 0x10) = 3;
              iVar4 = FUN_005970af();
              if (iVar4 == 0) {
                iVar4 = 0;
              }
              else {
                iVar4 = FUN_00596c15();
              }
              if (iVar4 == 0) goto LAB_005c2d19;
              local_18 = FUN_005970fa(0x10000001,1,1,0);
              if (((int)local_18 < 0) || (local_18 = FUN_00596c4b(), (int)local_18 < 0))
              goto LAB_005c2d3d;
              **(undefined4 **)(iVar4 + 0x10) = *(undefined4 *)local_14[4];
              **(int **)(iVar4 + 8) = iVar3;
              **(int **)(local_1c + 0x10) = iVar3;
              *(int *)(*(int *)(param_1 + 0x230) + *(int *)(param_1 + 0x224) * 4) = local_1c;
              *(int *)(param_1 + 0x224) = *(int *)(param_1 + 0x224) + 1;
              local_2c = local_1c;
              iVar3 = FUN_005978c0();
              if ((iVar3 < 0) || (0x1ff < *(uint *)(param_1 + 0x224))) goto LAB_005c2d19;
              *(int *)(*(int *)(param_1 + 0x230) + *(uint *)(param_1 + 0x224) * 4) = iVar4;
              *(int *)(param_1 + 0x224) = *(int *)(param_1 + 0x224) + 1;
              iVar3 = FUN_005978c0();
              puVar7 = local_14;
              if (iVar3 < 0) goto LAB_005c2d19;
            }
            else {
LAB_005c26c6:
              if (((*local_14 & 0xfff00000) == 0x10000000) && (iVar3 = FUN_005b96cb(), iVar3 != 0))
              {
                uVar6 = puVar7[3];
                local_34 = 1;
                if (uVar6 != 0) {
                  piVar5 = (int *)puVar7[4];
                  do {
                    if (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar5 * 4) + 0x3c) != 0) {
                      local_34 = 0;
                    }
                    piVar5 = piVar5 + 1;
                    uVar6 = uVar6 - 1;
                  } while (uVar6 != 0);
                  if (local_34 == 0) goto LAB_005c2709;
                }
                FUN_005845ef();
                local_2c = 0;
              }
              else {
LAB_005c2709:
                iVar3 = FUN_005978c0();
                if (iVar3 < 0) goto LAB_005c2d19;
                local_2c = local_1c;
                *(int *)(*(int *)(param_1 + 0x230) + *(int *)(param_1 + 0x224) * 4) = local_1c;
                *(int *)(param_1 + 0x224) = *(int *)(param_1 + 0x224) + 1;
                puVar7 = local_14;
              }
            }
            local_1c = 0;
            iVar3 = FUN_005b96cb();
            if (iVar3 != 0) {
              local_20 = (uint *)0x0;
              local_10 = 0;
              local_68[4] = 0xffffffff;
              local_68[5] = 0xffffffff;
              local_68[6] = 0xffffffff;
              local_68[7] = 0xffffffff;
              uVar6 = puVar7[3];
              if (uVar6 != 0) {
                iVar3 = *(int *)(param_1 + 0x14);
                do {
                  iVar8 = local_10 * 4;
                  iVar4 = *(int *)(iVar8 + puVar7[4]);
                  iVar2 = *(int *)(iVar3 + iVar4 * 4);
                  if (*(int *)(iVar2 + 0x30) != 0) {
                    iVar2 = *(int *)(iVar2 + 0x10);
                    local_68[iVar2 + 4] = iVar4;
                    aiStack_88[iVar2] = *(int *)(iVar8 + puVar7[2]);
                    local_20 = (uint *)&DAT_00000001;
                  }
                  uVar6 = puVar7[3];
                  local_10 = local_10 + 1;
                } while (local_10 < uVar6);
              }
              uVar9 = 0;
              local_10 = 0;
              FUN_005bdf6e(*(undefined4 *)(param_1 + 0x230),local_28,local_30,puVar7[4],uVar6,
                           local_108,&local_10);
              if (local_20 != (uint *)0x0) {
                local_68[0] = -1;
                local_68[1] = 0xffffffff;
                local_68[2] = 0xffffffff;
                local_68[3] = 0xffffffff;
                local_18 = 0;
                if (local_10 != 0) {
                  do {
                    iVar3 = *(int *)(*(int *)(param_1 + 0x14) + local_108[local_18] * 4);
                    local_c = local_108[local_18];
                    if (*(int *)(iVar3 + 0x38) != -1) {
                      local_c = *(int *)(iVar3 + 0x38);
                      iVar3 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar3 + 0x38) * 4);
                    }
                    uVar6 = *(uint *)(iVar3 + 0x48);
                    if (((local_30 <= uVar6) || (uVar6 < local_28)) && (uVar6 != 0xffffffff)) {
                      local_8 = uVar6 * 4;
                      local_20 = *(uint **)(local_8 + *(int *)(param_1 + 0x230));
                      iVar4 = FUN_005b96cb();
                      if (iVar4 != 0) {
                        if ((((*local_20 & 0xfff00000) == 0x10000000) &&
                            (*(int *)(iVar3 + 0x38) == -1)) && (uVar6 = 0, local_20[3] != 0)) {
                          piVar5 = (int *)local_20[4];
                          do {
                            if (local_c == *piVar5) {
                              local_68[*(int *)(iVar3 + 0x10) + -4] =
                                   *(int *)(local_20[2] + uVar6 * 4);
                              local_40 = 1;
                              break;
                            }
                            piVar5 = piVar5 + 1;
                            local_24 = piVar5;
                            uVar6 = uVar6 + 1;
                          } while (uVar6 < *(uint *)(*(int *)(local_8 + *(int *)(param_1 + 0x230)) +
                                                    0xc));
                        }
                        iVar4 = local_68[*(int *)(iVar3 + 0x10)];
                        if (iVar4 == -1) {
                          local_68[*(int *)(iVar3 + 0x10)] = local_c;
                        }
                        else if (iVar4 != local_c) goto LAB_005c2cca;
                      }
                    }
                    local_18 = local_18 + 1;
                  } while (local_18 < local_10);
                }
                uVar9 = 0;
                uVar6 = 0;
                local_10 = 0;
                do {
                  if (*(int *)((int)local_68 + uVar6) == -1) {
LAB_005c28ff:
                    if (*(int *)((int)local_68 + uVar6 + 0x10) != -1) goto LAB_005c2905;
                  }
                  else {
                    if (*(int *)((int)local_68 + uVar6 + 0x10) != -1) {
LAB_005c2cca:
                      FUN_005a263e(param_1,puVar7[0xf],0x11b9,
                                   "unable to emmulate write masks for ps_1_%i shader model",
                                   *(uint *)(param_1 + 200) & 0xff);
                      return -0x7fffbffb;
                    }
                    if (*(int *)((int)local_68 + uVar6) == -1) goto LAB_005c28ff;
LAB_005c2905:
                    uVar9 = uVar9 + 1;
                    local_10 = uVar9;
                  }
                  uVar6 = uVar6 + 4;
                } while (uVar6 < 0x10);
                iVar3 = FUN_005970af();
                if (iVar3 == 0) {
                  local_24 = (int *)0x0;
                }
                else {
                  local_24 = (int *)FUN_00596c15();
                }
                if (local_24 == (int *)0x0) {
                  return -0x7ff8fff2;
                }
                local_18 = FUN_005970fa(uVar9 & 0xfffff | 0x70100000,uVar9 * 3,uVar9,0);
                if (-1 < (int)local_18) {
                  local_18 = FUN_00596c4b();
                  if (-1 < (int)local_18) {
                    local_8 = 0;
                    local_20 = (uint *)0x0;
                    local_c = local_10 << 2;
                    do {
                      iVar3 = *(int *)((int)(local_68 + 4) + (int)local_20);
                      if (iVar3 == -1) {
                        iVar3 = *(int *)((int)local_68 + (int)local_20);
                        if (iVar3 != -1) {
                          local_38 = local_8 * 4;
                          *(int *)(local_38 + local_24[4]) = iVar3;
                          if (local_40 == 0) {
                            iVar2 = *(int *)(*(int *)(param_1 + 0x14) + iVar3 * 4);
                            iVar4 = FUN_005979d3(*(undefined4 *)(param_1 + 0x88),0,
                                                 *(undefined4 *)(iVar2 + 0x10),0);
                            if (iVar4 == -1) goto LAB_005c2d19;
                            *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + iVar4 * 4) + 0x3c) =
                                 *(undefined4 *)(iVar2 + 0x3c);
                            iVar8 = *(int *)(iVar2 + 0x48);
                            *(undefined4 *)(iVar2 + 0x3c) = 0;
                            if ((iVar8 == -1) || (iVar8 == *(int *)(param_1 + 0x224))) {
                              FUN_005a263e(param_1,local_14[0xf],0x12ca,
                                           "internal error: illformed write field");
                              goto LAB_005c2d36;
                            }
                            local_3c = *(int *)(*(int *)(param_1 + 0x230) + iVar8 * 4);
                            uVar6 = 0;
                            iVar8 = local_3c;
                            if (*(int *)(local_3c + 0xc) != 0) {
                              do {
                                piVar5 = (int *)(*(int *)(iVar8 + 0x10) + uVar6 * 4);
                                if (*piVar5 == iVar3) {
                                  *piVar5 = iVar4;
                                }
                                uVar6 = uVar6 + 1;
                                iVar8 = local_3c;
                              } while (uVar6 < *(uint *)(local_3c + 0xc));
                            }
                            *(undefined4 *)(iVar2 + 0x48) = *(undefined4 *)(param_1 + 0x224);
                          }
                          else {
                            iVar4 = *(int *)((int)aiStack_78 + (int)local_20);
                            *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + iVar3 * 4) + 0x48) =
                                 *(undefined4 *)(param_1 + 0x224);
                          }
                          *(undefined4 *)(local_38 + local_24[2]) = *(undefined4 *)(param_1 + 0x440)
                          ;
                          local_38 = iVar4;
                          *(int *)(local_24[2] + (local_8 + local_10 * 2) * 4) = iVar4;
                          goto LAB_005c2b1c;
                        }
                      }
                      else {
                        *(int *)(local_24[4] + local_8 * 4) = iVar3;
                        if (local_34 == 0) {
                          iVar2 = *(int *)(*(int *)(param_1 + 0x14) + iVar3 * 4);
                          iVar4 = FUN_005979d3(*(undefined4 *)(param_1 + 0x88),0,
                                               *(undefined4 *)(iVar2 + 0x10),0);
                          if (iVar4 == -1) goto LAB_005c2d19;
                          *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + iVar4 * 4) + 0x3c) =
                               *(undefined4 *)(iVar2 + 0x3c);
                          *(undefined4 *)(iVar2 + 0x3c) = 0;
                          *(undefined4 *)(iVar2 + 0x48) = *(undefined4 *)(param_1 + 0x224);
                          uVar6 = 0;
                          if (*(int *)(local_2c + 0xc) != 0) {
                            do {
                              piVar5 = (int *)(*(int *)(local_2c + 0x10) + uVar6 * 4);
                              if (*piVar5 == iVar3) {
                                *piVar5 = iVar4;
                              }
                              uVar6 = uVar6 + 1;
                            } while (uVar6 < *(uint *)(local_2c + 0xc));
                          }
                        }
                        else {
                          iVar4 = *(int *)((int)aiStack_88 + (int)local_20);
                          *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + iVar3 * 4) + 0x48) =
                               *(undefined4 *)(param_1 + 0x224);
                        }
                        *(int *)(local_c + local_24[2]) = iVar4;
                        local_44 = iVar4;
                        *(undefined4 *)(local_24[2] + local_8 * 4) =
                             *(undefined4 *)(param_1 + 0x444);
LAB_005c2b1c:
                        local_8 = local_8 + 1;
                        local_c = local_c + 4;
                      }
                      piVar5 = local_24;
                      local_20 = local_20 + 1;
                    } while (local_20 < (uint *)0x10);
                    local_8 = 0;
                    local_14 = (uint *)0x0;
                    local_c = local_10 << 2;
                    do {
                      if (*(int *)((int)(local_68 + 4) + (int)local_14) == -1) {
                        if (*(int *)((int)local_68 + (int)local_14) != -1) {
                          iVar3 = *(int *)(*(int *)(param_1 + 0x14) +
                                          *(int *)((int)local_68 + (int)local_14) * 4);
                          iVar4 = FUN_005979d3(*(undefined4 *)(param_1 + 0x88),0,
                                               *(undefined4 *)(iVar3 + 0x10),0);
                          if (iVar4 != -1) {
                            iVar2 = *(int *)(*(int *)(param_1 + 0x14) + iVar4 * 4);
                            *(int *)(iVar2 + 0x38) = local_44;
                            *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(iVar3 + 0x3c);
                            if (local_44 != -1) {
                              *(undefined4 *)(iVar2 + 4) =
                                   *(undefined4 *)
                                    (*(int *)(*(int *)(param_1 + 0x14) + local_44 * 4) + 4);
                            }
                            *(int *)(local_c + piVar5[2]) = iVar4;
                            goto LAB_005c2c11;
                          }
                          goto LAB_005c2d19;
                        }
                      }
                      else {
                        iVar3 = *(int *)(*(int *)(param_1 + 0x14) +
                                        *(int *)((int)(local_68 + 4) + (int)local_14) * 4);
                        iVar4 = FUN_005979d3(*(undefined4 *)(param_1 + 0x88),0,
                                             *(undefined4 *)(iVar3 + 0x10),0);
                        if (iVar4 == -1) goto LAB_005c2d19;
                        iVar2 = *(int *)(*(int *)(param_1 + 0x14) + iVar4 * 4);
                        *(int *)(iVar2 + 0x38) = local_38;
                        *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(iVar3 + 0x3c);
                        if (local_38 != -1) {
                          *(undefined4 *)(iVar2 + 4) =
                               *(undefined4 *)
                                (*(int *)(*(int *)(param_1 + 0x14) + local_38 * 4) + 4);
                        }
                        *(int *)(piVar5[2] + (local_8 + local_10 * 2) * 4) = iVar4;
LAB_005c2c11:
                        local_8 = local_8 + 1;
                        local_c = local_c + 4;
                      }
                      local_14 = local_14 + 1;
                    } while (local_14 < (uint *)0x10);
                    if (*(uint *)(param_1 + 0x224) < 0x200) {
                      *(int **)(*(int *)(param_1 + 0x230) + *(uint *)(param_1 + 0x224) * 4) = piVar5
                      ;
                      *(int *)(param_1 + 0x224) = *(int *)(param_1 + 0x224) + 1;
                      iVar3 = FUN_005978c0();
                      if (-1 < iVar3) {
                        local_24 = (int *)0x0;
                        goto LAB_005c2c86;
                      }
                    }
                    goto LAB_005c2d19;
                  }
                }
                goto LAB_005c2d36;
              }
              if (local_10 != 0) {
                do {
                  iVar3 = *(int *)(*(int *)(param_1 + 0x14) + local_108[uVar9] * 4);
                  if (*(int *)(iVar3 + 0x38) != -1) {
                    iVar3 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar3 + 0x38) * 4);
                  }
                  uVar9 = uVar9 + 1;
                  *(undefined4 *)(iVar3 + 0x30) = 1;
                } while (uVar9 < local_10);
              }
            }
LAB_005c2c86:
            uVar6 = 0;
            if ((local_2c != 0) && (*(int *)(local_2c + 0xc) != 0)) {
              do {
                iVar3 = uVar6 * 4;
                uVar6 = uVar6 + 1;
                *(int *)(*(int *)(*(int *)(param_1 + 0x14) +
                                 *(int *)(*(int *)(local_2c + 0x10) + iVar3) * 4) + 0x48) =
                     *(int *)(param_1 + 0x224) + -1;
              } while (uVar6 < *(uint *)(local_2c + 0xc));
            }
            goto LAB_005c2cb0;
          }
        }
LAB_005c2d19:
        local_18 = -0x7ff8fff2;
        goto LAB_005c2d36;
      }
LAB_005c2cb0:
      local_28 = local_28 + 1;
    } while (local_28 < local_30);
  }
  for (uVar6 = *(uint *)(param_1 + 0x4c); uVar6 < local_30; uVar6 = uVar6 + 1) {
    **(undefined4 **)(*(int *)(param_1 + 0x230) + uVar6 * 4) = 0;
  }
  local_18 = 0;
LAB_005c2d36:
  if (local_24 != (int *)0x0) {
LAB_005c2d3d:
    FUN_005845ef();
  }
LAB_005c2d44:
  if (local_1c != 0) {
    FUN_005845ef();
  }
  return local_18;
}



// --- FUN_005c2d5a @ 005c2d5a (1499 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_005c2d5a(int param_1)

{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  float fVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  uint *puVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint *puVar16;
  undefined4 *puVar17;
  uint local_94 [16];
  int aiStack_54 [4];
  uint local_44 [4];
  int *local_34;
  uint local_30;
  uint local_2c;
  int *local_28;
  float local_24;
  uint local_20;
  uint *local_1c;
  int *local_18;
  undefined4 local_14;
  uint *local_10;
  int *local_c;
  undefined4 *local_8;
  
  local_20 = 0;
  local_14 = 0;
  piVar3 = (int *)(*(uint **)(param_1 + 0x100))[2];
  uVar13 = **(uint **)(param_1 + 0x100) & 0xfffff;
  iVar10 = *(int *)(*(int *)(param_1 + 0x14) + *piVar3 * 4);
  piVar1 = piVar3 + uVar13;
  iVar4 = *(int *)(*(int *)(param_1 + 0x14) + *piVar1 * 4);
  iVar5 = *(int *)(param_1 + 0x88);
  if (((*(int *)(iVar10 + 4) == iVar5) &&
      ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar4 + 4) * 4) + 5) & 1) != 0)) &&
     ((**(uint **)(param_1 + 0x100) & 0xfff00000) == 0x20500000)) {
    local_18 = piVar3;
    local_28 = piVar1;
  }
  else {
    if (((*(int *)(iVar4 + 4) != iVar5) ||
        ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar10 + 4) * 4) + 5) & 1) == 0))
       || ((**(uint **)(param_1 + 0x100) & 0xfff00000) != 0x20500000)) {
      if (*(int *)(iVar10 + 4) != iVar5) {
        return 1;
      }
      if (*(int *)(iVar4 + 4) != iVar5) {
        return 1;
      }
      if ((**(uint **)(param_1 + 0x100) & 0xfff00000) != 0x20400000) {
        return 1;
      }
      local_14 = 1;
      if (uVar13 != 0) {
        piVar11 = piVar3;
        local_10 = (uint *)uVar13;
        do {
          if (*piVar11 != *(int *)(((int)piVar1 - (int)piVar3) + (int)piVar11)) {
            local_14 = 0;
          }
          piVar11 = piVar11 + 1;
          local_10 = (uint *)((int)local_10 - 1);
        } while (local_10 != (uint *)0x0);
      }
      uVar9 = *(uint *)(iVar10 + 0x3c);
      if (uVar9 != *(uint *)(iVar4 + 0x3c)) {
        return 1;
      }
      local_24 = _DAT_00c468a0;
      if (uVar9 != 0x80000) {
        if ((uVar9 & 0x80000) != 0) {
          return 1;
        }
        local_24 = 1.0;
      }
      local_18 = piVar3;
      if (local_14 == 0) {
        return 1;
      }
      local_24 = local_24 + local_24;
      goto LAB_005c2de8;
    }
    local_18 = piVar1;
    local_28 = piVar3;
  }
  local_24 = (float)*(double *)(*(int *)(*(int *)(param_1 + 0x14) + *local_28 * 4) + 0x20);
LAB_005c2de8:
  local_8 = (undefined4 *)0x0;
  if (uVar13 != 0) {
    iVar10 = *(int *)(param_1 + 0x14);
    local_c = local_28;
    local_1c = (uint *)((int)local_18 - (int)local_28);
    do {
      uVar9 = local_20;
      iVar4 = *(int *)(iVar10 + *(int *)((int)local_1c + (int)local_c) * 4);
      uVar15 = 0;
      if (local_14 == 0) {
        local_10 = (uint *)*(int *)(iVar10 + *local_c * 4);
      }
      else {
        local_10 = (uint *)0x0;
      }
      if (*(int *)(iVar4 + 0x58) != *(int *)(param_1 + 0xfc)) {
        return 1;
      }
      if (*(int *)(iVar4 + 0x54) != *(int *)(param_1 + 0xfc)) {
        return 1;
      }
      if ((*(uint *)(iVar4 + 0x3c) & 0x1ffe00) != 0) {
        return 1;
      }
      if (local_20 != 0) {
        do {
          if (*(int *)(iVar4 + 0x48) == aiStack_54[uVar15]) break;
          uVar15 = uVar15 + 1;
        } while (uVar15 < local_20);
      }
      if (uVar15 == local_20) {
        local_20 = local_20 + 1;
        aiStack_54[uVar9] = *(int *)(iVar4 + 0x48);
      }
      if ((local_14 == 0) &&
         ((NAN((double)local_24) || NAN(*(double *)((int)local_10 + 0x20))) ==
          ((double)local_24 == *(double *)((int)local_10 + 0x20)))) {
        return 1;
      }
      local_8 = (undefined4 *)((int)local_8 + 1);
      local_c = local_c + 1;
    } while (local_8 < uVar13);
  }
  fVar8 = ABS(local_24);
  if (((((NAN(_DAT_00c46894) || NAN(ABS(fVar8))) == (_DAT_00c46894 == ABS(fVar8))) ||
       (uVar9 = 0x400, (*(uint *)(param_1 + 0x6c) & 0x400) == 0)) &&
      ((((NAN(fVar8) || NAN(_DAT_00c4ae10)) == (fVar8 == _DAT_00c4ae10) ||
        (uVar9 = 0x800, (*(uint *)(param_1 + 0x6c) & 0x800) == 0)) &&
       (((NAN(fVar8) || NAN(_DAT_00c82ec4)) == (fVar8 == _DAT_00c82ec4) ||
        (uVar9 = 0x1000, (*(uint *)(param_1 + 0x6c) & 0x1000) == 0)))))) &&
     ((((NAN(fVar8) || NAN(_DAT_00c468a4)) == (fVar8 == _DAT_00c468a4) ||
       (uVar9 = 0x2000, (*(uint *)(param_1 + 0x6c) & 0x2000) == 0)) &&
      ((((NAN(fVar8) || NAN(_DAT_00c46f4c)) == (fVar8 == _DAT_00c46f4c) ||
        (uVar9 = 0x4000, (*(uint *)(param_1 + 0x6c) & 0x4000) == 0)) &&
       (((NAN(fVar8) || NAN(_DAT_00c82ec0)) == (fVar8 == _DAT_00c82ec0) ||
        (uVar9 = 0x8000, (*(uint *)(param_1 + 0x6c) & 0x8000) == 0)))))))) {
    return 1;
  }
  local_14 = uVar9;
  if (local_24 < (float)PTR_00c46888 != (NAN(local_24) || NAN((float)PTR_00c46888))) {
    local_14 = (uint)CONCAT12(8,(short)uVar9);
  }
  local_44[0] = 0;
  local_44[1] = 0;
  local_44[2] = 0;
  local_44[3] = 0;
  local_c = (int *)0x0;
  if (local_20 != 0) {
    local_1c = local_94;
    local_10 = (uint *)0x0;
    do {
      puVar16 = local_1c;
      puVar12 = *(uint **)(*(int *)(param_1 + 0x18) + aiStack_54[(int)local_c] * 4);
      if ((*puVar12 & 0xf0000000) == 0x60000000) {
        return 1;
      }
      if ((*puVar12 & 0xff000000) == 0x72000000) {
        return 1;
      }
      local_30 = 0;
      local_8 = (undefined4 *)0x0;
      uVar9 = puVar12[3];
      puVar2 = local_1c + 1;
      *local_1c = 0xffffffff;
      *puVar2 = 0xffffffff;
      puVar16[2] = 0xffffffff;
      puVar16[3] = 0xffffffff;
      if (uVar13 != 0) {
        do {
          local_2c = 0;
          if (uVar9 != 0) {
            local_28 = (int *)local_18[(int)local_8];
            local_34 = (int *)puVar12[4];
            puVar16 = (uint *)((int)local_94 + (int)local_10);
            do {
              puVar14 = local_8;
              if ((int *)*local_34 == local_28) {
                local_44[(int)local_c] = local_44[(int)local_c] + 1;
                iVar10 = *(int *)(*(int *)(param_1 + 0x100) + 0x10);
                *puVar16 = (uint)puVar14;
                if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x14) +
                                        *(int *)(iVar10 + (int)puVar14 * 4) * 4) + 0x3d) & 2) != 0)
                   && (local_24 < (float)PTR_00c46888 != (NAN(local_24) || NAN((float)PTR_00c46888))
                      )) {
                  return 1;
                }
                local_30 = local_30 + 1;
              }
              local_2c = local_2c + 1;
              uVar9 = puVar12[3];
              local_34 = local_34 + 1;
              puVar16 = puVar16 + 1;
            } while (local_2c < uVar9);
          }
          local_8 = (undefined4 *)((int)local_8 + 1);
        } while (local_8 < uVar13);
      }
      if (local_30 != uVar9) {
        return 1;
      }
      local_c = (int *)((int)local_c + 1);
      local_1c = local_1c + 4;
      local_10 = (uint *)((int)local_10 + 0x10);
    } while (local_c < local_20);
  }
  local_10 = (uint *)0x0;
  if (local_20 != 0) {
    local_1c = local_94;
    do {
      uVar13 = local_44[(int)local_10];
      puVar14 = *(undefined4 **)(aiStack_54[(int)local_10] * 4 + *(int *)(param_1 + 0x18));
      local_28 = (int *)(aiStack_54[(int)local_10] * 4);
      local_18 = puVar14;
      puVar12 = local_10;
      if (uVar13 != puVar14[3]) {
        iVar10 = FUN_005970af(0x74);
        if (iVar10 == 0) {
          local_8 = (undefined4 *)0x0;
        }
        else {
          local_8 = (undefined4 *)FUN_00596c15();
        }
        if (local_8 == (undefined4 *)0x0) {
          return -0x7ff8fff2;
        }
        iVar10 = FUN_005970fa(*puVar14,puVar14[1],uVar13,0);
        if (iVar10 < 0) {
          FUN_005845ef(1);
          return iVar10;
        }
        iVar10 = FUN_00596c4b(puVar14);
        if (iVar10 < 0) {
          FUN_005845ef(1);
          return iVar10;
        }
        puVar14 = (undefined4 *)local_18[2];
        puVar17 = (undefined4 *)local_8[2];
        for (uVar13 = local_18[1] & 0x3fffffff; uVar13 != 0; uVar13 = uVar13 - 1) {
          *puVar17 = *puVar14;
          puVar14 = puVar14 + 1;
          puVar17 = puVar17 + 1;
        }
        for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
          *(undefined1 *)puVar17 = *(undefined1 *)puVar14;
          puVar14 = (undefined4 *)((int)puVar14 + 1);
          puVar17 = (undefined4 *)((int)puVar17 + 1);
        }
        FUN_005845ef(1);
        *(undefined4 **)((int)local_28 + *(int *)(param_1 + 0x18)) = local_8;
        local_18 = local_8;
        puVar12 = local_10;
        puVar14 = local_8;
      }
      local_8 = (undefined4 *)0x0;
      if (local_44[(int)puVar12] != 0) {
        local_10 = local_1c;
        puVar16 = local_10;
        puVar17 = local_8;
        do {
          for (; (puVar17 < 4 && (*puVar16 == 0xffffffff)); puVar16 = puVar16 + 1) {
            puVar17 = (undefined4 *)((int)puVar17 + 1);
          }
          local_c = (int *)0x0;
          iVar10 = local_94[(int)puVar17 + (int)puVar12 * 4] * 4;
          *(undefined4 *)(puVar14[4] + (int)local_8 * 4) =
               *(undefined4 *)(iVar10 + *(int *)(*(int *)(param_1 + 0x100) + 0x10));
          puVar16 = (uint *)(*(int *)(*(int *)(param_1 + 0x14) +
                                     *(int *)(iVar10 + *(int *)(*(int *)(param_1 + 0x100) + 0x10)) *
                                     4) + 0x3c);
          *puVar16 = *puVar16 | local_14;
          if (*(int *)(param_1 + 8) != 0) {
            do {
              iVar4 = *(int *)(*(int *)(param_1 + 0x14) + (int)local_c * 4);
              if (*(int *)(iVar4 + 0x38) ==
                  *(int *)(iVar10 + *(int *)(*(int *)(param_1 + 0x100) + 0x10))) {
                bVar6 = NAN((float)PTR_00c46888);
                bVar7 = local_24 < (float)PTR_00c46888;
                *(uint *)(iVar4 + 0x3c) = *(uint *)(iVar4 + 0x3c) | local_14 & 0xfff7ffff;
                uVar13 = *(uint *)(iVar4 + 0x3c);
                if (bVar7 != (NAN(local_24) || bVar6)) {
                  if ((uVar13 & 0x80000) == 0) {
                    uVar13 = uVar13 | 0x80000;
                  }
                  else {
                    uVar13 = uVar13 & 0xfff7ffff;
                  }
                  *(uint *)(iVar4 + 0x3c) = uVar13;
                }
              }
              local_c = (int *)((int)local_c + 1);
            } while (local_c < *(uint *)(param_1 + 8));
          }
          local_10 = local_10 + 1;
          local_8 = (undefined4 *)((int)local_8 + 1);
          puVar16 = local_10;
          puVar17 = local_8;
        } while (local_8 < local_44[(int)puVar12]);
      }
      local_1c = local_1c + 4;
      local_10 = (uint *)((int)puVar12 + 1U);
    } while ((int)puVar12 + 1U < local_20);
  }
  **(undefined4 **)(param_1 + 0x100) = 0;
  return 0;
}



// --- FUN_005c3335 @ 005c3335 (995 bytes) ---

int __fastcall FUN_005c3335(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  undefined4 extraout_ECX_03;
  uint uVar5;
  bool bVar6;
  undefined8 uVar7;
  uint local_18;
  uint local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x18) + uVar2 * 4) + 0x28) = 0;
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0xc));
  }
  uVar2 = 0;
  do {
    iVar3 = *(int *)(uVar2 + *(int *)(param_1 + 0x230));
    if (iVar3 != 0) {
      FUN_005d0587(*(undefined4 *)(param_1 + 0x18),iVar3,1);
      FUN_005d05cd(*(undefined4 *)(param_1 + 0x18),
                   *(undefined4 *)(uVar2 + *(int *)(param_1 + 0x230)),2);
    }
    iVar3 = *(int *)(uVar2 + *(int *)(param_1 + 0x22c));
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x28) = 1;
    }
    uVar2 = uVar2 + 4;
  } while (uVar2 < 0x18);
  uVar2 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      uVar7 = FUN_005b8673(**(uint **)(*(int *)(param_1 + 0x18) + uVar2 * 4) & 0xfff00000);
      iVar3 = (int)((ulonglong)uVar7 >> 0x20);
      if ((((int)uVar7 == 0) && (extraout_ECX != 0x72100000)) && (extraout_ECX != 0x11000000)) {
        puVar1 = (uint *)(param_1 + 0x220);
        if (0x1ff < *puVar1) {
          return -0x7fffbffb;
        }
        if (*(int *)(iVar3 + 0x28) == 1) {
          *(int *)(*(int *)(param_1 + 0x22c) + *puVar1 * 4) = iVar3;
          *puVar1 = *puVar1 + 1;
        }
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0xc));
  }
  piVar4 = *(int **)(param_1 + 0x22c);
  local_10 = 1;
  if ((piVar4 != (int *)0x0) && (*(int *)(param_1 + 0x220) != 0)) {
    iVar3 = *(int *)(param_1 + 0x220);
    do {
      if (*piVar4 != 0) {
        local_10 = 0;
      }
      piVar4 = piVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  local_c = 0;
  do {
    local_8 = 0;
    iVar3 = FUN_005bd521(&local_8);
    if (iVar3 < 0) {
      return iVar3;
    }
    FUN_005c1c9f(*(undefined4 *)(param_1 + 0x22c),6,*(undefined4 *)(param_1 + 0x220),&local_14);
    uVar5 = 0;
    uVar2 = 0;
    if (*(int *)(param_1 + 0xc) != 0) {
      do {
        puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar5 * 4);
        if (puVar1 != (uint *)0x0) {
          if ((puVar1[10] == 2) || (puVar1[10] == 0)) {
            uVar7 = FUN_005b8673(*puVar1 & 0xfff00000);
            if (((int)uVar7 == 0) &&
               ((extraout_ECX_00 != 0x11000000 && (extraout_ECX_00 != 0x72100000)))) {
              (&DAT_00d73ea0)[uVar2] = (int)((ulonglong)uVar7 >> 0x20);
              uVar2 = uVar2 + 1;
            }
          }
          if (0x1ff < uVar2) {
            return -0x7ff8fff2;
          }
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)(param_1 + 0xc));
    }
    while ((FUN_005c1c9f(&DAT_00d73ea0,0,uVar2,&local_18), 7 < local_8 + local_18 ||
           (((local_14 < local_18 && (local_c == 0)) && (local_10 == 0))))) {
      local_8 = 0;
      if (*(int *)(param_1 + 0xc) != 0) {
        do {
          puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_8 * 4);
          if (puVar1[10] == 0) {
            uVar7 = FUN_005b8673(*puVar1 & 0xfff00000);
            uVar2 = (uint)((ulonglong)uVar7 >> 0x20);
            if (((int)uVar7 == 0) && (extraout_ECX_01 != 0x72100000)) {
              bVar6 = uVar2 == puVar1[1];
              if (uVar2 < puVar1[1]) {
                piVar4 = (int *)puVar1[2];
                do {
                  if (*(char *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar4 * 4) + 0x6c) == '\x01')
                  break;
                  uVar2 = uVar2 + 1;
                  piVar4 = piVar4 + 1;
                } while (uVar2 < puVar1[1]);
                bVar6 = uVar2 == puVar1[1];
              }
              if (bVar6) {
                uVar2 = 0;
                if (local_c == 0) {
                  bVar6 = puVar1[3] == 0;
                  if (puVar1[3] != 0) {
                    piVar4 = (int *)puVar1[4];
                    do {
                      if (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar4 * 4) + 0x10) == 3)
                      break;
                      uVar2 = uVar2 + 1;
                      piVar4 = piVar4 + 1;
                    } while (uVar2 < puVar1[3]);
                    bVar6 = uVar2 == puVar1[3];
                  }
                  if (!bVar6) goto LAB_005c35c0;
                }
                if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                                       *(int *)(*(int *)(*(int *)(param_1 + 0x14) +
                                                        *(int *)puVar1[4] * 4) + 4) * 4) + 4) & 0x20
                    ) == 0) {
                  puVar1[10] = 1;
                  iVar3 = FUN_005bdd23();
                  if ((iVar3 == 0) && (iVar3 = FUN_005bde57(puVar1), iVar3 == 0)) {
                    if (0x1ff < *(uint *)(param_1 + 0x220)) {
                      return -0x7ff8fff2;
                    }
                    *(uint **)(*(int *)(param_1 + 0x22c) + *(uint *)(param_1 + 0x220) * 4) = puVar1;
                    *(int *)(param_1 + 0x220) = *(int *)(param_1 + 0x220) + 1;
                    break;
                  }
                  puVar1[10] = 0;
                }
              }
            }
          }
LAB_005c35c0:
          local_8 = local_8 + 1;
        } while (local_8 < *(uint *)(param_1 + 0xc));
      }
      if (local_8 == *(uint *)(param_1 + 0xc)) break;
      local_8 = 0;
      iVar3 = FUN_005bd521(&local_8);
      if (iVar3 < 0) {
        return iVar3;
      }
      FUN_005c1c9f(*(undefined4 *)(param_1 + 0x22c),6,*(undefined4 *)(param_1 + 0x220),&local_14);
      uVar5 = 0;
      uVar2 = 0;
      if (*(int *)(param_1 + 0xc) != 0) {
        do {
          puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar5 * 4);
          if (puVar1 != (uint *)0x0) {
            if ((puVar1[10] == 2) || (puVar1[10] == 0)) {
              uVar7 = FUN_005b8673(*puVar1 & 0xfff00000);
              if (((int)uVar7 == 0) &&
                 ((extraout_ECX_02 != 0x11000000 && (extraout_ECX_02 != 0x72100000)))) {
                (&DAT_00d73ea0)[uVar2] = (int)((ulonglong)uVar7 >> 0x20);
                uVar2 = uVar2 + 1;
              }
            }
            if (0x1ff < uVar2) {
              return -0x7ff8fff2;
            }
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(uint *)(param_1 + 0xc));
      }
    }
    local_c = local_c + 1;
    if (1 < local_c) {
      uVar2 = 0;
      if (*(int *)(param_1 + 0xc) != 0) {
        do {
          puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar2 * 4);
          if (puVar1[10] == 0) {
            puVar1[10] = 2;
          }
          uVar5 = *(uint *)(param_1 + 0x224);
          if (0x1ff < uVar5) {
            return -0x7fffbffb;
          }
          if (puVar1[10] == 2) {
            uVar7 = FUN_005b8673(*puVar1 & 0xfff00000);
            iVar3 = (int)((ulonglong)uVar7 >> 0x20);
            if ((((int)uVar7 == 0) && (iVar3 != 0x11000000)) && (iVar3 != 0x72100000)) {
              *(undefined4 *)(*(int *)(param_1 + 0x230) + uVar5 * 4) = extraout_ECX_03;
              *(int *)(param_1 + 0x224) = *(int *)(param_1 + 0x224) + 1;
            }
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < *(uint *)(param_1 + 0xc));
      }
      return 0;
    }
  } while( true );
}



// --- FUN_005c3718 @ 005c3718 (573 bytes) ---

int __fastcall FUN_005c3718(int param_1)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int local_30 [11];
  
  local_30[8] = 0;
  if (*(int *)(param_1 + 0x4c) == 4) {
    local_30[4] = 0;
    local_30[5] = 0;
    local_30[6] = 0;
    local_30[7] = 0;
    local_30[0] = 0;
    local_30[1] = 0;
    local_30[2] = 0;
    local_30[10] = 0;
    local_30[3] = 0;
    local_30[9] = 0;
    do {
      iVar4 = local_30[10];
      piVar1 = (int *)(*(int *)(param_1 + 0x230) + local_30[9] * 4);
      puVar2 = (uint *)*piVar1;
      if ((puVar2 != (uint *)0x0) && (*puVar2 != 0)) {
        if ((*puVar2 & 0xfff00000) == 0x72100000) {
          iVar5 = *piVar1;
LAB_005c37bd:
          local_30[local_30[9] + 4] = iVar5;
        }
        else {
          uVar6 = 0;
          if ((*puVar2 & 0xfff00000) != 0x11000000) {
            uVar6 = *puVar2 & 0xfffff;
          }
          iVar5 = *piVar1;
          if (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + *(int *)(puVar2[2] + uVar6 * 4) * 4) + 4)
              != *(int *)(param_1 + 0x88)) goto LAB_005c37bd;
          local_30[10] = local_30[10] + 1;
          local_30[iVar4] = iVar5;
        }
        *piVar1 = 0;
      }
      local_30[9] = local_30[9] + 1;
    } while ((uint)local_30[9] < *(uint *)(param_1 + 0x4c));
    uVar6 = 0;
    if (*(int *)(param_1 + 0x4c) != 0) {
      do {
        piVar1 = (int *)(*(int *)(param_1 + 0x22c) + uVar6 * 4);
        if ((((uint *)*piVar1 != (uint *)0x0) && (uVar3 = *(uint *)*piVar1, uVar3 != 0)) &&
           ((uVar3 & 0xfff00000) != 0x72100000)) {
          if (local_30[uVar6 + 4] != 0) {
            iVar4 = -0x7fffbffb;
            goto LAB_005c392f;
          }
          local_30[uVar6 + 4] = *piVar1;
          *piVar1 = 0;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(param_1 + 0x4c));
    }
    if ((((*(uint *)(param_1 + 200) & 0xffff) < 0x102) ||
        (iVar4 = FUN_005c058f(local_30,local_30[10],local_30 + 4,1), -1 < iVar4)) &&
       ((iVar4 = FUN_005c058f(local_30,local_30[10],local_30 + 4,2), -1 < iVar4 &&
        ((iVar4 = FUN_005c058f(local_30,local_30[10],local_30 + 4,3), -1 < iVar4 &&
         (iVar4 = FUN_005c00bb(local_30,local_30[10],local_30 + 4), -1 < iVar4)))))) {
      local_30[9] = 0;
      if (*(int *)(param_1 + 0x4c) != 0) {
        do {
          if (local_30[local_30[9]] != 0) {
            iVar4 = -0x7fffbffb;
            FUN_005a263e(param_1,*(undefined4 *)(local_30[local_30[9]] + 0x3c),0x11ab,
                         "cannot map this dependent texture read to ps_1_%i",
                         *(uint *)(param_1 + 200) & 0xff);
            local_30[8] = 1;
          }
          local_30[9] = local_30[9] + 1;
        } while ((uint)local_30[9] < *(uint *)(param_1 + 0x4c));
      }
      if (iVar4 != -0x7fffbffb) {
        uVar6 = 0;
        if (*(int *)(param_1 + 0x4c) != 0) {
          do {
            *(int *)(*(int *)(param_1 + 0x230) + uVar6 * 4) = local_30[uVar6 + 4];
            uVar6 = uVar6 + 1;
          } while (uVar6 < *(uint *)(param_1 + 0x4c));
        }
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(param_1 + 0x22c));
      }
      iVar4 = -0x7fffbffb;
    }
LAB_005c392f:
    if (local_30[8] == 0) {
      FUN_005a263e(param_1,0,0x11ab,
                   "shader cannot compile to a ps_1_%i shader because this model can\'t match all the dependent texture read(s) this shader requires"
                   ,*(uint *)(param_1 + 200) & 0xff);
    }
  }
  else {
    iVar4 = -0x7fffbffb;
  }
  return iVar4;
}



// --- FUN_005c3962 @ 005c3962 (867 bytes) ---

int __thiscall FUN_005c3962(int param_1,int param_2,uint param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  undefined4 uVar10;
  
  uVar8 = 0;
  if (param_3 != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = uVar8;
      iVar6 = *(int *)(param_2 + uVar8 * 4);
      *(int *)(param_1 + 0x100) = iVar6;
      if (iVar6 != 0) {
        iVar6 = *(int *)(iVar6 + 0x3c);
        if ((iVar6 != 0) && (*(int *)(iVar6 + 4) == 0xd)) {
          *(int *)(param_1 + 0x104) = iVar6 + 0x30;
        }
        puVar1 = *(uint **)(param_1 + 0x100);
        uVar7 = *puVar1;
        if (uVar7 != 0) {
          iVar6 = *(int *)(param_1 + 0x14);
          if (*(int *)(*(int *)(iVar6 + *(int *)puVar1[2] * 4) + 8) != -1) {
            FUN_005a263e(param_1,*(undefined4 *)(*(int *)(param_1 + 0x100) + 0x3c),0x119f,
                         "relative addressing not allowed for pixel shaders");
            return -0x7fffbffb;
          }
          uVar5 = uVar7 & 0xfff00000;
          if (uVar5 < 0x70300001) {
            if (uVar5 == 0x70300000) {
LAB_005c3c08:
              iVar6 = FUN_005e17a5();
            }
            else if (uVar5 < 0x50000001) {
              if (uVar5 == 0x50000000) {
                uVar7 = uVar7 & 0xfffff;
                if (uVar7 == 2) goto LAB_005c3ca2;
                if ((uVar7 == 4) && ((*(uint *)(param_1 + 200) & 0xffff) == 0x101)) {
LAB_005c3b3c:
                  iVar6 = FUN_005c0d42();
                }
                else {
                  uVar5 = *(uint *)(param_1 + 200) & 0xffff;
                  if (((uVar5 == 0x102) || (uVar5 == 0x103)) && (uVar7 == 4)) {
                    iVar2 = *(int *)(iVar6 + *(int *)puVar1[4] * 4);
                    iVar3 = *(int *)(iVar6 + *(int *)puVar1[2] * 4);
                    iVar6 = *(int *)(iVar6 + ((int *)puVar1[2])[4] * 4);
                    iVar4 = *(int *)(iVar2 + 4);
                    if (iVar4 == *(int *)(param_1 + 0x84)) {
                      if (((*(int *)(iVar3 + 4) == *(int *)(param_1 + 0x88)) &&
                          (*(int *)(iVar3 + 0xc) == 0)) ||
                         ((*(int *)(iVar6 + 4) == *(int *)(param_1 + 0x88) &&
                          (*(int *)(iVar6 + 0xc) == 0)))) {
                        bVar9 = (*(uint *)(iVar2 + 0x6c) & 0xff) == 1;
LAB_005c3b3a:
                        if (bVar9) goto LAB_005c3b3c;
                      }
                    }
                    else {
                      if ((*(int *)(iVar3 + 4) == iVar4) &&
                         (*(int *)(iVar3 + 0xc) == *(int *)(iVar2 + 0xc))) goto LAB_005c3b3c;
                      if (*(int *)(iVar6 + 4) == iVar4) {
                        bVar9 = *(int *)(iVar6 + 0xc) == *(int *)(iVar2 + 0xc);
                        goto LAB_005c3b3a;
                      }
                    }
                  }
                  iVar6 = FUN_005e2070();
                }
              }
              else {
                if (uVar5 == 0) goto LAB_005c3c6c;
                if (uVar5 == 0x10000000) {
                  iVar6 = FUN_005e1e5b();
                }
                else if (uVar5 == 0x10100000) {
                  iVar6 = FUN_005e1465();
                }
                else if (uVar5 == 0x11000000) {
                  iVar6 = FUN_005e0c71();
                }
                else if (uVar5 == 0x20400000) {
                  iVar6 = FUN_005e2052();
                }
                else if (uVar5 == 0x20500000) {
                  iVar6 = FUN_005e205c();
                }
                else {
                  if (uVar5 != 0x30000000) goto LAB_005c3ca2;
                  if ((*(uint *)(param_1 + 200) & 0xffff) == 0x104) {
                    iVar6 = FUN_005e212d();
                  }
                  else {
                    iVar6 = -0x7fffbfff;
                  }
                }
              }
            }
            else if ((uVar5 == 0x60000000) || (uVar5 == 0x60500000)) {
LAB_005c3b9a:
              iVar6 = FUN_005c1181();
            }
            else if (uVar5 == 0x60700000) {
              iVar6 = FUN_005c10af();
            }
            else {
              if ((uVar5 == 0x60a00000) || (uVar5 == 0x60f00000)) goto LAB_005c3b9a;
              if (uVar5 != 0x70100000) goto LAB_005c3ca2;
              iVar6 = FUN_005e15e4();
            }
          }
          else {
            if (uVar5 < 0x72600001) {
              if (uVar5 != 0x72600000) {
                if (uVar5 == 0x70400000) goto LAB_005c3c08;
                if (uVar5 == 0x70f00000) {
                  iVar6 = FUN_005e2137();
                }
                else {
                  if (uVar5 != 0x72100000) {
                    if (uVar5 == 0x72200000) {
                      uVar10 = 0x47;
                    }
                    else if (uVar5 == 0x72300000) {
                      uVar10 = 0x48;
                    }
                    else if (uVar5 == 0x72400000) {
                      uVar10 = 0x49;
                    }
                    else {
                      if (uVar5 != 0x72500000) goto LAB_005c3ca2;
                      uVar10 = 0x4a;
                    }
                    goto LAB_005c3c5a;
                  }
                  iVar6 = FUN_005c12d2();
                }
                goto LAB_005c3c61;
              }
              uVar10 = 0x52;
            }
            else if (uVar5 == 0x72700000) {
              uVar10 = 0x45;
            }
            else if (uVar5 == 0x72800000) {
              uVar10 = 0x46;
            }
            else if (uVar5 == 0x72900000) {
              uVar10 = 0x4d;
            }
            else if (uVar5 == 0x72a00000) {
              uVar10 = 0x4c;
            }
            else {
              if (uVar5 != 0x72b00000) {
                if (uVar5 != 0x72e00000) goto LAB_005c3ca2;
                iVar6 = FUN_005c0fd4();
                goto LAB_005c3c61;
              }
              uVar10 = 0x53;
            }
LAB_005c3c5a:
            iVar6 = FUN_005c0e8f(uVar10);
          }
LAB_005c3c61:
          if (iVar6 == -0x7fffbfff) {
LAB_005c3ca2:
            FUN_005a263e(param_1,*(undefined4 *)(*(int *)(param_1 + 0x100) + 0x3c),0x11b4,
                         "cannot map expression to pixel shader instruction set");
            return -0x7fffbfff;
          }
          if (iVar6 < 0) {
            return iVar6;
          }
        }
      }
LAB_005c3c6c:
      uVar8 = uVar8 + 1;
    } while (uVar8 < param_3);
  }
  return 0;
}



// --- FUN_005c3d32 @ 005c3d32 (32 bytes) ---

undefined4 __thiscall FUN_005c3d32(undefined4 param_1,byte param_2)

{
  FUN_005c22cb();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005c3d53 @ 005c3d53 (2781 bytes) ---

int __fastcall FUN_005c3d53(int param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  char *pcVar10;
  int local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  uVar2 = FUN_0059797a(&DAT_00c76c34,0x311,1,4);
  uVar3 = FUN_005979d3(uVar2,0,0,0);
  *(undefined4 *)(param_1 + 0x440) = uVar3;
  uVar2 = FUN_005979d3(uVar2,0,1,0x3ff0000000000000);
  *(undefined4 *)(param_1 + 0x444) = uVar2;
  *(undefined4 *)(param_1 + 0x44c) = 0;
  if ((*(uint *)(param_1 + 200) & 0xffff) == 0x104) {
    uVar8 = 0;
    if (*(int *)(param_1 + 0xc) != 0) {
      do {
        *(uint *)(param_1 + 0xfc) = uVar8;
        puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar8 * 4);
        *(uint **)(param_1 + 0x100) = puVar1;
        if (((*puVar1 & 0xfff00000) == 0x60700000) && (iVar4 = FUN_005b88fe(), iVar4 < 0)) {
          return iVar4;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(uint *)(param_1 + 0xc));
    }
    FUN_005d0e3e();
    FUN_0059d020();
  }
  local_10 = 0;
  local_c = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_c * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      local_8 = 0;
      if (puVar1[1] != 0) {
        piVar5 = (int *)puVar1[2];
        do {
          iVar4 = *(int *)(*(int *)(param_1 + 0x14) + *piVar5 * 4);
          uVar8 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar4 + 4) * 4) + 4);
          if ((((((uVar8 & 0x10) != 0) && ((uVar8 & 0x200) == 0)) && (*(int *)(iVar4 + 0x10) == 3))
              && (*(char *)(iVar4 + 0x6c) == '\x03')) &&
             (((*puVar1 & 0xfff00000) != 0x60700000 || (local_8 != 7)))) {
            local_10 = 1;
            FUN_005a263e(param_1,puVar1[0xf],0x11a0);
            break;
          }
          local_8 = local_8 + 1;
          piVar5 = piVar5 + 1;
        } while (local_8 < *(uint *)(*(int *)(param_1 + 0x100) + 4));
      }
      uVar8 = **(uint **)(param_1 + 0x100) & 0xfff00000;
      if (((uVar8 == 0x60600000) || (uVar8 == 0x60b00000)) ||
         ((uVar8 == 0x60100000 || (uVar8 == 0x61000000)))) {
        FUN_005a263e(param_1,(*(uint **)(param_1 + 0x100))[0xf]);
        local_10 = 1;
      }
      local_c = local_c + 1;
    } while (local_c < *(uint *)(param_1 + 0xc));
    if (local_10 != 0) {
      return -0x7fffbffb;
    }
  }
  uVar8 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + uVar8 * 4) + 0x38) = 0xffffffff;
      puVar9 = *(undefined4 **)(*(int *)(param_1 + 0x14) + uVar8 * 4);
      if (puVar9[1] == *(int *)(param_1 + 0x80)) {
        if (*(char *)(puVar9 + 0x1b) == '\x01') {
          *puVar9 = 0x14;
        }
        if (((*(uint *)(param_1 + 200) & 0xffff) < 0x104) &&
           (puVar9 = *(undefined4 **)(*(int *)(param_1 + 0x14) + uVar8 * 4),
           *(char *)(puVar9 + 0x1b) == '\x03')) {
          *puVar9 = 0x14;
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(param_1 + 8));
  }
  uVar8 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = uVar8;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar8 * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      uVar6 = *puVar1 & 0xfff00000;
      if (((((uVar6 == 0x60000000) || (uVar6 == 0x60500000)) || (uVar6 == 0x60a00000)) ||
          (uVar6 == 0x60f00000)) && (uVar6 = 0, puVar1[3] != 0)) {
        do {
          **(undefined4 **)
            (*(int *)(param_1 + 0x14) +
            *(int *)(*(int *)(*(int *)(param_1 + 0x100) + 0x10) + uVar6 * 4) * 4) = 0x14;
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(uint *)(*(int *)(param_1 + 0x100) + 0xc));
      }
      uVar8 = uVar8 + 1;
      *(undefined4 *)(*(int *)(param_1 + 0x100) + 0x24) = 0;
    } while (uVar8 < *(uint *)(param_1 + 0xc));
  }
  uVar8 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = uVar8;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar8 * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      uVar6 = *puVar1 & 0xfff00000;
      if ((((uVar6 == 0x20000000) || (uVar6 == 0x20100000)) || (uVar6 == 0x30000000)) &&
         (iVar4 = FUN_005da1c7(), iVar4 < 0)) {
        return iVar4;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(param_1 + 0xc));
  }
  uVar8 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = uVar8;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar8 * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      if (((*puVar1 & 0xfff00000) == 0x30000000) && (iVar4 = FUN_005bad2c(), iVar4 < 0)) {
        return iVar4;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(param_1 + 0xc));
  }
  uVar8 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = uVar8;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar8 * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      uVar6 = *puVar1 & 0xfff00000;
      if (uVar6 == 0x10000000) {
        iVar4 = FUN_005b8d84();
LAB_005c40ba:
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      else if (uVar6 == 0x10100000) {
        iVar4 = FUN_005b8eb0();
        goto LAB_005c40ba;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(param_1 + 0xc));
  }
  FUN_005d0e3e();
  uVar8 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = uVar8;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar8 * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      uVar6 = *puVar1 & 0xfff00000;
      if (uVar6 == 0x10100000) {
        FUN_005dc506();
LAB_005c414c:
        iVar4 = FUN_005dd833();
LAB_005c4153:
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      else {
        if (uVar6 == 0x20400000) {
          FUN_005dd8d3();
          FUN_005dd24c();
          FUN_005dd6ab();
          iVar4 = FUN_005dd549();
          goto LAB_005c4153;
        }
        if (uVar6 == 0x20500000) {
          FUN_005dd549();
          goto LAB_005c414c;
        }
        if (uVar6 == 0x50000000) {
          iVar4 = FUN_005d2a19();
          goto LAB_005c4153;
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(param_1 + 0xc));
  }
  FUN_005d0e3e();
  uVar8 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = uVar8;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar8 * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      uVar6 = *puVar1 & 0xfff00000;
      if (((uVar6 == 0x20400000) || (uVar6 == 0x20500000)) && (iVar4 = FUN_005c2d5a(), iVar4 < 0)) {
        return iVar4;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(param_1 + 0xc));
  }
  FUN_005d0e3e();
  uVar8 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = uVar8;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar8 * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      if ((*puVar1 & 0xfff00000) == 0x60f00000) {
        iVar4 = FUN_005ba650();
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = FUN_005ba650();
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(param_1 + 0xc));
  }
  FUN_005d0e3e();
  uVar8 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = uVar8;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar8 * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      if (((*puVar1 & 0xfff00000) == 0x20400000) && (iVar4 = FUN_005bb04d(), iVar4 < 0)) {
        return iVar4;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(param_1 + 0xc));
  }
  FUN_005d0e3e();
  uVar8 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = uVar8;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar8 * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      if ((*puVar1 & 0xfff00000) == 0x70300000) {
        FUN_005dda70();
        iVar4 = FUN_005d6279();
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(param_1 + 0xc));
  }
  uVar8 = *(uint *)(param_1 + 0xc);
  uVar6 = 0;
  if (uVar8 != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = uVar6;
      *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(*(int *)(param_1 + 0x18) + uVar6 * 4);
      iVar4 = FUN_005ba095();
      if (iVar4 < 0) {
        return iVar4;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar8);
  }
  FUN_005d0e3e();
  iVar4 = FUN_005d6e4a();
  if (iVar4 < 0) {
    return iVar4;
  }
  iVar4 = FUN_005baadd();
  if (iVar4 < 0) {
    return iVar4;
  }
  iVar4 = FUN_005b949f();
  if (iVar4 < 0) {
    return iVar4;
  }
  if ((*(uint *)(param_1 + 200) & 0xffff) == 0x104) {
    iVar4 = FUN_00401370();
    *(int *)(param_1 + 0x22c) = iVar4;
    if (iVar4 != 0) {
      iVar4 = FUN_00401370();
      *(int *)(param_1 + 0x230) = iVar4;
      if (iVar4 != 0) {
        *(undefined4 *)(param_1 + 0x224) = 0;
        *(undefined4 *)(param_1 + 0x220) = 0;
        puVar9 = *(undefined4 **)(param_1 + 0x22c);
        for (iVar4 = 0x200; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar9 = 0;
          puVar9 = puVar9 + 1;
        }
        puVar9 = *(undefined4 **)(param_1 + 0x230);
        for (iVar4 = 0x200; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar9 = 0;
          puVar9 = puVar9 + 1;
        }
        iVar4 = FUN_005bc7d1();
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = FUN_005bcd31();
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = FUN_005bce99();
        if (iVar4 != 0) {
          return -0x7fffbffb;
        }
        uVar8 = FUN_005bcdbf();
        if (uVar8 == 0xffffffff) {
          pcVar10 = "shader too complex. Try reducing number of texture loads used";
        }
        else {
          FUN_005bc62b();
          local_8 = 0;
          piVar5 = (int *)(param_1 + 0x304);
          do {
            iVar4 = FUN_005979d3(*(undefined4 *)(param_1 + 0x88),0,0,0);
            *piVar5 = iVar4;
            if (iVar4 == -1) {
              return -0x7ff8fff2;
            }
            local_8 = local_8 + 1;
            piVar5 = piVar5 + 1;
            *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + iVar4 * 4) + 0x3c) = 0;
          } while (local_8 < 0x40);
          local_14 = 0xffffffff;
          local_20 = 0xffffffff;
          puVar9 = (undefined4 *)(param_1 + 0x2c4);
          for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar9 = 0;
            puVar9 = puVar9 + 1;
          }
          local_8 = 0;
          if (uVar8 != 0) {
            do {
              puVar9 = *(undefined4 **)(param_1 + 0x22c);
              for (iVar4 = 0x200; iVar4 != 0; iVar4 = iVar4 + -1) {
                *puVar9 = 0;
                puVar9 = puVar9 + 1;
              }
              puVar9 = *(undefined4 **)(param_1 + 0x230);
              for (iVar4 = 0x200; iVar4 != 0; iVar4 = iVar4 + -1) {
                *puVar9 = 0;
                puVar9 = puVar9 + 1;
              }
              *(undefined4 *)(param_1 + 0x220) = 0;
              *(undefined4 *)(param_1 + 0x224) = 0;
              iVar4 = FUN_005bd142(local_8,1);
              if (iVar4 != 0) {
                *(undefined4 *)(param_1 + 0x408) = 0;
                *(undefined4 *)(param_1 + 0x404) = 0;
                FUN_005bc724();
                FUN_005c1c9f(*(undefined4 *)(param_1 + 0x22c),6,*(undefined4 *)(param_1 + 0x220),
                             &local_1c);
                FUN_005c1c9f(*(undefined4 *)(param_1 + 0x230),6,*(undefined4 *)(param_1 + 0x224),
                             &local_10);
                piVar5 = (int *)(param_1 + 0x2c4);
                local_c = 0x10;
                do {
                  if (*piVar5 != 0) {
                    FUN_005845ef();
                  }
                  *piVar5 = 0;
                  piVar5 = piVar5 + 1;
                  local_c = local_c - 1;
                } while (local_c != 0);
                iVar4 = FUN_005c3335();
                if (iVar4 < 0) {
                  return iVar4;
                }
                if (((iVar4 != 1) && (iVar4 = FUN_005bd521(), -1 < iVar4)) &&
                   (iVar4 = FUN_005bed9e(1,1), -1 < iVar4)) {
                  FUN_005c1c9f(*(undefined4 *)(param_1 + 0x22c),6,*(undefined4 *)(param_1 + 0x220),
                               &local_1c);
                  FUN_005c1c9f(*(undefined4 *)(param_1 + 0x230),6,*(undefined4 *)(param_1 + 0x224),
                               &local_10);
                  piVar5 = *(int **)(param_1 + 0x230);
                  iVar7 = 0;
                  local_c = 0;
                  iVar4 = *(int *)(param_1 + 0x22c) - (int)piVar5;
                  local_18 = 6;
                  do {
                    if (*(int *)(iVar4 + (int)piVar5) != 0) {
                      iVar7 = iVar7 + 1;
                    }
                    if (*piVar5 != 0) {
                      local_c = local_c + 1;
                    }
                    piVar5 = piVar5 + 1;
                    local_18 = local_18 + -1;
                  } while (local_18 != 0);
                  local_18 = local_1c;
                  if (local_1c <= (uint)(iVar7 * 2)) {
                    local_18 = iVar7 * 2;
                  }
                  uVar6 = local_10;
                  if (local_10 <= local_c * 2) {
                    uVar6 = local_c * 2;
                  }
                  uVar6 = (-(uint)(iVar7 + local_1c != 0) & 10) + uVar6 + local_18;
                  if (8 < local_1c) {
                    uVar6 = uVar6 + 0x14;
                  }
                  if (8 < local_10) {
                    uVar6 = uVar6 + 0x14;
                  }
                  if (uVar6 < local_20) {
                    local_14 = local_8;
                    local_20 = uVar6;
                  }
                  *(undefined4 *)(param_1 + 0x404) = 0;
                }
              }
              local_8 = local_8 + 1;
            } while (local_8 < uVar8);
          }
          puVar9 = *(undefined4 **)(param_1 + 0x22c);
          for (iVar4 = 0x200; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar9 = 0;
            puVar9 = puVar9 + 1;
          }
          puVar9 = *(undefined4 **)(param_1 + 0x230);
          for (iVar4 = 0x200; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar9 = 0;
            puVar9 = puVar9 + 1;
          }
          *(undefined4 *)(param_1 + 0x220) = 0;
          *(undefined4 *)(param_1 + 0x224) = 0;
          piVar5 = (int *)(param_1 + 0x2c4);
          local_24 = 0xc;
          do {
            if (*piVar5 != 0) {
              FUN_005845ef();
            }
            *piVar5 = 0;
            piVar5 = piVar5 + 1;
            local_24 = local_24 + -1;
          } while (local_24 != 0);
          if (local_14 != 0xffffffff) {
            FUN_005bd142(local_14,0);
            FUN_005bc724();
            FUN_005c3335();
            iVar4 = FUN_005bd521();
            if (iVar4 < 0) {
              return iVar4;
            }
            iVar4 = FUN_005bed9e(0,0);
            if (iVar4 < 0) {
              return iVar4;
            }
            piVar5 = *(int **)(param_1 + 0x22c);
            uVar8 = 0;
            do {
              if (*piVar5 != 0) break;
              uVar8 = uVar8 + 1;
              piVar5 = piVar5 + 1;
            } while (uVar8 < 6);
            if ((*(int *)(param_1 + 0x220) == 6) && (uVar8 == 6)) {
              *(undefined4 *)(param_1 + 0x220) = 0;
            }
            goto LAB_005c47a8;
          }
          pcVar10 = "program too complex to compile to ps_1_4";
        }
        FUN_005a263e(param_1,0,0x1194,pcVar10);
        return -0x7fffbffb;
      }
    }
    return -0x7ff8fff2;
  }
  if (0x80 < *(uint *)(param_1 + 0xc)) {
    FUN_005a263e(param_1,0,0x1194,"program is order of magnitude too large to compile to ps_1_%i",
                 *(uint *)(param_1 + 200) & 0xff);
    return -0x7fffbffb;
  }
  iVar4 = FUN_005bc04d();
  if (iVar4 < 0) {
    return iVar4;
  }
  if (*(int *)(param_1 + 0x22c) != 0) {
    iVar4 = FUN_005b92ec();
    if (iVar4 < 0) {
      return iVar4;
    }
    if (((*(int *)(param_1 + 0x22c) != 0) && ((*(uint *)(param_1 + 200) & 0xffff) != 0x104)) &&
       (iVar4 = FUN_005c3718(), iVar4 < 0)) {
      return iVar4;
    }
  }
  if ((*(int *)(param_1 + 0x230) != 0) && ((*(uint *)(param_1 + 200) & 0xffff) != 0x104)) {
    iVar4 = FUN_005b9743();
    if (iVar4 < 0) {
      return iVar4;
    }
    iVar4 = FUN_005c244c();
    if (iVar4 < 0) {
      return iVar4;
    }
    iVar4 = FUN_005b9b18();
    if (iVar4 < 0) {
      return iVar4;
    }
  }
  *(undefined4 *)(param_1 + 0xdc) = 0;
  iVar4 = FUN_005bed9e(0,0);
  if (iVar4 < 0) {
    return iVar4;
  }
LAB_005c47a8:
  *(undefined4 *)(param_1 + 0xdc) = 1;
  iVar4 = FUN_005be285();
  if (iVar4 < 0) {
    return iVar4;
  }
  iVar4 = FUN_005c1c9f(*(undefined4 *)(param_1 + 0x22c),0,*(undefined4 *)(param_1 + 0x220),0);
  if (iVar4 < 0) {
    return iVar4;
  }
  iVar4 = FUN_005c1c9f(*(undefined4 *)(param_1 + 0x230),0,*(undefined4 *)(param_1 + 0x224),0);
  if (iVar4 < 0) {
    return iVar4;
  }
  iVar4 = FUN_005b90aa();
  if (-1 < iVar4) {
    if (((*(int *)(param_1 + 0x230) != 0) && ((*(uint *)(param_1 + 200) & 0xffff) != 0x104)) &&
       (iVar4 = FUN_005b881f(), iVar4 < 0)) {
      return iVar4;
    }
    return 0;
  }
  return iVar4;
}



// --- FUN_005c4830 @ 005c4830 (62 bytes) ---

undefined4 * __thiscall FUN_005c4830(undefined4 *param_1,undefined4 param_2)

{
  FUN_005d96e9();
  param_1[0x8a] = 0;
  param_1[0x56] = param_2;
  *param_1 = &PTR_FUN_00c832c8;
  param_1[0x3d] = &PTR_s_Position_00c830ac;
  param_1[0x3e] = &PTR_s_Color_00c831cc;
  return param_1;
}



// --- FUN_005c486e @ 005c486e (38 bytes) ---

void __fastcall FUN_005c486e(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(param_1 + 0x1f8);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined4 *)(param_1 + 0x218) = 0;
  *(undefined4 *)(param_1 + 0x21c) = 0;
  FUN_005df4ef();
  return;
}



// --- FUN_005c4981 @ 005c4981 (990 bytes) ---

int __fastcall FUN_005c4981(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0;
  if ((*(byte *)(param_1 + 0xcc) & 4) != 0) {
    FUN_0059c541();
    if (*(int *)(param_1 + 0xc) != 0) {
      do {
        *(uint *)(param_1 + 0xfc) = uVar3;
        puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar3 * 4);
        *(uint **)(param_1 + 0x100) = puVar1;
        if ((*puVar1 & 0xfff00000) == 0x10000000) {
          FUN_005d1fea();
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(param_1 + 0xc));
    }
    FUN_0059c55a();
    if ((*(byte *)(param_1 + 0xcc) & 4) != 0) goto LAB_005c4ce1;
  }
  uVar3 = 0;
  iVar4 = param_1;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = uVar3;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar3 * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      uVar2 = *puVar1 & 0xfff00000;
      if (uVar2 == 0x10100000) {
        iVar4 = FUN_005dc506(1);
LAB_005c4a40:
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      else {
        if (((uVar2 == 0x20000000) || (uVar2 == 0x20100000)) || (uVar2 == 0x30000000)) {
          iVar4 = FUN_005da1c7();
          FUN_005d0e3e();
          goto LAB_005c4a40;
        }
        iVar4 = 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0xc));
  }
  uVar3 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = uVar3;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar3 * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      if ((*puVar1 & 0xfff00000) == 0x30000000) {
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = FUN_005d206d(0,0,0);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = FUN_005d2669(0,0,0);
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      else {
        iVar4 = 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0xc));
  }
  iVar4 = FUN_0059d020();
  if (iVar4 < 0) {
    return iVar4;
  }
  FUN_005d0e3e();
  uVar3 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = uVar3;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar3 * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      uVar2 = *puVar1 & 0xfff00000;
      if ((uVar2 == 0x20000000) || (uVar2 == 0x70b00000)) {
        iVar4 = FUN_005da1c7();
        FUN_005d0e3e();
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0xc));
  }
  uVar3 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = uVar3;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar3 * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      uVar2 = *puVar1 & 0xfff00000;
      if (uVar2 == 0x10500000) {
        iVar4 = FUN_005d1b61();
LAB_005c4b9b:
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      else {
        if (uVar2 == 0x10f00000) {
          iVar4 = FUN_005d30fd();
          goto LAB_005c4b9b;
        }
        if (uVar2 == 0x20400000) {
          iVar4 = FUN_005d5580();
          if (iVar4 != 0) {
            iVar4 = FUN_005dc5c0(1);
            goto LAB_005c4b9b;
          }
        }
        else if ((uVar2 == 0x30000000) && (iVar4 = FUN_005d5bfe(), iVar4 != 0)) {
          iVar4 = FUN_005d5cd0();
          goto LAB_005c4b9b;
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0xc));
  }
  iVar4 = FUN_0059d020();
  if (iVar4 < 0) {
    return iVar4;
  }
  FUN_005d0e3e();
  uVar3 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = uVar3;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar3 * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      uVar2 = *puVar1 & 0xfff00000;
      if (uVar2 == 0x20500000) {
        iVar4 = FUN_005d4f7d();
LAB_005c4c2e:
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      else {
        if (uVar2 == 0x50000000) {
          iVar4 = FUN_005d5840();
          goto LAB_005c4c2e;
        }
        if (uVar2 == 0x70300000) {
          iVar4 = FUN_005d6279(0);
          goto LAB_005c4c2e;
        }
        if ((uVar2 == 0x73500000) || (uVar2 == 0x73600000)) {
          iVar4 = FUN_005d343e();
          goto LAB_005c4c2e;
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0xc));
  }
  FUN_005d0e3e();
  uVar3 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = uVar3;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar3 * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      if ((*puVar1 & 0xfff00000) == 0x70300000) {
        FUN_005dda70();
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0xc));
  }
  FUN_005d0e3e();
  uVar3 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = uVar3;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar3 * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      uVar2 = *puVar1 & 0xfff00000;
      if (uVar2 == 0x70300000) {
        iVar4 = FUN_005d6279(0);
LAB_005c4cd5:
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      else if ((((uVar2 == 0x73500000) || (uVar2 == 0x73600000)) || (uVar2 == 0x73700000)) ||
              (uVar2 == 0x73800000)) {
        iVar4 = FUN_005d36ee();
        goto LAB_005c4cd5;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0xc));
  }
LAB_005c4ce1:
  uVar3 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = uVar3;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar3 * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      if (((*puVar1 & 0xfff00000) == 0x50300000) && (iVar4 = FUN_005d1501(), iVar4 < 0)) {
        return iVar4;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0xc));
  }
  iVar4 = FUN_0059d020();
  if (((-1 < iVar4) && (iVar4 = FUN_005a2fdd(), -1 < iVar4)) &&
     ((iVar4 = FUN_005984bc(), -1 < iVar4 && (iVar4 = FUN_0059e361(), -1 < iVar4)))) {
    FUN_005d0e3e();
    iVar4 = 0;
  }
  return iVar4;
}



// --- FUN_005c4d5f @ 005c4d5f (401 bytes) ---

int __fastcall FUN_005c4d5f(int param_1)

{
  undefined4 *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int local_8;
  
  *(undefined4 *)(param_1 + 0x220) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x224) = 0xffffffff;
  uVar8 = 0;
  local_8 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0x18) + uVar8 * 4);
      *(uint *)(param_1 + 0xfc) = uVar8;
      *(undefined4 *)(param_1 + 0x100) = *puVar1;
      *(uint *)(param_1 + 0xfc) = uVar8;
      puVar2 = (uint *)*puVar1;
      *(uint **)(param_1 + 0x100) = puVar2;
      uVar4 = *puVar2 & 0xfff00000;
      if (((uVar4 == 0x20300000) || (uVar4 == 0x20200000)) && (*(int *)(param_1 + 0x220) == -1)) {
        uVar5 = FUN_0059797a(&DAT_00c76c34,0x311,1,4);
        uVar6 = FUN_005979d3(uVar5,0,0,0);
        *(undefined4 *)(param_1 + 0x220) = uVar6;
        uVar5 = FUN_005979d3(uVar5,0,1,0x3ff0000000000000);
        *(undefined4 *)(param_1 + 0x224) = uVar5;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(param_1 + 0xc));
  }
  FUN_005d0e3e();
  if (((*(byte *)(param_1 + 0xcc) & 4) == 0) && (uVar8 = 0, *(int *)(param_1 + 0xc) != 0)) {
    do {
      *(uint *)(param_1 + 0xfc) = uVar8;
      puVar2 = *(uint **)(*(int *)(param_1 + 0x18) + uVar8 * 4);
      *(uint **)(param_1 + 0x100) = puVar2;
      uVar4 = *puVar2;
      uVar7 = uVar4 & 0xfff00000;
      if (((uVar7 == 0x10300000) || ((uVar7 == 0x10500000 || (uVar7 == 0x10600000)))) ||
         (uVar7 == 0x10700000)) {
LAB_005c4e89:
        local_8 = FUN_005d2a19();
LAB_005c4e93:
        if (local_8 < 0) {
          return local_8;
        }
      }
      else {
        if (uVar7 == 0x50000000) {
          if (2 < (uVar4 & 0xfffff)) goto LAB_005c4e89;
          goto LAB_005c4e93;
        }
        local_8 = 1;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(param_1 + 0xc));
  }
  FUN_005d0e3e();
  uVar8 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar3 = *(int *)(*(int *)(param_1 + 0x14) + uVar8 * 4);
      if ((((*(int *)(iVar3 + 0x54) == -1) &&
           ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar3 + 4) * 4) + 5) & 1) != 0))
          && (*(uint *)(param_1 + 0x224) != uVar8)) && (*(uint *)(param_1 + 0x220) != uVar8)) {
        *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(param_1 + 0x74);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(param_1 + 8));
  }
  return 0;
}



// --- FUN_005c4ef0 @ 005c4ef0 (314 bytes) ---

undefined4 __thiscall FUN_005c4ef0(int param_1,int *param_2,uint param_3,uint *param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  uint local_8;
  
  uVar4 = 0;
  local_8 = 0;
  if (param_5 == 0) {
    if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x14) + *param_2 * 4) + 0x3d) & 2) != 0) {
      local_8 = 0x100000;
    }
    if (param_3 != 0) {
      do {
        iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + param_2[uVar4] * 4) + 0x10);
        uVar3 = 0;
        if (iVar2 == 0) {
          uVar3 = 0x10000;
        }
        else if (iVar2 == 1) {
          uVar3 = 0x20000;
        }
        else if (iVar2 == 2) {
          uVar3 = 0x40000;
        }
        else if (iVar2 == 3) {
          uVar3 = 0x80000;
        }
        if ((local_8 & uVar3) != 0) {
          FUN_005a263e(param_1,*(undefined4 *)(*(int *)(param_1 + 0x100) + 0x3c),0x12d5,
                       "internal error: overlapping output writes");
        }
        local_8 = local_8 | uVar3;
        uVar4 = uVar4 + 1;
      } while (uVar4 < param_3);
    }
  }
  else {
    local_8 = 0xf0000;
  }
  if ((*(uint *)(param_1 + 0xcc) & 0x20) == 0) {
    uVar4 = 0;
    bVar5 = param_3 == 0;
    if (param_3 != 0) {
      do {
        iVar2 = *(int *)(*(int *)(param_1 + 0x14) + param_2[uVar4] * 4);
        if (((*(byte *)(iVar2 + 3) & 2) == 0) &&
           ((((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar2 + 4) * 4) + 4) & 1) == 0
             || (*(int *)(iVar2 + 0x48) == -1)) || (*(int *)(iVar2 + 0x54) != -1)))) break;
        uVar4 = uVar4 + 1;
      } while (uVar4 < param_3);
      bVar5 = uVar4 == param_3;
    }
    if (!bVar5) goto LAB_005c4fdf;
  }
  local_8 = local_8 | 0x200000;
LAB_005c4fdf:
  if ((((*(byte *)(param_1 + 0xcc) & 1) != 0) && (uVar4 = 0, *(int *)(param_1 + 0x124) != 0)) &&
     (param_3 != 0)) {
    do {
      piVar1 = param_2 + uVar4;
      iVar2 = uVar4 + *(int *)(param_1 + 0x128) * 6;
      uVar4 = uVar4 + 1;
      *(int *)(*(int *)(param_1 + 0x124) + -0x10 + iVar2 * 4) = *piVar1;
    } while (uVar4 < param_3);
  }
  *param_4 = local_8;
  return 0;
}



// --- FUN_005c502a @ 005c502a (511 bytes) ---

uint __fastcall FUN_005c502a(int *param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_64 [16];
  int local_24 [8];
  
  uVar1 = 0;
  if (param_1[0x56] == 0) {
    piVar3 = local_64;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar3 = 0;
      piVar3 = piVar3 + 1;
    }
    local_24[0] = 0;
    local_24[1] = 0;
    local_24[2] = 0;
    local_24[3] = 0;
    param_1[0x86] = 0;
    param_1[0x87] = 0;
    piVar3 = param_1 + 0x7e;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar3 = 0;
      piVar3 = piVar3 + 1;
    }
    local_24[7] = 0;
    local_24[5] = 0;
    local_24[6] = 0;
    if (param_1[2] != 0) {
      do {
        iVar4 = *(int *)(param_1[5] + local_24[6] * 4);
        uVar1 = *(uint *)(*(int *)(param_1[4] + *(int *)(iVar4 + 4) * 4) + 4);
        if ((uVar1 & 0x20) == 0) {
          if (((uVar1 & 0x10) != 0) && ((uVar1 & 0x200) == 0)) {
            iVar2 = (**(code **)(*param_1 + 0x54))(*(undefined4 *)(iVar4 + 0x6c));
            uVar1 = (**(code **)(*param_1 + 0x58))(*(undefined4 *)(iVar4 + 0x6c));
            if (iVar2 == 6) {
              if (uVar1 < 8) {
                iVar2 = uVar1 + 0x7e;
                goto LAB_005c5159;
              }
            }
            else if ((iVar2 == 0xb) && (uVar1 < 2)) {
              iVar2 = uVar1 + 0x86;
LAB_005c5159:
              uVar1 = *(int *)(iVar4 + 0x10) + 1;
              if ((uint)param_1[iVar2] < uVar1) {
                param_1[iVar2] = uVar1;
              }
            }
          }
        }
        else {
          iVar2 = (**(code **)(*param_1 + 0x54))(*(undefined4 *)(iVar4 + 0x6c));
          uVar1 = (**(code **)(*param_1 + 0x58))(*(undefined4 *)(iVar4 + 0x6c));
          if (iVar2 == 0xb) {
            if (uVar1 < 4) {
              local_64[*(int *)(iVar4 + 0x10) + uVar1 * 4] = 1;
              local_24[uVar1] = *(int *)(iVar4 + 0x60);
            }
          }
          else if ((((iVar2 == 0xd) && (uVar1 == 0)) && (*(int *)(iVar4 + 0x10) != 0)) &&
                  (local_24[5] == 0)) {
            FUN_005a263e(param_1,*(undefined4 *)(iVar4 + 0x60),0x11b0,"DEPTH must be a scalar");
            local_24[5] = 1;
            local_24[7] = 1;
          }
        }
        local_24[6] = local_24[6] + 1;
      } while ((uint)local_24[6] < (uint)param_1[2]);
    }
    local_24[6] = 0;
    local_24[4] = 1;
    uVar1 = 0;
    do {
      iVar4 = 0;
      piVar3 = local_64 + uVar1 * 4;
      local_24[5] = 4;
      do {
        iVar2 = *piVar3;
        piVar3 = piVar3 + 1;
        iVar4 = iVar4 + (uint)(iVar2 != 0);
        local_24[5] = local_24[5] + -1;
      } while (local_24[5] != 0);
      if (iVar4 == 0) {
        if (uVar1 == 0) {
          FUN_005a263e(param_1,local_24[0],0x11b2,
                       "pixel shader must minimally write all four components of COLOR0");
          local_24[7] = 1;
        }
        local_24[6] = 1;
      }
      else {
        if (iVar4 != 4) {
          FUN_005a263e(param_1,local_24[uVar1],0x11b1,"COLOR%d must be a four-component vector",
                       uVar1);
          local_24[7] = 1;
        }
        if (local_24[6] != 0) {
          local_24[4] = 0;
        }
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < 4);
    if (local_24[4] == 0) {
      FUN_005a263e(param_1,0,0x11ba,"COLOR outputs must be contiguous from COLOR0 to COLORn");
      local_24[7] = 1;
    }
    uVar1 = -(uint)(local_24[7] != 0) & 0x80004005;
  }
  return uVar1;
}



// --- FUN_005c5229 @ 005c5229 (220 bytes) ---

void __fastcall FUN_005c5229(int *param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int local_54 [4];
  int local_44 [4];
  undefined4 local_34 [4];
  undefined4 local_24 [4];
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  puVar1 = (uint *)param_1[0x40];
  local_c = puVar1[3];
  local_14 = puVar1[4];
  local_10 = puVar1[2];
  uVar3 = *puVar1 & 0xfffff;
  iVar2 = (**(code **)(*param_1 + 0x80))(param_1[0x3f],local_34,4,0,0);
  if (-1 < iVar2) {
    local_8 = 0;
    do {
      local_44[local_8] = param_1[0x88];
      local_54[local_8] = param_1[0x89];
      if (local_8 < local_c) {
        local_24[local_8] =
             local_24[*(int *)(*(int *)(param_1[5] + *(int *)(local_8 * 4 + local_14) * 4) + 0x10) +
                      -4];
      }
      local_8 = local_8 + 1;
    } while (local_8 < 4);
    FUN_005e0284(2,local_24,local_c,local_10,local_10 + uVar3 * 4,0,uVar3,0,0x1000000,0,0);
    FUN_005e0284(0x58,local_14,local_c,local_24,local_54,local_44,uVar3,0,0,0,0);
  }
  return;
}



// --- FUN_005c5305 @ 005c5305 (220 bytes) ---

void __fastcall FUN_005c5305(int *param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int local_54 [4];
  int local_44 [4];
  undefined4 local_34 [4];
  undefined4 local_24 [4];
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  puVar1 = (uint *)param_1[0x40];
  local_c = puVar1[3];
  local_14 = puVar1[4];
  local_10 = puVar1[2];
  uVar3 = *puVar1 & 0xfffff;
  iVar2 = (**(code **)(*param_1 + 0x80))(param_1[0x3f],local_34,4,0,0);
  if (-1 < iVar2) {
    local_8 = 0;
    do {
      local_54[local_8] = param_1[0x88];
      local_44[local_8] = param_1[0x89];
      if (local_8 < local_c) {
        local_24[local_8] =
             local_24[*(int *)(*(int *)(param_1[5] + *(int *)(local_8 * 4 + local_14) * 4) + 0x10) +
                      -4];
      }
      local_8 = local_8 + 1;
    } while (local_8 < 4);
    FUN_005e0284(2,local_24,local_c,local_10,local_10 + uVar3 * 4,0,uVar3,0,0x1000000,0,0);
    FUN_005e0284(0x58,local_14,local_c,local_24,local_54,local_44,uVar3,0,0,0,0);
  }
  return;
}



// --- FUN_005c53e1 @ 005c53e1 (310 bytes) ---

void __fastcall FUN_005c53e1(int *param_1)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  undefined4 local_38 [4];
  int local_28 [4];
  int local_18;
  int *local_14;
  int *local_10;
  uint local_c;
  uint local_8;
  
  puVar1 = (uint *)param_1[0x40];
  local_8 = puVar1[3];
  piVar2 = (int *)puVar1[2];
  local_14 = (int *)puVar1[4];
  uVar6 = *puVar1 & 0xfffff;
  piVar9 = piVar2 + uVar6;
  iVar4 = param_1[5];
  local_c = *(uint *)(iVar4 + *piVar2 * 4);
  iVar5 = *(int *)(iVar4 + *local_14 * 4);
  local_18 = *(int *)(iVar4 + *piVar9 * 4);
  local_10 = piVar9;
  if (((*(int *)(iVar5 + 4) == *(int *)(local_c + 4)) &&
      (*(int *)(iVar5 + 0xc) == *(int *)(local_c + 0xc))) ||
     ((*(int *)(iVar5 + 4) == *(int *)(local_18 + 4) &&
      (*(int *)(iVar5 + 0xc) == *(int *)(local_18 + 0xc))))) {
    iVar4 = (**(code **)(*param_1 + 0x80))(param_1[0x3f],local_38,4,0,0);
    if (iVar4 < 0) {
      return;
    }
    local_c = 0;
    if (local_8 != 0) {
      iVar4 = param_1[5];
      local_18 = (int)local_14 - (int)local_28;
      do {
        uVar3 = local_c;
        iVar5 = local_c * 4;
        local_c = local_c + 1;
        local_28[uVar3] =
             local_28[*(int *)(*(int *)(iVar4 + *(int *)((int)local_28 + local_18 + iVar5) * 4) +
                              0x10) + -4];
      } while (local_c < local_8);
    }
    FUN_005e0284(2,local_28,local_8,piVar2,local_10,0,uVar6,0,0x1000000,0,0);
    uVar7 = 0x58;
    piVar8 = local_28;
    piVar9 = piVar2;
    piVar10 = local_10;
  }
  else {
    piVar10 = (int *)0x0;
    uVar7 = 0xb;
    piVar8 = piVar2;
  }
  FUN_005e0284(uVar7,local_14,local_8,piVar8,piVar9,piVar10,uVar6,0,0,0,0);
  return;
}



// --- FUN_005c5517 @ 005c5517 (310 bytes) ---

void __fastcall FUN_005c5517(int *param_1)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  int *piVar9;
  undefined4 local_38 [4];
  int local_28 [4];
  int local_18;
  int *local_14;
  int *local_10;
  uint local_c;
  uint local_8;
  
  puVar1 = (uint *)param_1[0x40];
  local_8 = puVar1[3];
  piVar2 = (int *)puVar1[2];
  local_14 = (int *)puVar1[4];
  uVar6 = *puVar1 & 0xfffff;
  local_10 = piVar2 + uVar6;
  iVar4 = param_1[5];
  local_c = *(uint *)(iVar4 + *piVar2 * 4);
  iVar5 = *(int *)(iVar4 + *local_14 * 4);
  local_18 = *(int *)(iVar4 + *local_10 * 4);
  if (((*(int *)(iVar5 + 4) == *(int *)(local_c + 4)) &&
      (*(int *)(iVar5 + 0xc) == *(int *)(local_c + 0xc))) ||
     ((*(int *)(iVar5 + 4) == *(int *)(local_18 + 4) &&
      (*(int *)(iVar5 + 0xc) == *(int *)(local_18 + 0xc))))) {
    iVar4 = (**(code **)(*param_1 + 0x80))(param_1[0x3f],local_38,4,0,0);
    if (iVar4 < 0) {
      return;
    }
    local_c = 0;
    if (local_8 != 0) {
      iVar4 = param_1[5];
      local_18 = (int)local_14 - (int)local_28;
      do {
        uVar3 = local_c;
        iVar5 = local_c * 4;
        local_c = local_c + 1;
        local_28[uVar3] =
             local_28[*(int *)(*(int *)(iVar4 + *(int *)((int)local_28 + local_18 + iVar5) * 4) +
                              0x10) + -4];
      } while (local_c < local_8);
    }
    FUN_005e0284(2,local_28,local_8,piVar2,local_10,0,uVar6,0,0x1000000,0,0);
    uVar7 = 0x58;
    piVar8 = local_28;
    piVar9 = piVar2;
  }
  else {
    piVar9 = (int *)0x0;
    uVar7 = 10;
    piVar8 = piVar2;
  }
  FUN_005e0284(uVar7,local_14,local_8,piVar8,local_10,piVar9,uVar6,0,0,0,0);
  return;
}



// --- FUN_005c566d @ 005c566d (110 bytes) ---

undefined4 __thiscall FUN_005c566d(int *param_1,int param_2,uint *param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x54))(*(undefined4 *)(param_2 + 0x6c));
  uVar2 = (**(code **)(*param_1 + 0x58))(*(undefined4 *)(param_2 + 0x6c));
  *param_3 = uVar2;
  if (iVar1 == 0xb) {
    if ((uint)param_1[10] <= uVar2) {
      return 0x80004005;
    }
    *param_4 = 1;
  }
  else if (iVar1 == 6) {
    if (7 < uVar2) {
      return 0x80004005;
    }
    *param_4 = 3;
  }
  else {
    if (iVar1 != 0xffff) {
      return 0x80004005;
    }
    *param_4 = 0;
  }
  return 0;
}



// --- FUN_005c56db @ 005c56db (133 bytes) ---

undefined4 __thiscall
FUN_005c56db(int *param_1,int param_2,uint *param_3,undefined4 *param_4,undefined4 *param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 local_8;
  
  local_8 = 1;
  iVar1 = (**(code **)(*param_1 + 0x54))(*(undefined4 *)(param_2 + 0x6c));
  uVar2 = (**(code **)(*param_1 + 0x58))(*(undefined4 *)(param_2 + 0x6c));
  *param_3 = uVar2;
  if (iVar1 == 0xb) {
    if (3 < uVar2) {
      return 0x80004005;
    }
    *param_4 = 8;
  }
  else if (iVar1 == 0xd) {
    if (uVar2 != 0) {
      return 0x80004005;
    }
    *param_4 = 9;
  }
  else {
    if (iVar1 != 0xffff) {
      return 0x80004005;
    }
    *param_4 = 0;
    local_8 = 0;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = local_8;
  }
  return 0;
}



// --- FUN_005c5760 @ 005c5760 (86 bytes) ---

undefined4 FUN_005c5760(uint param_1,int *param_2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = param_1 - (int)param_2;
  param_1 = 0;
  piVar3 = &DAT_00c8323c;
  while( true ) {
    bVar1 = true;
    iVar5 = 4;
    piVar2 = param_2;
    do {
      if ((*(int *)(iVar4 + (int)piVar2) != *piVar3) && (*piVar2 != -1)) {
        bVar1 = false;
      }
      piVar3 = piVar3 + 1;
      piVar2 = piVar2 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    if (bVar1) break;
    param_1 = param_1 + 0x10;
    if (0x7f < param_1) {
      return 0;
    }
  }
  return 1;
}



// --- FUN_005c57b6 @ 005c57b6 (424 bytes) ---

int __thiscall FUN_005c57b6(int *param_1,int *param_2,uint param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  int local_30 [4];
  int local_20 [5];
  int local_c;
  int local_8;
  
  uVar4 = 0;
  bVar6 = param_4 == 0;
  if (param_4 != 0) {
    local_c = *(int *)(param_1[0x40] + 8);
    local_20[4] = *(int *)(*(int *)(param_1[5] + **(int **)(param_1[0x40] + 0x10) * 4) + 4);
    local_8 = 0;
    do {
      if ((local_20[4] == *(int *)(*(int *)(param_1[5] + *(int *)(local_8 + local_c) * 4) + 4)) &&
         (*(int *)(*(int *)(param_1[5] + **(int **)(param_1[0x40] + 0x10) * 4) + 0xc) ==
          *(int *)(*(int *)(param_1[5] + *(int *)(local_8 + *(int *)(param_1[0x40] + 8)) * 4) + 0xc)
         )) break;
      local_8 = local_8 + param_3 * 4;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_4);
    bVar6 = uVar4 == param_4;
  }
  if (!bVar6) {
    iVar1 = *(int *)(param_1[0x40] + 8) + uVar4 * param_3 * 4;
    local_20[0] = -1;
    local_20[1] = 0xffffffff;
    local_20[2] = 0xffffffff;
    uVar4 = 0;
    uVar5 = 0;
    local_20[3] = 0xffffffff;
    if (param_3 != 0) {
      do {
        iVar3 = *(int *)(iVar1 + uVar4 * 4);
        uVar4 = uVar4 + 1;
        local_20[*(int *)(*(int *)(param_1[5] + iVar3 * 4) + 0x10)] = iVar3;
      } while (uVar4 < param_3);
    }
    uVar4 = 0;
    do {
      uVar5 = uVar5 + (local_20[uVar4] != -1);
      uVar4 = uVar4 + 1;
    } while (uVar4 < 4);
    iVar3 = (**(code **)(*param_1 + 0x80))(param_1[0x3f],local_30,4,0,0);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = FUN_005970af(0x74);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00596c15();
    }
    *param_2 = iVar3;
    if (iVar3 == 0) {
      return -0x7ff8fff2;
    }
    iVar3 = FUN_005970fa(uVar5 & 0xfffff | 0x10000000,uVar5,uVar5,0);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = FUN_00596c4b(param_1[0x40]);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = 0;
    uVar4 = 0;
    do {
      if (*(int *)((int)local_20 + uVar4) != -1) {
        *(undefined4 *)(iVar3 + *(int *)(*param_2 + 0x10)) = *(undefined4 *)((int)local_30 + uVar4);
        *(undefined4 *)(iVar3 + *(int *)(*param_2 + 8)) = *(undefined4 *)((int)local_20 + uVar4);
        iVar3 = iVar3 + 4;
      }
      uVar4 = uVar4 + 4;
    } while (uVar4 < 0x10);
    uVar4 = 0;
    if (param_3 != 0) {
      do {
        piVar2 = (int *)(iVar1 + uVar4 * 4);
        uVar4 = uVar4 + 1;
        *piVar2 = local_30[*(int *)(*(int *)(param_1[5] + *piVar2 * 4) + 0x10)];
      } while (uVar4 < param_3);
    }
  }
  return 0;
}



// --- FUN_005c595e @ 005c595e (287 bytes) ---

int * __thiscall FUN_005c595e(int param_1,int *param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int aiStack_14 [4];
  
  piVar1 = param_2;
  iVar5 = *(int *)(param_1 + 8);
  uVar4 = 0;
  if (iVar5 != 0) {
    piVar3 = *(int **)(param_1 + 0x14);
    do {
      if ((*(int *)(param_1 + 0x88) == *(int *)(*piVar3 + 4)) &&
         (uVar6 = *(uint *)(*piVar3 + 0xc), uVar4 <= uVar6)) {
        uVar4 = uVar6 + 1;
      }
      piVar3 = piVar3 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  uVar6 = 0;
  do {
    iVar5 = FUN_005979d3(*(undefined4 *)(param_1 + 0x88),uVar4,uVar6,0);
    aiStack_14[uVar6] = iVar5;
    if (iVar5 == -1) goto LAB_005c59dc;
    uVar6 = uVar6 + 1;
  } while (uVar6 < 4);
  iVar5 = FUN_005970af();
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_00596c15();
  }
  *param_2 = iVar5;
  if (iVar5 == 0) {
LAB_005c59dc:
    param_2 = (int *)0x8007000e;
  }
  else {
    iVar2 = FUN_005970fa(param_3 & 0xfffff | 0x10000000,param_3,param_3,0);
    iVar5 = *param_2;
    if (-1 < iVar2) {
      iVar2 = FUN_00596c4b();
      if (-1 < iVar2) {
        param_2 = (int *)0x0;
        if (param_3 != 0) {
          do {
            iVar2 = (int)param_2 * 4;
            iVar5 = aiStack_14[(int)param_2];
            *(int *)(iVar2 + *(int *)(*piVar1 + 8)) = iVar5;
            *(undefined4 *)(iVar2 + *(int *)(*piVar1 + 0x10)) =
                 *(undefined4 *)(iVar2 + *(int *)(*(int *)(param_1 + 0x100) + 0x10));
            *(int *)(iVar2 + *(int *)(*(int *)(param_1 + 0x100) + 0x10)) = iVar5;
            param_2 = (int *)((int)param_2 + 1);
          } while (param_2 < param_3);
        }
        return (int *)0;
      }
      iVar5 = *param_2;
    }
    param_2 = (int *)iVar2;
    if (iVar5 != 0) {
      FUN_005845ef();
    }
  }
  return param_2;
}



// --- FUN_005c5a7d @ 005c5a7d (3113 bytes) ---

int __fastcall FUN_005c5a7d(int *param_1)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  int *piVar13;
  bool bVar14;
  undefined4 uVar16;
  undefined8 uVar15;
  int local_d4 [16];
  int local_94 [4];
  uint local_84 [9];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  uint local_54 [9];
  int local_30;
  int *local_2c;
  int local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  
  local_30 = 0;
  local_28 = 0;
  local_14 = (int *)(*(uint *)param_1[0x40] & 0xfff00000);
  if (local_14 == (int *)0x0) {
    return 0;
  }
  uVar7 = *(uint *)param_1[0x40];
  uVar11 = ((uint *)param_1[0x40])[1];
  piVar9 = (int *)(uVar7 & 0xfffff);
  local_10 = (int *)(uVar11 / (uint)piVar9);
  local_24 = piVar9;
  local_54[8] = uVar11 % (uint)piVar9;
  if ((((uVar7 & 0xfff00000) == 0x50000000) || (local_14 == (int *)0x50200000)) ||
     (local_14 == (int *)0x70800000)) {
    bVar14 = true;
  }
  else {
    bVar14 = false;
  }
  local_8 = (int *)0x0;
  if (((local_14 == (int *)0x60500000) || (local_14 == (int *)0x60a00000)) ||
     ((local_14 == (int *)0x60f00000 || (local_14 == (int *)0x11000000)))) {
    iVar4 = FUN_00597b2c();
    if (iVar4 < 0) {
      return iVar4;
    }
    *(undefined4 *)param_1[0x40] = 0;
    goto LAB_005c6681;
  }
  if (bVar14) {
    if ((local_14 == (int *)0x50200000) || (local_14 == (int *)0x70800000)) {
      iVar4 = FUN_00597b2c();
      if (iVar4 < 0) {
        return iVar4;
      }
      *(undefined4 *)param_1[0x40] = 0;
      return iVar4;
    }
    if (*(int *)(*(int *)(param_1[5] + **(int **)(param_1[0x40] + 0x10) * 4) + 4) == param_1[0x21])
    {
      FUN_005a263e(param_1,*(undefined4 *)(param_1[0x40] + 0x3c),0x12d1,
                   "internal error: write to output with instruction other than mov");
      return -0x7fffbffb;
    }
    local_c = (int *)0x0;
    if (local_10 != (int *)0x0) {
      local_2c = (int *)0x0;
      local_8 = local_d4;
      local_14 = (int *)((int)piVar9 << 2);
      do {
        piVar8 = local_8;
        piVar5 = local_8 + 1;
        *local_8 = -1;
        *piVar5 = -1;
        piVar8[2] = -1;
        piVar8[3] = -1;
        if (piVar9 != (int *)0x0) {
          piVar5 = (int *)(*(int *)(param_1[0x40] + 8) + (int)local_2c);
          local_20 = piVar9;
          do {
            *piVar8 = *(int *)(*(int *)(param_1[5] + *piVar5 * 4) + 0x10);
            piVar5 = piVar5 + 1;
            piVar8 = piVar8 + 1;
            local_20 = (int *)((int)local_20 + -1);
          } while (local_20 != (int *)0x0);
        }
        local_18 = (int *)0x0;
        puVar10 = &DAT_00c8323c;
        while (iVar4 = FUN_005b963f(local_8,puVar10), iVar4 == 0) {
          local_18 = local_18 + 4;
          puVar10 = puVar10 + 4;
          if ((int *)0x7f < local_18) {
            if ((*(byte *)(param_1 + 0x1b) & 2) == 0) goto LAB_005c6439;
            iVar4 = FUN_005c57b6(&local_28,piVar9,local_10);
            if (iVar4 < 0) goto LAB_005c6691;
            if (local_28 != 0) {
              iVar4 = FUN_005978c0();
              if (iVar4 < 0) goto LAB_005c6691;
              local_28 = 0;
            }
            iVar4 = FUN_005970af();
            if (iVar4 == 0) {
              iVar6 = 0;
            }
            else {
              iVar6 = FUN_00596c15();
            }
            if (iVar6 != 0) {
              local_8 = (int *)0x0;
              if ((int *)param_1[2] != (int *)0x0) {
                piVar9 = (int *)param_1[5];
                local_20 = (int *)param_1[2];
                do {
                  uVar7 = *(uint *)(*(int *)(param_1[4] + *(int *)(*piVar9 + 4) * 4) + 4);
                  if ((((uVar7 & 1) != 0) && ((uVar7 & 2) != 0)) &&
                     (piVar5 = (int *)(*(int *)(*piVar9 + 0xc) + 1), local_8 < piVar5)) {
                    local_8 = piVar5;
                  }
                  piVar9 = piVar9 + 1;
                  local_20 = (int *)((int)local_20 + -1);
                } while (local_20 != (int *)0x0);
              }
              iVar4 = FUN_005970fa(0x20500001,2,1,0);
              if ((iVar4 < 0) || (iVar4 = FUN_00596c4b(), iVar4 < 0)) goto LAB_005c6691;
              local_20 = (int *)FUN_005979d3(param_1[0x22],local_8,0,0);
              local_8 = (int *)((int)local_8 + 1);
              if (local_20 != (int *)0xffffffff) {
                **(undefined4 **)(iVar6 + 0x10) = local_20;
                **(undefined4 **)(iVar6 + 8) = **(undefined4 **)(param_1[0x40] + 8);
                *(undefined4 *)(*(int *)(iVar6 + 8) + 4) =
                     *(undefined4 *)((int)local_14 + *(int *)(param_1[0x40] + 8));
                iVar4 = FUN_005978c0();
                if (iVar4 < 0) goto LAB_005c6691;
                local_1c = (int *)&DAT_00000001;
                if ((int *)0x1 < local_24) {
                  local_14 = local_14 + 1;
                  do {
                    iVar4 = FUN_005970af();
                    if (iVar4 == 0) {
                      iVar6 = 0;
                    }
                    else {
                      iVar6 = FUN_00596c15();
                    }
                    if (iVar6 == 0) goto LAB_005c6607;
                    iVar4 = FUN_005970fa(0x70300001,3,1,0);
                    if ((iVar4 < 0) || (iVar4 = FUN_00596c4b(), iVar4 < 0)) goto LAB_005c6691;
                    **(undefined4 **)(iVar6 + 8) =
                         *(undefined4 *)(*(int *)(param_1[0x40] + 8) + (int)local_1c * 4);
                    *(undefined4 *)(*(int *)(iVar6 + 8) + 4) =
                         *(undefined4 *)((int)local_14 + *(int *)(param_1[0x40] + 8));
                    *(int **)(*(int *)(iVar6 + 8) + 8) = local_20;
                    if (local_1c == (int *)((int)local_24 + -1)) {
                      piVar9 = (int *)**(undefined4 **)(param_1[0x40] + 0x10);
                    }
                    else {
                      piVar9 = (int *)FUN_005979d3(param_1[0x22],local_8,0,0);
                      local_8 = (int *)((int)local_8 + 1);
                      local_20 = piVar9;
                      if (piVar9 == (int *)0xffffffff) goto LAB_005c6607;
                    }
                    **(undefined4 **)(iVar6 + 0x10) = piVar9;
                    iVar4 = FUN_005978c0();
                    if (iVar4 < 0) goto LAB_005c6691;
                    local_1c = (int *)((int)local_1c + 1);
                    local_14 = local_14 + 1;
                  } while (local_1c < local_24);
                }
                goto LAB_005c6450;
              }
            }
LAB_005c6607:
            iVar4 = -0x7ff8fff2;
            goto LAB_005c6691;
          }
        }
        local_c = (int *)((int)local_c + 1);
        local_2c = (int *)((int)local_2c + (int)local_14);
        local_8 = local_8 + 4;
      } while (local_c < local_10);
    }
LAB_005c6439:
    iVar4 = FUN_00597b2c();
    if (iVar4 < 0) {
      return iVar4;
    }
  }
  else {
    local_c = (int *)0x0;
    if (local_10 != (int *)0x0) {
      local_18 = (int *)0x0;
      local_2c = local_d4;
      do {
        piVar5 = local_2c;
        bVar14 = local_24 != (int *)0x0;
        piVar9 = local_2c + 1;
        *local_2c = -1;
        *piVar9 = -1;
        piVar5[2] = -1;
        piVar5[3] = -1;
        if (bVar14) {
          local_1c = *(int **)(param_1[0x40] + 0x10);
          iVar4 = param_1[5];
          iVar6 = (int)local_c * 4;
          piVar9 = (int *)(*(int *)(param_1[0x40] + 8) + (int)local_18);
          local_14 = local_24;
          do {
            iVar1 = *local_1c;
            iVar2 = *piVar9;
            local_1c = local_1c + 1;
            piVar9 = piVar9 + 1;
            piVar5 = (int *)((int)local_14 + -1);
            local_14 = piVar5;
            local_d4[*(int *)(*(int *)(iVar4 + iVar1 * 4) + 0x10) + iVar6] =
                 *(int *)(*(int *)(iVar4 + iVar2 * 4) + 0x10);
          } while (piVar5 != (int *)0x0);
        }
        local_c = (int *)((int)local_c + 1);
        local_2c = local_2c + 4;
        local_18 = local_18 + (int)local_24;
      } while (local_c < local_10);
    }
    if ((*(byte *)(*(int *)(param_1[4] +
                           *(int *)(*(int *)(param_1[5] + **(int **)(param_1[0x40] + 0x10) * 4) + 4)
                           * 4) + 4) & 0x20) == 0) {
      local_c = (int *)0x0;
      if (local_10 != (int *)0x0) {
        local_18 = local_d4;
        do {
          puVar10 = &DAT_00c8323c;
          uVar7 = 0;
          while (iVar4 = FUN_005b963f(local_18,puVar10), iVar4 == 0) {
            uVar7 = uVar7 + 0x10;
            puVar10 = puVar10 + 4;
            if (0x7f < uVar7) {
              local_8 = (int *)&DAT_00000001;
              goto LAB_005c5d4f;
            }
          }
          local_c = (int *)((int)local_c + 1);
          local_18 = local_18 + 4;
        } while (local_c < local_10);
      }
    }
    else {
      local_20 = *(int **)(param_1[5] + **(int **)(param_1[0x40] + 8) * 4);
      local_18 = (int *)(**(code **)(*param_1 + 0x54))();
      if (local_18 != (int *)0xffff) {
        if (local_18 == (int *)0xb) {
          piVar9 = (int *)FUN_005b963f(local_d4,&DAT_00c8327c);
LAB_005c5c6e:
          local_8 = (int *)(uint)(piVar9 == (int *)0x0);
          if (local_8 == (int *)0x0) goto LAB_005c5c72;
LAB_005c5c7b:
          iVar4 = FUN_005c595e(&local_30,local_24);
          if (iVar4 < 0) goto LAB_005c6681;
        }
        else {
          if (local_18 == (int *)0xd) {
            uVar7 = 0;
            local_14 = (int *)0x0;
            puVar10 = &DAT_00c8323c;
            do {
              iVar4 = FUN_005b963f(local_d4,puVar10);
              if (iVar4 != 0) {
                local_14 = (int *)&DAT_00000001;
                piVar9 = local_14;
                break;
              }
              uVar7 = uVar7 + 0x10;
              puVar10 = puVar10 + 4;
              piVar9 = local_14;
            } while (uVar7 < 0x40);
            goto LAB_005c5c6e;
          }
LAB_005c5c72:
          if ((*(byte *)((int)local_20 + 0x3e) & 0x1f) != 0) goto LAB_005c5c7b;
        }
        local_84[0] = 0;
        local_84[1] = 0;
        local_84[2] = 0;
        local_84[3] = 0;
        iVar4 = FUN_005c5760(local_d4,local_84);
        if ((iVar4 != 0) || ((local_18 == (int *)0xd && (local_d4[0] == 0)))) {
          iVar4 = FUN_005d83b6(local_84,local_10,local_24);
          if (-1 < iVar4) {
            *(undefined4 *)param_1[0x40] = 0;
            if (local_30 == 0) {
              return iVar4;
            }
            iVar4 = FUN_005978c0();
            if (-1 < iVar4) {
              return iVar4;
            }
          }
          goto LAB_005c6681;
        }
      }
    }
LAB_005c5d4f:
    puVar3 = (uint *)param_1[0x40];
    if (((*puVar3 & 0xfff00000) == 0x10d00000) || ((*puVar3 & 0xfff00000) == 0x10e00000)) {
      uVar7 = puVar3[1];
      bVar14 = false;
      if (uVar7 != 0) {
        piVar9 = (int *)param_1[5];
        piVar5 = (int *)puVar3[2];
        do {
          if ((*(byte *)(piVar9[*piVar5] + 0x3e) & 0x1f) != 0) {
            bVar14 = true;
          }
          piVar5 = piVar5 + 1;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
        if (bVar14) {
          iVar4 = param_1[2];
          uVar7 = 0;
          if (iVar4 != 0) {
            do {
              if ((param_1[0x22] == *(int *)(*piVar9 + 4)) &&
                 (uVar11 = *(uint *)(*piVar9 + 0xc), uVar7 <= uVar11)) {
                uVar7 = uVar11 + 1;
              }
              piVar9 = piVar9 + 1;
              iVar4 = iVar4 + -1;
            } while (iVar4 != 0);
          }
          uVar11 = 0;
          do {
            iVar4 = FUN_005979d3(param_1[0x22],uVar7,uVar11,0);
            local_94[uVar11] = iVar4;
            if (iVar4 == -1) goto LAB_005c5e23;
            uVar11 = uVar11 + 1;
          } while (uVar11 < 4);
          iVar4 = FUN_005970af();
          if (iVar4 == 0) {
            local_28 = 0;
          }
          else {
            local_28 = FUN_00596c15();
          }
          if (local_28 == 0) {
LAB_005c5e23:
            iVar4 = -0x7ff8fff2;
            goto LAB_005c6681;
          }
          uVar7 = *(uint *)(param_1[0x40] + 4);
          iVar4 = FUN_005970fa(uVar7 & 0xfffff | 0x10000000,uVar7,
                               *(undefined4 *)(param_1[0x40] + 0xc),0);
          if ((iVar4 < 0) || (iVar4 = FUN_00596c4b(), iVar4 < 0)) goto LAB_005c6681;
          piVar9 = local_94;
          piVar5 = *(int **)(local_28 + 0x10);
          for (uVar7 = *(uint *)(param_1[0x40] + 0xc) & 0x3fffffff; uVar7 != 0; uVar7 = uVar7 - 1) {
            *piVar5 = *piVar9;
            piVar9 = piVar9 + 1;
            piVar5 = piVar5 + 1;
          }
          for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
            *(char *)piVar5 = (char)*piVar9;
            piVar9 = (int *)((int)piVar9 + 1);
            piVar5 = (int *)((int)piVar5 + 1);
          }
          puVar10 = *(undefined4 **)(param_1[0x40] + 8);
          puVar12 = *(undefined4 **)(local_28 + 8);
          for (uVar7 = *(uint *)(param_1[0x40] + 4) & 0x3fffffff; uVar7 != 0; uVar7 = uVar7 - 1) {
            *puVar12 = *puVar10;
            puVar10 = puVar10 + 1;
            puVar12 = puVar12 + 1;
          }
          for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
            *(undefined1 *)puVar12 = *(undefined1 *)puVar10;
            puVar10 = (undefined4 *)((int)puVar10 + 1);
            puVar12 = (undefined4 *)((int)puVar12 + 1);
          }
          piVar9 = local_94;
          piVar5 = *(int **)(param_1[0x40] + 8);
          for (uVar7 = *(uint *)(param_1[0x40] + 4) & 0x3fffffff; uVar7 != 0; uVar7 = uVar7 - 1) {
            *piVar5 = *piVar9;
            piVar9 = piVar9 + 1;
            piVar5 = piVar5 + 1;
          }
          for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
            *(char *)piVar5 = (char)*piVar9;
            piVar9 = (int *)((int)piVar9 + 1);
            piVar5 = (int *)((int)piVar5 + 1);
          }
          iVar4 = FUN_005978c0();
          if (iVar4 < 0) goto LAB_005c6681;
          local_28 = 0;
        }
      }
    }
    if ((local_8 == (int *)0x0) || ((*(byte *)(param_1 + 0x1b) & 2) == 0)) {
      iVar4 = FUN_00597b2c();
      if (iVar4 < 0) goto LAB_005c6681;
    }
    else {
      local_8 = (int *)0x0;
      local_20 = (int *)0x0;
      if (local_24 == (int *)&DAT_00000004) {
        local_c = (int *)&DAT_00000001;
        uVar7 = 0;
        do {
          if (local_c == (int *)0x0) break;
          local_84[0] = 0;
          local_84[1] = 0;
          local_84[2] = 0;
          local_84[3] = 0;
          local_84[4] = 0xffffffff;
          local_84[5] = 0xffffffff;
          local_84[6] = 0xffffffff;
          local_84[7] = 0xffffffff;
          local_84[uVar7] = 0xffffffff;
          local_84[uVar7 + 4] = 0;
          local_c = (int *)0x0;
          if (local_10 == (int *)0x0) {
LAB_005c5fb0:
            iVar4 = FUN_005d83b6(local_84,local_10,4);
            if ((iVar4 < 0) || (iVar4 = FUN_005d83b6(local_84 + 4,local_10,4), iVar4 < 0))
            goto LAB_005c6681;
            goto LAB_005c62b7;
          }
          piVar9 = local_d4;
          local_14 = local_10;
          do {
            iVar4 = FUN_005c5760(piVar9,local_84);
            if ((iVar4 == 0) || (iVar4 = FUN_005c5760(piVar9,local_84), iVar4 == 0)) {
              local_c = (int *)&DAT_00000001;
            }
            piVar9 = piVar9 + 4;
            local_14 = (int *)((int)local_14 + -1);
          } while (local_14 != (int *)0x0);
          local_14 = (int *)0x0;
          if (local_c == (int *)0x0) goto LAB_005c5fb0;
          uVar7 = uVar7 + 1;
        } while (uVar7 < 4);
        local_1c = (int *)0x0;
        local_c = (int *)&DAT_00000001;
        do {
          if (local_c == (int *)0x0) break;
          local_18 = (int *)0x0;
          do {
            piVar5 = local_18;
            piVar9 = local_1c;
            if (local_18 != local_1c) {
              local_84[0] = 0;
              local_84[1] = 0;
              local_84[2] = 0;
              local_84[3] = 0;
              local_84[4] = 0xffffffff;
              local_84[5] = 0xffffffff;
              local_84[6] = 0xffffffff;
              local_84[7] = 0xffffffff;
              local_84[(int)local_1c] = 0xffffffff;
              piVar8 = local_10;
              local_84[(int)piVar5] = 0xffffffff;
              local_84[(int)(piVar9 + 1)] = 0;
              local_84[(int)(piVar5 + 1)] = 0;
              local_c = (int *)0x0;
              local_2c = (int *)0x0;
              if (piVar8 != (int *)0x0) {
                piVar9 = local_d4;
                local_14 = local_10;
                do {
                  local_54[8] = FUN_005c5760(piVar9,local_84);
                  iVar4 = FUN_005c5760(piVar9,local_84 + 4);
                  if (local_54[8] == 0) {
                    local_2c = (int *)&DAT_00000001;
LAB_005c6061:
                    local_c = (int *)&DAT_00000001;
                  }
                  else if (iVar4 == 0) goto LAB_005c6061;
                  piVar9 = piVar9 + 4;
                  local_14 = (int *)((int)local_14 + -1);
                } while (local_14 != (int *)0x0);
                if (local_c != (int *)0x0) {
                  if (local_2c == (int *)0x0) {
                    local_84[8] = local_84[0];
                    uStack_60 = local_84[1];
                    uStack_5c = local_84[2];
                    uStack_58 = local_84[3];
                    local_54[0] = 0xffffffff;
                    local_54[1] = 0xffffffff;
                    local_54[2] = 0xffffffff;
                    local_54[3] = 0xffffffff;
                    local_54[4] = 0xffffffff;
                    local_54[5] = 0xffffffff;
                    local_54[6] = 0xffffffff;
                    local_54[7] = 0xffffffff;
                    local_54[(int)local_1c] = 0;
                    local_54[(int)(local_18 + 1)] = 0;
                    local_20 = (int *)&DAT_00000001;
                    piVar5 = local_18;
                  }
                  goto LAB_005c60b3;
                }
              }
              local_8 = (int *)&DAT_00000001;
              break;
            }
LAB_005c60b3:
            local_18 = (int *)((int)piVar5 + 1);
          } while (local_18 < &DAT_00000004);
          local_1c = (int *)((int)local_1c + 1);
        } while (local_1c < &DAT_00000004);
        if (local_8 == (int *)0x0) {
          if (local_20 == (int *)0x0) goto LAB_005c626b;
          local_8 = (int *)&DAT_00000001;
          iVar4 = FUN_005d83b6(local_84 + 8,local_10,4);
          if ((iVar4 < 0) || (iVar4 = FUN_005d83b6(local_54,local_10,4), iVar4 < 0))
          goto LAB_005c6681;
          uVar16 = 4;
          puVar3 = local_54;
        }
        else {
          iVar4 = FUN_005d83b6(local_84,local_10,4);
          if (iVar4 < 0) goto LAB_005c6681;
          uVar16 = 4;
LAB_005c624d:
          puVar3 = local_84;
        }
        iVar4 = FUN_005d83b6(puVar3 + 4,local_10,uVar16);
        if (iVar4 < 0) goto LAB_005c6681;
        if (local_8 == (int *)0x0) goto LAB_005c626b;
      }
      else {
        if (local_24 == (int *)0x3) {
          local_20 = (int *)0xffffffff;
          piVar9 = (int *)0x0;
          do {
            if (local_d4[(int)piVar9] == -1) {
              local_20 = piVar9;
            }
            piVar9 = (int *)((int)piVar9 + 1);
          } while (piVar9 < &DAT_00000004);
          local_1c = (int *)0x0;
          do {
            if (local_8 != (int *)0x0) goto LAB_005c6231;
            piVar9 = (int *)0x0;
            do {
              piVar8 = local_1c;
              piVar5 = local_20;
              if (local_8 != (int *)0x0) break;
              if (((piVar9 != local_1c) && (piVar9 != local_20)) && (local_1c != local_20)) {
                local_84[0] = 0xffffffff;
                local_84[1] = 0xffffffff;
                local_84[2] = 0xffffffff;
                local_84[3] = 0xffffffff;
                local_84[4] = 0;
                local_84[5] = 0;
                local_84[6] = 0;
                local_84[7] = 0;
                piVar13 = (int *)0x0;
                local_84[(int)local_1c] = 0;
                local_84[(int)piVar9] = 0;
                local_84[(int)(piVar8 + 1)] = 0xffffffff;
                local_84[(int)(piVar9 + 1)] = 0xffffffff;
                local_84[(int)(piVar5 + 1)] = 0xffffffff;
                local_c = (int *)0x0;
                if (local_10 != (int *)0x0) {
                  local_18 = local_d4;
                  do {
                    if (local_c != (int *)0x0) goto LAB_005c6214;
                    iVar4 = FUN_005c5760(local_18,local_84);
                    if (iVar4 == 0) {
                      local_c = (int *)&DAT_00000001;
                    }
                    local_18 = local_18 + 4;
                    piVar13 = (int *)((int)piVar13 + 1);
                  } while (piVar13 < local_10);
                  if (local_c != (int *)0x0) goto LAB_005c6214;
                }
                local_8 = (int *)&DAT_00000001;
              }
LAB_005c6214:
              piVar9 = (int *)((int)piVar9 + 1);
            } while (piVar9 < &DAT_00000004);
            local_1c = (int *)((int)local_1c + 1);
          } while (local_1c < &DAT_00000004);
          if (local_8 != (int *)0x0) {
LAB_005c6231:
            iVar4 = FUN_005d83b6(local_84,local_10,3);
            if (iVar4 < 0) goto LAB_005c6681;
            uVar16 = 3;
            goto LAB_005c624d;
          }
        }
LAB_005c626b:
        piVar9 = (int *)0x0;
        if (local_24 != (int *)0x0) {
          do {
            uVar15 = CONCAT44(local_24,local_10);
            local_84[0] = 0xffffffff;
            local_84[1] = 0xffffffff;
            local_84[2] = 0xffffffff;
            local_84[3] = 0xffffffff;
            local_84[*(int *)(*(int *)(param_1[5] +
                                      *(int *)(*(int *)(param_1[0x40] + 0x10) + (int)piVar9 * 4) * 4
                                      ) + 0x10)] = 0;
            iVar4 = FUN_005d83b6(local_84,uVar15);
            if (iVar4 < 0) goto LAB_005c6681;
            piVar9 = (int *)((int)piVar9 + 1);
          } while (piVar9 < local_24);
        }
      }
LAB_005c62b7:
      if (local_30 != 0) {
        iVar4 = FUN_005978c0();
        if (iVar4 < 0) goto LAB_005c6681;
        local_30 = 0;
      }
    }
  }
LAB_005c6450:
  *(undefined4 *)param_1[0x40] = 0;
  iVar4 = 0;
LAB_005c6681:
  if (local_30 != 0) {
    FUN_005845ef();
  }
LAB_005c6691:
  if (local_28 != 0) {
    FUN_005845ef();
  }
  return iVar4;
}



// --- FUN_005c66a6 @ 005c66a6 (392 bytes) ---

undefined4 __thiscall
FUN_005c66a6(int param_1,int *param_2,undefined4 *param_3,uint param_4,uint *param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  uint local_28 [4];
  int local_18 [4];
  int local_8;
  
  iVar5 = *param_2;
  iVar3 = *(int *)(param_1 + 0x14);
  local_8 = *(int *)(iVar3 + iVar5 * 4);
  if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(local_8 + 4) * 4) + 4) & 0x80) != 0) {
    *param_5 = 0xe40000;
    return 0;
  }
  bVar10 = (param_4 & 0x10000) != 0;
  if (bVar10) {
    local_18[0] = 0;
  }
  uVar7 = (uint)bVar10;
  if ((param_4 & 0x20000) != 0) {
    local_18[uVar7] = 1;
    uVar7 = uVar7 + 1;
  }
  if ((param_4 & 0x40000) != 0) {
    local_18[uVar7] = 2;
    uVar7 = uVar7 + 1;
  }
  if ((param_4 & 0x80000) != 0) {
    local_18[uVar7] = 3;
    uVar7 = uVar7 + 1;
  }
  if (uVar7 < param_3) {
    param_3 = (undefined4 *)uVar7;
  }
  iVar8 = *(int *)(param_1 + 0x6c) << 0x1e;
  if (iVar8 < 0) {
    local_28[0] = 0xffffffff;
  }
  else {
    uVar7 = 0;
    if (param_3 != (undefined4 *)0x0) {
      do {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar5 * 4) + 0x10) !=
            *(int *)(*(int *)(*(int *)(param_1 + 0x14) + param_2[uVar7] * 4) + 0x10)) break;
        uVar7 = uVar7 + 1;
      } while (uVar7 < param_3);
      if (uVar7 < param_3) {
        uVar7 = 0;
        do {
          local_28[uVar7] = uVar7;
          uVar7 = uVar7 + 1;
        } while (uVar7 < 4);
        goto LAB_005c6785;
      }
    }
    local_28[0] = *(uint *)(local_8 + 0x10);
  }
  local_28[1] = local_28[0];
  local_28[2] = local_28[0];
  local_28[3] = local_28[0];
LAB_005c6785:
  uVar7 = 0;
  if (param_3 != (undefined4 *)0x0) {
    do {
      piVar2 = local_18 + uVar7;
      piVar1 = param_2 + uVar7;
      uVar7 = uVar7 + 1;
      local_28[*piVar2] = *(uint *)(*(int *)(iVar3 + *piVar1 * 4) + 0x10);
    } while (uVar7 < param_3);
  }
  uVar7 = 0;
  if (-1 < iVar8) {
    puVar6 = local_28;
LAB_005c680b:
    uVar9 = 0;
    uVar7 = 0x10;
    do {
      uVar4 = *puVar6;
      puVar6 = puVar6 + 1;
      uVar9 = uVar9 | uVar4 << ((byte)uVar7 & 0x1f);
      uVar7 = uVar7 + 2;
    } while (uVar7 < 0x18);
    *param_5 = uVar9;
    return 0;
  }
  param_3 = &DAT_00c8323c;
  do {
    iVar5 = FUN_005b963f(local_28,param_3);
    if (iVar5 != 0) {
      puVar6 = &DAT_00c8323c + uVar7 * 4;
      if (puVar6 != (uint *)0x0) goto LAB_005c680b;
      break;
    }
    param_3 = param_3 + 4;
    uVar7 = uVar7 + 1;
  } while (uVar7 < 8);
  FUN_005a263e(param_1,*(undefined4 *)(*(int *)(param_1 + 0x100) + 0x3c),0x12d2,
               "internal error: invalid swizzle found");
  return 0x80004005;
}



// --- FUN_005c682e @ 005c682e (38 bytes) ---

undefined4 * __thiscall FUN_005c682e(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c832c8;
  FUN_005d97cf();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



