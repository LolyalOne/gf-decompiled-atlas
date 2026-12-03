// === GrandFantasia.exe FULL DECOMPILE batch_0183.c (funcs 7281..7320 / 52225) ===

// --- FUN_005e106d @ 005e106d (463 bytes) ---

int __fastcall FUN_005e106d(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  if (param_1[0xd] == 0) {
    iVar2 = -0x7fffbfff;
  }
  else if (*(int *)(param_1[0x40] + 0xc) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1[5] + **(int **)(param_1[0x40] + 0x10) * 4);
    local_8 = 0;
    do {
      iVar4 = *(int *)(param_1[5] +
                      *(int *)(*(int *)(param_1[0x40] + 8) +
                              *(int *)(param_1[0x40] + 0xc) * local_8 * 4) * 4);
      if ((((*(int *)(iVar4 + 4) != *(int *)(iVar2 + 4)) ||
           (*(int *)(iVar4 + 8) != *(int *)(iVar2 + 8))) ||
          (*(int *)(iVar4 + 0xc) != *(int *)(iVar2 + 0xc))) ||
         (*(int *)(iVar4 + 0x10) != *(int *)(iVar2 + 0x10))) {
        iVar3 = FUN_005e00b6(1);
        if (iVar3 < 0) {
          return iVar3;
        }
        iVar3 = *(int *)(param_1[5] + *(int *)(iVar4 + 0x14) * 4);
        iVar1 = *(int *)(iVar3 + 0x10);
        uVar5 = *(uint *)(iVar3 + 0xc) & 0x7ff;
        uVar6 = uVar5 | 0xb0001000;
        if (iVar1 != 0) {
          if (iVar1 == 1) {
            uVar6 = uVar5 | 0xb0551000;
          }
          else if (iVar1 == 2) {
            uVar6 = uVar5 | 0xb0aa1000;
          }
          else if (iVar1 == 3) {
            uVar6 = uVar5 | 0xb0ff1000;
          }
        }
        if (*(int *)(iVar4 + 0x18) == 0) {
          uVar6 = uVar6 | 0xd000000;
        }
        iVar4 = (**(code **)(*param_1 + 0x6c))
                          (*(undefined4 *)(param_1[5] + **(int **)(param_1[0x40] + 0x10) * 4),
                           &local_c,0,&local_14);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = (**(code **)(*param_1 + 0x70))
                          (*(undefined4 *)(param_1[0x40] + 0x10),
                           *(undefined4 *)(param_1[0x40] + 0xc),&local_10,local_14);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = (**(code **)(*param_1 + 100))(local_c,local_10,uVar6);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = (**(code **)(*param_1 + 0x74))
                          (*(undefined4 *)
                            (param_1[5] +
                            *(int *)(*(int *)(param_1[0x40] + 8) +
                                    *(int *)(param_1[0x40] + 0xc) * local_8 * 4) * 4),&local_c,
                           &local_18);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = *(int *)(param_1[0x40] + 0xc);
        iVar4 = (**(code **)(*param_1 + 0x78))
                          (*(int *)(param_1[0x40] + 8) + iVar4 * local_8 * 4,iVar4,local_10,
                           &local_1c);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = (**(code **)(*param_1 + 0x68))(local_c,local_1c,local_18);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = (**(code **)(*param_1 + 0x60))();
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = FUN_005d9446();
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < 2);
    iVar2 = 0;
  }
  return iVar2;
}



// --- FUN_005e123c @ 005e123c (347 bytes) ---

int __fastcall FUN_005e123c(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = *(uint *)param_1[0x40] & 0xfff00000;
  iVar2 = 0;
  uVar3 = *(uint *)param_1[0x40] & 0xfffff;
  if (uVar1 != 0x73000000) {
    if (uVar1 == 0x73900000) {
      iVar2 = 3;
      goto LAB_005e1292;
    }
    if (uVar1 == 0x73a00000) {
      iVar2 = 4;
      goto LAB_005e1292;
    }
    if (uVar1 == 0x73b00000) {
      iVar2 = 5;
      goto LAB_005e1292;
    }
    if (uVar1 != 0x73c00000) goto LAB_005e1292;
  }
  iVar2 = 2;
LAB_005e1292:
  iVar2 = FUN_005e00b6(iVar2 << 0x10 | 0x29);
  if ((((-1 < iVar2) &&
       (iVar2 = (**(code **)(*param_1 + 0x74))
                          (*(undefined4 *)(param_1[5] + **(int **)(param_1[0x40] + 8) * 4),&local_10
                           ,&local_8), -1 < iVar2)) &&
      (iVar2 = (**(code **)(*param_1 + 0x78))
                         (*(undefined4 *)(param_1[0x40] + 8),uVar3,0xf0000,&local_c), -1 < iVar2))
     && (iVar2 = (**(code **)(*param_1 + 0x68))(local_10,local_c,local_8), -1 < iVar2)) {
    iVar2 = (**(code **)(*param_1 + 0x74))
                      (*(undefined4 *)
                        (param_1[5] + *(int *)(uVar3 * 4 + *(int *)(param_1[0x40] + 8)) * 4),
                       &local_10,&local_8);
    if (((-1 < iVar2) &&
        (iVar2 = (**(code **)(*param_1 + 0x78))
                           (*(int *)(param_1[0x40] + 8) + uVar3 * 4,uVar3,0xf0000,&local_c),
        -1 < iVar2)) &&
       ((iVar2 = (**(code **)(*param_1 + 0x68))(local_10,local_c,local_8), -1 < iVar2 &&
        ((iVar2 = (**(code **)(*param_1 + 0x60))(), -1 < iVar2 &&
         (iVar2 = FUN_005d9446(), -1 < iVar2)))))) {
      iVar2 = 0;
    }
  }
  return iVar2;
}



// --- FUN_005e1397 @ 005e1397 (122 bytes) ---

int __thiscall FUN_005e1397(int *param_1,int param_2)

{
  int iVar1;
  int *local_c;
  int *local_8;
  
  local_c = param_1;
  local_8 = param_1;
  iVar1 = FUN_005e00b6(0x28);
  if (-1 < iVar1) {
    iVar1 = (**(code **)(*param_1 + 0x74))
                      (*(undefined4 *)(param_1[5] + **(int **)(param_1[0x40] + 8) * 4),&local_c,
                       &local_8);
    if (-1 < iVar1) {
      iVar1 = (**(code **)(*param_1 + 0x68))
                        (-(uint)(param_2 != 0) & 0xd000000 | (uint)local_c,0xe40000,local_8);
      if (-1 < iVar1) {
        iVar1 = (**(code **)(*param_1 + 0x60))();
        if (-1 < iVar1) {
          iVar1 = FUN_005d9446();
          if (-1 < iVar1) {
            iVar1 = 0;
          }
        }
      }
    }
  }
  return iVar1;
}



// --- FUN_005e1411 @ 005e1411 (42 bytes) ---

int __fastcall FUN_005e1411(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_005e00b6(0x2a);
  if (-1 < iVar1) {
    iVar1 = (**(code **)(*param_1 + 0x60))();
    if (-1 < iVar1) {
      iVar1 = FUN_005d9446();
      if (-1 < iVar1) {
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}



// --- FUN_005e143b @ 005e143b (42 bytes) ---

int __fastcall FUN_005e143b(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_005e00b6(0x2b);
  if (-1 < iVar1) {
    iVar1 = (**(code **)(*param_1 + 0x60))();
    if (-1 < iVar1) {
      iVar1 = FUN_005d9446();
      if (-1 < iVar1) {
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}



// --- FUN_005e1465 @ 005e1465 (269 bytes) ---

int __fastcall FUN_005e1465(int *param_1)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  iVar1 = FUN_005e00b6(1);
  if (-1 < iVar1) {
    iVar1 = (**(code **)(*param_1 + 0x6c))
                      (*(undefined4 *)(param_1[5] + **(int **)(param_1[0x40] + 0x10) * 4),&local_8,
                       &local_1c,&local_18);
    if (-1 < iVar1) {
      iVar1 = (**(code **)(*param_1 + 0x70))
                        (*(undefined4 *)(param_1[0x40] + 0x10),*(undefined4 *)(param_1[0x40] + 0xc),
                         &local_c,local_18);
      if (-1 < iVar1) {
        iVar1 = (**(code **)(*param_1 + 100))(local_8,local_c,local_1c);
        if (-1 < iVar1) {
          iVar1 = (**(code **)(*param_1 + 0x74))
                            (*(undefined4 *)(param_1[5] + **(int **)(param_1[0x40] + 8) * 4),
                             &local_8,&local_10);
          if (-1 < iVar1) {
            iVar1 = (**(code **)(*param_1 + 0x78))
                              (*(undefined4 *)(param_1[0x40] + 8),
                               *(undefined4 *)(param_1[0x40] + 0xc),local_c,&local_14);
            if (-1 < iVar1) {
              if ((local_8 & 0xb000000) == 0) {
                local_14 = local_14 | 0x1000000;
              }
              else {
                local_14 = local_14 | 0xc000000;
                local_8 = local_8 & 0xf4ffffff;
              }
              iVar1 = (**(code **)(*param_1 + 0x68))(local_8,local_14,local_10);
              if (-1 < iVar1) {
                iVar1 = (**(code **)(*param_1 + 0x60))();
                if (-1 < iVar1) {
                  iVar1 = FUN_005d9446();
                  if (-1 < iVar1) {
                    iVar1 = 0;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return iVar1;
}



// --- FUN_005e1572 @ 005e1572 (114 bytes) ---

int __fastcall FUN_005e1572(int param_1)

{
  int iVar1;
  uint uVar2;
  int local_c;
  uint local_8;
  
  uVar2 = **(uint **)(param_1 + 0x100) & 0xfffff;
  local_8 = 0;
  if (uVar2 != 0) {
    local_c = uVar2 << 2;
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x100) + 8);
      iVar1 = FUN_005e0284(0x20,*(int *)(*(int *)(param_1 + 0x100) + 0x10) + local_8 * 4,1,
                           iVar1 + local_8 * 4,local_c + iVar1,0,uVar2,0,0,0,0);
      if (iVar1 < 0) {
        return iVar1;
      }
      local_8 = local_8 + 1;
      local_c = local_c + 4;
    } while (local_8 < uVar2);
  }
  return 0;
}



// --- FUN_005e15e4 @ 005e15e4 (283 bytes) ---

int __fastcall FUN_005e15e4(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  int local_c;
  undefined4 local_8;
  
  uVar3 = *(uint *)param_1[0x40] & 0xfffff;
  uVar1 = (**(code **)(*param_1 + 0x5c))(0x12);
  iVar2 = FUN_005e00b6(uVar1);
  if ((((-1 < iVar2) &&
       (iVar2 = (**(code **)(*param_1 + 0x6c))
                          (*(undefined4 *)(param_1[5] + **(int **)(param_1[0x40] + 0x10) * 4),
                           &local_8,&local_1c,&local_18), -1 < iVar2)) &&
      (iVar2 = (**(code **)(*param_1 + 0x70))
                         (*(undefined4 *)(param_1[0x40] + 0x10),uVar3,&local_14,local_18),
      -1 < iVar2)) && (iVar2 = (**(code **)(*param_1 + 100))(local_8,local_14,local_1c), -1 < iVar2)
     ) {
    local_10 = 0;
    local_c = 0;
    do {
      piVar4 = (int *)(*(int *)(param_1[0x40] + 8) + local_c);
      iVar2 = (**(code **)(*param_1 + 0x74))
                        (*(undefined4 *)(param_1[5] + *piVar4 * 4),&local_8,&local_20);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = (**(code **)(*param_1 + 0x78))(piVar4,uVar3,local_14,&local_24);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = (**(code **)(*param_1 + 0x68))(local_8,local_24,local_20);
      if (iVar2 < 0) {
        return iVar2;
      }
      local_10 = local_10 + 1;
      local_c = local_c + uVar3 * 4;
    } while (local_10 < 3);
    iVar2 = (**(code **)(*param_1 + 0x60))();
    if ((-1 < iVar2) && (iVar2 = FUN_005d9446(), -1 < iVar2)) {
      iVar2 = 0;
    }
  }
  return iVar2;
}



// --- FUN_005e16ff @ 005e16ff (166 bytes) ---

int __fastcall FUN_005e16ff(int *param_1)

{
  int iVar1;
  uint uVar2;
  int local_18 [4];
  int *local_8;
  
  local_8 = (int *)((uint *)param_1[0x40])[4];
  uVar2 = *(uint *)param_1[0x40] & 0xfffff;
  if (param_1[0x22] != *(int *)(*(int *)(param_1[5] + *local_8 * 4) + 4)) {
    iVar1 = (**(code **)(*param_1 + 0x80))(param_1[0x3f],local_18,uVar2,0,0);
    if (iVar1 < 0) {
      return iVar1;
    }
    local_8 = local_18;
  }
  iVar1 = FUN_005e0284(0x24,local_8,uVar2,*(undefined4 *)(param_1[0x40] + 8),0,0,uVar2,0,0,0,0);
  if (-1 < iVar1) {
    if ((local_8 == local_18) &&
       (iVar1 = FUN_005e0284(1,*(undefined4 *)(param_1[0x40] + 0x10),uVar2,local_18,0,0,uVar2,0,0,0,
                             0), iVar1 < 0)) {
      return iVar1;
    }
    iVar1 = 0;
  }
  return iVar1;
}



// --- FUN_005e17a5 @ 005e17a5 (318 bytes) ---

int __fastcall FUN_005e17a5(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  uVar4 = *(uint *)param_1[0x40] & 0xfffff;
  uVar2 = (**(code **)(*param_1 + 0x5c))(4);
  iVar3 = FUN_005e00b6(uVar2);
  if ((((-1 < iVar3) &&
       (iVar3 = (**(code **)(*param_1 + 0x6c))
                          (*(undefined4 *)(param_1[5] + **(int **)(param_1[0x40] + 0x10) * 4),
                           &local_c,&local_1c,&local_18), -1 < iVar3)) &&
      (iVar3 = (**(code **)(*param_1 + 0x70))
                         (*(undefined4 *)(param_1[0x40] + 0x10),uVar4,&local_10,local_18),
      -1 < iVar3)) && (iVar3 = (**(code **)(*param_1 + 100))(local_c,local_10,local_1c), -1 < iVar3)
     ) {
    local_8 = 0;
    do {
      piVar1 = (int *)(((uint *)param_1[0x40])[2] + local_8 * uVar4 * 4);
      if ((local_8 == 1) && ((*(uint *)param_1[0x40] & 0xfff00000) == 0x70400000)) {
        local_14 = 0x1000000;
      }
      else {
        local_14 = 0;
      }
      iVar3 = (**(code **)(*param_1 + 0x74))
                        (*(undefined4 *)(param_1[5] + *piVar1 * 4),&local_c,&local_20);
      if (iVar3 < 0) {
        return iVar3;
      }
      iVar3 = (**(code **)(*param_1 + 0x78))(piVar1,uVar4,local_10,&local_24);
      if (iVar3 < 0) {
        return iVar3;
      }
      iVar3 = (**(code **)(*param_1 + 0x68))(local_14 ^ local_c,local_24,local_20);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_8 = local_8 + 1;
    } while (local_8 < 3);
    iVar3 = (**(code **)(*param_1 + 0x60))();
    if ((-1 < iVar3) && (iVar3 = FUN_005d9446(), -1 < iVar3)) {
      iVar3 = 0;
    }
  }
  return iVar3;
}



// --- FUN_005e18e3 @ 005e18e3 (434 bytes) ---

int __fastcall FUN_005e18e3(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  uVar1 = *(uint *)param_1[0x40];
  uVar3 = uVar1 & 0xfffff;
  if (uVar1 == 0x70500003) {
    uVar4 = 0x18;
  }
  else if (uVar1 == 0x70600003) {
    uVar4 = 0x17;
  }
  else if (uVar1 == 0x70600004) {
    uVar4 = 0x15;
  }
  else if (uVar1 == 0x70700003) {
    uVar4 = 0x16;
  }
  else {
    uVar4 = local_1c;
    if (uVar1 == 0x70700004) {
      uVar4 = 0x14;
    }
  }
  iVar2 = FUN_005e00b6(uVar4);
  if ((((-1 < iVar2) &&
       (iVar2 = (**(code **)(*param_1 + 0x6c))
                          (*(undefined4 *)(param_1[5] + **(int **)(param_1[0x40] + 0x10) * 4),
                           &local_8,&local_1c,&local_18), -1 < iVar2)) &&
      (iVar2 = (**(code **)(*param_1 + 0x70))
                         (*(undefined4 *)(param_1[0x40] + 0x10),*(undefined4 *)(param_1[0x40] + 0xc)
                          ,&local_c,local_18), -1 < iVar2)) &&
     (iVar2 = (**(code **)(*param_1 + 100))(local_8,local_c,local_1c), -1 < iVar2)) {
    local_c = ((uVar3 != 3) - 1 & 0xfff80000) + 0xf0000;
    iVar2 = (**(code **)(*param_1 + 0x74))
                      (*(undefined4 *)(param_1[5] + **(int **)(param_1[0x40] + 8) * 4),&local_8,
                       &local_10);
    if (((-1 < iVar2) &&
        (iVar2 = (**(code **)(*param_1 + 0x78))
                           (*(undefined4 *)(param_1[0x40] + 8),uVar3,local_c,&local_14), -1 < iVar2)
        ) && (iVar2 = (**(code **)(*param_1 + 0x68))(local_8,local_14,local_10), -1 < iVar2)) {
      iVar2 = (**(code **)(*param_1 + 0x74))
                        (*(undefined4 *)
                          (param_1[5] + *(int *)(uVar3 * 4 + *(int *)(param_1[0x40] + 8)) * 4),
                         &local_8,&local_10);
      if (((-1 < iVar2) &&
          (iVar2 = (**(code **)(*param_1 + 0x78))
                             (*(int *)(param_1[0x40] + 8) + uVar3 * 4,uVar3,local_c,&local_14),
          -1 < iVar2)) &&
         ((iVar2 = (**(code **)(*param_1 + 0x68))(local_8,local_14,local_10), -1 < iVar2 &&
          ((iVar2 = (**(code **)(*param_1 + 0x60))(), -1 < iVar2 &&
           (iVar2 = FUN_005d9446(), -1 < iVar2)))))) {
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}



// --- FUN_005e1a95 @ 005e1a95 (217 bytes) ---

/* WARNING: Type propagation algorithm not settling */

void __thiscall FUN_005e1a95(int param_1,undefined4 param_2,uint param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int local_24 [4];
  uint local_14;
  int local_10;
  uint local_c;
  int *local_8;
  
  puVar1 = *(uint **)(param_1 + 0x100);
  local_14 = puVar1[3];
  local_24[3] = puVar1[4];
  uVar3 = *puVar1 & 0xfffff;
  FUN_00596c6a(0,local_24);
  FUN_00596c6a(1,local_24 + 1);
  FUN_00596c6a(2,local_24 + 2);
  local_10 = 0;
  if (param_3 != 0) {
    param_3 = 0;
    do {
      if (local_10 != 0) break;
      if (((int *)local_24[param_3] != (int *)0x0) && (local_c = 0, uVar3 != 0)) {
        iVar2 = 0;
        local_8 = (int *)local_24[param_3];
        do {
          if ((*(byte *)(iVar2 + 3 + *(int *)(*(int *)(param_1 + 0x14) + *local_8 * 4)) & 1) != 0) {
            local_10 = 1;
            break;
          }
          local_c = local_c + 1;
          local_8 = local_8 + 1;
          iVar2 = iVar2 + 0x80;
        } while (local_c < uVar3);
      }
      param_3 = param_3 + 1;
    } while (param_3 < 3);
  }
  FUN_005e0284(param_2,local_24[3],local_14,local_24[0],local_24[1],local_24[2],uVar3,0,0,0,local_10
              );
  return;
}



// --- FUN_005e1b6e @ 005e1b6e (511 bytes) ---

int __thiscall
FUN_005e1b6e(int *param_1,undefined4 param_2,int *param_3,int *param_4,uint param_5,uint param_6,
            undefined4 param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  bool bVar7;
  undefined4 local_34 [4];
  int local_24 [4];
  int *local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  if (((param_6 < param_5) && (param_6 == 1)) && (**(int **)(param_1[0x40] + 8) == *param_4)) {
    iVar2 = FUN_005e1a95(param_2,0);
  }
  else {
    iVar3 = *param_4 * 4;
    iVar2 = *param_3 * 4;
    if (((*(int *)(*(int *)(param_1[5] + iVar2) + 4) == *(int *)(*(int *)(iVar3 + param_1[5]) + 4))
        && (*(int *)(*(int *)(param_1[5] + iVar2) + 8) == *(int *)(*(int *)(param_1[5] + iVar3) + 8)
           )) && (*(int *)(*(int *)(param_1[5] + iVar2) + 0xc) ==
                  *(int *)(*(int *)(param_1[5] + iVar3) + 0xc))) {
      uVar6 = 0;
      bVar7 = param_5 != 0;
      if (bVar7) {
        do {
          param_6 = 0;
          if (uVar6 != 0) {
            do {
              if (*(int *)(*(int *)(param_1[5] + param_4[uVar6] * 4) + 0x10) ==
                  *(int *)(*(int *)(param_1[5] + param_3[param_6] * 4) + 0x10)) break;
              param_6 = param_6 + 1;
            } while (param_6 < uVar6);
            if (param_6 < uVar6) break;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < param_5);
        bVar7 = uVar6 < param_5;
      }
      local_c = (uint)bVar7;
      if (local_c != 0) {
        uVar4 = 0;
        uVar6 = 0;
        if (param_5 != 0) {
          do {
            uVar1 = *(uint *)(*(int *)(param_1[5] + param_3[uVar4] * 4) + 0x10);
            if (uVar6 <= uVar1) {
              uVar6 = uVar1 + 1;
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < param_5);
        }
        iVar2 = (**(code **)(*param_1 + 0x80))(param_1[0x3f],local_34,uVar6,0,0);
        uVar6 = 0;
        if (iVar2 < 0) {
          return iVar2;
        }
        if (param_5 != 0) {
          iVar2 = param_1[5];
          do {
            local_24[uVar6] = local_24[*(int *)(*(int *)(iVar2 + param_3[uVar6] * 4) + 0x10) + -4];
            uVar6 = uVar6 + 1;
          } while (uVar6 < param_5);
        }
        local_14 = param_3;
        param_3 = local_24;
      }
    }
    else {
      local_c = 0;
    }
    uVar6 = 0;
    if (param_5 != 0) {
      do {
        param_6 = 1;
        if (uVar6 + 1 < param_5) {
          piVar5 = param_4 + uVar6;
          local_10 = *(int *)(*(int *)(param_1[5] + *piVar5 * 4) + 0x10);
          local_8 = uVar6 + 1;
          do {
            piVar5 = piVar5 + 1;
            if (*(int *)(*(int *)(param_1[5] + *piVar5 * 4) + 0x10) != local_10) break;
            param_6 = param_6 + 1;
            local_8 = local_8 + 1;
          } while (local_8 < param_5);
        }
        iVar2 = FUN_005e0284(param_2,param_3 + uVar6,param_6,param_4 + uVar6,0,0,param_6,param_7,
                             param_7,param_7,0);
        if (iVar2 < 0) {
          return iVar2;
        }
        uVar6 = uVar6 + param_6;
      } while (uVar6 < param_5);
    }
    if ((local_c == 0) ||
       (iVar2 = FUN_005e0284(1,local_14,param_5,param_3,0,0,param_5,0,0,0,0), -1 < iVar2)) {
      iVar2 = 0;
    }
  }
  return iVar2;
}



// --- FUN_005e1d6d @ 005e1d6d (106 bytes) ---

int __fastcall FUN_005e1d6d(int *param_1)

{
  int iVar1;
  int *local_c;
  int *local_8;
  
  local_c = param_1;
  local_8 = param_1;
  iVar1 = FUN_005e00b6(0x26);
  if (-1 < iVar1) {
    iVar1 = (**(code **)(*param_1 + 0x74))
                      (*(undefined4 *)(param_1[5] + **(int **)(param_1[0x40] + 8) * 4),&local_c,
                       &local_8);
    if (-1 < iVar1) {
      iVar1 = (**(code **)(*param_1 + 0x68))(local_c,0xe40000,local_8);
      if (-1 < iVar1) {
        iVar1 = (**(code **)(*param_1 + 0x60))();
        if (-1 < iVar1) {
          iVar1 = FUN_005d9446();
          if (-1 < iVar1) {
            iVar1 = 0;
          }
        }
      }
    }
  }
  return iVar1;
}



// --- FUN_005e1dd7 @ 005e1dd7 (132 bytes) ---

int __fastcall FUN_005e1dd7(int *param_1)

{
  int iVar1;
  int *local_c;
  int *local_8;
  
  local_c = param_1;
  local_8 = param_1;
  iVar1 = FUN_005e00b6(0x1b);
  if (-1 < iVar1) {
    local_8 = (int *)0x0;
    iVar1 = (**(code **)(*param_1 + 0x68))(0xf0000800,0xe40000,0);
    if ((((-1 < iVar1) &&
         (iVar1 = (**(code **)(*param_1 + 0x74))
                            (*(undefined4 *)(param_1[5] + **(int **)(param_1[0x40] + 8) * 4),
                             &local_8,&local_c), -1 < iVar1)) &&
        (iVar1 = (**(code **)(*param_1 + 0x68))(local_8,0xe40000,local_c), -1 < iVar1)) &&
       ((iVar1 = (**(code **)(*param_1 + 0x60))(), -1 < iVar1 &&
        (iVar1 = FUN_005d9446(), -1 < iVar1)))) {
      iVar1 = 0;
    }
  }
  return iVar1;
}



// --- FUN_005e1e5b @ 005e1e5b (313 bytes) ---

undefined4 __fastcall FUN_005e1e5b(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  uint local_8;
  
  if (*(int *)(param_1 + 0x8c) ==
      *(int *)(*(int *)(*(int *)(param_1 + 0x14) + **(int **)(*(int *)(param_1 + 0x100) + 0x10) * 4)
              + 4)) {
    uVar5 = FUN_005e1a95(0x2e,0);
  }
  else {
    if ((*(byte *)(param_1 + 0x6e) & 0x10) == 0) {
      uVar1 = *(uint *)(*(int *)(param_1 + 0x100) + 0xc);
      local_8 = 0;
      if (uVar1 != 0) {
        piVar7 = *(int **)(*(int *)(param_1 + 0x100) + 0x10);
        iVar6 = *(int *)(*(int *)(param_1 + 0x100) + 8) - (int)piVar7;
        do {
          iVar2 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar6 + (int)piVar7) * 4);
          iVar3 = *(int *)(*(int *)(param_1 + 0x14) + *piVar7 * 4);
          if ((((*(int *)(iVar3 + 4) != *(int *)(iVar2 + 4)) ||
               (*(int *)(iVar3 + 8) != *(int *)(iVar2 + 8))) ||
              (*(int *)(iVar3 + 0xc) != *(int *)(iVar2 + 0xc))) ||
             (((*(int *)(iVar3 + 0x10) != *(int *)(iVar2 + 0x10) ||
               (*(int *)(iVar3 + 0x3c) != *(int *)(iVar2 + 0x3c))) ||
              (((*(byte *)(param_1 + 0xcc) & 4) != 0 && (*(int *)(iVar3 + 0x60) != 0)))))) break;
          local_8 = local_8 + 1;
          piVar7 = piVar7 + 1;
        } while (local_8 < uVar1);
      }
      if (local_8 == uVar1) {
        return 0;
      }
    }
    local_8 = 0;
    if (*(int *)(*(int *)(param_1 + 0x100) + 0xc) != 0) {
      do {
        puVar4 = *(uint **)(*(int *)(param_1 + 0x14) +
                           *(int *)(*(int *)(*(int *)(param_1 + 0x100) + 0x10) + local_8 * 4) * 4);
        if ((*puVar4 & 0xe000000) == 0) {
          *puVar4 = **(uint **)(*(int *)(param_1 + 0x14) +
                               *(int *)(*(int *)(*(int *)(param_1 + 0x100) + 8) + local_8 * 4) * 4)
                    & 0xe000000 | *puVar4;
        }
        local_8 = local_8 + 1;
      } while (local_8 < *(uint *)(*(int *)(param_1 + 0x100) + 0xc));
    }
    iVar6 = *(int *)(param_1 + 0x100);
    uVar5 = FUN_005e0284(1,*(undefined4 *)(iVar6 + 0x10),*(undefined4 *)(iVar6 + 0xc),
                         *(undefined4 *)(iVar6 + 8),0,0,*(undefined4 *)(iVar6 + 0xc),0,0,0,0);
  }
  return uVar5;
}



// --- FUN_005e1f94 @ 005e1f94 (10 bytes) ---

void FUN_005e1f94(void)

{
  FUN_005e1a95(0x5b,0);
  return;
}



// --- FUN_005e1f9e @ 005e1f9e (10 bytes) ---

void FUN_005e1f9e(void)

{
  FUN_005e1a95(0x5c,0);
  return;
}



// --- FUN_005e1fa8 @ 005e1fa8 (30 bytes) ---

void __fastcall FUN_005e1fa8(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x100);
  FUN_005e1b6e(6,*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 8),
               *(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),0,0);
  return;
}



// --- FUN_005e1fc6 @ 005e1fc6 (10 bytes) ---

void FUN_005e1fc6(void)

{
  FUN_005e1a95(0x13,0);
  return;
}



// --- FUN_005e1fd0 @ 005e1fd0 (30 bytes) ---

void __fastcall FUN_005e1fd0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x100);
  FUN_005e1b6e(0xe,*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 8),
               *(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),0,0);
  return;
}



// --- FUN_005e1fee @ 005e1fee (30 bytes) ---

void __fastcall FUN_005e1fee(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x100);
  FUN_005e1b6e(0xf,*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 8),
               *(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),0,0);
  return;
}



// --- FUN_005e200c @ 005e200c (30 bytes) ---

void __fastcall FUN_005e200c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x100);
  FUN_005e1b6e(7,*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 8),
               *(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),0,0);
  return;
}



// --- FUN_005e202a @ 005e202a (10 bytes) ---

void FUN_005e202a(void)

{
  FUN_005e1a95(10,0);
  return;
}



// --- FUN_005e2034 @ 005e2034 (10 bytes) ---

void FUN_005e2034(void)

{
  FUN_005e1a95(0xb,0);
  return;
}



// --- FUN_005e203e @ 005e203e (10 bytes) ---

void FUN_005e203e(void)

{
  FUN_005e1a95(0xc,0);
  return;
}



// --- FUN_005e2048 @ 005e2048 (10 bytes) ---

void FUN_005e2048(void)

{
  FUN_005e1a95(0xd,0);
  return;
}



// --- FUN_005e2052 @ 005e2052 (10 bytes) ---

void FUN_005e2052(void)

{
  FUN_005e1a95(2,0);
  return;
}



// --- FUN_005e205c @ 005e205c (10 bytes) ---

void FUN_005e205c(void)

{
  FUN_005e1a95(5,0);
  return;
}



// --- FUN_005e2066 @ 005e2066 (10 bytes) ---

void FUN_005e2066(void)

{
  FUN_005e1a95(0x11,0);
  return;
}



// --- FUN_005e2070 @ 005e2070 (179 bytes) ---

int __fastcall FUN_005e2070(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *local_c;
  int *local_8;
  
  uVar1 = *(uint *)param_1[0x40] & 0xfffff;
  local_c = param_1;
  local_8 = param_1;
  if (uVar1 == 1) {
    uVar3 = 5;
  }
  else if (uVar1 == 3) {
    uVar3 = 8;
  }
  else {
    if (uVar1 != 4) {
      iVar2 = (**(code **)(*param_1 + 0x80))(param_1[0x3f],&local_c,2,0,0);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = FUN_005e0284(5,&local_c,2,*(int *)(param_1[0x40] + 8),*(int *)(param_1[0x40] + 8) + 8,
                           0,2,0,0,0,0);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = FUN_005e0284(2,*(undefined4 *)(param_1[0x40] + 0x10),
                           *(undefined4 *)(param_1[0x40] + 0xc),&local_c,&local_8,0,1,0,0,0,0);
      if (iVar2 < 0) {
        return iVar2;
      }
      return 0;
    }
    uVar3 = 9;
  }
  iVar2 = FUN_005e1a95(uVar3,0);
  return iVar2;
}



// --- FUN_005e2123 @ 005e2123 (10 bytes) ---

void FUN_005e2123(void)

{
  FUN_005e1a95(0x10,0);
  return;
}



// --- FUN_005e212d @ 005e212d (10 bytes) ---

void FUN_005e212d(void)

{
  FUN_005e1a95(0x58,0);
  return;
}



// --- FUN_005e2137 @ 005e2137 (10 bytes) ---

void FUN_005e2137(void)

{
  FUN_005e1a95(0x50,0);
  return;
}



// --- FUN_005e2141 @ 005e2141 (10 bytes) ---

void FUN_005e2141(void)

{
  FUN_005e1a95(0x23,0);
  return;
}



// --- FUN_005e214b @ 005e214b (29 bytes) ---

void __thiscall FUN_005e214b(undefined4 *param_1,undefined4 param_2)

{
  param_1[1] = 0;
  *param_1 = param_2;
  param_1[2] = 0;
  param_1[3] = param_1 + 2;
  return;
}



// --- FUN_005e2168 @ 005e2168 (47 bytes) ---

void __fastcall FUN_005e2168(int param_1)

{
  undefined4 *puVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    return;
  }
  puVar1 = *(undefined4 **)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = puVar1[4];
  if (((puVar1[2] & 8) == 0) && ((puVar1[2] & 1) != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*puVar1);
}



// --- FUN_005e21a0 @ 005e21a0 (309 bytes) ---

undefined4 __thiscall
FUN_005e21a0(int param_1,char *param_2,char *param_3,uint param_4,undefined4 *param_5)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  bool bVar8;
  
  if ((param_3 == (char *)0x0) || (param_2 != (char *)0x0)) {
    if (param_3 == (char *)0xffffffff) {
      param_3 = param_2;
      do {
        cVar1 = *param_3;
        param_3 = param_3 + 1;
      } while (cVar1 != '\0');
      param_3 = param_3 + (1 - (int)(param_2 + 1));
    }
    if ((param_4 & 1) == 0) {
      param_4 = param_4 | 2;
    }
    if ((param_4 & 2) != 0) {
      for (puVar3 = *(undefined4 **)(param_1 + 8); puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)puVar3[4]) {
        if (((*(byte *)(puVar3 + 2) & 2) != 0) && (param_3 == (char *)puVar3[1])) {
          bVar8 = true;
          pcVar4 = param_3;
          pcVar6 = param_2;
          pcVar7 = (char *)*puVar3;
          do {
            if (pcVar4 == (char *)0x0) break;
            pcVar4 = pcVar4 + -1;
            bVar8 = *pcVar6 == *pcVar7;
            pcVar6 = pcVar6 + 1;
            pcVar7 = pcVar7 + 1;
          } while (bVar8);
          if (bVar8) {
            if (param_5 != (undefined4 *)0x0) {
              *param_5 = puVar3[3];
            }
            if (((param_4 & 1) != 0) && ((param_4 & 8) != 0)) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(param_2);
            }
            return 0;
          }
        }
      }
    }
    puVar3 = (undefined4 *)FUN_00401370(0x14);
    if (puVar3 == (undefined4 *)0x0) {
      uVar2 = 0x8007000e;
    }
    else {
      if ((param_4 & 1) == 0) {
        pcVar4 = (char *)FUN_00401370(param_3);
        *puVar3 = pcVar4;
        if (pcVar4 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(puVar3);
        }
        for (uVar5 = (uint)param_3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined4 *)pcVar4 = *(undefined4 *)param_2;
          param_2 = param_2 + 4;
          pcVar4 = pcVar4 + 4;
        }
        for (uVar5 = (uint)param_3 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar4 = *param_2;
          param_2 = param_2 + 1;
          pcVar4 = pcVar4 + 1;
        }
      }
      else {
        *puVar3 = param_2;
      }
      if ((param_4 & 4) == 0) {
        *(uint *)(param_1 + 4) = *(int *)(param_1 + 4) + 3U & 0xfffffffc;
      }
      uVar2 = *(undefined4 *)(param_1 + 4);
      puVar3[2] = param_4;
      puVar3[4] = 0;
      puVar3[3] = uVar2;
      puVar3[1] = param_3;
      *(int *)(param_1 + 4) = (int)(param_3 + *(int *)(param_1 + 4));
      **(undefined4 **)(param_1 + 0xc) = puVar3;
      *(undefined4 **)(param_1 + 0xc) = puVar3 + 4;
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = puVar3[3];
      }
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0x80004005;
  }
  return uVar2;
}



// --- FUN_005e22d9 @ 005e22d9 (12 bytes) ---

int __fastcall FUN_005e22d9(int param_1)

{
  return (*(int *)(param_1 + 4) + 3U >> 2) + 2;
}



// --- FUN_005e22e5 @ 005e22e5 (237 bytes) ---

undefined4 __thiscall FUN_005e22e5(uint *param_1,uint *param_2,uint *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  
  puVar5 = param_2;
  if (param_3 == (uint *)0xffffffff) {
    uVar4 = (param_1[1] + 3 >> 2) + 2;
  }
  else {
    uVar4 = (uint)param_3;
    if (param_3 < (param_1[1] + 3 >> 2) + 2) {
      return 0x80004005;
    }
  }
  if (0x8000 < uVar4) {
    return 0x80004005;
  }
  param_2 = (uint *)0x0;
  *puVar5 = (uVar4 - 1 & 0x7fff) << 0x10 | 0xfffe;
  puVar5[1] = *param_1;
  param_3 = puVar5 + 2;
  for (puVar1 = (undefined4 *)param_1[2]; puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[4]) {
    if ((*(byte *)(puVar1 + 2) & 4) == 0) {
      uVar2 = ((int)param_2 + 3U & 0xfffffffc) - (int)param_2;
      puVar5 = param_3;
      for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar5 = 0xabababab;
        puVar5 = puVar5 + 1;
      }
      for (uVar3 = uVar2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined1 *)puVar5 = 0xab;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      param_3 = (uint *)((int)param_3 + uVar2);
      param_2 = (uint *)((int)param_2 + uVar2);
    }
    uVar2 = puVar1[1];
    puVar5 = (uint *)*puVar1;
    puVar6 = param_3;
    for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(char *)puVar6 = (char)*puVar5;
      puVar5 = (uint *)((int)puVar5 + 1);
      puVar6 = (uint *)((int)puVar6 + 1);
    }
    param_3 = (uint *)((int)param_3 + puVar1[1]);
    param_2 = (uint *)((int)param_2 + puVar1[1]);
  }
  uVar2 = (uVar4 * 4 + -8) - (int)param_2;
  for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *param_3 = 0xabababab;
    param_3 = param_3 + 1;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)param_3 = 0xab;
    param_3 = (uint *)((int)param_3 + 1);
  }
  return 0;
}



