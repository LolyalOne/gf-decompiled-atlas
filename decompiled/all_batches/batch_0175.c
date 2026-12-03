// === GrandFantasia.exe FULL DECOMPILE batch_0175.c (funcs 6961..7000 / 52225) ===

// --- FUN_005b61a7 @ 005b61a7 (65 bytes) ---

undefined4 * __thiscall FUN_005b61a7(undefined4 *param_1,undefined4 param_2)

{
  FUN_005d96e9();
  param_1[0x56] = param_2;
  *param_1 = &PTR_FUN_00c80e50;
  param_1[0x3c] = &PTR_s_Position_00c808b8;
  param_1[0x3d] = &PTR_s_Tessfactor_00c80af8;
  param_1[0x3e] = &PTR_s_Color_00c80da8;
  return param_1;
}



// --- FUN_005b62ef @ 005b62ef (611 bytes) ---

uint __fastcall FUN_005b62ef(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  int local_64 [16];
  int local_24 [8];
  
  if (param_1[0x56] != 0) {
    return 0;
  }
  local_24[7] = 0;
  local_24[6] = 0;
  local_24[4] = 0;
  if ((*(byte *)(param_1 + 0x1c) & 0x40) == 0) {
    piVar4 = local_64;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar4 = 0;
      piVar4 = piVar4 + 1;
    }
    local_24[0] = 0;
    local_24[1] = 0;
    local_24[2] = 0;
    local_24[3] = 0;
    if (param_1[2] != 0) {
      do {
        iVar5 = *(int *)(param_1[5] + local_24[6] * 4);
        if ((*(byte *)(*(int *)(param_1[4] + *(int *)(iVar5 + 4) * 4) + 4) & 0x20) != 0) {
          local_24[5] = (**(code **)(*param_1 + 0x54))(*(undefined4 *)(iVar5 + 0x6c));
          uVar3 = (**(code **)(*param_1 + 0x58))(*(undefined4 *)(iVar5 + 0x6c));
          if (local_24[5] == 0xb) {
            if (uVar3 < 4) {
              local_64[*(int *)(iVar5 + 0x10) + uVar3 * 4] = 1;
              local_24[uVar3] = *(int *)(iVar5 + 0x60);
            }
          }
          else if ((((local_24[5] == 0xd) && (uVar3 == 0)) && (*(int *)(iVar5 + 0x10) != 0)) &&
                  (local_24[4] == 0)) {
            FUN_005a263e(param_1,*(undefined4 *)(iVar5 + 0x60),0x11b0,"DEPTH must be a scalar");
            local_24[4] = 1;
            local_24[7] = 1;
          }
        }
        local_24[6] = local_24[6] + 1;
      } while ((uint)local_24[6] < (uint)param_1[2]);
    }
    local_24[4] = 0;
    local_24[5] = 1;
    uVar3 = 0;
    do {
      iVar1 = 0;
      piVar4 = local_64 + uVar3 * 4;
      iVar5 = 4;
      do {
        iVar2 = *piVar4;
        piVar4 = piVar4 + 1;
        iVar1 = iVar1 + (uint)(iVar2 != 0);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      if (iVar1 == 0) {
        if (uVar3 == 0) {
          FUN_005a263e(param_1,local_24[0],0x11b2,
                       "pixel shader must minimally write all four components of COLOR0");
          local_24[7] = 1;
        }
        local_24[4] = 1;
      }
      else {
        if (iVar1 != 4) {
          FUN_005a263e(param_1,local_24[uVar3],0x11b1,"COLOR%d must be a four-component vector",
                       uVar3);
          local_24[7] = 1;
        }
        if (local_24[4] != 0) {
          local_24[5] = 0;
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 4);
    if (local_24[5] != 0) goto LAB_005b6511;
    pcVar7 = "COLOR outputs must be contiguous from COLOR0 to COLORn";
    uVar6 = 0x11ba;
    iVar5 = 0;
  }
  else {
    local_24[0] = 0;
    local_24[1] = 0;
    local_24[2] = 0;
    local_24[5] = 0;
    local_24[3] = 0;
    if (param_1[2] != 0) {
      do {
        iVar5 = *(int *)(param_1[5] + local_24[6] * 4);
        if ((*(byte *)(*(int *)(param_1[4] + *(int *)(iVar5 + 4) * 4) + 4) & 0x20) != 0) {
          iVar1 = (**(code **)(*param_1 + 0x54))(*(undefined4 *)(iVar5 + 0x6c));
          iVar2 = (**(code **)(*param_1 + 0x58))(*(undefined4 *)(iVar5 + 0x6c));
          if (iVar1 == 1) {
            if (iVar2 == 0) {
              local_24[*(int *)(iVar5 + 0x10)] = 1;
              local_24[4] = *(int *)(iVar5 + 0x60);
            }
          }
          else if (((iVar1 == 5) && (iVar2 == 0)) &&
                  ((*(int *)(iVar5 + 0x10) != 0 && (local_24[5] == 0)))) {
            FUN_005a263e(param_1,*(undefined4 *)(iVar5 + 0x60),0x11bc,"PSIZE must be a scalar");
            local_24[5] = 1;
            local_24[7] = 1;
          }
        }
        local_24[6] = local_24[6] + 1;
      } while ((uint)local_24[6] < (uint)param_1[2]);
    }
    iVar5 = 0;
    uVar3 = 0;
    do {
      if (local_24[uVar3] != 0) {
        iVar5 = iVar5 + 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 4);
    if (iVar5 == 4) goto LAB_005b6511;
    pcVar7 = "vertex shader must minimally write all four components of POSITION";
    uVar6 = 0x11bd;
    iVar5 = local_24[4];
  }
  FUN_005a263e(param_1,iVar5,uVar6,pcVar7);
  local_24[7] = 1;
LAB_005b6511:
  return -(uint)(local_24[7] != 0) & 0x80004005;
}



// --- FUN_005b6552 @ 005b6552 (238 bytes) ---

undefined4 __thiscall
FUN_005b6552(int *param_1,int param_2,uint *param_3,undefined4 *param_4,undefined4 *param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = (**(code **)(*param_1 + 0x54))(*(undefined4 *)(param_2 + 0x6c));
  uVar2 = (**(code **)(*param_1 + 0x58))(*(undefined4 *)(param_2 + 0x6c));
  *param_3 = uVar2;
  if ((*(byte *)(param_1 + 0x1c) & 0x40) == 0) {
    uVar3 = 0;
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
      uVar3 = 1;
      *param_4 = 9;
    }
    else if (iVar1 == 0x11) {
      if (uVar2 != 0) {
        return 0x80004005;
      }
      *param_4 = 0x11;
      *param_3 = 1;
    }
    else if (iVar1 == 0x12) {
      if (uVar2 != 0) {
        return 0x80004005;
      }
      *param_4 = 0x11;
      *param_3 = 0;
    }
    else {
      if (iVar1 != 0xffff) {
        return 0x80004005;
      }
      *param_4 = 0;
      uVar3 = 0;
    }
    if (param_5 == (undefined4 *)0x0) {
      return 0;
    }
    *param_5 = uVar3;
    return 0;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
  }
  if (iVar1 == 5) {
    if ((*param_3 != 0) || (param_5 == (undefined4 *)0x0)) goto LAB_005b65ae;
    *param_5 = 1;
  }
  if (iVar1 == 0xffff) {
    *param_4 = 0;
    return 0;
  }
LAB_005b65ae:
  *param_4 = 6;
  *param_3 = *(uint *)(param_2 + 0xc);
  return 0;
}



// --- FUN_005b6640 @ 005b6640 (108 bytes) ---

undefined4 __thiscall FUN_005b6640(int *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x54))(*(undefined4 *)(param_2 + 0x6c));
  if (iVar1 == 0xffff) {
    *param_4 = 0;
    uVar2 = (**(code **)(*param_1 + 0x58))(*(undefined4 *)(param_2 + 0x6c));
  }
  else {
    if (iVar1 == 0x11) {
      *param_4 = 0x11;
      *param_3 = 1;
      return 0;
    }
    if (iVar1 == 0x12) {
      *param_4 = 0x11;
      *param_3 = 0;
      return 0;
    }
    *param_4 = 1;
    uVar2 = *(undefined4 *)(param_2 + 0xc);
  }
  *param_3 = uVar2;
  return 0;
}



// --- FUN_005b66ac @ 005b66ac (11 bytes) ---

void FUN_005b66ac(void)

{
  FUN_005df4ef();
  return;
}



// --- FUN_005b66b7 @ 005b66b7 (269 bytes) ---

undefined4 __fastcall FUN_005b66b7(int param_1)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_c = 0xffffffff;
  local_10 = 0xffffffff;
  local_14 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar6 = local_14 * 4;
      iVar7 = *(int *)(iVar6 + *(int *)(param_1 + 0x14));
      if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar7 + 4) * 4) + 4) & 0x10) != 0
          ) && (((iVar7 = *(int *)(iVar7 + 0x6c), iVar7 == 0x11 || (iVar7 == 0x12)) &&
                (puVar2 = *(uint **)(iVar6 + *(int *)(param_1 + 0x14)),
                *puVar2 = *puVar2 & 0x40000000, **(int **)(iVar6 + *(int *)(param_1 + 0x14)) == 0)))
         ) {
        iVar7 = *(int *)(iVar6 + *(int *)(param_1 + 0x14));
        iVar3 = *(int *)(iVar7 + 0x6c);
        uVar4 = local_c;
        if ((iVar3 != 0x11) || (uVar4 = local_14, local_c == 0xffffffff)) {
          local_c = uVar4;
          uVar4 = local_10;
          if ((iVar3 == 0x12) && (uVar4 = local_14, local_10 != 0xffffffff)) {
            iVar7 = *(int *)(*(int *)(param_1 + 0x14) + iVar6);
            local_8 = *(uint *)(*(int *)(*(int *)(param_1 + 0x14) + local_10 * 4) + 0xc);
LAB_005b67aa:
            *(uint *)(iVar7 + 0xc) = local_8;
          }
          else {
            local_10 = uVar4;
            uVar4 = *(uint *)(iVar7 + 0xc);
            local_8 = 0xffffffff;
            uVar8 = 0;
            if (*(int *)(param_1 + 8) != 0) {
              do {
                iVar7 = *(int *)(*(int *)(param_1 + 0x14) + uVar8 * 4);
                if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar7 + 4) * 4) + 4) &
                     0x10) != 0) && (uVar5 = *(uint *)(iVar7 + 0xc), uVar4 < uVar5)) {
                  if ((int)local_8 <= (int)uVar5) {
                    local_8 = uVar5;
                  }
                  piVar1 = (int *)(*(int *)(*(int *)(param_1 + 0x14) + uVar8 * 4) + 0xc);
                  *piVar1 = *piVar1 + -1;
                }
                uVar8 = uVar8 + 1;
              } while (uVar8 < *(uint *)(param_1 + 8));
              if (local_8 != 0xffffffff) {
                iVar7 = *(int *)(iVar6 + *(int *)(param_1 + 0x14));
                goto LAB_005b67aa;
              }
            }
          }
        }
      }
      local_14 = local_14 + 1;
    } while (local_14 < *(uint *)(param_1 + 8));
  }
  return 0;
}



// --- FUN_005b67c4 @ 005b67c4 (458 bytes) ---

int __fastcall FUN_005b67c4(int *param_1)

{
  uint *puVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint local_c;
  
  if (param_1[0x17] != 0) {
    bVar3 = false;
    param_1[0x3f] = 0;
    if (param_1[3] != 0) {
      do {
        puVar1 = *(uint **)(param_1[6] + param_1[0x3f] * 4);
        param_1[0x40] = (int)puVar1;
        if ((*puVar1 & 0xfff00000) == 0x20800000) {
          iVar4 = FUN_005d1308();
          if (iVar4 < 0) {
            return iVar4;
          }
          bVar3 = (bool)(bVar3 | iVar4 == 0);
        }
        param_1[0x3f] = param_1[0x3f] + 1;
      } while ((uint)param_1[0x3f] < (uint)param_1[3]);
      if (bVar3) {
        FUN_005d0e3e();
      }
    }
  }
  if (param_1[0xc] != 0) {
    local_c = 0;
    do {
      if (0xf < local_c) goto LAB_005b68c0;
      uVar2 = param_1[3];
      uVar5 = 0;
      bVar3 = true;
      if (uVar2 != 0) {
        do {
          param_1[0x40] = *(int *)(param_1[6] + uVar5 * 4);
          iVar4 = FUN_005d17be();
          if (iVar4 < 0) {
            return iVar4;
          }
          if (iVar4 == 0) {
            bVar3 = false;
          }
          iVar4 = FUN_00597b2c(param_1[0x40]);
          if (iVar4 < 0) {
            return iVar4;
          }
          *(undefined4 *)param_1[0x40] = 0;
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar2);
      }
      iVar4 = FUN_005984bc();
      if (iVar4 < 0) {
        return iVar4;
      }
      local_c = local_c + 1;
    } while (!bVar3);
    if (0xf < local_c) {
LAB_005b68c0:
      uVar2 = param_1[3];
      uVar5 = 0;
      bVar3 = true;
      if (uVar2 != 0) {
        do {
          param_1[0x40] = *(int *)(param_1[6] + uVar5 * 4);
          iVar4 = FUN_005d17be();
          if (iVar4 < 0) {
            return iVar4;
          }
          if (iVar4 == 0) {
            FUN_005a263e(param_1,*(undefined4 *)(param_1[0x40] + 0x3c),0x11c9,
                         "relative address refrences too deep");
            bVar3 = false;
          }
          iVar4 = FUN_00597b2c(param_1[0x40]);
          if (iVar4 < 0) {
            return iVar4;
          }
          *(undefined4 *)param_1[0x40] = 0;
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar2);
      }
      iVar4 = FUN_005984bc();
      if (iVar4 < 0) {
        return iVar4;
      }
      if (!bVar3) {
        return -0x7fffbffb;
      }
    }
  }
  if (((*(byte *)(param_1 + 0x1c) & 0x40) == 0) &&
     (iVar4 = (**(code **)(*param_1 + 0x98))(), iVar4 < 0)) {
    return iVar4;
  }
  if (param_1[0x18] != 0) {
    iVar4 = FUN_005ddbf9();
    if (iVar4 < 0) {
      return iVar4;
    }
    FUN_005d0e3e();
    iVar4 = FUN_0059e361();
    if (iVar4 < 0) {
      return iVar4;
    }
    iVar4 = FUN_005d75cd();
    if (iVar4 < 0) {
      return iVar4;
    }
  }
  return 0;
}



// --- FUN_005b698e @ 005b698e (190 bytes) ---

int __thiscall FUN_005b698e(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1[0x56] != 0) {
    return 0;
  }
  if ((*(byte *)(param_2 + 3) & 0x10) == 0) {
    iVar1 = FUN_005e00b6(0x200001f);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = *(int *)(param_2 + 0x3c);
    if (iVar1 == 0x200000) {
      uVar2 = 0x90000000;
    }
    else if (iVar1 == 0x400000) {
      uVar2 = 0xa0000000;
    }
    else {
      if (iVar1 != 0x800000) {
        FUN_005a263e(param_1,0,0x12ce,"internal error: unexpected Alias on texture declaration");
        return -0x7fffbffb;
      }
      uVar2 = 0x98000000;
    }
    iVar1 = FUN_005ddf1d(uVar2);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = (**(code **)(*param_1 + 100))(*(uint *)(param_2 + 0xc) & 0x7ff | 0xa0000800,0xf0000,0);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_005d9446();
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  return 0;
}



// --- FUN_005b6a4c @ 005b6a4c (259 bytes) ---

int __thiscall FUN_005b6a4c(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *(int *)(param_1[5] + param_2 * 4);
  if ((param_1[0x32] & 0xffffU) < 0x101) {
    FUN_005a263e(param_1,*(undefined4 *)(param_1[0x40] + 0x3c),0x119f,
                 "relative addressing not supported in vs_1_0 instruction set");
    iVar2 = -0x7fffbfff;
  }
  else {
    iVar2 = *(int *)(iVar1 + 8);
    if ((iVar2 == -1) || (iVar2 = FUN_005b6a4c(iVar2), -1 < iVar2)) {
      if (param_1[0x4e] == param_2) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_005e00b6(1);
        if ((((-1 < iVar2) &&
             (iVar2 = (**(code **)(*param_1 + 100))(0xb0000000,0x10000,0), -1 < iVar2)) &&
            (iVar2 = (**(code **)(*param_1 + 0x74))(iVar1,&local_10,&local_8), -1 < iVar2)) &&
           (((iVar2 = (**(code **)(*param_1 + 0x78))(&param_2,1,0x10000,&local_c), -1 < iVar2 &&
             (iVar2 = (**(code **)(*param_1 + 0x68))(local_10,local_c,local_8), -1 < iVar2)) &&
            ((iVar2 = (**(code **)(*param_1 + 0x60))(), -1 < iVar2 &&
             (iVar2 = FUN_005d9446(), -1 < iVar2)))))) {
          param_1[0x4e] = param_2;
          iVar2 = 0;
        }
      }
    }
  }
  return iVar2;
}



// --- FUN_005b6b4f @ 005b6b4f (156 bytes) ---

int __thiscall FUN_005b6b4f(int param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar2 = FUN_005e01bc(param_2 | param_3);
  if (-1 < iVar2) {
    if ((((param_2 | param_3) & 0x2000) != 0) && (0x1ff < (*(uint *)(param_1 + 200) & 0xffff))) {
      if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                             *(int *)(*(int *)(*(int *)(param_1 + 0x14) + param_4 * 4) + 4) * 4) + 4
                    ) & 0x10) == 0) {
        iVar2 = *(int *)(param_4 * 4 + *(int *)(param_1 + 0x14));
        iVar1 = *(int *)(iVar2 + 0x10);
        uVar4 = *(uint *)(iVar2 + 0xc) & 0x7ff;
        uVar3 = uVar4 | 0xb0000000;
        if (iVar1 != 0) {
          if (iVar1 == 1) {
            uVar3 = uVar4 | 0xb0550000;
          }
          else if (iVar1 == 2) {
            uVar3 = uVar4 | 0xb0aa0000;
          }
          else if (iVar1 == 3) {
            uVar3 = uVar4 | 0xb0ff0000;
          }
        }
      }
      else {
        uVar3 = 0xf0e40800;
      }
      FUN_005e01bc(uVar3);
    }
    iVar2 = 0;
  }
  return iVar2;
}



// --- FUN_005b6beb @ 005b6beb (71 bytes) ---

undefined4 __thiscall
FUN_005b6beb(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x54))
                    (*(undefined4 *)(*(int *)(param_1[5] + *param_2 * 4) + 0x6c));
  if (iVar1 == 0x11) {
    *param_5 = 0xe40000;
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_005d9081(param_2,param_3,param_4,param_5);
  }
  return uVar2;
}



// --- FUN_005b6c32 @ 005b6c32 (63 bytes) ---

int __thiscall
FUN_005b6c32(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5)

{
  int iVar1;
  
  iVar1 = FUN_005d8929(param_2,param_3,param_4,param_5);
  if (-1 < iVar1) {
    iVar1 = (**(code **)(*param_1 + 0x54))(*(undefined4 *)(param_2 + 0x6c));
    if (iVar1 == 0x11) {
      *param_5 = 1;
    }
    iVar1 = 0;
  }
  return iVar1;
}



// --- FUN_005b6c71 @ 005b6c71 (319 bytes) ---

undefined4 __thiscall FUN_005b6c71(int param_1,int *param_2,uint param_3,uint *param_4,int param_5)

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
  if ((*(byte *)(param_1 + 0x70) & 0x40) == 0) {
    if ((*(byte *)(param_1 + 0xcc) & 0x20) == 0) {
      uVar4 = 0;
      bVar5 = param_3 == 0;
      if (param_3 != 0) {
        do {
          iVar2 = *(int *)(*(int *)(param_1 + 0x14) + param_2[uVar4] * 4);
          if (((*(byte *)(iVar2 + 3) & 2) == 0) &&
             ((((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar2 + 4) * 4) + 4) & 1) ==
                0 || (*(int *)(iVar2 + 0x48) == -1)) || (*(int *)(iVar2 + 0x54) != -1)))) break;
          uVar4 = uVar4 + 1;
        } while (uVar4 < param_3);
        bVar5 = uVar4 == param_3;
      }
      if (!bVar5) goto LAB_005b6d65;
    }
    local_8 = local_8 | 0x200000;
  }
LAB_005b6d65:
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



// --- FUN_005b6db0 @ 005b6db0 (147 bytes) ---

undefined4 __thiscall FUN_005b6db0(int param_1,uint *param_2,int param_3)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = *param_2 & 0xfff00000;
  if (*(int *)(*(int *)(*(int *)(param_1 + 0x14) +
                       *(int *)(param_2[2] + (*param_2 & 0xfffff) * param_3 * 4) * 4) + 0x6c) ==
      0x11) {
    if (uVar1 == 0x30000000) {
      if (param_3 != 0) {
        return 0;
      }
      return 1;
    }
    if (uVar1 < 0x73800001) {
      if (uVar1 == 0x73800000) {
        return 1;
      }
      if (uVar1 == 0x10f00000) {
        return 1;
      }
      if (uVar1 == 0x73500000) {
        return 1;
      }
      if (uVar1 == 0x73600000) {
        return 1;
      }
      bVar2 = uVar1 == 0x73700000;
    }
    else {
      if (uVar1 == 0x74400000) {
        return 1;
      }
      if (uVar1 == 0x74500000) {
        return 1;
      }
      if (uVar1 == 0x74600000) {
        return 1;
      }
      bVar2 = uVar1 == 0x74700000;
    }
    if (bVar2) {
      return 1;
    }
  }
  return 0;
}



// --- FUN_005b6e48 @ 005b6e48 (38 bytes) ---

undefined4 * __thiscall FUN_005b6e48(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c80e50;
  FUN_005d97cf();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005b6e87 @ 005b6e87 (584 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_005b6e87(int *param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined4 local_24;
  uint local_18;
  uint local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  iVar9 = -1;
  local_18 = 0;
  if (param_1[3] != 0) {
    do {
      param_1[0x3f] = local_18;
      puVar1 = *(uint **)(param_1[6] + local_18 * 4);
      param_1[0x40] = (int)puVar1;
      if ((*puVar1 & 0xfff00000) != 0) {
        uVar4 = puVar1[1] / (*puVar1 & 0xfffff);
        local_8 = 0;
        if (uVar4 != 0) {
          do {
            uVar5 = FUN_00596c6a(local_8,&local_c);
            local_10 = 0;
            if (uVar5 != 0) {
              do {
                iVar10 = local_10 * 4;
                uVar2 = *(uint *)(*(int *)(param_1[4] +
                                          *(int *)(*(int *)(param_1[5] +
                                                           *(int *)(iVar10 + local_c) * 4) + 4) * 4)
                                 + 4);
                if (((((uVar2 & 0x10) == 0) || ((uVar2 & 0x200) != 0)) ||
                    (iVar6 = (**(code **)(*param_1 + 0x54))(), iVar6 != 0x11)) ||
                   ((local_8 == 0 && ((*(uint *)param_1[0x40] & 0xfff00000) == 0x30000000)))) break;
                if (iVar9 == -1) {
                  local_14 = 0;
                  if (param_1[2] != 0) {
                    piVar8 = (int *)param_1[5];
                    iVar9 = param_1[2];
                    do {
                      if ((param_1[0x22] == *(int *)(*piVar8 + 4)) &&
                         (uVar2 = *(uint *)(*piVar8 + 0xc), local_14 <= uVar2)) {
                        local_14 = uVar2 + 1;
                      }
                      piVar8 = piVar8 + 1;
                      iVar9 = iVar9 + -1;
                    } while (iVar9 != 0);
                  }
                  iVar9 = FUN_005979d3(param_1[0x22],local_14,0,0);
                  if (iVar9 == -1) {
                    return 0x8007000e;
                  }
                  FUN_005975bb();
                  *(undefined4 *)(*(int *)(param_1[5] + iVar9 * 4) + 0x6c) = 0xffffffff;
                  local_24 = *(undefined4 *)(iVar10 + local_c);
                }
                local_10 = local_10 + 1;
                *(int *)(iVar10 + local_c) = iVar9;
              } while (local_10 < uVar5);
            }
            local_8 = local_8 + 1;
          } while (local_8 < uVar4);
        }
      }
      local_18 = local_18 + 1;
    } while (local_18 < (uint)param_1[3]);
    if (iVar9 != -1) {
      iVar10 = FUN_00597a33(0x30000001,3,1);
      if (iVar10 != -1) {
        iVar10 = *(int *)(param_1[6] + iVar10 * 4);
        FUN_00596c4b();
        **(int **)(iVar10 + 0x10) = iVar9;
        **(undefined4 **)(iVar10 + 8) = local_24;
        uVar7 = FUN_005979d3(param_1[0x1e],0,0,0x3ff0000000000000);
        uVar3 = _DAT_00c45680;
        *(undefined4 *)(*(int *)(iVar10 + 8) + 4) = uVar7;
        uVar7 = FUN_005979d3(param_1[0x1e],0,0,uVar3);
        *(undefined4 *)(*(int *)(iVar10 + 8) + 8) = uVar7;
        if ((*(int *)(*(int *)(iVar10 + 8) + 4) != -1) && (*(int *)(*(int *)(iVar10 + 8) + 8) != -1)
           ) {
          uVar4 = param_1[3];
          while (1 < uVar4) {
            uVar4 = uVar4 - 1;
            piVar8 = (int *)param_1[6] + uVar4;
            *piVar8 = piVar8[-1];
          }
          *(int *)param_1[6] = iVar10;
          return 0;
        }
      }
      return 0x8007000e;
    }
  }
  return 0;
}



// --- FUN_005b70cf @ 005b70cf (625 bytes) ---

undefined4 __thiscall FUN_005b70cf(int *param_1,uint *param_2,uint *param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint auStack_ac [18];
  uint auStack_64 [18];
  uint local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  if (param_2 == (uint *)0x0) {
    uVar3 = 1;
  }
  else {
    uVar7 = *param_2 & 0xfff00000;
    if ((uVar7 != 0) && (uVar7 != 0x20700000)) {
      local_14 = *param_2 & 0xfffff;
      local_c = param_2[1] / local_14;
      if ((uVar7 == 0x70500000) || ((uVar7 == 0x70600000 || (uVar7 == 0x70700000)))) {
        local_c = 2;
      }
      if (1 < local_c) {
        iVar8 = param_1[0x20];
        iVar4 = param_1[0x22];
        iVar5 = param_1[0x1f];
        auStack_64[iVar8] = 0;
        auStack_64[iVar4] = 0;
        auStack_64[iVar5] = 0;
        iVar2 = param_1[0x25];
        auStack_ac[iVar8] = 1;
        auStack_64[iVar2] = 0;
        auStack_ac[iVar4] = 3;
        auStack_ac[iVar5] = 1;
        uVar7 = local_c;
        auStack_ac[iVar2] = 1;
        local_1c = 0;
        local_8 = 0;
        if (uVar7 != 0) {
          local_10 = 0;
          do {
            iVar8 = *(int *)(param_1[5] + *(int *)(local_10 + param_2[2]) * 4);
            iVar4 = *(int *)(param_1[4] + *(int *)(iVar8 + 4) * 4);
            if ((*(int *)(iVar8 + 0x6c) != 0x11) || ((*(byte *)(iVar4 + 4) & 0x10) == 0)) {
              uVar7 = *(uint *)(iVar4 + 4);
              if ((uVar7 & 0x200) == 0) {
                if ((char)uVar7 < '\0') goto LAB_005b71f7;
                if (((uVar7 & 0x10) == 0) ||
                   (iVar4 = (**(code **)(*param_1 + 0x54))(*(int *)(iVar8 + 0x6c)), iVar4 == 0xffff)
                   ) {
                  iVar4 = param_1[0x22];
                }
                else {
                  iVar4 = param_1[0x20];
                }
              }
              else if ((char)uVar7 < '\0') {
LAB_005b71f7:
                iVar4 = param_1[0x25];
              }
              else {
                iVar4 = param_1[0x1f];
              }
              uVar7 = local_8;
              local_18 = 0;
              if (local_8 != 0) {
                piVar6 = (int *)param_2[2];
                do {
                  iVar5 = *(int *)(param_1[5] + *piVar6 * 4);
                  if (((*(int *)(iVar8 + 4) == *(int *)(iVar5 + 4)) &&
                      (*(int *)(iVar8 + 8) == *(int *)(iVar5 + 8))) &&
                     (*(int *)(iVar8 + 0xc) == *(int *)(iVar5 + 0xc))) break;
                  local_18 = local_18 + 1;
                  piVar6 = piVar6 + local_14;
                } while (local_18 < local_8);
              }
              if (local_18 == local_8) {
                puVar1 = auStack_64 + iVar4;
                *puVar1 = *puVar1 + 1;
                if (auStack_ac[iVar4] < *puVar1) goto joined_r0x005b7328;
              }
              if ((param_1[0x1f] == iVar4) &&
                 (local_1c = local_1c + 1, uVar7 = local_8, 2 < local_1c)) {
joined_r0x005b7328:
                if (param_3 == (uint *)0x0) {
                  return 1;
                }
                *param_3 = uVar7;
                return 1;
              }
            }
            local_8 = local_8 + 1;
            local_10 = local_10 + local_14 * 4;
          } while (local_8 < local_c);
        }
        local_8 = 0;
        if (local_c != 0) {
          iVar8 = 0;
          local_10 = local_14 << 2;
          do {
            if ((*param_2 & 0xf0000000) == 0x60000000) {
              iVar4 = *(int *)(param_1[5] + *(int *)(iVar8 + param_2[2]) * 4);
              iVar5 = (**(code **)(*param_1 + 0x54))(*(undefined4 *)(iVar4 + 0x6c));
              if ((iVar5 == 0x12) && (*(int *)(iVar4 + 4) == param_1[0x20])) {
                if (param_3 != (uint *)0x0) {
                  *param_3 = local_8;
                }
                return 1;
              }
            }
            local_8 = local_8 + 1;
            iVar8 = iVar8 + local_10;
          } while (local_8 < local_c);
        }
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}



// --- FUN_005b7340 @ 005b7340 (35 bytes) ---

int __fastcall FUN_005b7340(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  if (((*(uint *)(param_1 + 200) & 0xffff) < 0x200) &&
     (iVar3 = *(int *)(param_1 + 0x100), (*(ushort *)(iVar3 + 2) & 0xfff0) != 0)) {
    uVar4 = 0;
    if (*(uint *)(iVar3 + 4) != 0) {
      piVar2 = *(int **)(iVar3 + 8);
      do {
        iVar1 = *(int *)(*(int *)(param_1 + 0x14) + *piVar2 * 4);
        if (*(int *)(iVar1 + 8) != -1) {
          iVar3 = FUN_005b6a4c(*(undefined4 *)(iVar1 + 8));
          if (-1 < iVar3) {
            return 0;
          }
          return iVar3;
        }
        uVar4 = uVar4 + 1;
        piVar2 = piVar2 + 1;
      } while (uVar4 < *(uint *)(iVar3 + 4));
    }
    return 0;
  }
  return 0;
}



// --- FUN_005b7363 @ 005b7363 (57 bytes) ---

int __fastcall FUN_005b7363(int param_1)

{
  int in_EAX;
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(uint *)(in_EAX + 4) != 0) {
    piVar1 = *(int **)(in_EAX + 8);
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x14) + *piVar1 * 4);
      if (*(int *)(iVar2 + 8) != -1) {
        iVar2 = FUN_005b6a4c(*(undefined4 *)(iVar2 + 8));
        if (-1 < iVar2) {
          return 0;
        }
        return iVar2;
      }
      uVar3 = uVar3 + 1;
      piVar1 = piVar1 + 1;
    } while (uVar3 < *(uint *)(in_EAX + 4));
  }
  return 0;
}



// --- FUN_005b739c @ 005b739c (1932 bytes) ---

int __fastcall FUN_005b739c(int param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint local_c;
  uint local_8;
  
  iVar2 = param_1;
  if (((*(byte *)(param_1 + 0x70) & 0x40) == 0) && (iVar2 = FUN_005b6e87(), iVar2 < 0)) {
    return iVar2;
  }
  local_8 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = local_8;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_8 * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      if ((*puVar1 & 0xfff00000) == 0x11400000) {
        iVar2 = FUN_005d3906();
        if (iVar2 < 0) {
          return iVar2;
        }
      }
      else {
        iVar2 = 1;
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(uint *)(param_1 + 0xc));
  }
  if ((*(byte *)(param_1 + 0xcc) & 4) != 0) {
    FUN_0059c541();
    local_8 = 0;
    if (*(int *)(param_1 + 0xc) != 0) {
      do {
        *(uint *)(param_1 + 0xfc) = local_8;
        puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_8 * 4);
        *(uint **)(param_1 + 0x100) = puVar1;
        if ((*puVar1 & 0xfff00000) == 0x10000000) {
          FUN_005d1fea();
        }
        local_8 = local_8 + 1;
      } while (local_8 < *(uint *)(param_1 + 0xc));
    }
    FUN_0059c55a();
    if ((*(byte *)(param_1 + 0xcc) & 4) != 0) goto LAB_005b78a8;
  }
  local_8 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = local_8;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_8 * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      uVar3 = *puVar1 & 0xfff00000;
      if (uVar3 == 0x10100000) {
        iVar2 = FUN_005dc506(1);
LAB_005b74ce:
        if (iVar2 < 0) {
          return iVar2;
        }
      }
      else {
        if (((uVar3 == 0x20000000) || (uVar3 == 0x20100000)) || (uVar3 == 0x30000000)) {
          iVar2 = FUN_005da1c7();
          FUN_005d0e3e();
          goto LAB_005b74ce;
        }
        iVar2 = 1;
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(uint *)(param_1 + 0xc));
  }
  if (((*(byte *)(param_1 + 0x6c) & 0x80) != 0) && ((*(byte *)(param_1 + 0x71) & 1) != 0)) {
    local_8 = 0;
    if (*(int *)(param_1 + 0xc) != 0) {
      do {
        *(uint *)(param_1 + 0xfc) = local_8;
        puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_8 * 4);
        *(uint **)(param_1 + 0x100) = puVar1;
        if ((*puVar1 & 0xfff00000) == 0x30000000) {
          if (iVar2 < 0) {
            return iVar2;
          }
          iVar2 = FUN_005d206d(0,0,0);
          if (iVar2 < 0) {
            return iVar2;
          }
          iVar2 = FUN_005d2669(0,0,0);
          if (iVar2 < 0) {
            return iVar2;
          }
        }
        else {
          iVar2 = 1;
        }
        local_8 = local_8 + 1;
      } while (local_8 < *(uint *)(param_1 + 0xc));
    }
    iVar2 = FUN_0059d020();
    if (iVar2 < 0) {
      return iVar2;
    }
    FUN_005d0e3e();
    local_8 = 0;
    if (*(int *)(param_1 + 0xc) != 0) {
      do {
        *(uint *)(param_1 + 0xfc) = local_8;
        puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_8 * 4);
        *(uint **)(param_1 + 0x100) = puVar1;
        uVar3 = *puVar1 & 0xfff00000;
        if (uVar3 == 0x20000000) {
LAB_005b75d3:
          iVar2 = FUN_005da1c7();
          FUN_005d0e3e();
LAB_005b75e3:
          if (iVar2 < 0) {
            return iVar2;
          }
        }
        else {
          if (uVar3 == 0x30000000) {
            iVar2 = FUN_005d5bfe();
            if (iVar2 < 0) {
              return iVar2;
            }
            iVar2 = FUN_005d5cd0();
            goto LAB_005b75e3;
          }
          if (uVar3 == 0x70b00000) goto LAB_005b75d3;
          iVar2 = 1;
        }
        local_8 = local_8 + 1;
      } while (local_8 < *(uint *)(param_1 + 0xc));
    }
  }
  local_c = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = local_c;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_c * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      uVar3 = *puVar1 & 0xfff00000;
      if (uVar3 == 0x10500000) {
        if ((*(uint *)(param_1 + 200) & 0xffff) < 0x200) goto LAB_005b76a6;
        iVar2 = FUN_005d1b61();
      }
      else if (uVar3 == 0x10f00000) {
        iVar2 = FUN_005d2d07();
      }
      else if (uVar3 == 0x11400000) {
        iVar2 = FUN_005d3906();
      }
      else if (uVar3 == 0x20100000) {
        if ((*(uint *)(param_1 + 200) & 0xffff) < 0x200) goto LAB_005b76a6;
        iVar2 = FUN_005d5b0b();
      }
      else if (uVar3 == 0x20400000) {
        if ((*(byte *)(param_1 + 0x6c) & 0x20) != 0) {
          iVar2 = FUN_005d5580();
        }
        if (iVar2 == 1) {
          iVar2 = FUN_005dc5c0(1);
        }
      }
      else {
LAB_005b76a6:
        iVar2 = 1;
      }
      local_8 = 0;
      if (*(int *)(param_1 + 0xc) != 0) {
        iVar2 = 1;
        do {
          *(uint *)(param_1 + 0xfc) = local_8;
          puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_8 * 4);
          *(uint **)(param_1 + 0x100) = puVar1;
          if ((*puVar1 & 0xfff00000) == 0x70000000) {
            FUN_005dc546();
          }
          local_8 = local_8 + 1;
        } while (local_8 < *(uint *)(param_1 + 0xc));
      }
      if (iVar2 < 0) {
        return iVar2;
      }
      local_c = local_c + 1;
    } while (local_c < *(uint *)(param_1 + 0xc));
  }
  iVar2 = FUN_0059d020();
  if (iVar2 < 0) {
    return iVar2;
  }
  FUN_005d0e3e();
  local_8 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = local_8;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_8 * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      uVar3 = *puVar1 & 0xfff00000;
      if (uVar3 == 0x20500000) {
        iVar2 = FUN_005d4f7d();
LAB_005b77ca:
        if (iVar2 < 0) {
          return iVar2;
        }
      }
      else {
        if (uVar3 == 0x50000000) {
          if ((*(byte *)(param_1 + 0x6c) & 0x20) != 0) {
            iVar2 = FUN_005d5840();
          }
          goto LAB_005b77ca;
        }
        if (uVar3 == 0x70300000) {
          iVar2 = FUN_005d6279(1);
          goto LAB_005b77ca;
        }
        if ((uVar3 == 0x73500000) || (uVar3 == 0x73600000)) {
          iVar2 = FUN_005d343e();
          if (iVar2 < 0) {
            return iVar2;
          }
          iVar2 = FUN_005d358c();
          goto LAB_005b77ca;
        }
        if ((uVar3 == 0x74600000) || (uVar3 == 0x74700000)) {
          iVar2 = FUN_005d4ab5();
          if (iVar2 < 0) {
            return iVar2;
          }
          iVar2 = FUN_005d4c03();
          goto LAB_005b77ca;
        }
        iVar2 = 1;
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(uint *)(param_1 + 0xc));
  }
  local_c = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = local_c;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_c * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      uVar3 = *puVar1 & 0xfff00000;
      if (uVar3 < 0x74400001) {
        if (uVar3 == 0x74400000) {
LAB_005b7847:
          iVar2 = FUN_005d4d65();
        }
        else {
          if (((uVar3 != 0x73500000) && (uVar3 != 0x73600000)) &&
             ((uVar3 != 0x73700000 && (uVar3 != 0x73800000)))) goto LAB_005b785b;
          iVar2 = FUN_005d36ee();
        }
        if (iVar2 < 0) {
          return iVar2;
        }
      }
      else if (((uVar3 == 0x74500000) || (uVar3 == 0x74600000)) || (uVar3 == 0x74700000))
      goto LAB_005b7847;
LAB_005b785b:
      local_c = local_c + 1;
    } while (local_c < *(uint *)(param_1 + 0xc));
  }
  local_c = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = local_c;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_c * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      if (((*puVar1 & 0xfff00000) == 0x73700000) && (iVar2 = FUN_005d3357(), iVar2 < 0)) {
        return iVar2;
      }
      local_c = local_c + 1;
    } while (local_c < *(uint *)(param_1 + 0xc));
  }
LAB_005b78a8:
  FUN_005d0e3e();
  local_c = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = local_c;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_c * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      uVar3 = *puVar1 & 0xfff00000;
      if ((uVar3 == 0x74600000) || (uVar3 == 0x74700000)) {
        iVar2 = FUN_005d4ab5();
        if (iVar2 < 0) {
          return iVar2;
        }
        iVar2 = FUN_005d4c03();
        if (iVar2 < 0) {
          return iVar2;
        }
      }
      local_c = local_c + 1;
    } while (local_c < *(uint *)(param_1 + 0xc));
  }
  uVar3 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = uVar3;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar3 * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      uVar4 = *puVar1 & 0xfff00000;
      if ((((uVar4 == 0x74400000) || (uVar4 == 0x74500000)) || (uVar4 == 0x74600000)) ||
         (uVar4 == 0x74700000)) {
        FUN_005d4d65();
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0xc));
  }
  local_c = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = local_c;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_c * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      if (((*puVar1 & 0xfff00000) == 0x20900000) && (iVar2 = FUN_005d4297(), iVar2 < 0)) {
        return iVar2;
      }
      local_c = local_c + 1;
    } while (local_c < *(uint *)(param_1 + 0xc));
  }
  FUN_005d0e3e();
  local_c = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = local_c;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_c * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      if (((*puVar1 & 0xfff00000) == 0x20900000) && (iVar2 = FUN_005d3dbd(), iVar2 < 0)) {
        return iVar2;
      }
      local_c = local_c + 1;
    } while (local_c < *(uint *)(param_1 + 0xc));
  }
  local_c = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = local_c;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_c * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      if (((*puVar1 & 0xfff00000) == 0x11400000) && (iVar2 = FUN_005d11a0(), iVar2 < 0)) {
        return iVar2;
      }
      local_c = local_c + 1;
    } while (local_c < *(uint *)(param_1 + 0xc));
  }
  local_c = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = local_c;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_c * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      if (((*puVar1 & 0xfff00000) == 0x70300000) && (iVar2 = FUN_005d6279(0), iVar2 < 0)) {
        return iVar2;
      }
      local_c = local_c + 1;
    } while (local_c < *(uint *)(param_1 + 0xc));
  }
  FUN_005d0e3e();
  local_c = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      *(uint *)(param_1 + 0xfc) = local_c;
      puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_c * 4);
      *(uint **)(param_1 + 0x100) = puVar1;
      uVar3 = *puVar1 & 0xfff00000;
      if ((((uVar3 == 0x10300000) || (uVar3 == 0x10500000)) || (uVar3 == 0x10600000)) ||
         ((uVar3 == 0x10700000 || (uVar3 == 0x50000000)))) {
        iVar2 = FUN_005d2a19();
LAB_005b7acb:
        if (iVar2 < 0) {
          return iVar2;
        }
      }
      else if (uVar3 == 0x70300000) {
        iVar2 = FUN_005dda70();
        goto LAB_005b7acb;
      }
      local_c = local_c + 1;
    } while (local_c < *(uint *)(param_1 + 0xc));
  }
  FUN_005d0e3e();
  iVar2 = FUN_0059d020();
  if (((-1 < iVar2) && (iVar2 = FUN_005a2fdd(), -1 < iVar2)) &&
     ((iVar2 = FUN_005984bc(), -1 < iVar2 && (iVar2 = FUN_0059e361(), -1 < iVar2)))) {
    FUN_005d0e3e();
    iVar2 = 0;
  }
  return iVar2;
}



// --- FUN_005b817a @ 005b817a (1043 bytes) ---

void __thiscall FUN_005b817a(int *param_1,int param_2,uint *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  STRSAFE_LPSTR pszDest;
  int *piVar6;
  uint uVar7;
  char *pcVar8;
  undefined4 uVar9;
  uint local_5c [5];
  uint *local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  char *local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  char local_28 [31];
  undefined1 local_9;
  undefined4 local_8;
  
  local_8 = DAT_00d39fcc;
  local_48 = param_3;
  local_2c = (**(code **)(*param_1 + 0x54))(*(undefined4 *)(param_2 + 0x6c));
  uVar3 = (**(code **)(*param_1 + 0x58))(*(undefined4 *)(param_2 + 0x6c));
  if (param_1[0x56] != 0) {
    if (*(int *)(param_2 + 0x6c) == -1) goto LAB_005b83eb;
    if (local_2c != 0xffff) {
      if ((*(byte *)(*(int *)(param_1[4] + *(int *)(param_2 + 4) * 4) + 4) & 0x10) == 0) {
        puVar4 = (undefined4 *)FUN_005df47f(local_2c);
        uVar9 = *puVar4;
        pcVar8 = "o_%s%d";
      }
      else {
        puVar4 = (undefined4 *)FUN_005df47f(local_2c);
        uVar9 = *puVar4;
        pcVar8 = "v_%s%d";
      }
      FID_conflict__StringCbPrintfA(local_28,0x20,pcVar8,uVar9,uVar3);
      local_9 = 0;
      iVar5 = FUN_005cd8e7(local_28,*(undefined4 *)(param_2 + 0xc),1);
      if (iVar5 < 0) goto LAB_005b83eb;
      param_1[0x7c] = param_1[0x7c] + 1;
      if (((((*(byte *)(param_1 + 0x33) & 1) != 0) && (iVar5 = *(int *)(param_2 + 0x60), iVar5 != 0)
           ) && (*(int *)(iVar5 + 4) == 6)) &&
         (local_3c = *(uint *)(iVar5 + 0x14), *(int *)(local_3c + 4) == 3)) {
        local_38 = *(char **)(local_3c + 0x18);
        pcVar8 = local_38 + 1;
        do {
          cVar1 = *local_38;
          local_38 = local_38 + 1;
        } while (cVar1 != '\0');
        local_38 = local_38 + (3 - (int)pcVar8);
        pszDest = (STRSAFE_LPSTR)FUN_00401370(local_38);
        if (pszDest != (STRSAFE_LPSTR)0x0) {
          FID_conflict__StringCbPrintfA
                    (pszDest,(size_t)local_38,"n_%s",*(undefined4 *)(local_3c + 0x18));
          local_3c = FUN_005cd8e7(pszDest,*(undefined4 *)(param_2 + 0xc),1);
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(pszDest);
        }
        goto LAB_005b83eb;
      }
    }
    if (local_48 != (uint *)0x0) {
      *local_48 = *(uint *)(param_2 + 0x6c);
    }
    goto LAB_005b83eb;
  }
  local_34 = 0;
  switch(local_2c) {
  case 0:
    goto LAB_005b83eb;
  case 1:
    local_2c = 0;
    break;
  case 2:
    local_2c = 1;
    break;
  case 3:
    local_2c = 2;
    break;
  case 4:
    local_2c = 3;
    break;
  case 5:
    local_2c = 4;
    break;
  case 6:
    local_2c = 5;
    break;
  case 7:
    local_2c = 6;
    break;
  case 8:
    local_2c = 7;
    break;
  case 9:
    local_2c = 8;
    if (uVar3 != 0) goto switchD_005b82f5_caseD_f;
    goto LAB_005b8308;
  case 10:
    local_2c = 9;
    break;
  case 0xb:
    local_2c = 10;
    break;
  case 0xc:
    local_2c = 0xb;
    break;
  case 0xd:
    local_2c = 0xc;
    break;
  case 0xe:
    local_2c = 0xd;
    break;
  default:
    goto switchD_005b82f5_caseD_f;
  case 0x11:
    local_2c = 0x80000000;
    local_34 = 1;
    break;
  case 0x12:
    local_2c = 0x80000000;
  }
  if (uVar3 < 0x10) {
LAB_005b8308:
    local_2c = local_2c | (uVar3 | 0xffff8000) << 0x10;
    local_3c = 0;
    if ((*(byte *)(param_2 + 3) & 1) != 0) {
      local_3c = 0x400000;
    }
    iVar5 = FUN_005e00b6(0x1f);
    if ((-1 < iVar5) && (iVar5 = FUN_005ddf1d(local_2c), -1 < iVar5)) {
      if ((*(byte *)(*(int *)(param_1[4] + *(int *)(param_2 + 4) * 4) + 4) & 0x10) == 0) {
        iVar5 = (**(code **)(*param_1 + 0x84))(param_2,&local_40,&local_44,&local_34);
        if (iVar5 < 0) goto LAB_005b83eb;
        local_34 = 0;
      }
      else {
        local_34 = local_34 | (param_1[0x1c] << 0x19) >> 0x1f;
        iVar5 = (**(code **)(*param_1 + 0x88))(param_2,&local_40,&local_44);
        if (iVar5 < 0) goto LAB_005b83eb;
      }
      local_5c[4] = 0;
      local_38 = (char *)0x0;
      local_5c[0] = 0xffffffff;
      local_5c[1] = 0xffffffff;
      local_5c[2] = 0xffffffff;
      local_5c[3] = 0xffffffff;
      if (param_1[2] != 0) {
        iVar5 = *(int *)(param_2 + 4);
        piVar6 = (int *)param_1[5];
        do {
          iVar2 = *piVar6;
          if (((iVar5 == *(int *)(iVar2 + 4)) && (*(int *)(param_2 + 8) == *(int *)(iVar2 + 8))) &&
             (*(int *)(param_2 + 0xc) == *(int *)(iVar2 + 0xc))) {
            local_5c[*(int *)(iVar2 + 0x10)] = (uint)local_38;
          }
          local_38 = local_38 + 1;
          piVar6 = piVar6 + 1;
        } while (local_38 < (char *)param_1[2]);
      }
      uVar7 = 0;
      uVar3 = local_5c[4];
      do {
        if (local_5c[uVar7] != 0xffffffff) {
          local_5c[uVar3] = local_5c[uVar7];
          uVar3 = uVar3 + 1;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < 4);
      iVar5 = (**(code **)(*param_1 + 0x70))(local_5c,uVar3,&local_30,local_34);
      if (-1 < iVar5) {
        uVar7 = (**(code **)(*param_1 + 0x50))(4,0);
        uVar3 = local_2c;
        if ((local_2c & 0x7fffffff) == uVar7) {
          local_30 = local_30 | 0xf0000;
        }
        local_30 = local_30 & 0xffefffff;
        if (((*(byte *)(param_1 + 0x1c) & 0x40) == 0) &&
           (((*(byte *)(param_1 + 0x33) & 0x20) != 0 || ((*(byte *)(param_2 + 3) & 2) != 0)))) {
          local_30 = local_30 | 0x200000;
        }
        iVar5 = (**(code **)(*param_1 + 100))
                          (((local_44 | 0xfffffff8) << 0x14 | local_44 & 0x18) << 8 |
                           local_40 & 0x7ff | local_3c,local_30,0);
        if ((((-1 < iVar5) && (iVar5 = (**(code **)(*param_1 + 0x60))(), -1 < iVar5)) &&
            (iVar5 = FUN_005d9446(), -1 < iVar5)) && (local_48 != (uint *)0x0)) {
          *local_48 = uVar3;
        }
      }
    }
  }
  else {
switchD_005b82f5_caseD_f:
  }
LAB_005b83eb:
  __security_check_cookie(local_8);
  return;
}



// --- FUN_005b85eb @ 005b85eb (136 bytes) ---

void __thiscall FUN_005b85eb(int *param_1,int param_2,STRSAFE_LPSTR param_3,size_t param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if ((*(int *)(param_2 + 4) == param_1[0x20]) || (*(int *)(param_2 + 4) == param_1[0x21])) {
    uVar1 = (**(code **)(*param_1 + 0x54))(*(undefined4 *)(param_2 + 0x6c));
    puVar2 = (undefined4 *)FUN_005d96cb(&PTR_s_Tessfactor_00c80af8,uVar1);
    if (puVar2[4] != -1) {
      uVar1 = (**(code **)(*param_1 + 0x58))(*(undefined4 *)(param_2 + 0x6c));
      FID_conflict__StringCbPrintfA
                (param_3,param_4,"%s%s%u",**(undefined4 **)(param_1[4] + *(int *)(param_2 + 4) * 4),
                 *puVar2,uVar1);
      param_3[param_4 - 1] = '\0';
      return;
    }
  }
  FUN_005a259e(param_2,param_3,param_4);
  return;
}



// --- FUN_005b8673 @ 005b8673 (61 bytes) ---

undefined4 FUN_005b8673(int param_1)

{
  undefined4 uVar1;
  
  if ((((param_1 == 0x60500000) || (param_1 == 0x60a00000)) || (param_1 == 0x60000000)) ||
     (((param_1 == 0x72e00000 || (param_1 == 0x60700000)) || (param_1 == 0x60f00000)))) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// --- FUN_005b870c @ 005b870c (58 bytes) ---

void __fastcall FUN_005b870c(int param_1)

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
  *(undefined4 *)(param_1 + 0x220) = 0;
  *(undefined4 *)(param_1 + 0x224) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 0x22c));
}



// --- FUN_005b881f @ 005b881f (223 bytes) ---

undefined4 __fastcall FUN_005b881f(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint local_10;
  int *local_c;
  uint local_8;
  
  local_10 = *(uint *)(param_1 + 0x4c);
  if (local_10 < *(uint *)(param_1 + 0x224)) {
    local_c = (int *)(*(int *)(param_1 + 0x230) + local_10 * 4);
    do {
      puVar2 = (uint *)*local_c;
      if ((((puVar2 != (uint *)0x0) && (*puVar2 != 0)) &&
          ((iVar3 = *(int *)(param_1 + 0x14),
           *(int *)(*(int *)(iVar3 + *(int *)puVar2[4] * 4) + 4) != *(int *)(param_1 + 0x84) ||
           ((*puVar2 & 0xfff00000) != 0x10000000)))) && (local_8 = 0, puVar2[1] != 0)) {
        piVar5 = (int *)puVar2[2];
        do {
          iVar4 = *(int *)(iVar3 + *piVar5 * 4);
          puVar1 = (uint *)(iVar4 + 0x3c);
          for (; *(int *)(iVar4 + 0x38) != -1; iVar4 = *(int *)(iVar3 + *(int *)(iVar4 + 0x38) * 4))
          {
          }
          if ((*(char *)(iVar4 + 0x6c) == '\x03') &&
             (((*(uint *)(iVar4 + 0x3c) | *puVar1) & 0x200) == 0)) {
            FUN_005a26d0(param_1,puVar2[0xf],0x1263,
                         "texcoord inputs used directly (that is, other than sampling from textures) in shader body in ps_1_%i are always clamped from 0 to 1"
                         ,*(uint *)(param_1 + 200) & 0xff);
            return 0;
          }
          local_8 = local_8 + 1;
          piVar5 = piVar5 + 1;
        } while (local_8 < puVar2[1]);
      }
      local_10 = local_10 + 1;
      local_c = local_c + 1;
    } while (local_10 < *(uint *)(param_1 + 0x224));
  }
  return 0;
}



// --- FUN_005b88fe @ 005b88fe (388 bytes) ---

undefined4 __fastcall FUN_005b88fe(int param_1)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  bool bVar7;
  uint uVar8;
  int *piVar9;
  int local_c;
  uint local_8;
  
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) +
                           *(int *)(*(int *)(*(int *)(param_1 + 0x100) + 8) + 0x1c) * 4) + 0x48);
  if (iVar1 == -1) {
    return 1;
  }
  puVar2 = *(uint **)(*(int *)(param_1 + 0x18) + iVar1 * 4);
  uVar8 = *puVar2 & 0xfff00000;
  if ((uVar8 != 0x10000000) && (uVar8 != 0x50000000)) {
    return 1;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x100) + 8);
  local_c = -1;
  iVar3 = *(int *)(iVar1 + 0x18);
  iVar4 = *(int *)(*(int *)(param_1 + 0x14) + iVar3 * 4);
  iVar5 = *(int *)(iVar4 + 0x48);
  if ((((iVar5 != -1) && (*(int *)(iVar4 + 0x3c) == 0)) &&
      (puVar6 = *(uint **)(*(int *)(param_1 + 0x18) + iVar5 * 4),
      (*puVar6 & 0xfff00000) == 0x10000000)) && (local_8 = 0, puVar6[1] != 0)) {
    do {
      if (*(int *)(puVar6[4] + local_8 * 4) == iVar3) {
        local_c = *(int *)(local_8 * 4 + puVar6[2]);
      }
      local_8 = local_8 + 1;
    } while (local_8 < puVar6[1]);
  }
  bVar7 = false;
  if (uVar8 == 0x10000000) {
    uVar8 = 0;
    if (puVar2[1] == 0) {
      return 1;
    }
    do {
      iVar4 = *(int *)(puVar2[2] + uVar8 * 4);
      if ((iVar4 == iVar3) && (*(int *)(puVar2[4] + uVar8 * 4) == *(int *)(iVar1 + 0x1c))) {
        bVar7 = true;
      }
      if ((iVar4 == local_c) && (*(int *)(puVar2[4] + uVar8 * 4) == *(int *)(iVar1 + 0x1c))) {
        bVar7 = true;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < puVar2[1]);
  }
  else {
    uVar8 = puVar2[1];
    if (uVar8 == 0) {
      return 1;
    }
    piVar9 = (int *)puVar2[4];
    do {
      if (local_c == *piVar9) {
        bVar7 = true;
      }
      piVar9 = piVar9 + 1;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  if (!bVar7) {
    return 1;
  }
  **(undefined4 **)(param_1 + 0x100) = 0x72e00003;
  *(undefined4 *)(*(int *)(param_1 + 0x100) + 4) = 6;
  iVar1 = *(int *)(*(int *)(param_1 + 0x100) + 8);
  *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar1 + 0x10);
  iVar1 = *(int *)(*(int *)(param_1 + 0x100) + 8);
  *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar1 + 0x14);
  iVar1 = *(int *)(*(int *)(param_1 + 0x100) + 8);
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar1 + 0x18);
  return 0;
}



// --- FUN_005b8a82 @ 005b8a82 (648 bytes) ---

undefined4 __fastcall FUN_005b8a82(int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  bool bVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  uint local_20;
  uint local_18;
  int *local_c;
  uint local_8;
  
  puVar1 = *(uint **)(param_1 + 0x100);
  if (((*puVar1 & 0xfffff) == 4) && (puVar1[1] == 4)) {
    piVar12 = (int *)puVar1[2];
    iVar2 = piVar12[3];
    local_c = *(int **)(*(int *)(param_1 + 0x100) + 8);
    local_8 = 0;
    piVar9 = local_c + 3;
    do {
      if (*local_c == *piVar9) goto LAB_005b8c0e;
      local_8 = local_8 + 1;
      local_c = local_c + 1;
    } while (local_8 < 3);
    iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar2 * 4) + 0x48);
    local_20 = -1;
    if (((iVar3 != -1) &&
        (puVar4 = *(uint **)(*(int *)(param_1 + 0x18) + iVar3 * 4),
        (*puVar4 & 0xfff00000) == 0x10000000)) && (local_8 = 0, puVar4[3] != 0)) {
      do {
        if (iVar2 == *(int *)(puVar4[4] + local_8 * 4)) {
          local_20 = *(int *)(local_8 * 4 + puVar4[2]);
        }
        local_8 = local_8 + 1;
      } while (local_8 < puVar4[3]);
    }
    uVar13 = 0;
    piVar9 = piVar12;
    do {
      if (*piVar9 == local_20) {
LAB_005b8c0e:
        *puVar1 = 0x11000003;
        return 0;
      }
      uVar13 = uVar13 + 1;
      piVar9 = piVar9 + 1;
    } while (uVar13 < 3);
    local_20 = 0;
    local_c = piVar12;
    do {
      iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + *local_c * 4) + 0x48);
      if (iVar5 != -1) {
        puVar4 = *(uint **)(*(int *)(param_1 + 0x18) + iVar3 * 4);
        puVar6 = *(uint **)(*(int *)(param_1 + 0x18) + iVar5 * 4);
        if (((*puVar4 ^ *puVar6) & 0xfff00000) == 0) {
          uVar14 = *puVar4 & 0xfffff;
          uVar13 = *puVar6 & 0xfffff;
          if (((uVar14 != 0) && (uVar13 != 0)) &&
             ((uVar10 = puVar4[1] / uVar14, uVar10 == puVar6[1] / uVar13 &&
              ((uVar14 == puVar4[3] && (uVar7 = puVar6[3], uVar13 == uVar7)))))) {
            local_18 = 0xffffffff;
            local_8 = 0;
            if (uVar7 != 0) {
              piVar9 = (int *)puVar6[4];
              do {
                if (*piVar9 == *local_c) {
                  local_18 = local_8;
                  break;
                }
                local_8 = local_8 + 1;
                piVar9 = piVar9 + 1;
              } while (local_8 < uVar7);
            }
            uVar11 = 0;
            if (uVar7 != 0) {
              piVar9 = (int *)puVar4[4];
LAB_005b8c2b:
              if (*piVar9 != iVar2) goto code_r0x005b8c32;
              if ((uVar11 != 0xffffffff) && (local_18 != 0xffffffff)) {
                bVar8 = true;
                if (uVar10 != 0) {
                  piVar9 = (int *)(puVar4[2] + uVar11 * 4);
                  piVar12 = (int *)(puVar6[2] + local_18 * 4);
                  do {
                    if (*piVar9 != *piVar12) {
                      bVar8 = false;
                    }
                    piVar12 = piVar12 + uVar13;
                    piVar9 = piVar9 + uVar14;
                    uVar10 = uVar10 - 1;
                  } while (uVar10 != 0);
                  if (!bVar8) goto LAB_005b8c8d;
                }
                **(undefined4 **)(param_1 + 0x100) = 0x11000003;
                *(undefined4 *)(*(int *)(param_1 + 0x100) + 4) = 3;
                *(undefined4 *)(*(int *)(param_1 + 0x100) + 0xc) = 3;
                return 0;
              }
            }
          }
        }
      }
LAB_005b8c8d:
      local_20 = local_20 + 1;
      local_c = local_c + 1;
    } while (local_20 < 3);
    FUN_005a263e(param_1,puVar1[0xf],0x11c0,"Clip must be from a 3 vector in ps_1_%i",
                 *(uint *)(param_1 + 200) & 0xff);
  }
  else {
    FUN_005a263e(param_1,puVar1[0xf],0x12d4,"internal error: malformed clip found");
  }
  return 0x80004005;
code_r0x005b8c32:
  uVar11 = uVar11 + 1;
  piVar9 = piVar9 + 1;
  if (puVar6[3] <= uVar11) goto LAB_005b8c8d;
  goto LAB_005b8c2b;
}



// --- FUN_005b8d0a @ 005b8d0a (122 bytes) ---

int __fastcall FUN_005b8d0a(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined1 local_58 [64];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_18 = 0;
  iVar2 = 1;
  local_14 = 1;
  local_10 = 2;
  local_c = 3;
  if ((**(uint **)(param_1 + 0x100) & 0xfffff) == 3) {
    iVar2 = FUN_005cfea4(*(uint **)(param_1 + 0x100),&DAT_00c82000,local_58,&local_8,&local_f8,
                         &local_18,3,1);
    if (iVar2 == 0) {
      puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x100) + 8);
      *puVar1 = local_f8;
      puVar1[1] = uStack_f4;
      puVar1[2] = uStack_f0;
      iVar2 = 0;
    }
  }
  return iVar2;
}



// --- FUN_005b8d84 @ 005b8d84 (300 bytes) ---

undefined4 __fastcall FUN_005b8d84(int param_1)

{
  byte *pbVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint local_c;
  uint local_8;
  
  if (((**(uint **)(param_1 + 0x100) & 0xfff00000) == 0x10000000) &&
     ((*(uint *)(param_1 + 200) & 0xffff) < 0x104)) {
    puVar3 = *(uint **)(param_1 + 0x100);
    uVar4 = *puVar3;
    iVar6 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)puVar3[2] * 4);
    iVar5 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)puVar3[4] * 4);
    if ((*(int *)(iVar6 + 0x3c) == 0) &&
       ((((*(byte *)(iVar5 + 0x3d) & 2) != 0 && (*(char *)(iVar6 + 0x6c) == '\x03')) &&
        (*(int *)(iVar5 + 4) == *(int *)(param_1 + 0x88))))) {
      local_c = 0;
      if ((uVar4 & 0xfffff) != 0) {
        do {
          iVar6 = local_c * 4;
          pbVar1 = (byte *)(*(int *)(*(int *)(param_1 + 0x14) +
                                    *(int *)(iVar6 + *(int *)(*(int *)(param_1 + 0x100) + 8)) * 4) +
                           0x3d);
          *pbVar1 = *pbVar1 | 2;
          for (uVar7 = *(uint *)(param_1 + 0xfc); uVar7 < *(uint *)(param_1 + 0xc);
              uVar7 = uVar7 + 1) {
            iVar5 = *(int *)(*(int *)(param_1 + 0x18) + uVar7 * 4);
            local_8 = 0;
            if (*(int *)(iVar5 + 4) != 0) {
              do {
                piVar2 = (int *)(*(int *)(iVar5 + 8) + local_8 * 4);
                if (*piVar2 == *(int *)(iVar6 + *(int *)(*(int *)(param_1 + 0x100) + 0x10))) {
                  *piVar2 = *(int *)(iVar6 + *(int *)(*(int *)(param_1 + 0x100) + 8));
                }
                local_8 = local_8 + 1;
              } while (local_8 < *(uint *)(iVar5 + 4));
            }
          }
          local_c = local_c + 1;
        } while (local_c < (uVar4 & 0xfffff));
      }
      **(undefined4 **)(param_1 + 0x100) = 0;
    }
  }
  return 0;
}



// --- FUN_005b8eb0 @ 005b8eb0 (506 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_005b8eb0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  uint local_10;
  int *local_c;
  int local_8;
  
  if ((**(uint **)(param_1 + 0x100) & 0xfff00000) == 0x10100000) {
    iVar1 = *(int *)(param_1 + 0x14);
    uVar5 = **(uint **)(param_1 + 0x100) & 0xfffff;
    bVar8 = (*(uint *)(*(int *)(*(int *)(param_1 + 0x10) +
                               *(int *)(*(int *)(iVar1 + *(int *)(*(uint **)(param_1 + 0x100))[2] *
                                                         4) + 4) * 4) + 4) & 0x200) != 0;
    if (((*(byte *)(param_1 + 0x6e) & 2) != 0) && (uVar5 != 0)) {
      local_c = (int *)(*(uint **)(param_1 + 0x100))[2];
      local_10 = uVar5;
      do {
        iVar2 = *(int *)(iVar1 + *local_c * 4);
        if ((*(uint *)(iVar2 + 0x3c) & 0x200) != 0) {
          bVar8 = true;
        }
        if (*(int *)(iVar2 + 0x38) != -1) {
          iVar2 = *(int *)(iVar1 + *(int *)(iVar2 + 0x38) * 4);
        }
        if ((*(uint *)(iVar2 + 0x3c) & 0x200) != 0) {
          bVar8 = true;
        }
        local_c = local_c + 1;
        local_10 = local_10 - 1;
      } while (local_10 != 0);
    }
    if (bVar8) {
      iVar1 = FUN_005970af();
      if (iVar1 == 0) {
        local_8 = 0;
      }
      else {
        local_8 = FUN_00596c15();
      }
      if (local_8 == 0) {
        iVar1 = -0x7ff8fff2;
      }
      else {
        iVar1 = FUN_005970fa(uVar5 | 0x20500000,uVar5 * 2,uVar5,0);
        if ((-1 < iVar1) && (iVar1 = FUN_00596c4b(), -1 < iVar1)) {
          iVar1 = FUN_0059797a(&DAT_00c76c34,0x311,1,4);
          if ((iVar1 == -1) || (iVar1 = FUN_005979d3(iVar1,0,0,_DAT_00c45680), iVar1 == -1)) {
            iVar1 = -0x7ff8fff2;
          }
          else {
            iVar2 = uVar5 << 2;
            puVar6 = *(undefined4 **)(*(int *)(param_1 + 0x100) + 8);
            puVar7 = *(undefined4 **)(local_8 + 8);
            for (uVar3 = uVar5; uVar3 != 0; uVar3 = uVar3 - 1) {
              *puVar7 = *puVar6;
              puVar6 = puVar6 + 1;
              puVar7 = puVar7 + 1;
            }
            for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
              *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
              puVar6 = (undefined4 *)((int)puVar6 + 1);
              puVar7 = (undefined4 *)((int)puVar7 + 1);
            }
            puVar6 = *(undefined4 **)(*(int *)(param_1 + 0x100) + 0x10);
            puVar7 = *(undefined4 **)(local_8 + 0x10);
            for (uVar3 = uVar5; uVar3 != 0; uVar3 = uVar3 - 1) {
              *puVar7 = *puVar6;
              puVar6 = puVar6 + 1;
              puVar7 = puVar7 + 1;
            }
            for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
              *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
              puVar6 = (undefined4 *)((int)puVar6 + 1);
              puVar7 = (undefined4 *)((int)puVar7 + 1);
            }
            for (; uVar5 != 0; uVar5 = uVar5 - 1) {
              *(int *)(iVar2 + *(int *)(local_8 + 8)) = iVar1;
              iVar2 = iVar2 + 4;
            }
            iVar1 = 0;
            if (*(int *)(*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0xfc) * 4) != 0) {
              FUN_005845ef();
            }
            *(int *)(*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0xfc) * 4) = local_8;
            local_8 = 0;
          }
        }
        if (local_8 != 0) {
          FUN_005845ef();
        }
      }
    }
    else {
      iVar1 = 0;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}



// --- FUN_005b90aa @ 005b90aa (578 bytes) ---

undefined4 __fastcall FUN_005b90aa(int param_1)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int local_24;
  int local_20;
  int *local_1c;
  int *local_18;
  uint local_10;
  uint local_c;
  uint local_8;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x230) + -4 + *(int *)(param_1 + 0x224) * 4);
  if ((piVar1 != (int *)0x0) && (*piVar1 == 0x10000004)) {
    uVar7 = 0;
    do {
      iVar8 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(uVar7 + piVar1[4]) * 4);
      if (*(int *)(iVar8 + 4) != *(int *)(param_1 + 0x84)) {
        return 0;
      }
      if (*(int *)(iVar8 + 0x3c) != 0) {
        return 0;
      }
      if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x14) + *(int *)(uVar7 + piVar1[2]) * 4) + 0x3e) &
          0x1f) != 0) {
        return 0;
      }
      uVar7 = uVar7 + 4;
    } while (uVar7 < 0x10);
    local_c = 0;
    local_1c = (int *)piVar1[2];
    local_8 = *(int *)(param_1 + 0x224) - 1;
    bVar3 = true;
    do {
      uVar7 = 0;
      bVar2 = false;
      if (local_8 != 0) {
        local_18 = *(int **)(param_1 + 0x230);
        do {
          piVar4 = (int *)*local_18;
          if ((piVar4 != (int *)0x0) && (*piVar4 != 0)) {
            iVar8 = piVar4[3];
            if (iVar8 != 0) {
              piVar4 = (int *)piVar4[4];
              do {
                if (*piVar4 == *local_1c) {
                  bVar2 = true;
                }
                piVar4 = piVar4 + 1;
                iVar8 = iVar8 + -1;
              } while (iVar8 != 0);
            }
            if (bVar2) break;
          }
          local_18 = local_18 + 1;
          uVar7 = uVar7 + 1;
        } while (uVar7 < local_8);
      }
      if ((*(uint *)(param_1 + 200) & 0xffff) == 0x104) {
        if ((uVar7 < *(uint *)(param_1 + 0x4c)) && (uVar7 != 0)) {
LAB_005b91af:
          bVar3 = false;
        }
      }
      else if (uVar7 < *(uint *)(param_1 + 0x4c)) goto LAB_005b91af;
      if (!bVar2) {
        return 0;
      }
      uVar7 = uVar7 + 1;
      if (uVar7 < local_8) {
        local_18 = (int *)(*(int *)(param_1 + 0x230) + uVar7 * 4);
        local_24 = local_8 - uVar7;
        do {
          piVar4 = (int *)*local_18;
          if ((piVar4 != (int *)0x0) && (*piVar4 != 0)) {
            local_20 = piVar4[3];
            if (local_20 != 0) {
              piVar5 = (int *)piVar4[4];
              do {
                iVar8 = *(int *)(*(int *)(param_1 + 0x14) + *piVar5 * 4);
                if (((*(int *)(iVar8 + 4) == *(int *)(param_1 + 0x88)) &&
                    (*(uint *)(iVar8 + 0x10) == local_c)) && (*(int *)(iVar8 + 0xc) == 0)) {
                  bVar3 = false;
                }
                piVar5 = piVar5 + 1;
                local_20 = local_20 + -1;
              } while (local_20 != 0);
            }
            local_20 = piVar4[1];
            if (local_20 != 0) {
              piVar4 = (int *)piVar4[2];
              do {
                iVar8 = *(int *)(*(int *)(param_1 + 0x14) + *piVar4 * 4);
                if (((*(int *)(iVar8 + 4) == *(int *)(param_1 + 0x88)) &&
                    (*(uint *)(iVar8 + 0x10) == local_c)) && (*(int *)(iVar8 + 0xc) == 0)) {
                  bVar3 = false;
                }
                piVar4 = piVar4 + 1;
                local_20 = local_20 + -1;
              } while (local_20 != 0);
            }
          }
          local_18 = local_18 + 1;
          local_24 = local_24 + -1;
        } while (local_24 != 0);
      }
      local_c = local_c + 1;
      local_1c = local_1c + 1;
    } while (local_c < 4);
    uVar7 = 0;
    if (bVar3) {
      do {
        local_10 = 0;
        if (local_8 != 0) {
          do {
            uVar6 = 0;
            piVar4 = *(int **)(*(int *)(param_1 + 0x230) + local_10 * 4);
            if (((piVar4 != (int *)0x0) && (*piVar4 != 0)) && (piVar4[3] != 0)) {
              do {
                iVar8 = *(int *)(piVar4[4] + uVar6 * 4);
                if (iVar8 == *(int *)(uVar7 + piVar1[2])) {
                  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + iVar8 * 4) + 0xc) = 0;
                }
                uVar6 = uVar6 + 1;
              } while (uVar6 < (uint)piVar4[3]);
            }
            local_10 = local_10 + 1;
            local_8 = *(int *)(param_1 + 0x224) - 1;
          } while (local_10 < local_8);
        }
        uVar7 = uVar7 + 4;
      } while (uVar7 < 0x10);
      *piVar1 = 0;
    }
  }
  return 0;
}



// --- FUN_005b92ec @ 005b92ec (435 bytes) ---

int __fastcall FUN_005b92ec(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint local_14;
  int local_10;
  uint local_8;
  
  local_8 = 0;
  if (*(int *)(param_1 + 0x4c) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)(param_1 + 0x230) + local_8 * 4);
      if (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1 & 0xfff00000;
        if ((uVar2 != 0x72100000) && (uVar2 != 0)) {
          uVar5 = *puVar1 & 0xfffff;
          local_10 = (-(uint)(uVar2 != 0x11000000) & uVar5) * 4;
          if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                                 *(int *)(*(int *)(*(int *)(param_1 + 0x14) +
                                                  *(int *)(local_10 + puVar1[2]) * 4) + 4) * 4) + 5)
              & 2) != 0) {
            iVar3 = FUN_005970af();
            if (iVar3 == 0) {
              iVar3 = 0;
            }
            else {
              iVar3 = FUN_00596c15();
            }
            if (iVar3 == 0) {
              return -0x7ff8fff2;
            }
            iVar4 = FUN_005970fa(uVar5 | 0x10000000,uVar5,uVar5,0);
            if ((iVar4 < 0) || (iVar4 = FUN_00596c4b(), iVar4 < 0)) {
LAB_005b9492:
              FUN_005845ef();
              return iVar4;
            }
            local_14 = 0;
            if (uVar5 != 0) {
              do {
                iVar4 = FUN_005979d3(*(undefined4 *)(param_1 + 0x88),0,local_14,0);
                *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + iVar4 * 4) + 0x3c) = 0;
                *(int *)(*(int *)(iVar3 + 0x10) + local_14 * 4) = iVar4;
                *(undefined4 *)(*(int *)(iVar3 + 8) + local_14 * 4) =
                     *(undefined4 *)
                      (local_10 + *(int *)(*(int *)(*(int *)(param_1 + 0x230) + local_8 * 4) + 8));
                local_14 = local_14 + 1;
                *(int *)(local_10 + *(int *)(*(int *)(*(int *)(param_1 + 0x230) + local_8 * 4) + 8))
                     = iVar4;
                local_10 = local_10 + 4;
              } while (local_14 < uVar5);
            }
            puVar1 = (uint *)(param_1 + 0x220);
            if (0x1ff < *puVar1) {
              iVar4 = -0x7ff8fff2;
              goto LAB_005b9492;
            }
            *(int *)(*(int *)(param_1 + 0x22c) + *puVar1 * 4) = iVar3;
            *puVar1 = *puVar1 + 1;
            iVar4 = FUN_005978c0();
            if (iVar4 < 0) goto LAB_005b9492;
          }
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(uint *)(param_1 + 0x4c));
  }
  return 0;
}



// --- FUN_005b949f @ 005b949f (416 bytes) ---

int __fastcall FUN_005b949f(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint local_10;
  uint local_8;
  
  uVar2 = *(uint *)(param_1 + 0xc);
  iVar3 = FUN_005970af(0x74);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00596c15();
  }
  if (iVar3 == 0) {
    iVar4 = -0x7ff8fff2;
  }
  else {
    iVar4 = FUN_005970fa(0x10000004,4,4,0);
    if (-1 < iVar4) {
      local_8 = 0xffffffff;
      uVar6 = 0;
      if (*(int *)(param_1 + 8) != 0) {
        do {
          iVar4 = uVar6 * 4;
          if (*(int *)(*(int *)(iVar4 + *(int *)(param_1 + 0x14)) + 4) == *(int *)(param_1 + 0x84))
          {
            *(uint *)(*(int *)(iVar3 + 8) +
                     *(int *)(*(int *)(iVar4 + *(int *)(param_1 + 0x14)) + 0x10) * 4) = uVar6;
            *(undefined4 *)(*(int *)(iVar4 + *(int *)(param_1 + 0x14)) + 4) =
                 *(undefined4 *)(param_1 + 0x88);
            *(undefined4 *)(*(int *)(iVar4 + *(int *)(param_1 + 0x14)) + 0xc) = 0xffffffff;
            local_8 = *(undefined4 *)(*(int *)(iVar4 + *(int *)(param_1 + 0x14)) + 0x6c);
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(uint *)(param_1 + 8));
      }
      uVar6 = 0;
      do {
        uVar5 = FUN_005979d3(*(undefined4 *)(param_1 + 0x84),0,uVar6,0);
        *(undefined4 *)(*(int *)(iVar3 + 0x10) + uVar6 * 4) = uVar5;
        if (*(int *)(*(int *)(iVar3 + 0x10) + uVar6 * 4) == -1) {
          iVar4 = -0x7ff8fff2;
          goto LAB_005b959c;
        }
        iVar4 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(*(int *)(iVar3 + 0x10) + uVar6 * 4) * 4
                        );
        *(undefined4 *)(iVar4 + 0x3c) = 0;
        uVar6 = uVar6 + 1;
        *(uint *)(iVar4 + 0x6c) = local_8;
      } while (uVar6 < 4);
      iVar4 = FUN_005978c0();
      if (-1 < iVar4) {
        local_10 = 0;
        if (uVar2 != 0) {
          do {
            iVar4 = *(int *)(*(int *)(param_1 + 0x18) + local_10 * 4);
            if ((((iVar4 != 0) && (uVar6 = *(uint *)(iVar4 + 0xc), uVar6 != 0)) &&
                (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + **(int **)(iVar4 + 0x10) * 4) + 4) ==
                 *(int *)(param_1 + 0x84))) && (local_8 = 0, uVar6 != 0)) {
              do {
                uVar7 = 0;
                do {
                  piVar1 = (int *)(*(int *)(iVar4 + 0x10) + local_8 * 4);
                  if (*piVar1 == *(int *)(uVar7 + *(int *)(iVar3 + 0x10))) {
                    *piVar1 = *(int *)(uVar7 + *(int *)(iVar3 + 8));
                  }
                  uVar7 = uVar7 + 4;
                } while (uVar7 < 0x10);
                local_8 = local_8 + 1;
              } while (local_8 < uVar6);
            }
            local_10 = local_10 + 1;
          } while (local_10 < uVar2);
        }
        return 0;
      }
    }
LAB_005b959c:
    FUN_005845ef();
  }
  return iVar4;
}



// --- FUN_005b963f @ 005b963f (49 bytes) ---

undefined4 FUN_005b963f(int *param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  param_2 = param_2 - (int)param_1;
  while ((*param_1 == -1 || (*param_1 == *(int *)(param_2 + (int)param_1)))) {
    uVar1 = uVar1 + 1;
    param_1 = param_1 + 1;
    if (3 < uVar1) {
      return 1;
    }
  }
  return 0;
}



// --- FUN_005b9670 @ 005b9670 (91 bytes) ---

undefined4 FUN_005b9670(int param_1,int *param_2,uint param_3)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint local_8;
  
  local_8 = 0;
  if (param_3 != 0) {
    piVar3 = &DAT_00c81228;
    do {
      bVar1 = true;
      iVar4 = 4;
      piVar2 = param_2;
      do {
        if ((*(int *)((param_1 - (int)param_2) + (int)piVar2) != *piVar3) && (*piVar2 != -1)) {
          bVar1 = false;
        }
        piVar3 = piVar3 + 1;
        piVar2 = piVar2 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      if (bVar1) {
        return 1;
      }
      local_8 = local_8 + 1;
    } while (local_8 < param_3);
  }
  return 0;
}



// --- FUN_005b96cb @ 005b96cb (120 bytes) ---

undefined4 __thiscall FUN_005b96cb(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int local_18 [4];
  undefined4 local_8;
  
  local_8 = 0;
  local_18[0] = 0;
  local_18[1] = 0;
  local_18[2] = 0;
  uVar7 = *(uint *)(param_2 + 0xc);
  uVar8 = 0;
  if (uVar7 != 0) {
    iVar1 = *(int *)(param_1 + 0x14);
    piVar6 = *(int **)(param_2 + 0x10);
    do {
      uVar2 = *(uint *)(*(int *)(iVar1 + *piVar6 * 4) + 0x10);
      if (3 < uVar2) {
        return 0;
      }
      uVar8 = uVar8 + 1;
      piVar6 = piVar6 + 1;
      local_18[uVar2] = 1;
    } while (uVar8 < uVar7);
  }
  uVar7 = 0;
  bVar4 = true;
  bVar5 = false;
  do {
    bVar3 = true;
    if (local_18[uVar7] != 0) {
      bVar4 = false;
      bVar3 = bVar5;
    }
    uVar7 = uVar7 + 1;
    bVar5 = bVar3;
  } while (uVar7 < 3);
  if ((bVar3) && (!bVar4)) {
    local_8 = 1;
  }
  return local_8;
}



// --- FUN_005b9743 @ 005b9743 (981 bytes) ---

int __fastcall FUN_005b9743(int param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  undefined4 uVar9;
  uint *puVar10;
  int iVar11;
  bool bVar12;
  int local_ec [20];
  uint local_9c [12];
  int local_6c [4];
  undefined4 local_5c [4];
  int local_4c [4];
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint *local_2c;
  uint local_28;
  uint local_24;
  uint *local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_c = 0;
  local_34 = *(uint *)(param_1 + 0x4c);
  local_3c = *(uint *)(param_1 + 0x224);
  bVar12 = local_34 < *(uint *)(param_1 + 0x224);
  do {
    local_c = 0;
    if (!bVar12) {
      iVar11 = 0;
LAB_005b9aee:
      if (local_8 != 0) {
        FUN_005845ef();
      }
LAB_005b9afc:
      if (local_c != 0) {
        FUN_005845ef();
      }
      return iVar11;
    }
    puVar10 = *(uint **)(*(int *)(param_1 + 0x230) + local_34 * 4);
    local_2c = puVar10;
    if ((puVar10 != (uint *)0x0) && (*puVar10 != 0)) {
      local_14 = *puVar10 & 0xfffff;
      local_38 = puVar10[1] / local_14;
      local_24 = 0;
      if (local_38 != 0) {
        local_18 = 0;
        local_20 = local_9c;
        do {
          puVar4 = local_20;
          puVar8 = local_20 + 1;
          *local_20 = 0xffffffff;
          *puVar8 = 0xffffffff;
          puVar4[2] = 0xffffffff;
          puVar4[3] = 0xffffffff;
          local_ec[0] = -1;
          local_ec[1] = 0xffffffff;
          local_ec[2] = 0xffffffff;
          local_ec[3] = 0xffffffff;
          local_28 = 0;
          local_30 = 0;
          if (local_14 == 0) {
LAB_005b98b3:
            iVar11 = FUN_005b9670(local_20,local_ec,2);
            if (iVar11 == 0) {
              iVar11 = 0;
              do {
                iVar7 = FUN_005979d3(*(undefined4 *)(param_1 + 0x88),0,3,0);
                local_4c[iVar11] = iVar7;
                if (iVar7 == -1) goto LAB_005b9b11;
                iVar11 = iVar11 + 1;
              } while (iVar11 == 0);
              iVar11 = FUN_005970af();
              if (iVar11 == 0) {
                local_8 = 0;
              }
              else {
                local_8 = FUN_00596c15();
              }
              if (local_8 == 0) goto LAB_005b9b11;
              iVar11 = FUN_005970fa(0x50000003,6,1,0);
              if ((iVar11 < 0) || (iVar11 = FUN_00596c4b(), iVar11 < 0)) goto LAB_005b9aee;
              iVar11 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(local_18 + puVar10[2]) * 4);
              local_28 = *(uint *)(iVar11 + 0x10);
              local_10 = 0;
              do {
                if (local_10 == local_28) {
                  uVar9 = *(undefined4 *)(param_1 + 0x444);
                }
                else {
                  uVar9 = *(undefined4 *)(param_1 + 0x440);
                }
                uVar1 = *(undefined8 *)(iVar11 + 0x20);
                uVar2 = *(undefined4 *)(iVar11 + 4);
                local_5c[local_10] = uVar9;
                iVar7 = FUN_005979d3(uVar2,0,local_10,uVar1);
                local_6c[local_10] = iVar7;
                if (iVar7 == -1) goto LAB_005b9b11;
                local_1c = *(uint *)(*(int *)(param_1 + 0x14) + iVar7 * 4);
                FUN_005974ff();
                iVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) +
                                         *(int *)(local_18 + puVar10[2]) * 4) + 0x38);
                if (iVar7 == -1) {
                  *(int *)(local_1c + 0x38) = *(int *)(local_18 + puVar10[2]);
                }
                else {
                  *(int *)(local_1c + 0x38) = iVar7;
                }
                local_10 = local_10 + 1;
              } while (local_10 < 3);
              puVar3 = *(undefined4 **)(local_8 + 8);
              *puVar3 = local_5c[0];
              puVar3[1] = local_5c[1];
              puVar3[2] = local_5c[2];
              iVar11 = *(int *)(local_8 + 8);
              *(int *)(iVar11 + 0xc) = local_6c[0];
              *(int *)(iVar11 + 0x10) = local_6c[1];
              *(int *)(iVar11 + 0x14) = local_6c[2];
              **(int **)(local_8 + 0x10) = local_4c[0];
              iVar11 = local_18;
              for (uVar6 = local_14; uVar6 != 0; uVar6 = uVar6 - 1) {
                *(int *)(iVar11 + local_2c[2]) = local_4c[0];
                iVar11 = iVar11 + 4;
              }
              if (0x1ff < *(uint *)(param_1 + 0x224)) goto LAB_005b9b11;
              *(int *)(*(int *)(param_1 + 0x230) + *(uint *)(param_1 + 0x224) * 4) = local_8;
              *(int *)(param_1 + 0x224) = *(int *)(param_1 + 0x224) + 1;
              iVar11 = FUN_005978c0();
              if (iVar11 < 0) goto LAB_005b9b11;
              local_8 = 0;
              puVar10 = local_2c;
            }
          }
          else {
            local_1c = *puVar10 & 0xfff00000;
            piVar5 = (int *)(puVar10[2] + local_18);
            do {
              local_10 = *(uint *)(*(int *)(param_1 + 0x14) + *piVar5 * 4);
              uVar6 = local_30;
              if ((local_1c != 0x50000000) && (local_14 == puVar10[3])) {
                uVar6 = *(uint *)(*(int *)(*(int *)(param_1 + 0x14) +
                                          *(int *)(puVar10[4] + local_30 * 4) * 4) + 0x10);
              }
              iVar11 = uVar6 + local_24 * 4;
              if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(local_10 + 4) * 4) + 5) &
                  1) == 0) {
                local_9c[iVar11] = *(uint *)(local_10 + 0x10);
              }
              else {
                local_9c[iVar11] = uVar6;
              }
              if (uVar6 == 3) {
                local_28 = 1;
              }
              local_ec[uVar6] = 0;
              local_30 = local_30 + 1;
              piVar5 = piVar5 + 1;
            } while (local_30 < local_14);
            if (((local_28 == 0) || (bVar12 = true, local_14 != 1)) ||
               ((local_1c == 0x50000000 && (puVar10[3] == 1)))) goto LAB_005b98b3;
            uVar6 = 0;
            puVar8 = local_20;
            do {
              if ((*puVar8 != *(uint *)((int)&DAT_00c81268 + uVar6)) &&
                 (*(int *)((int)local_ec + uVar6) != -1)) {
                bVar12 = false;
              }
              uVar6 = uVar6 + 4;
              puVar8 = puVar8 + 1;
            } while (uVar6 < 0x10);
            if (!bVar12) goto LAB_005b98b3;
          }
          local_24 = local_24 + 1;
          local_20 = local_20 + 4;
          local_18 = local_18 + local_14 * 4;
        } while (local_24 < local_38);
      }
      iVar11 = FUN_005970af();
      if (iVar11 == 0) {
        local_c = 0;
      }
      else {
        local_c = FUN_00596c15();
      }
      if ((local_c != 0) && (iVar11 = FUN_005978c0(), -1 < iVar11)) {
        iVar11 = FUN_00597359();
        iVar7 = local_c;
        if (iVar11 < 0) goto LAB_005b9afc;
        if (*(uint *)(param_1 + 0x224) < 0x200) {
          local_c = 0;
          *(int *)(*(int *)(param_1 + 0x230) + *(uint *)(param_1 + 0x224) * 4) = iVar7;
          *(int *)(param_1 + 0x224) = *(int *)(param_1 + 0x224) + 1;
          *puVar10 = 0;
          goto LAB_005b9adc;
        }
      }
LAB_005b9b11:
      iVar11 = -0x7ff8fff2;
      goto LAB_005b9aee;
    }
LAB_005b9adc:
    local_34 = local_34 + 1;
    bVar12 = local_34 < local_3c;
  } while( true );
}



// --- FUN_005b9b18 @ 005b9b18 (1405 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_005b9b18(int *param_1)

{
  uint uVar1;
  uint *puVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int local_1c;
  int local_14;
  uint local_c;
  uint local_8;
  
  local_c = 0;
  if (param_1[2] != 0) {
    piVar7 = (int *)param_1[5];
    iVar10 = param_1[2];
    do {
      if (((param_1[0x22] == *(int *)(*piVar7 + 4)) &&
          (uVar6 = *(uint *)(*piVar7 + 0xc), uVar6 != 0xffffffff)) && (local_c <= uVar6)) {
        local_c = uVar6 + 1;
      }
      piVar7 = piVar7 + 1;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  uVar1 = param_1[0x89];
  uVar6 = param_1[0x13];
  do {
    if (uVar1 <= uVar6) {
      for (uVar6 = param_1[0x13]; uVar6 < uVar1; uVar6 = uVar6 + 1) {
        **(undefined4 **)(param_1[0x8c] + uVar6 * 4) = 0;
      }
      return 0;
    }
    puVar2 = *(uint **)(param_1[0x8c] + uVar6 * 4);
    if ((puVar2 != (uint *)0x0) && (uVar9 = *puVar2, uVar9 != 0)) {
      uVar11 = uVar9 & 0xfffff;
      if ((uVar9 & 0xfff00000) == 0x70100000) {
        piVar7 = (int *)puVar2[2];
        iVar10 = param_1[5];
        iVar12 = param_1[4];
        if ((((*(byte *)(*(int *)(iVar12 + *(int *)(*(int *)(iVar10 + *piVar7 * 4) + 4) * 4) + 5) &
              2) != 0) &&
            ((*(byte *)(*(int *)(iVar12 + *(int *)(*(int *)(iVar10 + piVar7[uVar11] * 4) + 4) * 4) +
                       5) & 2) != 0)) &&
           ((*(byte *)(*(int *)(iVar12 + *(int *)(*(int *)(iVar10 + piVar7[uVar11 * 2] * 4) + 4) * 4
                               ) + 5) & 2) != 0)) {
          iVar10 = FUN_005970af();
          if (iVar10 == 0) {
            local_14 = 0;
          }
          else {
            local_14 = FUN_00596c15();
          }
          if (local_14 == 0) {
            return -0x7ff8fff2;
          }
          iVar10 = FUN_005970fa(uVar11 | 0x10000000,uVar11,uVar11,0);
          if (iVar10 < 0) {
            return iVar10;
          }
          iVar10 = FUN_00596c4b();
          if (iVar10 < 0) {
            return iVar10;
          }
          local_8 = 0;
          if (uVar11 != 0) {
            do {
              iVar12 = local_8 * 4;
              iVar10 = *(int *)(param_1[5] + *(int *)(iVar12 + puVar2[4]) * 4);
              *(undefined4 *)(iVar12 + *(int *)(local_14 + 8)) = *(undefined4 *)(iVar12 + puVar2[2])
              ;
              uVar4 = FUN_005979d3(param_1[0x22],local_c,*(undefined4 *)(iVar10 + 0x10),0);
              *(undefined4 *)(iVar12 + *(int *)(local_14 + 0x10)) = uVar4;
              *(undefined4 *)(iVar12 + puVar2[2]) =
                   *(undefined4 *)(iVar12 + *(int *)(local_14 + 0x10));
              if (*(int *)(iVar12 + *(int *)(local_14 + 0x10)) == -1) {
                return -0x7ff8fff2;
              }
              local_8 = local_8 + 1;
            } while (local_8 < uVar11);
          }
          local_c = local_c + 1;
          if (0x1ff < (uint)param_1[0x89]) {
            return -0x7ff8fff2;
          }
          iVar10 = FUN_005978c0();
          if (iVar10 < 0) {
            return iVar10;
          }
          *(int *)(param_1[0x8c] + param_1[0x89] * 4) = local_14;
          param_1[0x89] = param_1[0x89] + 1;
        }
      }
      if (((*puVar2 & 0xfff00000) == 0x30000000) && ((param_1[0x32] & 0xffffU) != 0x104)) {
        uVar9 = 1;
        if (1 < uVar11) {
          piVar7 = (int *)puVar2[2];
          iVar10 = *piVar7;
          do {
            piVar7 = piVar7 + 1;
            if (iVar10 != *piVar7) {
              FUN_005a263e(param_1,puVar2[0xf],0x11ca,
                           "unable to emulate vector conditionals in ps_1_%i shader model",
                           param_1[0x32] & 0xff);
              return -0x7fffbffb;
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar11);
        }
        iVar10 = FUN_005970af();
        if (iVar10 == 0) {
          puVar5 = (undefined4 *)0x0;
        }
        else {
          puVar5 = (undefined4 *)FUN_00596c15();
        }
        if (puVar5 == (undefined4 *)0x0) {
          return -0x7ff8fff2;
        }
        local_8 = FUN_005978c0();
        if ((int)local_8 < 0) {
LAB_005ba066:
          FUN_005845ef();
          return local_8;
        }
        iVar10 = FUN_005970fa(0x70300001,3,1,0);
        if (iVar10 < 0) {
          return iVar10;
        }
        iVar10 = FUN_00596c4b();
        uVar3 = _DAT_00c45680;
        if (iVar10 < 0) {
          return iVar10;
        }
        *(undefined4 *)puVar5[2] = *(undefined4 *)puVar2[2];
        uVar4 = FUN_005979d3(param_1[0x1e],0,0,uVar3);
        uVar3 = DAT_00c5df40;
        *(undefined4 *)(puVar5[2] + 4) = uVar4;
        uVar4 = FUN_005979d3(param_1[0x1e],0,0,uVar3);
        *(undefined4 *)(puVar5[2] + 8) = uVar4;
        if (*(int *)(puVar5[2] + 4) == -1) {
          return -0x7ff8fff2;
        }
        if (*(int *)(puVar5[2] + 8) == -1) {
          return -0x7ff8fff2;
        }
        uVar4 = FUN_005979d3(param_1[0x22],local_c,3,0);
        *(undefined4 *)puVar5[4] = uVar4;
        if (*(int *)puVar5[4] == -1) {
          return -0x7ff8fff2;
        }
        local_8 = 0;
        if (uVar11 != 0) {
          local_1c = uVar11 << 3;
          local_14 = uVar11 << 2;
          do {
            *(undefined4 *)(puVar2[2] + local_8 * 4) = *(undefined4 *)puVar5[4];
            puVar8 = (undefined4 *)(local_14 + puVar2[2]);
            uVar4 = *puVar8;
            *puVar8 = *(undefined4 *)(puVar2[2] + local_1c);
            *(undefined4 *)(local_1c + puVar2[2]) = uVar4;
            local_8 = local_8 + 1;
            local_1c = local_1c + 4;
            local_14 = local_14 + 4;
          } while (local_8 < uVar11);
        }
        local_c = local_c + 1;
        if (0x1ff < (uint)param_1[0x89]) {
          return -0x7ff8fff2;
        }
        *(undefined4 **)(param_1[0x8c] + param_1[0x89] * 4) = puVar5;
        param_1[0x89] = param_1[0x89] + 1;
        iVar10 = (**(code **)(*param_1 + 0x20))(puVar5);
        if (iVar10 != 0) {
          iVar10 = FUN_005970af();
          if (iVar10 == 0) {
            local_14 = 0;
          }
          else {
            local_14 = FUN_00596c15();
          }
          local_8 = FUN_005978c0();
          if ((int)local_8 < 0) {
            if (local_14 == 0) {
              return local_8;
            }
            goto LAB_005ba066;
          }
          if (local_14 == 0) {
            return -0x7ff8fff2;
          }
          iVar10 = FUN_005970fa(0x20400001,2,1,0);
          if (iVar10 < 0) {
            return iVar10;
          }
          iVar10 = FUN_00596c4b();
          if (iVar10 < 0) {
            return iVar10;
          }
          **(undefined4 **)(local_14 + 0x10) = *(undefined4 *)puVar5[4];
          **(undefined4 **)(local_14 + 8) = *(undefined4 *)(puVar5[2] + 8);
          uVar4 = FUN_005979d3(param_1[0x22],0,3,0);
          *(undefined4 *)puVar5[4] = uVar4;
          *(undefined4 *)(*(int *)(local_14 + 8) + 4) = *(undefined4 *)puVar5[4];
          puVar5[1] = 2;
          *puVar5 = 0x20500001;
          if (0x1ff < (uint)param_1[0x89]) {
            return -0x7ff8fff2;
          }
          *(int *)(param_1[0x8c] + param_1[0x89] * 4) = local_14;
          param_1[0x89] = param_1[0x89] + 1;
        }
        param_1[0x113] = 1;
        *puVar2 = uVar11 | 0x70f00000;
      }
      iVar10 = FUN_005970af();
      if (iVar10 == 0) {
        iVar10 = 0;
      }
      else {
        iVar10 = FUN_00596c15();
      }
      if (iVar10 == 0) {
        return -0x7ff8fff2;
      }
      iVar12 = FUN_00597359();
      if (iVar12 < 0) {
        return iVar12;
      }
      if (0x1ff < (uint)param_1[0x89]) {
        return -0x7ff8fff2;
      }
      iVar12 = FUN_005978c0();
      if (iVar12 < 0) {
        return iVar12;
      }
      *(int *)(param_1[0x8c] + param_1[0x89] * 4) = iVar10;
      param_1[0x89] = param_1[0x89] + 1;
    }
    uVar6 = uVar6 + 1;
  } while( true );
}



// --- FUN_005ba095 @ 005ba095 (1467 bytes) ---

/* WARNING: Type propagation algorithm not settling */

int __fastcall FUN_005ba095(int *param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  undefined4 uVar11;
  int local_ac [12];
  int local_7c [9];
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int local_4c [9];
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  
  puVar1 = *(uint **)((int)param_1 + 0x100);
  uVar8 = *puVar1;
  local_1c = (int *)(uVar8 & 0xfffff);
  if ((puVar1 == (uint *)0x0) || (uVar8 == 0)) {
    return 0;
  }
  local_c = (int *)(puVar1[1] / (uint)local_1c);
  local_18 = (int *)0x0;
  local_20 = param_1;
  if (((uVar8 & 0xfff00000) == 0x50000000) || ((int *)puVar1[3] != local_1c)) {
    iVar6 = FUN_00597b2c(puVar1);
    if (-1 < iVar6) {
      **(undefined4 **)((int)param_1 + 0x100) = 0;
      return 0;
    }
    return iVar6;
  }
  local_4c[8] = 0;
  if ((((*(uint *)((int)param_1 + 200) & 0xffff) != 0x104) &&
      (iVar6 = FUN_005b96cb(puVar1), iVar6 != 0)) && (uVar8 = puVar1[3], uVar8 != 0)) {
    piVar9 = (int *)puVar1[4];
    do {
      if (*(int *)(*(int *)(*(int *)((int)param_1 + 0x14) + *piVar9 * 4) + 0x10) == 3) {
        local_18 = (int *)&DAT_00000001;
        local_4c[8] = 1;
      }
      piVar9 = piVar9 + 1;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  local_14 = (int *)0x0;
  if (local_c != (int *)0x0) {
    local_24 = (int *)0x0;
    local_8 = local_ac;
    do {
      piVar10 = local_8;
      piVar9 = local_8 + 1;
      *local_8 = -1;
      local_10 = (int *)0x0;
      *piVar9 = -1;
      piVar10[2] = -1;
      piVar10[3] = -1;
      local_7c[0] = -1;
      local_7c[1] = -1;
      local_7c[2] = -1;
      local_7c[3] = -1;
      if (local_1c != (int *)0x0) {
        iVar6 = *(int *)((int)param_1 + 0x100);
        iVar7 = *(int *)((int)param_1 + 0x14);
        iVar2 = *(int *)((int)param_1 + 0x10);
        local_28 = local_24;
        do {
          iVar3 = *(int *)(iVar7 + *(int *)((int)local_28 + *(int *)(iVar6 + 8)) * 4);
          iVar4 = *(int *)(*(int *)(iVar7 + *(int *)(*(int *)(iVar6 + 0x10) + (int)local_10 * 4) * 4
                                   ) + 0x10);
          if ((*(byte *)(*(int *)(iVar2 + *(int *)(iVar3 + 4) * 4) + 5) & 1) == 0) {
            local_ac[iVar4 + (int)local_14 * 4] = *(int *)(iVar3 + 0x10);
          }
          else {
            local_ac[iVar4 + (int)local_14 * 4] = iVar4;
          }
          local_7c[iVar4] = 0;
          local_10 = (int *)((int)local_10 + 1);
          local_28 = local_28 + 1;
          param_1 = local_20;
        } while (local_10 < local_1c);
      }
      iVar6 = FUN_005b9670(local_8,local_7c,5);
      if (iVar6 == 0) {
        local_18 = (int *)&DAT_00000001;
      }
      local_14 = (int *)((int)local_14 + 1);
      local_8 = local_8 + 4;
      local_24 = local_24 + (int)local_1c;
    } while (local_14 < local_c);
  }
  uVar8 = 0;
  if (local_18 == (int *)0x0) {
    iVar6 = FUN_00597b2c(*(undefined4 *)((int)param_1 + 0x100));
LAB_005ba624:
    if (iVar6 < 0) {
      return iVar6;
    }
    goto LAB_005ba628;
  }
  local_14 = (int *)0x0;
  local_20 = (int *)0x0;
  if (local_1c == (int *)&DAT_00000004) {
    local_8 = (int *)0x1;
    do {
      if (local_8 == (int *)0x0) break;
      local_7c[0] = 0;
      local_7c[1] = 0;
      local_7c[2] = 0;
      local_7c[3] = 0;
      local_7c[4] = 0xffffffff;
      local_7c[5] = 0xffffffff;
      local_7c[6] = 0xffffffff;
      local_7c[7] = 0xffffffff;
      local_7c[uVar8] = -1;
      local_7c[uVar8 + 4] = 0;
      local_8 = (int *)0x0;
      if (local_c != (int *)0x0) {
        piVar9 = local_ac;
        local_18 = local_c;
        do {
          iVar6 = FUN_005b9670(piVar9,local_7c,5);
          if ((iVar6 == 0) || (iVar6 = FUN_005b9670(piVar9,local_7c,5), iVar6 == 0)) {
            local_8 = (int *)0x1;
          }
          piVar9 = piVar9 + 4;
          local_18 = (int *)((int)local_18 + -1);
        } while (local_18 != (int *)0x0);
      }
      if ((local_4c[8] != 0) && (uVar8 != 3)) {
        local_8 = (int *)0x1;
      }
      if (local_8 == (int *)0x0) {
        iVar6 = FUN_005d83b6(local_7c,local_c,4);
        if (iVar6 < 0) {
          return iVar6;
        }
        iVar6 = FUN_005d83b6(local_7c + 4,local_c,4);
        goto LAB_005ba624;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < 4);
    local_8 = (int *)&DAT_00000001;
    local_10 = (int *)0x0;
    do {
      if (local_8 == (int *)0x0) break;
      local_18 = (int *)0x0;
      do {
        piVar10 = local_10;
        piVar9 = local_18;
        if (local_18 != local_10) {
          local_7c[0] = 0;
          local_7c[1] = 0;
          local_7c[2] = 0;
          local_7c[3] = 0;
          local_7c[4] = 0xffffffff;
          local_7c[5] = 0xffffffff;
          local_7c[6] = 0xffffffff;
          local_7c[7] = 0xffffffff;
          local_7c[(int)local_10] = -1;
          piVar5 = local_c;
          local_7c[(int)piVar9] = -1;
          local_7c[(int)(piVar10 + 1)] = 0;
          local_7c[(int)(piVar9 + 1)] = 0;
          local_8 = (int *)0x0;
          local_28 = (int *)0x0;
          if (piVar5 != (int *)0x0) {
            piVar9 = local_ac;
            local_24 = local_c;
            do {
              iVar6 = FUN_005b9670(piVar9,local_7c,5);
              iVar7 = FUN_005b9670(piVar9,local_7c + 4,5);
              if (iVar6 == 0) {
                local_28 = (int *)&DAT_00000001;
LAB_005ba389:
                local_8 = (int *)&DAT_00000001;
              }
              else if (iVar7 == 0) goto LAB_005ba389;
              piVar9 = piVar9 + 4;
              local_24 = (int *)((int)local_24 + -1);
            } while (local_24 != (int *)0x0);
          }
          if (local_4c[8] != 0) {
            local_8 = (int *)&DAT_00000001;
          }
          if (local_8 == (int *)0x0) {
            local_14 = (int *)0x1;
            break;
          }
          if ((local_28 == (int *)0x0) && ((local_4c[8] == 0 || (local_7c[3] != 0)))) {
            local_7c[8] = local_7c[0];
            iStack_58 = local_7c[1];
            iStack_54 = local_7c[2];
            iStack_50 = local_7c[3];
            local_4c[0] = -1;
            local_4c[1] = 0xffffffff;
            local_4c[2] = 0xffffffff;
            local_4c[3] = 0xffffffff;
            local_4c[4] = 0xffffffff;
            local_4c[5] = 0xffffffff;
            local_4c[6] = 0xffffffff;
            local_4c[7] = 0xffffffff;
            local_4c[(int)local_10] = 0;
            local_4c[(int)(local_18 + 1)] = 0;
            local_20 = (int *)&DAT_00000001;
          }
        }
        local_18 = (int *)((int)local_18 + 1);
      } while (local_18 < &DAT_00000004);
      local_10 = (int *)((int)local_10 + 1);
    } while (local_10 < &DAT_00000004);
    if (local_14 == (int *)0x0) {
      if (local_20 == (int *)0x0) goto LAB_005ba5cf;
      local_14 = (int *)0x1;
      iVar6 = FUN_005d83b6(local_7c + 8,local_c,4);
      if (iVar6 < 0) {
        return iVar6;
      }
      iVar6 = FUN_005d83b6(local_4c,local_c,4);
      if (iVar6 < 0) {
        return iVar6;
      }
      uVar11 = 4;
      piVar9 = local_4c;
    }
    else {
      iVar6 = FUN_005d83b6(local_7c,local_c,4);
      if (iVar6 < 0) {
        return iVar6;
      }
      uVar11 = 4;
LAB_005ba5b3:
      piVar9 = local_7c;
    }
    iVar6 = FUN_005d83b6(piVar9 + 4,local_c,uVar11);
    if (iVar6 < 0) {
      return iVar6;
    }
    if (local_14 != (int *)0x0) goto LAB_005ba628;
  }
  else if (local_1c == (int *)0x3) {
    local_20 = (int *)0xffffffff;
    piVar9 = (int *)0x0;
    do {
      if (local_ac[(int)piVar9] == -1) {
        local_20 = piVar9;
      }
      piVar9 = (int *)((int)piVar9 + 1);
    } while (piVar9 < &DAT_00000004);
    local_10 = (int *)0x0;
    do {
      if (local_14 != (int *)0x0) goto LAB_005ba599;
      piVar9 = (int *)0x0;
      do {
        piVar5 = local_10;
        piVar10 = local_20;
        if (local_14 != (int *)0x0) break;
        if (((piVar9 != local_10) && (piVar9 != local_20)) && (local_10 != local_20)) {
          local_7c[0] = -1;
          local_7c[1] = -1;
          local_7c[2] = -1;
          local_7c[3] = -1;
          local_7c[4] = 0;
          local_7c[5] = 0;
          local_7c[6] = 0;
          local_7c[7] = 0;
          local_7c[(int)local_10] = 0;
          local_7c[(int)piVar9] = 0;
          local_7c[(int)(piVar5 + 1)] = -1;
          local_7c[(int)(piVar9 + 1)] = -1;
          local_7c[(int)(piVar10 + 1)] = -1;
          piVar10 = (int *)0x0;
          local_8 = (int *)0x0;
          if (local_c != (int *)0x0) {
            local_18 = local_ac;
            do {
              if (local_8 != (int *)0x0) break;
              iVar6 = FUN_005b9670(local_18,local_7c,5);
              if (iVar6 == 0) {
                local_8 = (int *)&DAT_00000001;
              }
              local_18 = local_18 + 4;
              piVar10 = (int *)((int)piVar10 + 1);
            } while (piVar10 < local_c);
          }
          if ((local_7c[3] == 0) &&
             ((((local_7c[0] == 0 || (local_7c[1] == 0)) || (local_7c[2] == 0)) &&
              (local_4c[8] != 0)))) {
            local_8 = (int *)&DAT_00000001;
          }
          if (local_8 == (int *)0x0) {
            local_14 = (int *)0x1;
          }
        }
        piVar9 = (int *)((int)piVar9 + 1);
      } while (piVar9 < &DAT_00000004);
      local_10 = (int *)((int)local_10 + 1);
    } while (local_10 < &DAT_00000004);
    if (local_14 != (int *)0x0) {
LAB_005ba599:
      iVar6 = FUN_005d83b6(local_7c,local_c,3);
      if (iVar6 < 0) {
        return iVar6;
      }
      uVar11 = 3;
      goto LAB_005ba5b3;
    }
  }
LAB_005ba5cf:
  piVar9 = (int *)0x0;
  if (local_1c != (int *)0x0) {
    do {
      piVar5 = local_c;
      piVar10 = local_1c;
      local_7c[0] = -1;
      local_7c[1] = 0xffffffff;
      local_7c[2] = 0xffffffff;
      local_7c[3] = 0xffffffff;
      local_7c[*(int *)(*(int *)(*(int *)((int)param_1 + 0x14) +
                                *(int *)(*(int *)(*(int *)((int)param_1 + 0x100) + 0x10) +
                                        (int)piVar9 * 4) * 4) + 0x10)] = 0;
      iVar6 = FUN_005d83b6(local_7c,piVar5,piVar10);
      if (iVar6 < 0) {
        return iVar6;
      }
      piVar9 = (int *)((int)piVar9 + 1);
    } while (piVar9 < local_1c);
  }
LAB_005ba628:
  **(undefined4 **)((int)param_1 + 0x100) = 0;
  return 0;
}



// --- FUN_005ba650 @ 005ba650 (1165 bytes) ---

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_005ba650(int param_1,int param_2)

{
  double dVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  bool bVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 local_128 [16];
  undefined1 local_e8 [16];
  int aiStack_d8 [4];
  int aiStack_c8 [4];
  int aiStack_b8 [4];
  int aiStack_a8 [4];
  int aiStack_98 [4];
  int aiStack_88 [4];
  int aiStack_78 [12];
  undefined4 local_48;
  int local_44 [9];
  int local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  uint local_10;
  int *local_c;
  int local_8;
  
  if (0x103 < (*(uint *)(param_1 + 200) & 0xffff)) {
    return 1;
  }
  uVar7 = 0;
  local_1c = 0;
  local_48 = 0;
  local_44[0] = 1;
  local_44[1] = 2;
  local_44[2] = 3;
  local_8 = param_1;
  if ((**(uint **)(param_1 + 0x100) & 0xfffff) == 3) {
    do {
      iVar2 = FUN_005cfea4(*(undefined4 *)(param_1 + 0x100),(&PTR_DAT_00c811a8)[uVar7],local_128,
                           &local_1c,local_e8,&local_48,3,0);
      if (iVar2 == 0) break;
      uVar7 = uVar7 + 1;
    } while (uVar7 < 9);
    local_14 = 0;
    local_18 = 0;
    if (4 < uVar7) {
      local_18 = 1;
    }
    local_18 = (uint)(4 < uVar7);
    if (iVar2 != 0) {
      uVar7 = 0;
      do {
        iVar2 = FUN_005cfea4(*(undefined4 *)(param_1 + 0x100),(&PTR_DAT_00c811cc)[uVar7],local_128,
                             &local_1c,local_e8,&local_48,3,0);
        if (iVar2 == 0) break;
        uVar7 = uVar7 + 1;
      } while (uVar7 < 3);
      local_18 = 0;
      if (1 < uVar7) {
        local_18 = 1;
      }
      local_18 = (uint)(1 < uVar7);
      local_14 = 1;
      if (iVar2 != 0) goto LAB_005ba749;
    }
    local_10 = 0;
    iVar2 = *(int *)(param_1 + 0x14);
    local_20 = 0xc - (int)(local_44 + 3);
    do {
      iVar4 = aiStack_d8[local_10];
      iVar3 = *(int *)(iVar2 + iVar4 * 4);
      if (*(uint *)(iVar3 + 0x10) != local_10) {
        return 1;
      }
      if (param_2 == 0) {
        if (local_18 == 0) {
          if (*(int *)(iVar3 + 0x48) == -1) {
            return 1;
          }
          piVar6 = *(int **)(*(int *)(local_8 + 0x18) + *(int *)(iVar3 + 0x48) * 4);
          if (*piVar6 != 0x20500003) {
            return 1;
          }
          iVar4 = piVar6[2];
          local_c = *(int **)(local_10 * 4 + iVar4);
          iVar3 = *(int *)(iVar2 + (int)local_c * 4);
          if ((*(byte *)(*(int *)(*(int *)(local_8 + 0x10) + *(int *)(iVar3 + 4) * 4) + 5) & 2) == 0
             ) {
            return 1;
          }
          if (*(uint *)(iVar3 + 0x10) != local_10) {
            return 1;
          }
          piVar5 = local_44 + local_10 + 3;
          iVar2 = *(int *)(iVar2 + *(int *)((0xc - (int)(local_44 + 3)) + iVar4 + (int)piVar5) * 4);
          if ((*(byte *)(*(int *)(*(int *)(local_8 + 0x10) + *(int *)(iVar2 + 4) * 4) + 5) & 1) == 0
             ) {
            return 1;
          }
          dVar1 = *(double *)(iVar2 + 0x20);
          if ((NAN(dVar1) || NAN(_DAT_00c45680)) == (dVar1 == _DAT_00c45680)) {
            return 1;
          }
          *piVar5 = (int)local_c;
        }
        else {
          if ((*(byte *)(*(int *)(*(int *)(local_8 + 0x10) + *(int *)(iVar3 + 4) * 4) + 5) & 2) == 0
             ) {
            return 1;
          }
          piVar5 = local_44 + local_10 + 3;
          *piVar5 = iVar4;
        }
        piVar6 = aiStack_b8 + local_10;
        local_c = (int *)*piVar5;
        if ((*piVar6 != *piVar5) || (iVar4 = aiStack_c8[local_10], aiStack_a8[local_10] != iVar4)) {
LAB_005ba950:
          bVar10 = (int *)aiStack_a8[local_10] == local_c;
          goto LAB_005ba957;
        }
        piVar5 = aiStack_98 + local_10;
        iVar2 = *piVar5;
        if ((iVar2 != aiStack_88[local_10]) || (aiStack_a8[local_10] != iVar2)) goto LAB_005ba950;
      }
      else {
        if (*(int *)(iVar3 + 0x48) != -1) {
          return 1;
        }
        if (*(int *)(iVar3 + 4) != *(int *)(local_8 + 0x80)) {
          return 1;
        }
        if ((uint)*(byte *)(iVar3 + 0x6d) != local_10 + 1) {
          return 1;
        }
        if (*(char *)(iVar3 + 0x6c) != '\x05') {
          return 1;
        }
        local_44[local_10 + 3] = iVar4;
        if (local_18 == 0) {
          if (*(int *)(iVar3 + 0x3c) != 0x80000) {
            return 1;
          }
          piVar6 = aiStack_b8 + local_10;
          local_c = (int *)*(int *)(iVar3 + 0x38);
          if ((*piVar6 == *(int *)(iVar3 + 0x38)) &&
             (iVar4 = aiStack_c8[local_10], aiStack_a8[local_10] == iVar4)) {
            piVar5 = aiStack_98 + local_10;
            iVar2 = *piVar5;
            if ((iVar2 == aiStack_88[local_10]) && (aiStack_a8[local_10] == iVar2))
            goto LAB_005ba974;
          }
          goto LAB_005ba950;
        }
        if (*(int *)(iVar3 + 0x3c) != 0) {
          return 1;
        }
        piVar6 = aiStack_b8 + local_10;
        if (*piVar6 == iVar4) {
          iVar4 = aiStack_c8[local_10];
          if (aiStack_a8[local_10] == iVar4) {
            piVar5 = aiStack_98 + local_10;
            iVar2 = *piVar5;
            if ((iVar2 == aiStack_88[local_10]) && (aiStack_a8[local_10] == iVar2))
            goto LAB_005ba974;
          }
        }
        bVar10 = aiStack_a8[local_10] == aiStack_d8[local_10];
LAB_005ba957:
        if (!bVar10) {
          return 1;
        }
        iVar4 = piVar6[-4];
        if (*piVar6 != iVar4) {
          return 1;
        }
        piVar5 = aiStack_98 + local_10;
        iVar2 = *piVar5;
        if (iVar2 != piVar6[0xc]) {
          return 1;
        }
        if (*piVar6 != iVar2) {
          return 1;
        }
      }
LAB_005ba974:
      local_44[local_10 + 6] = iVar4;
      if (((local_14 != 0) && (iVar2 != piVar5[8])) ||
         (iVar2 = *(int *)(local_8 + 0x14),
         *(uint *)(*(int *)(iVar2 + iVar4 * 4) + 0x10) != local_10)) {
        return 1;
      }
      local_10 = local_10 + 1;
    } while (local_10 < 3);
    uVar7 = 0;
    if (local_1c != 0) {
      do {
        puVar8 = local_128 + uVar7;
        uVar7 = uVar7 + 1;
        *(undefined4 *)*puVar8 = 0;
      } while (uVar7 < local_1c);
    }
    iVar2 = FUN_005970af(0x74);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_00596c15();
    }
    iVar4 = local_8;
    if (iVar2 == 0) {
      local_14 = -0x7ff8fff2;
    }
    else {
      if (param_2 == 0) {
        uVar12 = 9;
        uVar11 = 0x72d00003;
      }
      else {
        uVar12 = 6;
        uVar11 = 0x72c00003;
      }
      iVar3 = FUN_005970fa(uVar11,uVar12,*(undefined4 *)(*(int *)(local_8 + 0x100) + 0xc),0);
      if (iVar3 < 0) {
        FUN_005845ef(1);
        local_14 = iVar3;
      }
      else {
        local_14 = FUN_00596c4b(*(undefined4 *)(iVar4 + 0x100));
        if (local_14 < 0) {
          FUN_005845ef(1);
        }
        else {
          puVar8 = *(undefined4 **)(*(int *)(local_8 + 0x100) + 0x10);
          puVar9 = *(undefined4 **)(iVar2 + 0x10);
          for (uVar7 = *(uint *)(*(int *)(local_8 + 0x100) + 0xc) & 0x3fffffff; uVar7 != 0;
              uVar7 = uVar7 - 1) {
            *puVar9 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar9 = puVar9 + 1;
          }
          for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
            *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
            puVar8 = (undefined4 *)((int)puVar8 + 1);
            puVar9 = (undefined4 *)((int)puVar9 + 1);
          }
          uVar7 = 0xc;
          local_c = local_44;
          do {
            *(undefined4 *)((uVar7 - 0xc) + *(int *)(iVar2 + 8)) =
                 **(undefined4 **)(*(int *)(local_8 + 0x100) + 8);
            *(undefined4 *)(uVar7 + *(int *)(iVar2 + 8)) =
                 *(undefined4 *)((int)local_44 + uVar7 + 0xc);
            if (param_2 == 0) {
              *(undefined4 *)(uVar7 + 0xc + *(int *)(iVar2 + 8)) =
                   *(undefined4 *)((int)local_44 + uVar7);
            }
            uVar7 = uVar7 + 4;
          } while (uVar7 < 0x18);
          piVar6 = (int *)(local_8 + 0xfc);
          if (*(int *)(*(int *)(local_8 + 0x18) + *piVar6 * 4) != 0) {
            FUN_005845ef(1);
          }
          *(int *)(*(int *)(local_8 + 0x18) + *piVar6 * 4) = iVar2;
        }
      }
    }
  }
  else {
LAB_005ba749:
    local_14 = 1;
  }
  return local_14;
}



