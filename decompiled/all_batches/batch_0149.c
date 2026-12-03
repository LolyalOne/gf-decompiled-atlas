// === GrandFantasia.exe FULL DECOMPILE batch_0149.c (funcs 5921..5960 / 52225) ===

// --- FUN_0055f4d0 @ 0055f4d0 (99 bytes) ---

int __thiscall FUN_0055f4d0(int param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x54);
  if (iVar4 != 0) {
    uVar3 = *(undefined2 *)(iVar4 + -2);
    piVar1 = (int *)(iVar4 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_00577930();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x58);
  }
  return param_1;
}



// --- FUN_0055f540 @ 0055f540 (48 bytes) ---

void __fastcall FUN_0055f540(undefined4 *param_1)

{
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  *param_1 = &PTR_FUN_00c73a48;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}



// --- FUN_0055f570 @ 0055f570 (97 bytes) ---

undefined4 * __thiscall FUN_0055f570(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  
  FUN_0048e0f0();
  FUN_004c0ed0(param_1[3]);
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  *param_1 = NiRefObject::vftable;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x18);
  }
  return param_1;
}



// --- FUN_0055f5e0 @ 0055f5e0 (790 bytes) ---

int * __thiscall FUN_0055f5e0(int *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  char cVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  undefined1 local_110 [260];
  int *local_c;
  undefined4 *local_8;
  
  if (*(char *)((int)param_1 + 0x4a) != '\0') {
    return (int *)0x0;
  }
  local_c = (int *)0x0;
  piVar4 = param_3;
  do {
    iVar8 = *piVar4;
    piVar4 = (int *)((int)piVar4 + 1);
  } while ((char)iVar8 != '\0');
  pcVar7 = (char *)((int)piVar4 + (0x208 - (int)((int)param_3 + 1)));
  pcVar5 = (char *)FUN_004d9830(pcVar7);
  if (param_1[0x13] == 0) {
    local_8 = (undefined4 *)(**(code **)(*param_1 + 0x1c))();
    uVar6 = (**(code **)(*param_1 + 0x24))();
    FUN_00413c30(local_110,0x104,"%s\\%s\\%s-V.%s",*local_8,param_1[0x15],param_2,uVar6);
    FUN_00413c30(pcVar5,pcVar7,"#line 2 \"%s\"\n%s",local_110,param_3);
    pcVar7 = pcVar5;
    do {
      cVar3 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar3 != '\0');
    uVar6 = FUN_00564960(pcVar5,(int)pcVar7 - (int)(pcVar5 + 1),local_110,local_110,&DAT_00c739c0,
                         param_1[0xd],0,0,0,1);
  }
  else {
    if (param_1[0x13] != 1) goto LAB_0055f75a;
    local_8 = (undefined4 *)(**(code **)(*param_1 + 0x1c))();
    uVar6 = (**(code **)(*param_1 + 0x24))();
    FUN_00413c30(local_110,0x104,"%s\\%s\\%s-P.%s",*local_8,param_1[0x15],param_2,uVar6);
    FUN_00413c30(pcVar5,pcVar7,"#line 2 \"%s\"\n%s",local_110,param_3);
    pcVar7 = pcVar5;
    do {
      cVar3 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar3 != '\0');
    uVar6 = FUN_005649f0(pcVar5,(int)pcVar7 - (int)(pcVar5 + 1),local_110,local_110,&DAT_00c739c0,
                         param_1[0xd],1);
  }
  FUN_0045c950(uVar6);
LAB_0055f75a:
  if ((char)param_1[0x14] != '\0') {
    (**(code **)(*param_1 + 0x6c))(local_110,pcVar5);
  }
  piVar4 = local_c;
  if ((local_c != (int *)0x0) &&
     (cVar3 = (**(code **)(*param_1 + 0x50))(local_c,param_4), cVar3 != '\0')) {
    iVar8 = FUN_004d95b0(0x18);
    uVar9 = 0;
    if (iVar8 == 0) {
      param_3 = (int *)0x0;
    }
    else {
      param_3 = (int *)FUN_0055f540();
    }
    if (param_4[2] != 0) {
      do {
        FUN_004c1a00(*param_4 + uVar9 * 4);
        uVar9 = uVar9 + 1;
      } while (uVar9 < (uint)param_4[2]);
    }
    piVar10 = local_c;
    piVar4 = (int *)param_3[2];
    if (piVar4 != local_c) {
      if (piVar4 != (int *)0x0) {
        LOCK();
        iVar8 = piVar4[1] + -1;
        piVar4[1] = iVar8;
        UNLOCK();
        if (iVar8 == 0) {
          (**(code **)(*piVar4 + 4))();
        }
      }
      param_3[2] = (int)piVar10;
      piVar10 = piVar10 + 1;
      LOCK();
      *piVar10 = *piVar10 + 1;
      UNLOCK();
    }
    local_8 = (undefined4 *)FUN_00455150(param_2);
    piVar4 = param_3;
    if ((char)param_1[0x12] != '\0') {
      (**(code **)(*param_1 + 0x58))(param_3,&local_8);
    }
    if (piVar4 != (int *)0x0) {
      LOCK();
      piVar4[1] = piVar4[1] + 1;
      UNLOCK();
    }
    param_3 = piVar4;
    FUN_0055ee20(&local_8,&param_3);
    if (piVar4 != (int *)0x0) {
      LOCK();
      iVar8 = piVar4[1] + -1;
      piVar4[1] = iVar8;
      UNLOCK();
      if (iVar8 == 0) {
        (**(code **)(*piVar4 + 4))();
      }
    }
    puVar2 = local_8;
    piVar4 = local_c;
    if (local_8 != (undefined4 *)0x0) {
      uVar1 = *(undefined2 *)((int)local_8 + -2);
      piVar10 = local_8 + -2;
      LOCK();
      iVar8 = *piVar10;
      *piVar10 = *piVar10 + -1;
      UNLOCK();
      if (iVar8 == 2) {
        FUN_00401000();
        FUN_00455030(puVar2,uVar1);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
        piVar4 = local_c;
      }
    }
  }
  FUN_004d98b0(pcVar5);
  if (piVar4 == (int *)0x0) {
    FUN_0048e0f0();
    return (int *)0x0;
  }
  LOCK();
  iVar8 = piVar4[1] + -1;
  piVar4[1] = iVar8;
  UNLOCK();
  if (iVar8 == 0) {
    (**(code **)(*piVar4 + 4))();
  }
  return piVar4;
}



// --- FUN_0055f900 @ 0055f900 (249 bytes) ---

char * FUN_0055f900(uint param_1)

{
  if (param_1 < 0x88760819) {
    if (param_1 == 0x88760818) {
      return "D3DERR_WRONGTEXTUREFORMAT";
    }
    if (param_1 < 0x80070058) {
      if (param_1 == 0x80070057) {
        return "E_INVALIDARG";
      }
      if (param_1 == 0x80004005) {
        return "E_FAIL";
      }
      if (param_1 == 0x8007000e) {
        return "E_OUTOFMEMORY";
      }
    }
    else if (param_1 == 0x8876017c) {
      return "D3DERR_OUTOFVIDEOMEMORY";
    }
  }
  else {
    switch(param_1) {
    case 0x88760819:
      return "D3DERR_UNSUPPORTEDCOLOROPERATION";
    case 0x8876081a:
      return "D3DERR_UNSUPPORTEDCOLORARG";
    case 0x8876081b:
      return "D3DERR_UNSUPPORTEDALPHAOPERATION";
    case 0x8876081c:
      return "D3DERR_UNSUPPORTEDALPHAARG";
    case 0x8876081d:
      return "D3DERR_TOOMANYOPERATIONS";
    case 0x8876081e:
      return "D3DERR_CONFLICTINGTEXTUREFILTER";
    case 0x8876081f:
      return "D3DERR_UNSUPPORTEDFACTORVALUE";
    case 0x88760821:
      return "D3DERR_CONFLICTINGRENDERSTATE";
    case 0x88760822:
      return "D3DERR_UNSUPPORTEDTEXTUREFILTER";
    case 0x88760826:
      return "D3DERR_CONFLICTINGTEXTUREPALETTE";
    case 0x88760827:
      return "D3DERR_DRIVERINTERNALERROR";
    case 0x88760866:
      return "D3DERR_NOTFOUND";
    case 0x88760867:
      return "D3DERR_MOREDATA";
    case 0x88760868:
      return "D3DERR_DEVICELOST";
    case 0x88760869:
      return "D3DERR_DEVICENOTRESET";
    case 0x8876086a:
      return "D3DERR_NOTAVAILABLE";
    case 0x8876086b:
      return "D3DERR_INVALIDDEVICE";
    case 0x8876086c:
      return "D3DERR_INVALIDCALL";
    }
  }
  return "UNKNOWN!";
}



// --- FUN_0055faa0 @ 0055faa0 (39 bytes) ---

undefined4 * __thiscall FUN_0055faa0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00557230(param_2,param_3);
  *(ushort *)((int)param_1 + 0x62) = *(ushort *)((int)param_1 + 0x62) | 2;
  *param_1 = &PTR_FUN_00c73cc8;
  return param_1;
}



// --- FUN_0055fad0 @ 0055fad0 (34 bytes) ---

void __fastcall FUN_0055fad0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c73cc8;
  (**(code **)(*(int *)param_1[0x16] + 0x18c))(param_1[2]);
  FUN_00557280();
  return;
}



// --- FUN_0055fb00 @ 0055fb00 (60 bytes) ---

undefined4 * __thiscall FUN_0055fb00(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c73cc8;
  (**(code **)(*(int *)param_1[0x16] + 0x18c))(param_1[2]);
  FUN_00557280();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,100);
  }
  return param_1;
}



// --- FUN_0055fb40 @ 0055fb40 (209 bytes) ---

undefined4 * __thiscall FUN_0055fb40(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int local_14;
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  piVar1 = param_2;
  if (param_2 != (int *)0x0) {
    uVar2 = (**(code **)(*param_2 + 0x48))();
    *(undefined4 *)(param_1 + 0xc) = uVar2;
    uVar2 = (**(code **)(*piVar1 + 0x4c))();
    *(undefined4 *)(param_1 + 0x10) = uVar2;
    *(undefined2 *)(param_1 + 0x60) = 1;
    local_14 = piVar1[7];
    local_10 = piVar1[8];
    local_c = piVar1[9];
    local_8 = (undefined4 *)FUN_00556ed0(&local_14,*(int *)(param_1 + 0x58) + 0x560);
    if (local_8 != (undefined4 *)0x0) {
      puVar4 = local_8;
      puVar5 = (undefined4 *)(param_1 + 0x14);
      for (iVar3 = 0x11; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      piVar1 = *(int **)(*(int *)(param_1 + 0x58) + 0xac);
      param_2 = (int *)0x0;
      iVar3 = (**(code **)(*piVar1 + 0x5c))
                        (piVar1,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),1,1,
                         local_8[3],0,&param_2,0);
      if (-1 < iVar3) {
        *(int **)(param_1 + 0x5c) = param_2;
        return local_8;
      }
      uVar2 = FUN_0055f900(iVar3);
      FUN_006b45b0("NiDX9RenderedTextureData::CreateSurf> Failed CreateImageSurface - %s",uVar2);
      *(undefined4 *)(param_1 + 0x5c) = 0;
    }
  }
  return (undefined4 *)0x0;
}



// --- FUN_0055fc20 @ 0055fc20 (237 bytes) ---

undefined4 * FUN_0055fc20(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_c;
  int *local_8;
  
  puVar2 = (undefined4 *)FUN_004d95b0(100);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00557230(param_1,param_2);
    *(ushort *)((int)puVar2 + 0x62) = *(ushort *)((int)puVar2 + 0x62) | 2;
    *puVar2 = &PTR_FUN_00c73cc8;
  }
  iVar3 = FUN_0055fb40(param_1);
  if (iVar3 == 0) {
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(1);
    }
    return (undefined4 *)0x0;
  }
  *(undefined4 **)(puVar2[2] + 0x28) = puVar2;
  puVar1 = (undefined4 *)puVar2[0x17];
  local_c = (**(code **)(*param_1 + 0x50))();
  local_8 = (int *)0x0;
  iVar3 = (**(code **)*puVar1)(puVar1,&DAT_00c75610,&local_8);
  if (iVar3 < 0) {
    uVar4 = FUN_0055f900(iVar3);
    FUN_006b45b0("NiDX9RenderedTextureData::Create> Failed QueryInterface IID_IDirect3DTexture9 - %s"
                 ,uVar4);
    (**(code **)*puVar2)(1);
    return (undefined4 *)0x0;
  }
  iVar3 = FUN_00559a50(local_8,&local_c);
  (**(code **)(*local_8 + 8))(local_8);
  if (iVar3 == 0) {
    (**(code **)*puVar2)(1);
    return (undefined4 *)0x0;
  }
  return puVar2;
}



// --- FUN_0055fd10 @ 0055fd10 (60 bytes) ---

undefined4 * __thiscall FUN_0055fd10(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c73db8;
  (**(code **)(*(int *)param_1[0x16] + 0x188))(param_1[2]);
  FUN_0055fad0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,100);
  }
  return param_1;
}



// --- FUN_0055fd50 @ 0055fd50 (190 bytes) ---

int __thiscall FUN_0055fd50(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int local_10;
  int local_c;
  int local_8;
  
  piVar1 = param_2;
  if (param_2 != (int *)0x0) {
    uVar2 = (**(code **)(*param_2 + 0x48))();
    *(undefined4 *)(param_1 + 0x10) = uVar2;
    *(undefined4 *)(param_1 + 0xc) = uVar2;
    *(undefined2 *)(param_1 + 0x60) = 1;
    local_10 = piVar1[7];
    local_c = piVar1[8];
    local_8 = piVar1[9];
    iVar3 = FUN_00556ed0(&local_10,*(int *)(param_1 + 0x58) + 0x618);
    if (iVar3 != 0) {
      piVar1 = *(int **)(*(int *)(param_1 + 0x58) + 0xac);
      param_2 = (int *)0x0;
      iVar4 = (**(code **)(*piVar1 + 100))
                        (piVar1,*(undefined4 *)(param_1 + 0xc),1,1,*(undefined4 *)(iVar3 + 0xc),0,
                         &param_2,0);
      if (-1 < iVar4) {
        *(int **)(param_1 + 0x5c) = param_2;
        return iVar3;
      }
      uVar2 = FUN_0055f900(iVar4);
      FUN_006b45b0("NiDX9RenderedCubeMapData::CreateSurf> Failed CreateImageSurface - %s",uVar2);
      *(undefined4 *)(param_1 + 0x5c) = 0;
    }
  }
  return 0;
}



// --- FUN_0055fe10 @ 0055fe10 (168 bytes) ---

undefined4 * FUN_0055fe10(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 local_c;
  int local_8;
  
  puVar1 = (undefined4 *)FUN_004d95b0(100);
  uVar4 = 0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0055faa0(param_1,param_2);
    *puVar1 = &PTR_FUN_00c73db8;
  }
  iVar2 = FUN_0055fd50(param_1);
  if (iVar2 == 0) {
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
  }
  else {
    *(undefined4 **)(puVar1[2] + 0x28) = puVar1;
    local_8 = 0;
    puVar3 = (undefined4 *)(param_1 + 0x40);
    while( true ) {
      local_c = *puVar3;
      iVar2 = FUN_00559b70(puVar1[0x17],uVar4,local_8,*(undefined4 *)(param_2 + 0xac),&local_c);
      if (iVar2 == 0) break;
      if (local_8 == 0) {
        local_8 = iVar2;
      }
      uVar4 = uVar4 + 1;
      puVar3 = puVar3 + 1;
      if (5 < uVar4) {
        return puVar1;
      }
    }
  }
  (**(code **)*puVar1)(1);
  return (undefined4 *)0x0;
}



// --- FUN_0055fee0 @ 0055fee0 (13 bytes) ---

void __thiscall FUN_0055fee0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x68) = param_2;
  return;
}



// --- FUN_0055fef0 @ 0055fef0 (75 bytes) ---

undefined4 * __thiscall FUN_0055fef0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  
  *param_1 = &PTR_FUN_00c73e50;
  (**(code **)(*(int *)param_1[0x16] + 400))(param_1[2]);
  piVar1 = (int *)param_1[0x19];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  FUN_00557280();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x6c);
  }
  return param_1;
}



// --- FUN_0055ff40 @ 0055ff40 (366 bytes) ---

undefined4 * __thiscall FUN_0055ff40(int param_1,int *param_2,char param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int local_14;
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  piVar1 = param_2;
  if (param_2 != (int *)0x0) {
    uVar2 = (**(code **)(*param_2 + 0x48))();
    *(undefined4 *)(param_1 + 0xc) = uVar2;
    uVar2 = (**(code **)(*piVar1 + 0x4c))();
    *(undefined4 *)(param_1 + 0x10) = uVar2;
    *(undefined2 *)(param_1 + 0x60) = 1;
    local_14 = piVar1[7];
    local_10 = piVar1[8];
    local_c = piVar1[9];
    local_8 = (undefined4 *)FUN_00556ed0(&local_14,*(int *)(param_1 + 0x58) + 0x504);
    if (local_8 != (undefined4 *)0x0) {
      puVar4 = local_8;
      puVar5 = (undefined4 *)(param_1 + 0x14);
      for (iVar3 = 0x11; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      uVar2 = local_8[3];
      piVar1 = *(int **)(*(int *)(param_1 + 0x58) + 0xac);
      param_2 = (int *)0x0;
      if (param_3 == '\0') {
        iVar3 = (**(code **)(*piVar1 + 0x5c))
                          (piVar1,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),1,0
                           ,uVar2,0,&param_2,0);
        if (-1 < iVar3) {
          *(int **)(param_1 + 0x5c) = param_2;
          param_2 = (int *)0x0;
          iVar3 = (**(code **)(*piVar1 + 0x5c))
                            (piVar1,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),1
                             ,0,uVar2,2,&param_2,0);
          if (iVar3 < 0) {
            uVar2 = FUN_0055f900(iVar3);
            FUN_006b45b0("NiDX9DynamicTextureData::CreateSurf> Failed CreateImageSurface - %s",uVar2
                        );
            *(undefined4 *)(param_1 + 100) = 0;
            return (undefined4 *)0x0;
          }
          *(int **)(param_1 + 100) = param_2;
          return local_8;
        }
      }
      else {
        iVar3 = (**(code **)(*piVar1 + 0x5c))
                          (piVar1,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),1,
                           0x200,uVar2,0,&param_2);
        if (-1 < iVar3) {
          *(int **)(param_1 + 0x5c) = param_2;
          return local_8;
        }
      }
      uVar2 = FUN_0055f900(iVar3);
      FUN_006b45b0("NiDX9DynamicTextureData::CreateSurf> Failed CreateImageSurface - %s",uVar2);
      *(undefined4 *)(param_1 + 0x5c) = 0;
      return (undefined4 *)0x0;
    }
  }
  return (undefined4 *)0x0;
}



// --- FUN_005600b0 @ 005600b0 (149 bytes) ---

undefined4 * FUN_005600b0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = DAT_00d6fcd8;
  if (*(char *)(param_1 + 0x40) != '\0') {
    FUN_006b45b0("NiDX9DynamicTextureData Failed> Can not create a tiled dynamic texture.\n");
    return (undefined4 *)0x0;
  }
  puVar1 = (undefined4 *)FUN_004d95b0(0x6c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00557230(param_1,iVar2);
    *(ushort *)((int)puVar1 + 0x62) = *(ushort *)((int)puVar1 + 0x62) | 4;
    *puVar1 = &PTR_FUN_00c73e50;
    puVar1[0x19] = 0;
    *(undefined1 *)(puVar1 + 0x1a) = 0;
  }
  iVar2 = FUN_0055ff40(param_1,*(undefined1 *)(iVar2 + 0x4f9));
  if (iVar2 == 0) {
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
    return (undefined4 *)0x0;
  }
  *(undefined4 **)(puVar1[2] + 0x28) = puVar1;
  return puVar1;
}



// --- FUN_00560150 @ 00560150 (358 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00560150(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  undefined1 local_10;
  undefined1 local_c;
  
  iVar1 = _rand();
  local_c = (char)(int)ROUND((float)iVar1 * _DAT_00c73f3c);
  bVar4 = 0x80 - local_c;
  iVar1 = _rand();
  local_c = (char)(int)ROUND((float)iVar1 * _DAT_00c73f3c);
  iVar2 = _rand();
  iVar1 = *(int *)(param_1 + 0x50);
  local_10 = (char)(int)ROUND((float)iVar2 * _DAT_00c73f3c);
  if (*(int *)(iVar1 + 0x34) == 0) {
    uVar3 = FUN_00554900();
    *(undefined4 *)(iVar1 + 0x34) = uVar3;
  }
  FUN_00554780(0x3c,(uint)(byte)(0x80 - local_10) |
                    ((bVar4 | 0xffffff00) << 8 | (uint)(byte)(0x80 - local_c)) << 8,1);
  iVar1 = *(int *)(param_1 + 0x50);
  if (*(int *)(iVar1 + 0x34) == 0) {
    uVar3 = FUN_00554900();
    *(undefined4 *)(iVar1 + 0x34) = uVar3;
  }
  FUN_00554780(0x1d,0,1);
  iVar1 = *(int *)(param_1 + 0x50);
  if (*(int *)(iVar1 + 0x34) == 0) {
    uVar3 = FUN_00554900();
    *(undefined4 *)(iVar1 + 0x34) = uVar3;
  }
  FUN_00554780(0x1b,0,1);
  iVar1 = *(int *)(param_1 + 0x50);
  if (*(int *)(iVar1 + 0x34) == 0) {
    uVar3 = FUN_00554900();
    *(undefined4 *)(iVar1 + 0x34) = uVar3;
  }
  FUN_00554780(0xf,0,1);
  iVar1 = *(int *)(param_1 + 0x50);
  if (*(int *)(iVar1 + 0x34) == 0) {
    uVar3 = FUN_00554900();
    *(undefined4 *)(iVar1 + 0x34) = uVar3;
  }
  FUN_00554780(0x34,0,1);
  FUN_0056c7b0(param_2);
  return;
}



// --- FUN_005602c0 @ 005602c0 (178 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005602c0(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_68 [9];
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_34 [6];
  undefined4 *local_1c;
  int local_8;
  
  iVar4 = param_1[7];
  puVar5 = (undefined4 *)param_1[6];
  puVar6 = local_68;
  for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  fVar1 = *(float *)(iVar4 + 0xc) * _DAT_00c4a120;
  local_8 = _rand();
  local_44 = ((float)local_8 * _DAT_00c5452c - _DAT_00c4688c) * fVar1 + local_44;
  local_8 = _rand();
  local_40 = ((float)local_8 * _DAT_00c5452c - _DAT_00c4688c) * fVar1 + local_40;
  local_8 = _rand();
  fVar2 = (float)local_8;
  puVar5 = local_34;
  for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *param_1;
    param_1 = param_1 + 1;
    puVar5 = puVar5 + 1;
  }
  local_3c = (fVar2 * _DAT_00c5452c - _DAT_00c4688c) * fVar1 + local_3c;
  local_1c = local_68;
  FUN_0054fcf0(local_34);
  return;
}



// --- FUN_00560390 @ 00560390 (320 bytes) ---

undefined4 __fastcall FUN_00560390(int param_1)

{
  int iVar1;
  int *piVar2;
  int *local_c;
  int *local_8;
  
  FUN_00552460(&local_8);
  *(int **)(param_1 + 0x50) = local_8;
  FUN_00553670(&local_c);
  piVar2 = local_c;
  local_c[2] = 0;
  local_c[3] = 0;
  FUN_005539a0(1,2,0);
  FUN_005539a0(2,3,0);
  FUN_005539a0(4,2,0);
  FUN_005539a0(5,3,0);
  FUN_005539a0(0xb,0,0);
  FUN_00553ad0(0,3,0,0);
  FUN_00553ad0(1,3,0,0);
  FUN_00553ad0(4,2,0,0);
  FUN_00553ad0(5,2,0,0);
  FUN_00553ad0(6,0,0,0);
  *(undefined1 *)((int)piVar2 + 0x62) = 0;
  FUN_005539a0(0x18,0,0);
  FUN_00552100(local_8[6],piVar2);
  FUN_004129e0(0,&local_8);
  *(undefined4 *)(param_1 + 0x38) = 1;
  if (local_c != (int *)0x0) {
    LOCK();
    iVar1 = local_c[1] + -1;
    local_c[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*local_c + 4))();
    }
  }
  if (local_8 != (int *)0x0) {
    LOCK();
    iVar1 = local_8[1] + -1;
    local_8[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*local_8 + 4))();
    }
  }
  return 1;
}



// --- FUN_005604d0 @ 005604d0 (94 bytes) ---

undefined4 __fastcall FUN_005604d0(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)FUN_00563200(*(undefined4 *)(param_1 + 0x18),1,1);
  piVar1 = *(int **)(param_1 + 0x24);
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    *(int **)(param_1 + 0x24) = piVar3;
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
  }
  (**(code **)(**(int **)(param_1 + 0x24) + 0x48))(0,0,2,0);
  return 1;
}



// --- FUN_00560530 @ 00560530 (51 bytes) ---

undefined4 * __thiscall FUN_00560530(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c73f40;
  FUN_005519b0();
  FUN_005507e0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x54);
  }
  return param_1;
}



// --- FUN_00560570 @ 00560570 (33 bytes) ---

undefined1 __fastcall FUN_00560570(int param_1)

{
  char cVar1;
  
  if (*(char *)(param_1 + 0x10) == '\0') {
    cVar1 = thunk_FUN_00550af0();
    if (cVar1 == '\0') {
      return 0;
    }
    FUN_005604d0();
  }
  return 1;
}



// --- FUN_005605a0 @ 005605a0 (132 bytes) ---

undefined4 * __fastcall FUN_005605a0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined4 *local_8;
  
  local_8 = param_1;
  FUN_0054e050();
  *param_1 = &PTR_FUN_00c73f40;
  FUN_00560390();
  local_8 = (undefined4 *)FUN_00455150("NiDX9ErrorShader");
  FUN_004b8140(&local_8);
  puVar4 = local_8;
  if (local_8 != (undefined4 *)0x0) {
    uVar3 = *(undefined2 *)((int)local_8 + -2);
    piVar1 = local_8 + -2;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(puVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004b8060(1);
  return param_1;
}



// --- FUN_00560640 @ 00560640 (69 bytes) ---

undefined4 * __thiscall FUN_00560640(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  param_1[3] = param_2;
  *param_1 = &PTR_FUN_00c73fe8;
  piVar1 = *(int **)(param_2 + 0xac);
  param_1[2] = piVar1;
  (**(code **)(*piVar1 + 4))(piVar1);
  return param_1;
}



// --- FUN_00560690 @ 00560690 (72 bytes) ---

undefined4 * __thiscall FUN_00560690(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c73fe8;
  (**(code **)(*(int *)param_1[2] + 8))((int *)param_1[2]);
  param_1[2] = 0;
  *param_1 = NiRefObject::vftable;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_005606e0 @ 005606e0 (387 bytes) ---

int __thiscall
FUN_005606e0(int param_1,int *param_2,undefined1 *param_3,undefined1 *param_4,undefined1 *param_5)

{
  int *piVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  DWORD DVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  LPCRITICAL_SECTION lpCriticalSection;
  
  *param_3 = 0;
  *param_4 = 0;
  *param_5 = 0;
  iVar4 = DAT_00d6fcd8;
  if (param_2 == (int *)0x0) {
    return 0;
  }
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_00d6fcd8 + 0x78);
  EnterCriticalSection(lpCriticalSection);
  DVar5 = GetCurrentThreadId();
  *(int *)(iVar4 + 0x94) = *(int *)(iVar4 + 0x94) + 1;
  *(DWORD *)(iVar4 + 0x90) = DVar5;
  piVar8 = (int *)param_2[10];
  if (piVar8 == (int *)0x0) {
    for (puVar6 = (undefined4 *)(**(code **)(*param_2 + 8))(); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[1]) {
      if (puVar6 == &DAT_00d6fb84) {
        bVar3 = 1;
        goto LAB_00560756;
      }
    }
    bVar3 = 0;
LAB_00560756:
    uVar7 = -(uint)bVar3 & (uint)param_2;
    if (uVar7 == 0) {
      piVar8 = (int *)(iVar4 + 0x94);
      *piVar8 = *piVar8 + -1;
      if (*piVar8 == 0) {
        *(undefined4 *)(iVar4 + 0x90) = 0;
      }
      LeaveCriticalSection(lpCriticalSection);
      return 0;
    }
    if (*(char *)(uVar7 + 0x48) != '\0') {
      if (DAT_00d384b4 == 0) {
        *(undefined1 *)(uVar7 + 0x2c) = 1;
        FUN_00542b20();
        return 0;
      }
      DAT_00d384b4 = DAT_00d384b4 + -1;
    }
    *(undefined1 *)(uVar7 + 0x2c) = 0;
    piVar8 = (int *)FUN_0055be70(uVar7,*(undefined4 *)(param_1 + 0xc));
    *param_3 = 1;
  }
  uVar7 = piVar8[4];
  uVar2 = piVar8[3];
  piVar1 = (int *)(iVar4 + 0x94);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    *(undefined4 *)(iVar4 + 0x90) = 0;
  }
  LeaveCriticalSection(lpCriticalSection);
  if ((((uVar2 == 0) || ((uVar2 & uVar2 - 1) != 0)) || (uVar7 == 0)) || ((uVar7 & uVar7 - 1) != 0))
  {
    *param_5 = 1;
  }
  if ((*(byte *)((int)piVar8 + 0x62) & 1) != 0) {
    if (piVar8[0x17] == 0) {
      (**(code **)(*piVar8 + 0x4c))();
      *param_3 = 1;
    }
    else if ((char)param_2[0x12] == '\0') {
      (**(code **)(*piVar8 + 0x4c))();
    }
  }
  *param_4 = 1 < *(ushort *)(piVar8 + 0x18);
  return piVar8[0x17];
}



// --- FUN_00560870 @ 00560870 (252 bytes) ---

uint __thiscall FUN_00560870(int param_1,int *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int iVar2;
  byte bVar3;
  uint in_EAX;
  DWORD DVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint extraout_EAX;
  undefined3 uVar7;
  uint uVar8;
  
  iVar2 = DAT_00d6fcd8;
  if (param_2 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_00d6fcd8 + 0x78);
  EnterCriticalSection(lpCriticalSection);
  DVar4 = GetCurrentThreadId();
  *(int *)(iVar2 + 0x94) = *(int *)(iVar2 + 0x94) + 1;
  *(DWORD *)(iVar2 + 0x90) = DVar4;
  uVar6 = param_2[10];
  if (uVar6 == 0) {
    for (puVar5 = (undefined4 *)(**(code **)(*param_2 + 8))(); puVar5 != (undefined4 *)0x0;
        puVar5 = (undefined4 *)puVar5[1]) {
      if (puVar5 == &DAT_00d6fb84) {
        bVar3 = 1;
        goto LAB_005608d0;
      }
    }
    bVar3 = 0;
LAB_005608d0:
    if ((-(uint)bVar3 & (uint)param_2) == 0) {
      piVar1 = (int *)(iVar2 + 0x94);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        *(undefined4 *)(iVar2 + 0x90) = 0;
      }
      LeaveCriticalSection(lpCriticalSection);
      return extraout_EAX & 0xffffff00;
    }
    uVar6 = FUN_0055be70(-(uint)bVar3 & (uint)param_2,*(undefined4 *)(param_1 + 0xc));
  }
  piVar1 = (int *)(iVar2 + 0x94);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    *(undefined4 *)(iVar2 + 0x90) = 0;
  }
  LeaveCriticalSection(lpCriticalSection);
  bVar3 = (byte)*(undefined2 *)(uVar6 + 0x62);
  uVar8 = -(uint)((bVar3 >> 1 & 1) != 0) & uVar6;
  if (uVar8 != 0) {
    return (uint)CONCAT11((char)((ushort)*(undefined2 *)(uVar6 + 0x62) >> 8),
                          *(int *)(uVar8 + 0x5c) != 0);
  }
  uVar6 = -(uint)((bVar3 >> 2 & 1) != 0) & uVar6;
  uVar7 = (undefined3)(uVar6 >> 8);
  if (uVar6 != 0) {
    return CONCAT31(uVar7,*(int *)(uVar6 + 0x5c) != 0);
  }
  return CONCAT31(uVar7,1);
}



// --- FUN_00560970 @ 00560970 (112 bytes) ---

undefined4 __thiscall FUN_00560970(int param_1,int *param_2)

{
  byte bVar1;
  char cVar2;
  undefined4 *puVar3;
  
  if (param_2[10] != 0) {
    return *(undefined4 *)(param_2[10] + 0x24);
  }
  puVar3 = (undefined4 *)(**(code **)(*param_2 + 8))();
  do {
    if (puVar3 == (undefined4 *)0x0) {
      bVar1 = 0;
LAB_005609a7:
      if ((((-(uint)bVar1 & (uint)param_2) != 0) &&
          (cVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x100))(-(uint)bVar1 & (uint)param_2),
          cVar2 != '\0')) && (param_2[10] != 0)) {
        return *(undefined4 *)(param_2[10] + 0x24);
      }
      return 0x17;
    }
    if (puVar3 == &DAT_00d6fb84) {
      bVar1 = 1;
      goto LAB_005609a7;
    }
    puVar3 = (undefined4 *)puVar3[1];
  } while( true );
}



// --- FUN_005609f0 @ 005609f0 (11 bytes) ---

undefined1 FUN_005609f0(undefined4 param_1)

{
  return param_1._1_1_;
}



// --- FUN_00560a00 @ 00560a00 (21 bytes) ---

uint FUN_00560a00(uint param_1,uint param_2)

{
  return (param_1 | 0xfffffe00) << 8 | param_2;
}



// --- FUN_00560a20 @ 00560a20 (11 bytes) ---

undefined1 FUN_00560a20(undefined1 param_1)

{
  return param_1;
}



// --- FUN_00560a30 @ 00560a30 (21 bytes) ---

uint FUN_00560a30(uint param_1,uint param_2)

{
  return (param_1 | 0xfffffd00) << 8 | param_2;
}



// --- FUN_00560a50 @ 00560a50 (21 bytes) ---

uint FUN_00560a50(uint param_1,uint param_2)

{
  return (param_1 | 0xffffff00) << 8 | param_2;
}



// --- FUN_00560a70 @ 00560a70 (6 bytes) ---

undefined4 FUN_00560a70(void)

{
  return DAT_00d72338;
}



// --- FUN_00560a80 @ 00560a80 (24 bytes) ---

void FUN_00560a80(void)

{
  int iVar1;
  
  iVar1 = FUN_00564170();
  if (iVar1 == 0) {
    return;
  }
  FUN_005643d0();
  return;
}



// --- FUN_00560aa0 @ 00560aa0 (24 bytes) ---

void FUN_00560aa0(void)

{
  int iVar1;
  
  iVar1 = FUN_00564170();
  if (iVar1 == 0) {
    return;
  }
  FUN_005643f0();
  return;
}



// --- FUN_00560ac0 @ 00560ac0 (24 bytes) ---

void FUN_00560ac0(void)

{
  int iVar1;
  
  iVar1 = FUN_00564170();
  if (iVar1 != 0) {
    FUN_00564740();
    return;
  }
  return;
}



// --- FUN_00560ae0 @ 00560ae0 (24 bytes) ---

void FUN_00560ae0(void)

{
  int iVar1;
  
  iVar1 = FUN_00564170();
  if (iVar1 != 0) {
    FUN_00564af0();
    return;
  }
  return;
}



// --- FUN_00560b30 @ 00560b30 (99 bytes) ---

void __fastcall FUN_00560b30(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_1[1] != 0) {
    do {
      iVar2 = *(int *)(param_1[2] + uVar3 * 4);
      while (iVar2 != 0) {
        puVar1 = *(undefined4 **)(param_1[2] + uVar3 * 4);
        *(undefined4 *)(param_1[2] + uVar3 * 4) = *puVar1;
        (**(code **)(*param_1 + 8))(puVar1);
        (**(code **)(*param_1 + 0x10))(puVar1);
        iVar2 = *(int *)(param_1[2] + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)param_1[1]);
    param_1[3] = 0;
    return;
  }
  param_1[3] = 0;
  return;
}



