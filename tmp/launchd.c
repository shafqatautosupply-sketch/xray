// Ghidra: thin.bin ARM:LE:32:v8

// ---- FUN_00001918 @ 00001918 ----

void FUN_00001918(mach_port_t param_1,undefined4 param_2)

{
  mach_msg_header_t local_2c;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_14 = *(undefined4 *)PTR__NDR_record_00020448;
  local_10 = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
  local_2c.msgh_bits = 0x12;
  local_2c.msgh_local_port = 0;
  local_2c.msgh_id = 0x1324;
  local_2c.msgh_remote_port = param_1;
  local_c = param_2;
  _mach_msg(&local_2c,1,0x24,0,0,0,0);
  return;
}



// ---- FUN_00001980 @ 00001980 ----

void FUN_00001980(uint *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = 0xfffffed0;
  if (((0x7fffffff < *param_1) && (uVar1 = 0xfffffed0, param_1[6] == 2)) &&
     (uVar1 = 0xfffffed0, param_1[1] == 0x34)) {
    uVar1 = 0xfffffed4;
    if (((param_1[9] < 0x1000000) && ((param_1[9] & 0xff0000) == 0x110000)) &&
       ((param_1[0xc] & 0xff0000) == 0x100000 && param_1[0xc] < 0x1000000)) {
      uVar1 = FUN_0000a43c(param_1[3]);
      uVar2 = FUN_0000f500(uVar1,param_1[7],param_1[10]);
      *(undefined4 *)(param_2 + 0x20) = uVar2;
      FUN_0000a574(uVar1);
      goto LAB_00001a24;
    }
  }
  *(undefined4 *)(param_2 + 0x20) = uVar1;
LAB_00001a24:
  uVar1 = *(undefined4 *)PTR__NDR_record_00020448;
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  return;
}



// ---- FUN_00001a30 @ 00001a30 ----

void FUN_00001a30(uint *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = 0xfffffed0;
  if (((0x7fffffff < *param_1) && (uVar1 = 0xfffffed0, param_1[6] == 4)) &&
     (uVar1 = 0xfffffed0, param_1[1] == 0x58)) {
    uVar1 = 0xfffffed4;
    if ((param_1[9] < 0x1000000) && ((param_1[9] & 0xff0000) == 0x120000)) {
      uVar1 = 0xfffffed4;
      if ((param_1[0xc] < 0x1000000) && ((param_1[0xc] & 0xff0000) == 0x110000)) {
        uVar1 = 0xfffffed4;
        if ((((param_1[0xf] < 0x1000000) && ((param_1[0xf] & 0xff0000) == 0x110000)) &&
            (uVar1 = 0xfffffed4, (param_1[0x12] & 0xff000000) == 0x1000000)) &&
           (param_1[0x11] == param_1[0x15])) {
          uVar1 = FUN_0000a43c(param_1[3]);
          uVar2 = FUN_0000f5dc(uVar1,param_1[7],param_1[10],param_1[0xd],param_1[0x10],param_1[0x15]
                              );
          *(undefined4 *)(param_2 + 0x20) = uVar2;
          FUN_0000a574(uVar1);
          return;
        }
      }
    }
  }
  *(undefined4 *)(param_2 + 0x20) = uVar1;
  uVar1 = *(undefined4 *)PTR__NDR_record_00020448;
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  return;
}



// ---- FUN_00001b18 @ 00001b18 ----

void FUN_00001b18(uint *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = 0xfffffed0;
  if ((((*param_1 < 0x80000000) || (uVar1 = 0xfffffed0, param_1[6] != 1)) ||
      (uVar1 = 0xfffffed0, param_1[1] != 0x34)) ||
     ((uVar1 = 0xfffffed4, (param_1[9] & 0xff000000) != 0x1000000 || (param_1[8] != param_1[0xc]))))
  {
    *(undefined4 *)(param_2 + 0x20) = uVar1;
    uVar1 = *(undefined4 *)PTR__NDR_record_00020448;
    *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
    *(undefined4 *)(param_2 + 0x18) = uVar1;
    return;
  }
  uVar1 = FUN_0000a43c(param_1[3]);
  uVar2 = FUN_0000fce8(uVar1,param_1[7],param_1[0xc]);
  *(undefined4 *)(param_2 + 0x20) = uVar2;
  FUN_0000a574(uVar1);
  return;
}



// ---- FUN_00001ba0 @ 00001ba0 ----

void FUN_00001ba0(int *param_1,uint *param_2)

{
  undefined *puVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if ((*param_1 < 0) || (param_1[1] != 0x18)) {
    param_2[8] = 0xfffffed0;
    uVar2 = *(uint *)PTR__NDR_record_00020448;
    uVar4 = *(uint *)(PTR__NDR_record_00020448 + 4);
  }
  else {
    *(undefined2 *)((int)param_2 + 0x26) = 0x13;
    *(undefined2 *)((int)param_2 + 0x32) = 0x14;
    *(undefined2 *)((int)param_2 + 0x3e) = 0x13;
    *(undefined2 *)((int)param_2 + 0x4a) = 0x13;
    param_2[0x15] = param_2[0x15] & 0xff0000 | 0x1000100;
    uVar3 = FUN_0000a43c(param_1[3]);
    uVar2 = FUN_00010720(uVar3,param_2 + 7,param_2 + 10,param_2 + 0xd,param_2 + 0x10,param_2 + 0x18,
                         param_2 + 0x19,param_2 + 0x1a,param_2 + 0x13,param_2 + 0x1b);
    FUN_0000a574(uVar3);
    puVar1 = PTR__NDR_record_00020448;
    if (uVar2 == 0) {
      param_2[0x14] = param_2[0x1b];
      uVar2 = *(uint *)puVar1;
      param_2[0x17] = *(uint *)(puVar1 + 4);
      param_2[0x16] = uVar2;
      *param_2 = *param_2 | 0x80000000;
      param_2[1] = 0x70;
      uVar2 = 5;
      goto LAB_00001c6c;
    }
    param_2[8] = uVar2;
    uVar2 = *(uint *)puVar1;
    uVar4 = *(uint *)(puVar1 + 4);
  }
  param_2[7] = uVar4;
LAB_00001c6c:
  param_2[6] = uVar2;
  return;
}



// ---- FUN_00001c74 @ 00001c74 ----

void FUN_00001c74(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if ((*param_1 < 0) || (param_1[1] != 0x18)) {
    *(undefined4 *)(param_2 + 0x20) = 0xfffffed0;
    uVar1 = *(undefined4 *)PTR__NDR_record_00020448;
    uVar2 = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
  }
  else {
    uVar1 = FUN_0000a43c(param_1[3]);
    uVar2 = FUN_000107d8(uVar1,param_2 + 0x24);
    *(undefined4 *)(param_2 + 0x20) = uVar2;
    FUN_0000a574(uVar1);
    if (*(int *)(param_2 + 0x20) == 0) {
      uVar1 = *(undefined4 *)PTR__NDR_record_00020448;
      *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
      *(undefined4 *)(param_2 + 0x18) = uVar1;
      *(undefined4 *)(param_2 + 4) = 0xa4;
      return;
    }
    *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x20);
    uVar1 = *(undefined4 *)PTR__NDR_record_00020448;
    uVar2 = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
  }
  *(undefined4 *)(param_2 + 0x1c) = uVar2;
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  return;
}



// ---- FUN_00001cf4 @ 00001cf4 ----

void FUN_00001cf4(uint *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = 0xfffffed0;
  if ((((*param_1 < 0x80000000) || (uVar1 = 0xfffffed0, param_1[6] != 1)) ||
      (uVar1 = 0xfffffed0, param_1[1] != 0x34)) ||
     ((uVar1 = 0xfffffed4, (param_1[9] & 0xff000000) != 0x1000000 || (param_1[8] != param_1[0xc]))))
  {
    *(undefined4 *)(param_2 + 0x20) = uVar1;
  }
  else {
    uVar1 = FUN_0000a43c(param_1[3]);
    uVar2 = FUN_00010844(uVar1,param_1[7],param_1[0xc]);
    *(undefined4 *)(param_2 + 0x20) = uVar2;
    FUN_0000a574(uVar1);
  }
  uVar1 = *(undefined4 *)PTR__NDR_record_00020448;
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  return;
}



// ---- FUN_00001d88 @ 00001d88 ----

undefined4 FUN_00001d88(uint *param_1,uint *param_2)

{
  uint uVar1;
  
  *param_2 = *param_1 & 0xff;
  param_2[2] = param_1[2];
  param_2[1] = 0x24;
  param_2[3] = 0;
  param_2[5] = param_1[5] + 100;
  if ((param_1[5] - 700 < 6) &&
     (*(code **)(&DAT_00020518 + (param_1[5] - 700) * 0x18) != (code *)0x0)) {
    (**(code **)(&DAT_00020518 + (param_1[5] - 700) * 0x18))();
    return 1;
  }
  uVar1 = *(uint *)PTR__NDR_record_00020448;
  param_2[7] = *(uint *)(PTR__NDR_record_00020448 + 4);
  param_2[6] = uVar1;
  param_2[8] = 0xfffffed1;
  return 0;
}



// ---- FUN_00001de8 @ 00001de8 ----

void FUN_00001de8(mach_port_t param_1,undefined4 param_2)

{
  mach_msg_header_t local_2c;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_14 = *(undefined4 *)PTR__NDR_record_00020448;
  local_10 = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
  local_2c.msgh_bits = 0x12;
  local_2c.msgh_local_port = 0;
  local_2c.msgh_id = 0x40b674;
  local_2c.msgh_remote_port = param_1;
  local_c = param_2;
  _mach_msg(&local_2c,1,0x24,0,0,0,0);
  return;
}



// ---- FUN_00001e30 @ 00001e30 ----

mach_msg_return_t FUN_00001e30(mach_port_t param_1,mach_msg_return_t param_2)

{
  mach_msg_return_t mVar1;
  mach_msg_header_t local_38;
  undefined4 local_20;
  undefined4 local_1c;
  mach_msg_return_t local_18;
  
  local_20 = *(undefined4 *)PTR__NDR_record_00020448;
  local_1c = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
  local_38.msgh_bits = 0x1513;
  local_38.msgh_remote_port = param_1;
  local_18 = param_2;
  local_38.msgh_local_port = _mig_get_reply_port();
  local_38.msgh_id = 0x21728;
  mVar1 = _mach_msg(&local_38,3,0x24,0x2c,local_38.msgh_local_port,0,0);
  if (mVar1 == 0) {
    mVar1 = -0x134;
    if ((char *)local_38.msgh_id != (char *)0x47) {
      if ((char *)local_38.msgh_id == "kill") {
        mVar1 = -300;
        if (-1 < (int)local_38.msgh_bits) {
          if (local_38.msgh_size != 0x24) {
            local_18 = -300;
          }
          return local_18;
        }
      }
      else {
        mVar1 = -0x12d;
      }
    }
  }
  else if ((mVar1 + 0xeffffffeU < 2) || (mVar1 == 0x10000010)) {
    _mig_put_reply_port(local_38.msgh_local_port);
  }
  else {
    _mig_dealloc_reply_port(local_38.msgh_local_port);
  }
  return mVar1;
}



// ---- FUN_00001eec @ 00001eec ----

undefined1 * FUN_00001eec(int param_1)

{
  undefined1 *puVar1;
  
  puVar1 = &FUN_00001f0c_1;
  if (*(char **)(param_1 + 0x14) != "st_set_special_port") {
    puVar1 = (undefined1 *)0x0;
  }
  return puVar1;
}



// ---- FUN_00001f0c @ 00001f0c ----

void FUN_00001f0c(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if ((*param_1 < 0) || (param_1[1] != 0x24)) {
    *(undefined4 *)(param_2 + 0x20) = 0xfffffed0;
    uVar1 = *(undefined4 *)PTR__NDR_record_00020448;
    uVar2 = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
  }
  else {
    uVar1 = FUN_00005f50(param_1[3],param_1[8]);
    *(undefined4 *)(param_2 + 0x20) = uVar1;
    uVar1 = *(undefined4 *)PTR__NDR_record_00020448;
    uVar2 = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
  }
  *(undefined4 *)(param_2 + 0x1c) = uVar2;
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  return;
}



// ---- FUN_00001ffc @ 00001ffc ----

mach_msg_return_t FUN_00001ffc(mach_port_t param_1,undefined4 *param_2,undefined4 *param_3)

{
  mach_msg_return_t mVar1;
  mach_msg_header_t local_50;
  int local_38;
  undefined4 local_34;
  int local_30;
  uint local_2c;
  undefined4 local_20;
  
  local_50.msgh_bits = 0x1513;
  local_50.msgh_remote_port = param_1;
  local_50.msgh_local_port = _mig_get_reply_port();
  local_50.msgh_id = 0x1b6;
  mVar1 = _mach_msg(&local_50,3,0x18,0x3c,local_50.msgh_local_port,0,0);
  if (mVar1 == 0) {
    mVar1 = -0x134;
    if (local_50.msgh_id != 0x47) {
      if (local_50.msgh_id == 0x21a) {
        if (local_50.msgh_bits < 0x80000000) {
          mVar1 = -300;
          if ((local_50.msgh_size == 0x24) && (mVar1 = local_30, local_30 == 0)) {
            mVar1 = -300;
          }
        }
        else {
          mVar1 = -300;
          if ((local_38 == 1 && local_50.msgh_size == 0x34) &&
             ((local_2c & 0xffff0000) == 0x2110000)) {
            *param_2 = local_34;
            *param_3 = local_20;
            mVar1 = 0;
          }
        }
      }
      else {
        mVar1 = -0x12d;
      }
    }
  }
  else if ((mVar1 + 0xeffffffeU < 2) || (mVar1 == 0x10000010)) {
    _mig_put_reply_port(local_50.msgh_local_port);
  }
  else {
    _mig_dealloc_reply_port(local_50.msgh_local_port);
  }
  return mVar1;
}



// ---- FUN_000020f8 @ 000020f8 ----

void FUN_000020f8(int *param_1,uint *param_2)

{
  void *pvVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if ((-1 < *param_1) && (param_1[1] == 0x228)) {
    pvVar1 = _memchr(param_1 + 8,0,0x200);
    if (pvVar1 != (void *)0x0) {
      *(undefined2 *)((int)param_2 + 0x26) = 0x14;
      uVar3 = FUN_0000a43c(param_1[3]);
      uVar2 = FUN_0000ae0c(uVar3,param_1 + 8,param_1[0x88],param_1[0x89],param_2 + 7);
      FUN_0000a574(uVar3);
      if (uVar2 == 0) {
        param_2[6] = 1;
        *param_2 = *param_2 | 0x80000000;
        param_2[1] = 0x28;
        return;
      }
      param_2[8] = uVar2;
      goto LAB_00002152;
    }
  }
  param_2[8] = 0xfffffed0;
LAB_00002152:
  uVar2 = *(uint *)PTR__NDR_record_00020448;
  param_2[7] = *(uint *)(PTR__NDR_record_00020448 + 4);
  param_2[6] = uVar2;
  return;
}



// ---- FUN_000021ac @ 000021ac ----

void FUN_000021ac(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if ((*param_1 < 0) || (param_1[1] != 0x28)) {
    *(undefined4 *)(param_2 + 0x20) = 0xfffffed0;
  }
  else {
    uVar2 = FUN_0000a43c(param_1[3]);
    uVar1 = FUN_0000c240(uVar2,param_1[8],param_1[9]);
    *(undefined4 *)(param_2 + 0x20) = uVar1;
    FUN_0000a574(uVar2);
  }
  uVar2 = *(undefined4 *)PTR__NDR_record_00020448;
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
  *(undefined4 *)(param_2 + 0x18) = uVar2;
  return;
}



// ---- FUN_00002210 @ 00002210 ----

void FUN_00002210(int *param_1,uint *param_2)

{
  void *pvVar1;
  uint uVar2;
  undefined4 uVar3;
  uint *puVar4;
  
  if ((-1 < *param_1) && (param_1[1] == 0xa8)) {
    pvVar1 = _memchr(param_1 + 8,0,0x80);
    if (pvVar1 != (void *)0x0) {
      *(undefined2 *)((int)param_2 + 0x26) = 0x10;
      uVar3 = FUN_0000a43c(param_1[3]);
      uVar2 = FUN_0000c510(uVar3,param_1 + 8,param_2 + 7,param_2 + 0xc,param_1[0x28],param_1[0x29]);
      FUN_0000a574(uVar3);
      puVar4 = (uint *)PTR__NDR_record_00020448;
      if (uVar2 == 0) {
        uVar2 = *(uint *)PTR__NDR_record_00020448;
        param_2[0xb] = *(uint *)(PTR__NDR_record_00020448 + 4);
        param_2[10] = uVar2;
        param_2[6] = 1;
        *param_2 = *param_2 | 0x80000000;
        param_2[1] = 0x40;
        return;
      }
      param_2[8] = uVar2;
      goto LAB_00002266;
    }
  }
  param_2[8] = 0xfffffed0;
  puVar4 = (uint *)PTR__NDR_record_00020448;
LAB_00002266:
  uVar2 = *puVar4;
  param_2[7] = puVar4[1];
  param_2[6] = uVar2;
  return;
}



// ---- FUN_000022d0 @ 000022d0 ----

void FUN_000022d0(uint *param_1,int param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0xfffffed0;
  if (((0x7fffffff < *param_1) && (uVar3 = 0xfffffed0, param_1[6] == 1)) &&
     (uVar3 = 0xfffffed0, param_1[1] == 0xb8)) {
    uVar3 = 0xfffffed4;
    if ((param_1[9] < 0x1000000) && ((param_1[9] & 0xff0000) == 0x110000)) {
      pvVar1 = _memchr(param_1 + 0xc,0,0x80);
      if (pvVar1 != (void *)0x0) {
        uVar3 = FUN_0000a43c(param_1[3]);
        uVar2 = FUN_0000cbd0(uVar3,param_1 + 0xc,param_1[7],param_1[0x2c],param_1[0x2d]);
        *(undefined4 *)(param_2 + 0x20) = uVar2;
        FUN_0000a574(uVar3);
        goto LAB_00002382;
      }
      uVar3 = 0xfffffed0;
    }
  }
  *(undefined4 *)(param_2 + 0x20) = uVar3;
LAB_00002382:
  uVar3 = *(undefined4 *)PTR__NDR_record_00020448;
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
  *(undefined4 *)(param_2 + 0x18) = uVar3;
  return;
}



// ---- FUN_00002394 @ 00002394 ----

void FUN_00002394(int *param_1,uint *param_2)

{
  void *pvVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if ((-1 < *param_1) && (param_1[1] == 0xbc)) {
    pvVar1 = _memchr(param_1 + 8,0,0x80);
    if (pvVar1 != (void *)0x0) {
      *(undefined2 *)((int)param_2 + 0x26) = 0x13;
      uVar3 = FUN_0000a43c(param_1[3]);
      uVar2 = FUN_0000cd04(uVar3,param_1[2],param_1 + 8,param_2 + 7,param_1[0x28],param_1 + 0x29,
                           param_1[0x2d],param_1[0x2e]);
      FUN_0000a574(uVar3);
      if (uVar2 == 0) {
        param_2[6] = 1;
        *param_2 = *param_2 | 0x80000000;
        param_2[1] = 0x28;
        return;
      }
      param_2[8] = uVar2;
      goto LAB_000023ea;
    }
  }
  param_2[8] = 0xfffffed0;
LAB_000023ea:
  uVar2 = *(uint *)PTR__NDR_record_00020448;
  param_2[7] = *(uint *)(PTR__NDR_record_00020448 + 4);
  param_2[6] = uVar2;
  return;
}



// ---- FUN_00002454 @ 00002454 ----

void FUN_00002454(int *param_1,int param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if ((-1 < *param_1) && (param_1[1] == 0xa4)) {
    pvVar1 = _memchr(param_1 + 8,0,0x80);
    if (pvVar1 != (void *)0x0) {
      uVar3 = FUN_0000a43c(param_1[3]);
      uVar2 = FUN_0000b148(uVar3,param_1[2],param_1 + 8,param_1[0x28]);
      *(undefined4 *)(param_2 + 0x20) = uVar2;
      FUN_0000a574(uVar3);
      goto LAB_000024d2;
    }
  }
  *(undefined4 *)(param_2 + 0x20) = 0xfffffed0;
LAB_000024d2:
  uVar3 = *(undefined4 *)PTR__NDR_record_00020448;
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
  *(undefined4 *)(param_2 + 0x18) = uVar3;
  return;
}



// ---- FUN_000024e0 @ 000024e0 ----

void FUN_000024e0(int *param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  if ((*param_1 < 0) || (param_1[1] != 0x18)) {
    param_2[8] = 0xfffffed0;
  }
  else {
    *(undefined2 *)((int)param_2 + 0x26) = 0x14;
    uVar2 = FUN_0000a43c(param_1[3]);
    uVar1 = FUN_0000d580(uVar2,param_1[2],param_2 + 7);
    FUN_0000a574(uVar2);
    if (uVar1 == 0) {
      param_2[6] = 1;
      *param_2 = *param_2 | 0x80000000;
      param_2[1] = 0x28;
      return;
    }
    param_2[8] = uVar1;
  }
  uVar1 = *(uint *)PTR__NDR_record_00020448;
  param_2[7] = *(uint *)(PTR__NDR_record_00020448 + 4);
  param_2[6] = uVar1;
  return;
}



// ---- FUN_0000255c @ 0000255c ----

void FUN_0000255c(uint *param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = 0xfffffed0;
  if ((((*param_1 < 0x80000000) || (uVar1 = 0xfffffed0, param_1[6] != 1)) ||
      (uVar1 = 0xfffffed0, param_1[1] != 0x28)) ||
     (uVar1 = 0xfffffed4, (param_1[9] & 0xff0000) != 0x110000 || 0xffffff < param_1[9])) {
    param_2[8] = uVar1;
  }
  else {
    *(undefined2 *)((int)param_2 + 0x26) = 0x13;
    uVar2 = FUN_0000a43c(param_1[3]);
    uVar1 = FUN_0000bf54(uVar2,param_1[7],param_2 + 7);
    FUN_0000a574(uVar2);
    if (uVar1 == 0) {
      param_2[6] = 1;
      *param_2 = *param_2 | 0x80000000;
      param_2[1] = 0x28;
      return;
    }
    param_2[8] = uVar1;
  }
  uVar1 = *(uint *)PTR__NDR_record_00020448;
  param_2[7] = *(uint *)(PTR__NDR_record_00020448 + 4);
  param_2[6] = uVar1;
  return;
}



// ---- FUN_00002614 @ 00002614 ----

/* WARNING: Removing unreachable block (ram,0x00002714) */
/* WARNING: Removing unreachable block (ram,0x00002710) */

undefined4 FUN_00002614(int *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((*param_1 < 0) || (param_1[1] != 0x28)) {
    param_2[8] = 0xfffffed0;
  }
  else {
    param_2[9] = param_2[9] & 0xff0000 | 0x1000101;
    param_2[0xc] = param_2[0xc] & 0xff0000 | 0x1000101;
    param_2[0xf] = param_2[0xf] & 0xff0000 | 0x1000101;
    uVar2 = FUN_0000a43c(param_1[3]);
    iVar3 = FUN_0000d660(uVar2,param_2 + 7,param_2 + 0x12,param_2 + 10,param_2 + 0x13,param_2 + 0xd,
                         param_2 + 0x14,param_1[8],param_1[9]);
    FUN_0000a574(uVar2);
    if (iVar3 == 0) {
      param_2[8] = param_2[0x12] << 7;
      param_2[0xb] = param_2[0x13] << 7;
      puVar1 = PTR__NDR_record_00020448;
      param_2[0xe] = param_2[0x14] << 2;
      uVar2 = *(undefined4 *)puVar1;
      param_2[0x11] = *(undefined4 *)(puVar1 + 4);
      param_2[0x10] = uVar2;
      param_2[6] = 3;
      return *param_2;
                    /* WARNING: Could not recover jumptable at 0x00002710. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    }
    param_2[8] = iVar3;
  }
  uVar2 = *(undefined4 *)PTR__NDR_record_00020448;
  param_2[7] = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
  param_2[6] = uVar2;
  return uVar2;
}



// ---- FUN_000027d8 @ 000027d8 ----

void FUN_000027d8(int *param_1,uint *param_2)

{
  uint *puVar1;
  undefined *puVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  
  if ((*param_1 < 0) || (param_1[1] != 0x18)) {
    param_2[8] = 0xfffffed0;
    uVar3 = *(uint *)PTR__NDR_record_00020448;
    uVar5 = *(uint *)(PTR__NDR_record_00020448 + 4);
  }
  else {
    *(undefined2 *)((int)param_2 + 0x26) = 0x11;
    *(undefined2 *)((int)param_2 + 0x32) = 0x10;
    param_2[0xf] = param_2[0xf] & 0xff0000 | 0x1000101;
    param_2[0x12] = param_2[0x12] & 0xff00 | 0x2110001;
    uVar4 = FUN_0000a43c(param_1[3]);
    puVar1 = param_2 + 0x16;
    *puVar1 = 0;
    uVar3 = FUN_0000f05c(uVar4,param_2 + 7,param_2 + 10,param_2 + 0xd,param_2 + 0x15,param_2 + 0x10,
                         puVar1);
    FUN_0000a574(uVar4);
    puVar2 = PTR__NDR_record_00020448;
    if (uVar3 == 0) {
      param_2[0xe] = param_2[0x15];
      puVar2 = PTR__NDR_record_00020448;
      param_2[0x11] = *puVar1;
      uVar3 = *(uint *)puVar2;
      param_2[0x14] = *(uint *)(puVar2 + 4);
      param_2[0x13] = uVar3;
      param_2[6] = 4;
      *param_2 = *param_2 | 0x80000000;
      param_2[1] = 0x5c;
      return;
    }
    param_2[8] = uVar3;
    uVar3 = *(uint *)puVar2;
    uVar5 = *(uint *)(puVar2 + 4);
  }
  param_2[7] = uVar5;
  param_2[6] = uVar3;
  return;
}



// ---- FUN_000028c4 @ 000028c4 ----

void FUN_000028c4(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if ((*param_1 < 0) || (param_1[1] != 0x18)) {
    *(undefined4 *)(param_2 + 0x20) = 0xfffffed0;
    uVar1 = *(undefined4 *)PTR__NDR_record_00020448;
    uVar2 = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
  }
  else {
    uVar1 = FUN_0000a43c(param_1[3]);
    uVar2 = FUN_0000c3f4(uVar1,param_2 + 0x24);
    *(undefined4 *)(param_2 + 0x20) = uVar2;
    FUN_0000a574(uVar1);
    if (*(int *)(param_2 + 0x20) == 0) {
      uVar1 = *(undefined4 *)PTR__NDR_record_00020448;
      *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
      *(undefined4 *)(param_2 + 0x18) = uVar1;
      *(undefined4 *)(param_2 + 4) = 0xa4;
      return;
    }
    *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x20);
    uVar1 = *(undefined4 *)PTR__NDR_record_00020448;
    uVar2 = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
  }
  *(undefined4 *)(param_2 + 0x1c) = uVar2;
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  return;
}



// ---- FUN_00002944 @ 00002944 ----

void FUN_00002944(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = -0x130;
  if ((-1 < *param_1) && (param_1[1] == 0x30)) {
    uVar2 = FUN_0000a43c(param_1[3]);
    uVar3 = FUN_0000b658(uVar2,param_1[8],param_1[9],param_1[10],param_1[0xb],param_2 + 0x24);
    *(undefined4 *)(param_2 + 0x20) = uVar3;
    FUN_0000a574(uVar2);
    iVar1 = *(int *)(param_2 + 0x20);
    if (iVar1 == 0) {
      uVar2 = *(undefined4 *)PTR__NDR_record_00020448;
      *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
      *(undefined4 *)(param_2 + 0x18) = uVar2;
      *(undefined4 *)(param_2 + 4) = 0x2c;
      return;
    }
  }
  *(int *)(param_2 + 0x20) = iVar1;
  uVar2 = *(undefined4 *)PTR__NDR_record_00020448;
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
  *(undefined4 *)(param_2 + 0x18) = uVar2;
  return;
}



// ---- FUN_000029c8 @ 000029c8 ----

void FUN_000029c8(int *param_1,int param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  size_t sVar5;
  
  if (-1 < *param_1) {
    sVar5 = param_1[1] - 0x30;
    if ((((sVar5 < 0x801) && (uVar4 = param_1[0xb], uVar4 < 0x801)) && (uVar4 <= sVar5)) &&
       (param_1[1] == (uVar4 + 0x33 & 0xfffffffc))) {
      if (0x7ff < (int)sVar5) {
        sVar5 = 0x800;
      }
      pvVar1 = _memchr(param_1 + 0xc,0,sVar5);
      if (pvVar1 != (void *)0x0) {
        uVar3 = FUN_0000a43c(param_1[3]);
        uVar2 = FUN_0000c458(uVar3,param_1[8],param_1[9],param_1 + 0xc);
        *(undefined4 *)(param_2 + 0x20) = uVar2;
        FUN_0000a574(uVar3);
        goto LAB_00002a7c;
      }
    }
  }
  *(undefined4 *)(param_2 + 0x20) = 0xfffffed0;
LAB_00002a7c:
  uVar3 = *(undefined4 *)PTR__NDR_record_00020448;
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
  *(undefined4 *)(param_2 + 0x18) = uVar3;
  return;
}



// ---- FUN_00002a8c @ 00002a8c ----

void FUN_00002a8c(int *param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  if ((*param_1 < 0) || (param_1[1] != 0x24)) {
    param_2[8] = 0xfffffed0;
  }
  else {
    *(undefined2 *)((int)param_2 + 0x26) = 0x13;
    uVar2 = FUN_0000a43c(param_1[3]);
    uVar1 = FUN_0000c4cc(uVar2,param_1[8],param_2 + 7);
    FUN_0000a574(uVar2);
    if (uVar1 == 0) {
      param_2[6] = 1;
      *param_2 = *param_2 | 0x80000000;
      param_2[1] = 0x28;
      return;
    }
    param_2[8] = uVar1;
  }
  uVar1 = *(uint *)PTR__NDR_record_00020448;
  param_2[7] = *(uint *)(PTR__NDR_record_00020448 + 4);
  param_2[6] = uVar1;
  return;
}



// ---- FUN_00002b08 @ 00002b08 ----

void FUN_00002b08(uint *param_1,int param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0xfffffed0;
  if (((0x7fffffff < *param_1) && (uVar3 = 0xfffffed0, param_1[6] == 2)) &&
     (uVar3 = 0xfffffed0, param_1[1] == 0xc4)) {
    uVar3 = 0xfffffed4;
    if ((param_1[9] < 0x1000000) && ((param_1[9] & 0xff0000) == 0x110000)) {
      uVar3 = 0xfffffed4;
      if ((param_1[0xc] < 0x1000000) && ((param_1[0xc] & 0xff0000) == 0x110000)) {
        pvVar1 = _memchr(param_1 + 0xf,0,0x80);
        if (pvVar1 != (void *)0x0) {
          uVar3 = FUN_0000a43c(param_1[3]);
          uVar2 = FUN_0000dca0(uVar3,param_1[7],param_1 + 0xf,param_1[10],param_1[0x2f],
                               param_1[0x30]);
          *(undefined4 *)(param_2 + 0x20) = uVar2;
          FUN_0000a574(uVar3);
          goto LAB_00002bdc;
        }
        uVar3 = 0xfffffed0;
      }
    }
  }
  *(undefined4 *)(param_2 + 0x20) = uVar3;
LAB_00002bdc:
  uVar3 = *(undefined4 *)PTR__NDR_record_00020448;
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
  *(undefined4 *)(param_2 + 0x18) = uVar3;
  return;
}



// ---- FUN_00002bf0 @ 00002bf0 ----

void FUN_00002bf0(uint *param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  
  uVar1 = 0xfffffed0;
  if ((((*param_1 < 0x80000000) || (uVar1 = 0xfffffed0, param_1[6] != 1)) ||
      (uVar1 = 0xfffffed0, param_1[1] != 0x3c)) ||
     ((uVar1 = 0xfffffed4, (param_1[9] & 0xff000000) != 0x1000000 || (param_1[8] != param_1[0xe]))))
  {
    param_2[8] = uVar1;
    puVar3 = (uint *)PTR__NDR_record_00020448;
  }
  else {
    param_2[9] = param_2[9] & 0xff0000 | 0x1000101;
    uVar2 = FUN_0000a43c(param_1[3]);
    uVar1 = FUN_0000b34c(uVar2,param_1[0xc],param_1[0xd],param_1[7],param_1[0xe],param_2 + 7,
                         param_2 + 0xc);
    FUN_0000a574(uVar2);
    puVar3 = (uint *)PTR__NDR_record_00020448;
    if (uVar1 == 0) {
      param_2[8] = param_2[0xc];
      uVar1 = *puVar3;
      param_2[0xb] = *(uint *)((int)puVar3 + 4);
      param_2[10] = uVar1;
      *param_2 = *param_2 | 0x80000000;
      param_2[1] = 0x34;
      uVar1 = 1;
      goto LAB_00002cc8;
    }
    param_2[8] = uVar1;
  }
  uVar1 = *puVar3;
  param_2[7] = puVar3[1];
LAB_00002cc8:
  param_2[6] = uVar1;
  return;
}



// ---- FUN_00002cd0 @ 00002cd0 ----

void FUN_00002cd0(int *param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  
  if ((*param_1 < 0) || (param_1[1] != 0x18)) {
    param_2[8] = 0xfffffed0;
    puVar3 = (uint *)PTR__NDR_record_00020448;
  }
  else {
    param_2[9] = param_2[9] & 0xff0000 | 0x1000101;
    uVar2 = FUN_0000a43c(param_1[3]);
    uVar1 = FUN_0000b30c(uVar2,param_1[2],param_2 + 7,param_2 + 0xc);
    FUN_0000a574(uVar2);
    puVar3 = (uint *)PTR__NDR_record_00020448;
    if (uVar1 == 0) {
      param_2[8] = param_2[0xc];
      uVar1 = *puVar3;
      param_2[0xb] = *(uint *)((int)puVar3 + 4);
      param_2[10] = uVar1;
      *param_2 = *param_2 | 0x80000000;
      param_2[1] = 0x34;
      uVar1 = 1;
      goto LAB_00002d64;
    }
    param_2[8] = uVar1;
  }
  uVar1 = *puVar3;
  param_2[7] = puVar3[1];
LAB_00002d64:
  param_2[6] = uVar1;
  return;
}



// ---- FUN_00002d68 @ 00002d68 ----

void FUN_00002d68(uint *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = 0xfffffed0;
  if ((((*param_1 < 0x80000000) || (uVar1 = 0xfffffed0, param_1[6] != 1)) ||
      (uVar1 = 0xfffffed0, param_1[1] != 0x34)) ||
     ((uVar1 = 0xfffffed4, (param_1[9] & 0xff000000) != 0x1000000 || (param_1[8] != param_1[0xc]))))
  {
    *(undefined4 *)(param_2 + 0x20) = uVar1;
  }
  else {
    uVar1 = FUN_0000a43c(param_1[3]);
    uVar2 = FUN_0000b2bc(uVar1,param_1[7],param_1[0xc]);
    *(undefined4 *)(param_2 + 0x20) = uVar2;
    FUN_0000a574(uVar1);
  }
  uVar1 = *(undefined4 *)PTR__NDR_record_00020448;
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  return;
}



// ---- FUN_00002dfc @ 00002dfc ----

void FUN_00002dfc(int *param_1,int param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if ((-1 < *param_1) && (param_1[1] == 0xa4)) {
    pvVar1 = _memchr(param_1 + 8,0,0x80);
    if (pvVar1 != (void *)0x0) {
      uVar2 = FUN_0000a43c(param_1[3]);
      uVar3 = FUN_00011614(uVar2,param_1 + 8,param_2 + 0x24,param_1[0x28]);
      *(undefined4 *)(param_2 + 0x20) = uVar3;
      FUN_0000a574(uVar2);
      if (*(int *)(param_2 + 0x20) == 0) {
        uVar2 = *(undefined4 *)PTR__NDR_record_00020448;
        *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
        *(undefined4 *)(param_2 + 0x18) = uVar2;
        *(undefined4 *)(param_2 + 4) = 0x28;
        return;
      }
      *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x20);
      goto LAB_00002e50;
    }
  }
  *(undefined4 *)(param_2 + 0x20) = 0xfffffed0;
LAB_00002e50:
  uVar2 = *(undefined4 *)PTR__NDR_record_00020448;
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
  *(undefined4 *)(param_2 + 0x18) = uVar2;
  return;
}



// ---- FUN_00002eac @ 00002eac ----

void FUN_00002eac(int *param_1,uint *param_2)

{
  uint *puVar1;
  undefined *puVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  
  if ((*param_1 < 0) || (param_1[1] != 0x18)) {
    param_2[8] = 0xfffffed0;
    uVar3 = *(uint *)PTR__NDR_record_00020448;
    uVar5 = *(uint *)(PTR__NDR_record_00020448 + 4);
  }
  else {
    param_2[9] = param_2[9] & 0xff00 | 0x2110001;
    param_2[0xc] = param_2[0xc] & 0xff0000 | 0x1000101;
    param_2[0xf] = param_2[0xf] & 0xff0000 | 0x1000101;
    uVar4 = FUN_0000a43c(param_1[3]);
    puVar1 = param_2 + 0x12;
    *puVar1 = 0;
    uVar3 = FUN_0000d840(uVar4,param_2 + 7,puVar1,param_2 + 10,param_2 + 0x13,param_2 + 0xd,
                         param_2 + 0x14);
    FUN_0000a574(uVar4);
    if (uVar3 == 0) {
      param_2[8] = *puVar1;
      param_2[0xb] = param_2[0x13] << 7;
      puVar2 = PTR__NDR_record_00020448;
      param_2[0xe] = param_2[0x14] << 2;
      uVar3 = *(uint *)puVar2;
      param_2[0x11] = *(uint *)(puVar2 + 4);
      param_2[0x10] = uVar3;
      param_2[6] = 3;
      *param_2 = *param_2 | 0x80000000;
      param_2[1] = 0x54;
      return;
    }
    param_2[8] = uVar3;
    uVar3 = *(uint *)PTR__NDR_record_00020448;
    uVar5 = *(uint *)(PTR__NDR_record_00020448 + 4);
  }
  param_2[7] = uVar5;
  param_2[6] = uVar3;
  return;
}



// ---- FUN_00002fb8 @ 00002fb8 ----

void FUN_00002fb8(uint *param_1,uint *param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = 0xfffffed0;
  if (((0x7fffffff < *param_1) && (uVar3 = 0xfffffed0, param_1[6] == 2)) &&
     (uVar3 = 0xfffffed0, param_1[1] == 0xbc)) {
    uVar3 = 0xfffffed4;
    if ((param_1[9] < 0x1000000) && ((param_1[9] & 0xff0000) == 0x110000)) {
      uVar3 = 0xfffffed4;
      if ((param_1[0xc] < 0x1000000) && ((param_1[0xc] & 0xff0000) == 0x110000)) {
        pvVar1 = _memchr(param_1 + 0xf,0,0x80);
        if (pvVar1 != (void *)0x0) {
          *(undefined2 *)((int)param_2 + 0x26) = 0x14;
          uVar2 = FUN_0000a43c(param_1[3]);
          uVar3 = FUN_0000eb0c(uVar2,param_1[7],param_1 + 0xf,param_1[10],param_2 + 7);
          FUN_0000a574(uVar2);
          if (uVar3 == 0) {
            param_2[6] = 1;
            *param_2 = *param_2 | 0x80000000;
            param_2[1] = 0x28;
            return;
          }
          param_2[8] = uVar3;
          goto LAB_00003052;
        }
        uVar3 = 0xfffffed0;
      }
    }
  }
  param_2[8] = uVar3;
LAB_00003052:
  uVar3 = *(uint *)PTR__NDR_record_00020448;
  param_2[7] = *(uint *)(PTR__NDR_record_00020448 + 4);
  param_2[6] = uVar3;
  return;
}



// ---- FUN_000030ac @ 000030ac ----

void FUN_000030ac(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = -0x130;
  if ((-1 < *param_1) && (param_1[1] == 0x24)) {
    uVar2 = FUN_0000a43c(param_1[3]);
    uVar3 = FUN_0000daac(uVar2,param_1[8],param_2 + 0x24);
    *(undefined4 *)(param_2 + 0x20) = uVar3;
    FUN_0000a574(uVar2);
    iVar1 = *(int *)(param_2 + 0x20);
    if (iVar1 == 0) {
      uVar2 = *(undefined4 *)PTR__NDR_record_00020448;
      *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
      *(undefined4 *)(param_2 + 0x18) = uVar2;
      *(undefined4 *)(param_2 + 4) = 0x28;
      return;
    }
  }
  *(int *)(param_2 + 0x20) = iVar1;
  uVar2 = *(undefined4 *)PTR__NDR_record_00020448;
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
  *(undefined4 *)(param_2 + 0x18) = uVar2;
  return;
}



// ---- FUN_0000311c @ 0000311c ----

void FUN_0000311c(int *param_1,uint *param_2)

{
  void *pvVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if ((-1 < *param_1) && (param_1[1] == 0xa0)) {
    pvVar1 = _memchr(param_1 + 8,0,0x80);
    if (pvVar1 != (void *)0x0) {
      *(undefined2 *)((int)param_2 + 0x26) = 0x14;
      uVar3 = FUN_0000a43c(param_1[3]);
      uVar2 = FUN_0000db58(uVar3,param_1 + 8,param_2 + 7);
      FUN_0000a574(uVar3);
      if (uVar2 == 0) {
        param_2[6] = 1;
        *param_2 = *param_2 | 0x80000000;
        param_2[1] = 0x28;
        return;
      }
      param_2[8] = uVar2;
      goto LAB_00003170;
    }
  }
  param_2[8] = 0xfffffed0;
LAB_00003170:
  uVar2 = *(uint *)PTR__NDR_record_00020448;
  param_2[7] = *(uint *)(PTR__NDR_record_00020448 + 4);
  param_2[6] = uVar2;
  return;
}



// ---- FUN_000031c0 @ 000031c0 ----

void FUN_000031c0(uint *param_1,int param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0xfffffed0;
  if (((0x7fffffff < *param_1) && (uVar3 = 0xfffffed0, param_1[6] == 1)) &&
     (uVar3 = 0xfffffed0, param_1[1] == 0xb0)) {
    uVar3 = 0xfffffed4;
    if ((param_1[9] < 0x1000000) && ((param_1[9] & 0xff0000) == 0x110000)) {
      pvVar1 = _memchr(param_1 + 0xc,0,0x80);
      if (pvVar1 != (void *)0x0) {
        uVar3 = FUN_0000a43c(param_1[3]);
        uVar2 = FUN_0000e838(uVar3,param_1 + 0xc,param_1[7]);
        *(undefined4 *)(param_2 + 0x20) = uVar2;
        FUN_0000a574(uVar3);
        goto LAB_00003264;
      }
      uVar3 = 0xfffffed0;
    }
  }
  *(undefined4 *)(param_2 + 0x20) = uVar3;
LAB_00003264:
  uVar3 = *(undefined4 *)PTR__NDR_record_00020448;
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
  *(undefined4 *)(param_2 + 0x18) = uVar3;
  return;
}



// ---- FUN_00003274 @ 00003274 ----

void FUN_00003274(uint *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = 0xfffffed0;
  if ((((*param_1 < 0x80000000) || (uVar1 = 0xfffffed0, param_1[6] != 1)) ||
      (uVar1 = 0xfffffed0, param_1[1] != 0x40)) ||
     (uVar1 = 0xfffffed4, (param_1[9] & 0xff0000) != 0x110000 || 0xffffff < param_1[9])) {
    *(undefined4 *)(param_2 + 0x20) = uVar1;
  }
  else {
    uVar1 = FUN_0000a43c(param_1[3]);
    uVar2 = FUN_0000dc9c(uVar1,param_1 + 0xc,param_1[7]);
    *(undefined4 *)(param_2 + 0x20) = uVar2;
    FUN_0000a574(uVar1);
  }
  uVar1 = *(undefined4 *)PTR__NDR_record_00020448;
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  return;
}



// ---- FUN_00003314 @ 00003314 ----

void FUN_00003314(uint *param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  
  uVar1 = 0xfffffed0;
  if ((((0x7fffffff < *param_1) && (uVar1 = 0xfffffed0, param_1[6] == 2)) &&
      (uVar1 = 0xfffffed0, param_1[1] == 0x40)) &&
     (uVar1 = 0xfffffed4, (param_1[9] & 0xff000000) == 0x1000000)) {
    uVar1 = 0xfffffed4;
    if (((param_1[0xc] < 0x1000000) && ((param_1[0xc] & 0xff0000) == 0x110000)) &&
       (param_1[8] == param_1[0xf])) {
      *(undefined2 *)((int)param_2 + 0x26) = 0x10;
      uVar2 = FUN_0000a43c(param_1[3]);
      uVar1 = FUN_00011710(uVar2,param_1[2],param_1[7],param_1[0xf],param_1[10],param_2 + 0xc,
                           param_2 + 7);
      FUN_0000a574(uVar2);
      puVar3 = (uint *)PTR__NDR_record_00020448;
      if (uVar1 == 0) {
        uVar1 = *(uint *)PTR__NDR_record_00020448;
        param_2[0xb] = *(uint *)(PTR__NDR_record_00020448 + 4);
        param_2[10] = uVar1;
        param_2[6] = 1;
        *param_2 = *param_2 | 0x80000000;
        param_2[1] = 0x34;
        return;
      }
      param_2[8] = uVar1;
      goto LAB_00003392;
    }
  }
  param_2[8] = uVar1;
  puVar3 = (uint *)PTR__NDR_record_00020448;
LAB_00003392:
  uVar1 = *puVar3;
  param_2[7] = puVar3[1];
  param_2[6] = uVar1;
  return;
}



// ---- FUN_00003400 @ 00003400 ----

void FUN_00003400(int *param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if ((*param_1 < 0) || (param_1[1] != 0x18)) {
    param_2[8] = 0xfffffed0;
    uVar1 = *(uint *)PTR__NDR_record_00020448;
    uVar3 = *(uint *)(PTR__NDR_record_00020448 + 4);
  }
  else {
    *(undefined2 *)((int)param_2 + 0x26) = 0x11;
    uVar2 = FUN_0000a43c(param_1[3]);
    uVar1 = FUN_0000d5f8(uVar2,param_2 + 7);
    FUN_0000a574(uVar2);
    if (uVar1 == 0) {
      param_2[6] = 1;
      *param_2 = *param_2 | 0x80000000;
      param_2[1] = 0x28;
      return;
    }
    param_2[8] = uVar1;
    uVar1 = *(uint *)PTR__NDR_record_00020448;
    uVar3 = *(uint *)(PTR__NDR_record_00020448 + 4);
  }
  param_2[7] = uVar3;
  param_2[6] = uVar1;
  return;
}



// ---- FUN_0000347c @ 0000347c ----

void FUN_0000347c(uint *param_1,uint *param_2)

{
  uint *puVar1;
  undefined *puVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  
  uVar3 = 0xfffffed0;
  if ((((0x7fffffff < *param_1) && (uVar3 = 0xfffffed0, param_1[6] == 3)) &&
      (uVar3 = 0xfffffed0, param_1[1] == 0x50)) &&
     ((uVar3 = 0xfffffed4, (param_1[9] & 0xff000000) == 0x1000000 &&
      (uVar3 = 0xfffffed4, (param_1[0xc] & 0xffff0000) == 0x2110000)))) {
    uVar3 = 0xfffffed4;
    if ((param_1[0xf] < 0x1000000) &&
       (((param_1[0xf] & 0xff0000) == 0x110000 && (param_1[8] == param_1[0x12])))) {
      param_2[9] = param_2[9] & 0xff0000 | 0x1000101;
      param_2[0xc] = param_2[0xc] & 0xff00 | 0x2110001;
      uVar4 = FUN_0000a43c(param_1[3]);
      puVar1 = param_2 + 0x10;
      *puVar1 = 0;
      uVar3 = FUN_00011acc(uVar4,param_1[7],param_1[0x12],param_1[10],param_1[0x13],param_2 + 7,
                           param_2 + 0xf,param_2 + 10,puVar1,param_1[0xd]);
      _mig_deallocate(param_1[10],param_1[0x13] << 2);
      param_1[10] = 0;
      param_1[0xb] = 0;
      FUN_0000a574(uVar4);
      puVar5 = (uint *)PTR__NDR_record_00020448;
      if (uVar3 == 0) {
        param_2[8] = param_2[0xf];
        puVar2 = PTR__NDR_record_00020448;
        param_2[0xb] = *puVar1;
        uVar3 = *(uint *)puVar2;
        param_2[0xe] = *(uint *)(puVar2 + 4);
        param_2[0xd] = uVar3;
        param_2[6] = 2;
        *param_2 = *param_2 | 0x80000000;
        param_2[1] = 0x44;
        return;
      }
      param_2[8] = uVar3;
      goto LAB_00003516;
    }
  }
  param_2[8] = uVar3;
  puVar5 = (uint *)PTR__NDR_record_00020448;
LAB_00003516:
  uVar3 = *puVar5;
  param_2[7] = puVar5[1];
  param_2[6] = uVar3;
  return;
}



// ---- FUN_000035ec @ 000035ec ----

void FUN_000035ec(int *param_1,uint *param_2)

{
  undefined *puVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if ((*param_1 < 0) || (param_1[1] != 0x18)) {
    param_2[8] = 0xfffffed0;
    uVar2 = *(uint *)PTR__NDR_record_00020448;
    uVar4 = *(uint *)(PTR__NDR_record_00020448 + 4);
  }
  else {
    param_2[9] = param_2[9] & 0xff00 | 0x2140001;
    uVar3 = FUN_0000a43c(param_1[3]);
    param_2[0xc] = 0;
    uVar2 = FUN_0000c1a0(uVar3,param_2 + 7,param_2 + 0xc);
    FUN_0000a574(uVar3);
    puVar1 = PTR__NDR_record_00020448;
    if (uVar2 == 0) {
      param_2[8] = param_2[0xc];
      uVar2 = *(uint *)puVar1;
      param_2[0xb] = *(uint *)(puVar1 + 4);
      param_2[10] = uVar2;
      *param_2 = *param_2 | 0x80000000;
      param_2[1] = 0x34;
      uVar2 = 1;
      goto LAB_00003686;
    }
    param_2[8] = uVar2;
    uVar2 = *(uint *)puVar1;
    uVar4 = *(uint *)(puVar1 + 4);
  }
  param_2[7] = uVar4;
LAB_00003686:
  param_2[6] = uVar2;
  return;
}



// ---- FUN_0000368c @ 0000368c ----

undefined4 FUN_0000368c(uint *param_1,uint *param_2)

{
  uint uVar1;
  
  *param_2 = *param_1 & 0xff;
  param_2[2] = param_1[2];
  param_2[1] = 0x24;
  param_2[3] = 0;
  param_2[5] = param_1[5] + 100;
  if ((param_1[5] - 400 < 0x27) &&
     (*(code **)(&DAT_000205bc + (param_1[5] - 400) * 0x18) != (code *)0x0)) {
    (**(code **)(&DAT_000205bc + (param_1[5] - 400) * 0x18))();
    return 1;
  }
  uVar1 = *(uint *)PTR__NDR_record_00020448;
  param_2[7] = *(uint *)(PTR__NDR_record_00020448 + 4);
  param_2[6] = uVar1;
  param_2[8] = 0xfffffed1;
  return 0;
}



// ---- FUN_000036ec @ 000036ec ----

void FUN_000036ec(mach_port_t param_1,undefined4 param_2)

{
  mach_msg_header_t local_2c;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_14 = *(undefined4 *)PTR__NDR_record_00020448;
  local_10 = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
  local_2c.msgh_bits = 0x12;
  local_2c.msgh_local_port = 0;
  local_2c.msgh_id = 0x1f9;
  local_2c.msgh_remote_port = param_1;
  local_c = param_2;
  _mach_msg(&local_2c,1,0x24,0,0,0,0);
  return;
}



// ---- FUN_00003730 @ 00003730 ----

void FUN_00003730(mach_port_t param_1,int param_2,undefined4 param_3,int param_4)

{
  mach_msg_size_t send_size;
  mach_msg_header_t local_3c;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  
  if (param_2 == 0) {
    local_24 = 1;
    local_18 = 0x1000100;
    local_10 = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
    local_14 = *(undefined4 *)PTR__NDR_record_00020448;
    local_20 = param_3;
    local_1c = param_4;
    local_c = param_4;
  }
  else {
    local_24 = *(undefined4 *)PTR__NDR_record_00020448;
    local_20 = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
    local_1c = param_2;
  }
  local_3c.msgh_bits = 0x80000012;
  if (param_2 != 0) {
    local_3c.msgh_bits = 0x12;
  }
  local_3c.msgh_local_port = 0;
  local_3c.msgh_id = 0x209;
  send_size = 0x34;
  if (param_2 != 0) {
    send_size = 0x24;
  }
  local_3c.msgh_remote_port = param_1;
  _mach_msg(&local_3c,1,send_size,0,0,0,0);
  return;
}



// ---- FUN_000037c0 @ 000037c0 ----

void FUN_000037c0(mach_port_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  mach_msg_size_t send_size;
  mach_msg_header_t local_3c;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  if (param_2 == 0) {
    local_24 = 1;
    local_18 = 0x100000;
    local_10 = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
    local_14 = *(undefined4 *)PTR__NDR_record_00020448;
    local_20 = param_4;
    local_c = param_3;
  }
  else {
    local_24 = *(undefined4 *)PTR__NDR_record_00020448;
    local_20 = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
    local_1c = param_2;
  }
  local_3c.msgh_bits = 0x80000012;
  if (param_2 != 0) {
    local_3c.msgh_bits = 0x12;
  }
  local_3c.msgh_local_port = 0;
  local_3c.msgh_id = 0x217;
  send_size = 0x34;
  if (param_2 != 0) {
    send_size = 0x24;
  }
  local_3c.msgh_remote_port = param_1;
  _mach_msg(&local_3c,1,send_size,0,0,0,0);
  return;
}



// ---- FUN_00003870 @ 00003870 ----

void FUN_00003870(uint *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = 0xfffffed0;
  if ((0x7fffffff < *param_1) && (uVar1 = 0xfffffed0, param_1[6] == 2)) {
    uVar1 = 0xfffffed0;
    uVar3 = param_1[1] - 0x44;
    if (uVar3 < 0x11) {
      uVar1 = 0xfffffed4;
      if ((param_1[9] < 0x1000000) && ((param_1[9] & 0xff0000) == 0x110000)) {
        uVar1 = 0xfffffed4;
        if ((param_1[0xc] < 0x1000000) && ((param_1[0xc] & 0xff0000) == 0x110000)) {
          uVar4 = param_1[0x10];
          uVar1 = 0xfffffed0;
          if (((uVar4 < 3) && (uVar1 = 0xfffffed0, uVar4 <= uVar3 >> 3)) &&
             (param_1[1] == uVar4 * 8 + 0x44)) {
            uVar1 = FUN_00006a38(param_1[3],param_1[7],param_1[10],param_1[0xf],param_1 + 0x11,uVar4
                                );
            *(undefined4 *)(param_2 + 0x20) = uVar1;
            uVar1 = *(undefined4 *)PTR__NDR_record_00020448;
            uVar2 = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
            goto LAB_0000394a;
          }
        }
      }
    }
  }
  *(undefined4 *)(param_2 + 0x20) = uVar1;
  uVar1 = *(undefined4 *)PTR__NDR_record_00020448;
  uVar2 = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
LAB_0000394a:
  *(undefined4 *)(param_2 + 0x1c) = uVar2;
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  return;
}



// ---- FUN_0000395c @ 0000395c ----

void FUN_0000395c(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  if (-1 < *param_1) {
    uVar3 = param_1[1];
    if ((((uVar3 - 0x30 < 0x251) && (uVar5 = param_1[9], uVar5 < 3)) && (uVar5 <= uVar3 - 0x30 >> 3)
        ) && (uVar5 * 8 + 0x30 <= uVar3)) {
      uVar6 = param_1[uVar5 * 2 + 0xb];
      if (((uVar6 < 0x91) && (iVar4 = uVar3 + uVar5 * -8, uVar6 <= iVar4 - 0x30U >> 2)) &&
         (iVar4 == uVar6 * 4 + 0x30)) {
        *(undefined4 *)(param_2 + 0x28) = 0x90;
        iVar4 = FUN_00006ae4(param_1[3],param_1[8],param_1 + 10,param_1[9],param_1 + uVar5 * 2 + 10,
                             param_1 + uVar5 * 2 + 0xc,param_1[uVar5 * 2 + 0xb],param_2 + 0x2c,
                             (undefined4 *)(param_2 + 0x28));
        *(int *)(param_2 + 0x20) = iVar4;
        if (iVar4 == 0) {
          uVar1 = *(undefined4 *)PTR__NDR_record_00020448;
          *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
          *(undefined4 *)(param_2 + 0x18) = uVar1;
          *(int *)(param_2 + 0x24) = param_1[uVar5 * 2 + 10];
          *(int *)(param_2 + 4) = *(int *)(param_2 + 0x28) * 4 + 0x2c;
          return;
        }
        *(int *)(param_2 + 0x20) = iVar4;
        uVar1 = *(undefined4 *)PTR__NDR_record_00020448;
        uVar2 = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
        goto LAB_00003a00;
      }
    }
  }
  *(undefined4 *)(param_2 + 0x20) = 0xfffffed0;
  uVar1 = *(undefined4 *)PTR__NDR_record_00020448;
  uVar2 = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
LAB_00003a00:
  *(undefined4 *)(param_2 + 0x1c) = uVar2;
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  return;
}



// ---- FUN_00003a88 @ 00003a88 ----

void FUN_00003a88(uint *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  uVar1 = 0xfffffed0;
  if ((0x7fffffff < *param_1) && (uVar1 = 0xfffffed0, param_1[6] == 2)) {
    uVar3 = param_1[1];
    uVar1 = 0xfffffed0;
    if (uVar3 - 0x4c < 0x251) {
      uVar1 = 0xfffffed4;
      if ((param_1[9] < 0x1000000) && ((param_1[9] & 0xff0000) == 0x110000)) {
        uVar1 = 0xfffffed4;
        if ((param_1[0xc] < 0x1000000) && ((param_1[0xc] & 0xff0000) == 0x110000)) {
          uVar5 = param_1[0x10];
          uVar1 = 0xfffffed0;
          if ((uVar5 < 3) && (uVar1 = 0xfffffed0, uVar5 <= uVar3 - 0x4c >> 3)) {
            uVar1 = 0xfffffed0;
            if (uVar5 * 8 + 0x4c <= uVar3) {
              uVar1 = 0xfffffed0;
              uVar6 = param_1[uVar5 * 2 + 0x12];
              if (uVar6 < 0x91) {
                iVar4 = uVar3 + uVar5 * -8;
                uVar1 = 0xfffffed0;
                if ((uVar6 <= iVar4 - 0x4cU >> 2) && (iVar4 == uVar6 * 4 + 0x4c)) {
                  *(undefined4 *)(param_2 + 0x28) = 0x90;
                  iVar4 = FUN_00006b48(param_1[3],param_1[7],param_1[10],param_1[0xf],param_1 + 0x11
                                       ,param_1[0x10],param_1 + uVar5 * 2 + 0x11,
                                       param_1 + uVar5 * 2 + 0x13,param_1[uVar5 * 2 + 0x12],
                                       param_2 + 0x2c,(undefined4 *)(param_2 + 0x28));
                  *(int *)(param_2 + 0x20) = iVar4;
                  if (iVar4 == 0) {
                    uVar1 = *(undefined4 *)PTR__NDR_record_00020448;
                    *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
                    *(undefined4 *)(param_2 + 0x18) = uVar1;
                    *(uint *)(param_2 + 0x24) = param_1[uVar5 * 2 + 0x11];
                    *(int *)(param_2 + 4) = *(int *)(param_2 + 0x28) * 4 + 0x2c;
                    return;
                  }
                  *(int *)(param_2 + 0x20) = iVar4;
                  uVar1 = *(undefined4 *)PTR__NDR_record_00020448;
                  uVar2 = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
                  goto LAB_00003b6c;
                }
              }
            }
          }
        }
      }
    }
  }
  *(undefined4 *)(param_2 + 0x20) = uVar1;
  uVar1 = *(undefined4 *)PTR__NDR_record_00020448;
  uVar2 = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
LAB_00003b6c:
  *(undefined4 *)(param_2 + 0x1c) = uVar2;
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  return;
}



// ---- FUN_00003bfc @ 00003bfc ----

undefined4 FUN_00003bfc(uint *param_1,uint *param_2)

{
  uint uVar1;
  
  *param_2 = *param_1 & 0xff;
  param_2[2] = param_1[2];
  param_2[1] = 0x24;
  param_2[3] = 0;
  param_2[5] = param_1[5] + 100;
  if ((param_1[5] - 0x965 < 3) &&
     (*(code **)(&DAT_00020978 + (param_1[5] - 0x965) * 0x18) != (code *)0x0)) {
    (**(code **)(&DAT_00020978 + (param_1[5] - 0x965) * 0x18))();
    return 1;
  }
  uVar1 = *(uint *)PTR__NDR_record_00020448;
  param_2[7] = *(uint *)(PTR__NDR_record_00020448 + 4);
  param_2[6] = uVar1;
  param_2[8] = 0xfffffed1;
  return 0;
}



// ---- FUN_00003c5c @ 00003c5c ----

undefined4 FUN_00003c5c(int param_1)

{
  uint uVar1;
  
  uVar1 = *(int *)(param_1 + 0x14) - 0x40;
  if (uVar1 < 9) {
    return *(undefined4 *)(&DAT_000209d4 + uVar1 * 0x18);
  }
  return 0;
}



// ---- FUN_00003c80 @ 00003c80 ----

void FUN_00003c80(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((*param_1 < 0) || (param_1[1] != 0x24)) {
    *(undefined4 *)(param_2 + 0x20) = 0xfffffed0;
    uVar1 = *(undefined4 *)PTR__NDR_record_00020448;
    *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
    *(undefined4 *)(param_2 + 0x18) = uVar1;
    return;
  }
  uVar1 = FUN_000065d4(param_1[3],param_1[8]);
  *(undefined4 *)(param_2 + 0x20) = uVar1;
  return;
}



// ---- FUN_00003cc4 @ 00003cc4 ----

void FUN_00003cc4(uint *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0xfffffed0;
  if ((((*param_1 < 0x80000000) || (uVar1 = 0xfffffed0, param_1[6] != 1)) ||
      (uVar1 = 0xfffffed0, param_1[1] != 0x28)) ||
     (uVar1 = 0xfffffed4, (param_1[9] & 0xff0000) != 0x100000 || 0xffffff < param_1[9])) {
    *(undefined4 *)(param_2 + 0x20) = uVar1;
    uVar1 = *(undefined4 *)PTR__NDR_record_00020448;
    *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
    *(undefined4 *)(param_2 + 0x18) = uVar1;
    return;
  }
  uVar1 = FUN_00006590(param_1[3],param_1[7]);
  *(undefined4 *)(param_2 + 0x20) = uVar1;
  return;
}



// ---- FUN_00003d48 @ 00003d48 ----

void FUN_00003d48(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((*param_1 < 0) || (param_1[1] != 0x24)) {
    *(undefined4 *)(param_2 + 0x20) = 0xfffffed0;
    uVar1 = *(undefined4 *)PTR__NDR_record_00020448;
    *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
    *(undefined4 *)(param_2 + 0x18) = uVar1;
    return;
  }
  uVar1 = FUN_000065d8(param_1[3],param_1[8]);
  *(undefined4 *)(param_2 + 0x20) = uVar1;
  return;
}



// ---- FUN_00003d8c @ 00003d8c ----

void FUN_00003d8c(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((*param_1 < 0) || (param_1[1] != 0x18)) {
    *(undefined4 *)(param_2 + 0x20) = 0xfffffed0;
    uVar1 = *(undefined4 *)PTR__NDR_record_00020448;
    *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
    *(undefined4 *)(param_2 + 0x18) = uVar1;
    return;
  }
  uVar1 = FUN_000065f4(param_1[3]);
  *(undefined4 *)(param_2 + 0x20) = uVar1;
  return;
}



// ---- FUN_00003dcc @ 00003dcc ----

void FUN_00003dcc(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((*param_1 < 0) || (param_1[1] != 0x24)) {
    *(undefined4 *)(param_2 + 0x20) = 0xfffffed0;
    uVar1 = *(undefined4 *)PTR__NDR_record_00020448;
    *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
    *(undefined4 *)(param_2 + 0x18) = uVar1;
    return;
  }
  uVar1 = FUN_000065f8(param_1[3],param_1[8]);
  *(undefined4 *)(param_2 + 0x20) = uVar1;
  return;
}



// ---- FUN_00003e70 @ 00003e70 ----

void FUN_00003e70(mach_port_t param_1,mach_port_t param_2,char *param_3,undefined4 param_4,
                 void *param_5,undefined4 param_6,undefined4 param_7)

{
  mach_msg_header_t local_d4;
  undefined4 local_bc;
  undefined4 local_b8;
  char acStack_b4 [128];
  undefined4 local_34;
  undefined1 auStack_30 [16];
  undefined4 local_20;
  undefined4 local_1c;
  
  local_bc = *(undefined4 *)PTR__NDR_record_00020448;
  local_b8 = *(undefined4 *)(PTR__NDR_record_00020448 + 4);
  _mig_strncpy(acStack_b4,param_3,0x80);
  local_34 = param_4;
  _memcpy(auStack_30,param_5,0x10);
  local_1c = param_7;
  local_20 = param_6;
  local_d4.msgh_bits = 0x1213;
  local_d4.msgh_id = 0x194;
  local_d4.msgh_remote_port = param_1;
  local_d4.msgh_local_port = param_2;
  _mach_msg(&local_d4,1,0xbc,0,0,0,0);
  return;
}



// ---- FUN_00003ee8 @ 00003ee8 ----

void FUN_00003ee8(mach_port_t param_1,mach_port_t param_2)

{
  mach_msg_header_t local_20;
  
  local_20.msgh_bits = 0x1213;
  local_20.msgh_id = 0x196;
  local_20.msgh_remote_port = param_1;
  local_20.msgh_local_port = param_2;
  _mach_msg(&local_20,1,0x18,0,0,0,0);
  return;
}



// ---- entry @ 00003f18 ----

void entry(int param_1,char **param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  char **ppcVar5;
  char **ppcVar6;
  uid_t *puVar7;
  undefined1 *puVar8;
  bool bVar9;
  undefined1 uVar10;
  char *pcVar11;
  int iVar12;
  pid_t pVar13;
  int *piVar14;
  uid_t param2;
  undefined4 *puVar15;
  int iVar16;
  uint param2_00;
  FILE *pFVar17;
  auditinfo_addr aStack_70;
  pthread_t local_3c;
  __sigaction_u local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined8 local_2c;
  undefined4 local_24;
  
  FUN_00004660(0,0);
  FUN_00004660(1,1);
  FUN_00004660(2,1);
  puVar3 = PTR_DAT_00020488;
  if ((*PTR_DAT_00020488 & 1) == 0) {
    puVar15 = (undefined4 *)PTR____stderrp_00020450;
    bVar9 = false;
    if ((*PTR_DAT_0002047c & 1) != 0) {
      pcVar11 = _getenv("MallocStackLogging");
      if (pcVar11 != (char *)0x0) {
        pcVar11 = "MallocStackLogging";
        goto LAB_00004002;
      }
      pcVar11 = "MallocStackLogging";
      goto LAB_00003fdc;
    }
  }
  else {
    pcVar11 = _getenv("DYLD_INSERT_LIBRARIES");
    if (pcVar11 == (char *)0x0) {
      _setenv("DYLD_INSERT_LIBRARIES","/usr/lib/libgmalloc.dylib",1);
      pcVar11 = "MALLOC_STRICT_SIZE";
LAB_00003fdc:
      _setenv(pcVar11,"1",1);
      _execv(*param_2,param_2);
    }
    else {
      _unsetenv("DYLD_INSERT_LIBRARIES");
      pcVar11 = "MALLOC_STRICT_SIZE";
LAB_00004002:
      _unsetenv(pcVar11);
    }
    puVar15 = (undefined4 *)PTR____stderrp_00020450;
    bVar9 = false;
  }
  while (bVar1 = bVar9, puVar2 = puVar15, iVar12 = _getopt(param_1,(char *)param_2,"s"),
        iVar12 != -1) {
    puVar15 = (undefined4 *)PTR____stderrp_00020450;
    bVar9 = true;
    if (iVar12 != 0x73) {
      pFVar17 = (FILE *)*puVar2;
      pcVar11 = _getprogname();
      _fprintf(pFVar17,"%s: ignoring unknown arguments\n",pcVar11);
      puVar15 = puVar2;
      bVar9 = bVar1;
    }
  }
  pVar13 = _getpid();
  if ((pVar13 != 1) && (pVar13 = _getppid(), pVar13 != 1)) goto LAB_0000463e;
  FUN_00004d0c();
  pcVar11 = _getenv("PATH");
  if (pcVar11 == (char *)0x0) {
    _setenv("PATH","/usr/bin:/bin:/usr/sbin:/sbin",1);
  }
  ppcVar6 = DAT_00020b20;
  ppcVar5 = DAT_00020b1c;
  puVar4 = PTR_DAT_0002048c;
  if ((*PTR_DAT_000204a0 & 1) == 0) {
    param2 = _getuid();
    puVar7 = DAT_00020b28;
    puVar3 = PTR_DAT_0002046c;
    *PTR_DAT_00020490 = 1;
    *puVar7 = param2;
    iVar12 = _asprintf((char **)puVar3,"com.apple.launchd.peruser.%u",param2);
    if (iVar12 == 0) {
      *(char **)puVar3 = "com.apple.launchd.peruser.unknown";
    }
    puVar15 = (undefined4 *)_getpwuid(*puVar7);
    pcVar11 = "(unknown)";
    if (puVar15 != (undefined4 *)0x0) {
      pcVar11 = _strdup((char *)*puVar15);
    }
    puVar3 = PTR_DAT_0002048c;
    param2_00 = *puVar7;
    *(char **)PTR_DAT_0002048c = pcVar11;
    ppcVar5 = DAT_00020b1c;
    iVar12 = _asprintf(DAT_00020b1c,"/private/var/db/launchd.db/com.apple.launchd.peruser.%u",
                       param2_00);
    if (iVar12 == 0) {
      *ppcVar5 = "";
    }
    ppcVar5 = DAT_00020b20;
    iVar12 = _asprintf(DAT_00020b20,"/private/var/log/com.apple.launchd.peruser.%u",*puVar7);
    if (iVar12 == 0) {
      *ppcVar5 = "";
    }
    if ((*PTR_DAT_0002045c & 1) != 0) {
      FUN_00017c94(4,
                   "Per-user launchd will allow DYLD_* environment variables in the global environment."
                  );
    }
    FUN_0001701c();
    FUN_00018214();
    iVar12 = _getaudit_addr(&aStack_70,0x30);
    if (iVar12 == -1) {
      piVar14 = ___error();
      __os_assumes_log(*piVar14,0);
      __os_avoid_tail_call();
    }
    else {
      *(au_asid_t *)PTR_DAT_00020464 = aStack_70.ai_asid;
      FUN_00017c94(7,"Our audit session ID is %i");
    }
    *(undefined4 *)PTR_DAT_00020460 = 0;
    _vproc_transaction_begin((vproc_t)0x0);
    _vproc_transaction_end((vproc_t)0x0,(vproc_transaction_t)0x0);
    FUN_00017c94(7,"Per-user launchd started (UID/username): %u/%s.",*puVar7,*(undefined4 *)puVar3);
  }
  else {
    *(char **)PTR_DAT_0002046c = "com.apple.launchd";
    *(char **)puVar4 = "system";
    *ppcVar5 = "/private/var/db/launchd.db/com.apple.launchd";
    *ppcVar6 = "/private/var/log/com.apple.launchd";
    pVar13 = _setsid();
    if (pVar13 == -1) {
      piVar14 = ___error();
      __os_assumes_log(*piVar14,0);
      __os_avoid_tail_call();
    }
    iVar12 = _chdir("/");
    if (iVar12 == -1) {
      piVar14 = ___error();
      __os_assumes_log(*piVar14,0);
      __os_avoid_tail_call();
    }
    iVar12 = _setlogin("root");
    if (iVar12 == -1) {
      piVar14 = ___error();
      __os_assumes_log(*piVar14,0);
      __os_avoid_tail_call();
    }
    iVar12 = _open("/dev/console",0x20001);
    if (iVar12 != -1) {
      FUN_000046f4(iVar12);
      DAT_00020b80 = _fdopen(iVar12,"w");
      if (DAT_00020b80 == (FILE *)0x0) {
        _close(iVar12);
      }
    }
    pcVar11 = " in the OS Installer";
    if (((*PTR_DAT_00020480 & 1) == 0) && (pcVar11 = "", bVar1)) {
      pcVar11 = " in single-user mode";
    }
    FUN_00017c94(0x80000005,"*** launchd[1] has started up%s. ***",pcVar11);
    if ((*puVar3 & 1) != 0) {
      FUN_00017c94(0x80000005,"*** Using libgmalloc. ***");
    }
    if ((*PTR_DAT_00020494 & 1) != 0) {
      FUN_00017c94(0x80000005,"*** Verbose boot, will log to /dev/console. ***");
    }
    if ((*PTR_DAT_00020484 & 1) != 0) {
      FUN_00017c94(0x80000005,"*** Shutdown debugging is enabled. ***");
    }
    if ((*PTR_DAT_00020478 & 1) != 0) {
      FUN_00017c94(0x80000005,"*** Shutdown logging is enabled. ***");
    }
    if ((*PTR_DAT_00020474 & 1) != 0) {
      FUN_00017c94(0x80000005,"*** Performance logging is enabled. ***");
    }
    if ((*PTR_DAT_00020470 & 1) != 0) {
      FUN_00017c94(0x80000005,"*** Debug logging is enabled. ***");
    }
    local_38.__sa_handler = (_func_333 *)&FUN_00004994_1;
    local_30 = 0x40;
    local_34 = 0;
    iVar12 = _sigaction(4,(sigaction *)&local_38,(sigaction *)0x0);
    if (iVar12 == -1) {
      piVar14 = ___error();
      __os_assumes_log(*piVar14,0);
      __os_avoid_tail_call();
    }
    iVar12 = _sigaction(8,(sigaction *)&local_38,(sigaction *)0x0);
    if (iVar12 == -1) {
      piVar14 = ___error();
      __os_assumes_log(*piVar14,0);
      __os_avoid_tail_call();
    }
    iVar12 = _sigaction(10,(sigaction *)&local_38,(sigaction *)0x0);
    if (iVar12 == -1) {
      piVar14 = ___error();
      __os_assumes_log(*piVar14,0);
      __os_avoid_tail_call();
    }
    iVar12 = _sigaction(5,(sigaction *)&local_38,(sigaction *)0x0);
    if (iVar12 == -1) {
      piVar14 = ___error();
      __os_assumes_log(*piVar14,0);
      __os_avoid_tail_call();
    }
    iVar12 = _sigaction(6,(sigaction *)&local_38,(sigaction *)0x0);
    if (iVar12 == -1) {
      piVar14 = ___error();
      __os_assumes_log(*piVar14,0);
      __os_avoid_tail_call();
    }
    iVar12 = _sigaction(0xb,(sigaction *)&local_38,(sigaction *)0x0);
    if (iVar12 == -1) {
      piVar14 = ___error();
      __os_assumes_log(*piVar14,0);
      __os_avoid_tail_call();
    }
    local_3c = (pthread_t)0x0;
    iVar12 = _pthread_create(&local_3c,(pthread_attr_t *)0x0,(void **)&FUN_00004724_1,(void *)0x0);
    if (iVar12 != 0) {
      __os_assumes_log(iVar12,0);
      __os_avoid_tail_call();
    }
    iVar12 = _pthread_detach(local_3c);
    if (iVar12 != 0) {
      __os_assumes_log(iVar12,0);
      __os_avoid_tail_call();
    }
    *PTR_DAT_00020468 = 0;
    _fflush(DAT_00020b80);
  }
  _socket(0x20,3,1);
  iVar12 = FUN_000046f4();
  puVar8 = DAT_00020b2c;
  uVar10 = FUN_00004874();
  *puVar8 = uVar10;
  if (iVar12 == -1) {
    piVar14 = ___error();
    iVar12 = *piVar14;
    if (iVar12 != 0) {
LAB_00004624:
      __os_assumes_log(iVar12,0);
      __os_avoid_tail_call();
    }
  }
  else {
    local_24 = 0;
    local_2c = 0x100000001;
    iVar16 = _ioctl(iVar12,0x800c6502,&local_2c);
    if (iVar16 == -1) {
      piVar14 = ___error();
      __os_assumes_log(*piVar14,0);
      __os_avoid_tail_call();
      FUN_00006818(iVar12);
    }
    else {
      iVar12 = FUN_00004e94(iVar12,0xffffffff,1,0,0,&DAT_00020b18);
      if (iVar12 == -1) {
        piVar14 = ___error();
        iVar12 = *piVar14;
        goto LAB_00004624;
      }
    }
  }
  FUN_00011d6c(bVar1);
  FUN_00005200();
  FUN_00006080();
LAB_0000463e:
  pFVar17 = (FILE *)*puVar2;
  pcVar11 = _getprogname();
  _fprintf(pFVar17,"%s: This program is not meant to be run directly.\n",pcVar11);
                    /* WARNING: Subroutine does not return */
  _exit(1);
}



// ---- FUN_00004660 @ 00004660 ----

void FUN_00004660(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = _dup(param_1);
  if (iVar1 == -1) {
    iVar1 = _open("/dev/null",param_2 | 0x20000,0x1b6);
    if (iVar1 == -1) {
      FUN_00017c94(3,"open(\"%s\", ...): %m","/dev/null");
      return;
    }
    if (iVar1 == param_1) {
      return;
    }
    iVar3 = _dup2(iVar1,param_1);
    if (iVar3 == -1) {
      piVar2 = ___error();
      __os_assumes_log(*piVar2,0);
      __os_avoid_tail_call();
    }
  }
  iVar1 = FUN_00006818(iVar1);
  if (iVar1 == -1) {
    piVar2 = ___error();
    __os_assumes_log(*piVar2,0);
                    /* WARNING: Could not recover jumptable at 0x00018596. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)&DAT_00018598 + DAT_00018598))();
    return;
  }
  return;
}



// ---- FUN_000046f4 @ 000046f4 ----

int FUN_000046f4(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if ((-1 < param_1) && (iVar1 = _fcntl(param_1,2,1), iVar1 == -1)) {
    piVar2 = ___error();
    __os_assumes_log(*piVar2,0);
    __os_avoid_tail_call();
  }
  return param_1;
}



// ---- FUN_00004724 @ 00004724 ----

undefined4 FUN_00004724(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = _setiopolicy_np(0,1,3);
  if (iVar1 == -1) {
    piVar2 = ___error();
    __os_assumes_log(*piVar2,0);
    __os_avoid_tail_call();
  }
  while (DAT_00020b14 != 0) {
    _sync();
    _sleep(DAT_00020b14);
  }
  FUN_00017c94(7,"Update thread exiting.");
  return 0;
}



// ---- FUN_00004778 @ 00004778 ----

char * FUN_00004778(int param_1,char *param_2)

{
  undefined4 *puVar1;
  char *param3;
  char *local_c;
  
  local_c = (char *)0x0;
  param3 = "";
  if (param_2 != (char *)0x0) {
    param3 = param_2;
  }
  if (param_1 == 1) {
    puVar1 = &DAT_00020b20;
  }
  else {
    if (param_1 != 0) {
      return (char *)0;
    }
    puVar1 = &DAT_00020b1c;
  }
  _asprintf(&local_c,"%s/%s",*(char **)*puVar1,param3);
  return local_c;
}



// ---- FUN_000047c8 @ 000047c8 ----

void FUN_000047c8(void)

{
  byte *pbVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  pbVar1 = DAT_00020b24;
  if ((*DAT_00020b24 & 1) != 0) {
    return;
  }
  FUN_00017c00(0x22000008);
  *pbVar1 = 1;
  FUN_00018214();
  FUN_00006da0();
  pcVar4 = *(char **)PTR_DAT_0002048c;
  pcVar3 = "Per-user launchd termination for ";
  if ((*PTR_DAT_000204a0 & 1) != 0) {
    pcVar3 = "System shutdown";
    pcVar4 = "";
  }
  FUN_00017c94(6,"%s%s began",pcVar3,pcVar4);
  iVar2 = FUN_0000793c(*(undefined4 *)PTR_DAT_000204a4);
  if (iVar2 == 0) {
    __os_assert_log(0,0);
    return;
  }
  return;
}



// ---- FUN_00004870 @ 00004870 ----

void FUN_00004870(void)

{
  return;
}



// ---- FUN_00004874 @ 00004874 ----

byte FUN_00004874(void)

{
  int iVar1;
  int *piVar2;
  ifaddrs **ppiVar3;
  byte bVar4;
  ifaddrs *local_14;
  
  ppiVar3 = &local_14;
  while (iVar1 = _getifaddrs(&local_14), iVar1 == -1) {
    piVar2 = ___error();
    if (*piVar2 != 0xc) {
      piVar2 = ___error();
      __os_assumes_log(*piVar2,0);
      __os_avoid_tail_call();
      return *DAT_00020b2c & 1;
    }
    FUN_00017c94(7,"Worked around bug: 4978696");
    iVar1 = _sched_yield();
    if (iVar1 == -1) {
      piVar2 = ___error();
      __os_assumes_log(*piVar2,0);
      __os_avoid_tail_call();
    }
  }
  do {
    ppiVar3 = &(*ppiVar3)->ifa_next;
    bVar4 = 0;
    if (ppiVar3 == (ifaddrs **)0x0) break;
  } while ((((uint)ppiVar3[2] & 9) != 1) ||
          (bVar4 = 1,
          *(char *)((int)ppiVar3[3] + 1) != '\x02' && *(char *)((int)ppiVar3[3] + 1) != '\x1e'));
  _freeifaddrs(local_14);
  return bVar4;
}



// ---- FUN_00004910 @ 00004910 ----

void FUN_00004910(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  byte *pbVar2;
  ssize_t sVar3;
  int *piVar4;
  uint uVar5;
  undefined1 auStack_414 [1024];
  int iStack_14;
  
  puVar1 = PTR____stack_chk_guard_0002044c;
  iStack_14 = *(int *)PTR____stack_chk_guard_0002044c;
  sVar3 = _read(*param_2,auStack_414,0x400);
  if (sVar3 == -1) {
    piVar4 = ___error();
    __os_assumes_log(*piVar4,0);
    __os_avoid_tail_call();
  }
  pbVar2 = DAT_00020b2c;
  uVar5 = FUN_00004874();
  if (uVar5 != (*pbVar2 & 1)) {
    *pbVar2 = (byte)uVar5;
    FUN_0000add8(*(undefined4 *)PTR_DAT_000204a4);
  }
  if (*(int *)puVar1 != iStack_14) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



// ---- FUN_00004994 @ 00004994 ----

void FUN_00004994(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  pid_t pVar3;
  char *pcVar4;
  int iVar5;
  FILE *param0;
  char *pcVar6;
  int iStack_c0;
  char *local_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  char acStack_a4 [128];
  int local_24;
  
  puVar1 = PTR____stack_chk_guard_0002044c;
  local_24 = *(int *)PTR____stack_chk_guard_0002044c;
  local_a8 = DAT_00020abc;
  local_ac = DAT_00020ab8;
  local_bc = DAT_00020aa8;
  uStack_b8 = DAT_00020aac;
  uStack_b4 = DAT_00020ab0;
  uStack_b0 = DAT_00020ab4;
  DAT_00020c00 = *(undefined4 *)(param_2 + 0x18);
  DAT_00020c04 = *(undefined4 *)(param_2 + 0xc);
  _setenv("XPC_SERVICES_UNAVAILABLE","1",0);
  _unlink("/var/log/launchd-pid1.crash");
  pVar3 = _vfork();
  if (pVar3 != -1) {
    if (pVar3 == 0) {
      _execve("/usr/bin/sample",&local_bc,*(char ***)PTR__environ_00020458);
                    /* WARNING: Subroutine does not return */
      __exit(1);
    }
    _waitpid(pVar3,&iStack_c0,0);
  }
  uVar2 = DAT_00020c00;
  pcVar6 = "at instruction";
  if (param_1 != 4 && param_1 != 8) {
    if (1 < param_1 - 10U) {
      if (*(int *)puVar1 != local_24) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      return;
    }
    pcVar6 = "trying to read/write";
  }
  pcVar4 = _strsignal(param_1);
  ___snprintf_chk(acStack_a4,0x80,0,0x80,"%s: %p (%s sent by PID %u)",pcVar6,uVar2,pcVar4,
                  DAT_00020c04);
  _sync();
  puVar1 = PTR_DAT_00020498;
  if (*(int *)PTR_DAT_00020498 != 0) {
    _kill(*(int *)PTR_DAT_00020498,9);
    _sleep(3);
    *(undefined4 *)puVar1 = 0;
  }
  if (((*PTR_DAT_00020484 & 1) != 0) && (iVar5 = FUN_00004c8c(), iVar5 == 0)) {
    if (DAT_00020b80 != (FILE *)0x0) {
      _fflush(DAT_00020b80);
    }
    _task_set_special_port(*(task_t *)PTR__mach_task_self__0002049c,4,0);
    iVar5 = FUN_00004c8c();
    if (iVar5 == 0) {
      _revoke("/dev/console");
      iVar5 = _open("/dev/console",2);
      if (iVar5 == -1) {
                    /* WARNING: Subroutine does not return */
        __exit(2);
      }
      iVar5 = _login_tty();
      if (iVar5 == -1) {
                    /* WARNING: Subroutine does not return */
        __exit(3);
      }
      _setenv("TERM","vt100",1);
      puVar1 = PTR____stdoutp_00020454;
      _fputc(10,*(FILE **)PTR____stdoutp_00020454);
      _fwrite("Entering launchd PID 1 debugging mode...\n",0x29,1,*(FILE **)puVar1);
      _fprintf(*(FILE **)puVar1,"The PID 1 launchd has crashed %s.\n",acStack_a4);
      _fwrite("It has fork(2)ed itself for debugging.\n",0x27,1,*(FILE **)puVar1);
      _fwrite("To debug the crashing thread of PID 1:\n",0x27,1,*(FILE **)puVar1);
      param0 = *(FILE **)puVar1;
      pVar3 = _getppid();
      _fprintf(param0,"    gdb attach %d\n",pVar3);
      _fwrite("To exit this shell and shut down:\n",0x22,1,*(FILE **)puVar1);
      _fwrite("    kill -9 1\n",0xe,1,*(FILE **)puVar1);
      _fprintf(*(FILE **)puVar1,"A sample of PID 1 has been written to %s\n",
               "/var/log/launchd-pid1.crash");
      _fputc(10,*(FILE **)puVar1);
      _fflush(*(FILE **)puVar1);
      _execl("/bin/sh","-sh",0);
      _syslog(3,"can\'t exec %s for PID 1 crash debugging: %m","/bin/sh");
                    /* WARNING: Subroutine does not return */
      __exit(1);
    }
    if (DAT_00020b80 != (FILE *)0x0) {
      _fflush(DAT_00020b80);
    }
  }
  _sleep(3);
                    /* WARNING: Subroutine does not return */
  _reboot(0);
}



// ---- FUN_00004c8c @ 00004c8c ----

undefined4 FUN_00004c8c(void)

{
  pid_t pVar1;
  undefined4 uVar2;
  uint local_14;
  
  uVar2 = 0;
  local_14 = 0;
  pVar1 = _fork();
  if (pVar1 != 0) {
    if (pVar1 == -1) {
      FUN_00017c94(0x80000003,"Can\'t fork PID 1 copy for crash debugging: %m");
      uVar2 = 0xffffffff;
    }
    else {
      do {
        _waitpid(pVar1,(int *)&local_14,0);
      } while ((local_14 & 0x7f) != 0);
      _fprintf(*(FILE **)PTR____stdoutp_00020454,"PID 1 copy: exit status: %d\n",
               (local_14 & 0xffff) >> 8);
      uVar2 = 1;
    }
  }
  return uVar2;
}



// ---- FUN_00004cfc @ 00004cfc ----

undefined4 FUN_00004cfc(void)

{
  return DAT_00020c30;
}



// ---- FUN_00004d0c @ 00004d0c ----

void FUN_00004d0c(void)

{
  code *pcVar1;
  undefined *puVar2;
  int *piVar3;
  kern_return_t kVar4;
  int iVar5;
  pid_t local_18;
  
  local_18 = _getpid();
  DAT_00020c34 = _kqueue();
  puVar2 = PTR__mach_task_self__0002049c;
  if (DAT_00020c34 == -1) {
    piVar3 = ___error();
    __os_assert_log(*piVar3,0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xfe,0x4d3a);
    (*pcVar1)();
  }
  kVar4 = _mach_port_allocate(*(ipc_space_t *)PTR__mach_task_self__0002049c,3,&DAT_00020c38);
  if (kVar4 != 0) {
    __os_assert_log(kVar4,0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xfe,0x4d60);
    (*pcVar1)();
  }
  kVar4 = _mach_port_allocate(*(ipc_space_t *)puVar2,3,&DAT_00020c3c);
  if (kVar4 != 0) {
    __os_assert_log(kVar4,0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xfe,0x4d7a);
    (*pcVar1)();
  }
  iVar5 = FUN_00004e94(DAT_00020c38,0xfffffff8,1,0,0,&DAT_00020b34);
  if (iVar5 == -1) {
    piVar3 = ___error();
    __os_assert_log(*piVar3,0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xfe,0x4db0);
    (*pcVar1)();
  }
  kVar4 = _mach_port_allocate(*(ipc_space_t *)puVar2,1,&DAT_00020c30);
  piVar3 = ___error();
  *piVar3 = kVar4;
  if (kVar4 != 0) {
    __os_assert_log(kVar4,0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xfe,0x4ddc);
    (*pcVar1)();
  }
  kVar4 = _mach_port_insert_right(*(ipc_space_t *)puVar2,DAT_00020c30,DAT_00020c30,0x14);
  piVar3 = ___error();
  *piVar3 = kVar4;
  if (kVar4 != 0) {
    __os_assert_log(kVar4,0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xfe,0x4e00);
    (*pcVar1)();
  }
  DAT_00020c40 = 0x830;
  iVar5 = FUN_00005064(DAT_00020c30,0x5105);
  if (iVar5 != 0) {
    __os_assert_log(iVar5,0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xfe,0x4e24);
    (*pcVar1)();
  }
  iVar5 = _pthread_create(&DAT_00020c44,(pthread_attr_t *)0x0,(void **)&FUN_00005140_1,(void *)0x0);
  if (iVar5 != 0) {
    __os_assert_log(iVar5,0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xfe,0x4e48);
    (*pcVar1)();
  }
  iVar5 = _pthread_detach(DAT_00020c44);
  if (iVar5 != 0) {
    __os_assert_log(iVar5,0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xfe,0x4e5c);
    (*pcVar1)();
  }
  iVar5 = _sysctlbyname("vfs.generic.noremotehang",(void *)0x0,(size_t *)0x0,&local_18,4);
  if (iVar5 == -1) {
    piVar3 = ___error();
    __os_assumes_log(*piVar3,0);
    __os_avoid_tail_call();
  }
  return;
}



// ---- FUN_00004e94 @ 00004e94 ----

undefined4
FUN_00004e94(uintptr_t param_1,uint param_2,ushort param_3,uint32_t param_4,int param_5,
            void *param_6)

{
  code *pcVar1;
  intptr_t iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  int iVar8;
  bool bVar9;
  kevent local_34;
  
  if (1 < param_2 + 2) {
    if ((param_2 == 0xfffffff9) && ((param_3 & 1) != 0)) {
      FUN_00004e94(param_1,0xfffffff9,2,0,0,0);
    }
    param_3 = param_3 | 0x20;
  }
  if (((param_3 & 1) == 0) || (param_6 != (void *)0x0)) {
    bVar9 = (param_3 & 2) != 0;
    pvVar7 = param_6;
    if (bVar9) {
      pvVar7 = DAT_00020c4c;
    }
    if ((bVar9 && pvVar7 != (void *)0x0) && (iVar6 = DAT_00020c54 + 1, iVar6 < DAT_00020c50)) {
      iVar8 = DAT_00020c54 * 0x14 + 0x18;
      iVar5 = DAT_00020c50;
      while( true ) {
        if (((uint)*(ushort *)((int)pvVar7 + iVar8) == (param_2 & 0xffff)) &&
           (*(uintptr_t *)((int)pvVar7 + iVar8 + -4) == param_1)) {
          FUN_00017c94(7,"Pruning the following kevent:");
          FUN_000055f4(7,DAT_00020c4c,iVar6);
          *(undefined2 *)((int)DAT_00020c4c + iVar8) = 0;
          iVar5 = DAT_00020c50;
        }
        iVar6 = iVar6 + 1;
        if (iVar5 <= iVar6) break;
        iVar8 = iVar8 + 0x14;
        pvVar7 = DAT_00020c4c;
      }
    }
    local_34.flags = param_3 | 0x40;
    local_34.data = param_5;
    local_34.udata = param_6;
    local_34.ident = param_1;
    local_34.filter = (int16_t)param_2;
    local_34.fflags = param_4;
    iVar6 = _kevent(DAT_00020c34,&local_34,1,&local_34,1,(timespec *)0x0);
    uVar4 = 0xffffffff;
    if (iVar6 == 1) {
      if ((local_34.flags & 0x4000) == 0) {
        uVar4 = 1;
        if (local_34.flags != 0) {
          __os_assert_log(local_34.flags,0);
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xfe,0x5004);
          (*pcVar1)();
        }
      }
      else {
        uVar4 = 1;
        if (((param_3 & 1) != 0) && (local_34.data != 0)) {
          FUN_00017c94(7,"%s(): See the next line...","kevent_mod");
          FUN_000055f4(7,&local_34,0);
          iVar2 = local_34.data;
          piVar3 = ___error();
          *piVar3 = iVar2;
          uVar4 = 0xffffffff;
        }
      }
    }
  }
  else {
    piVar3 = ___error();
    *piVar3 = 0x16;
    uVar4 = 0xffffffff;
  }
  return uVar4;
}



// ---- FUN_00005014 @ 00005014 ----

kern_return_t FUN_00005014(mach_port_name_t *param_1)

{
  kern_return_t kVar1;
  int *piVar2;
  
  kVar1 = _mach_port_allocate(*(ipc_space_t *)PTR__mach_task_self__0002049c,1,param_1);
  piVar2 = ___error();
  *piVar2 = kVar1;
  return kVar1;
}



// ---- FUN_0000503c @ 0000503c ----

kern_return_t FUN_0000503c(mach_port_name_t param_1)

{
  kern_return_t kVar1;
  int *piVar2;
  
  kVar1 = _mach_port_insert_right
                    (*(ipc_space_t *)PTR__mach_task_self__0002049c,param_1,param_1,0x14);
  piVar2 = ___error();
  *piVar2 = kVar1;
  return kVar1;
}



// ---- FUN_00005064 @ 00005064 ----

kern_return_t FUN_00005064(uint param_1,int param_2)

{
  size_t sVar1;
  mach_port_name_t *pmVar2;
  mach_port_name_t after;
  uint uVar3;
  void *pvVar4;
  kern_return_t kVar5;
  int *piVar6;
  size_t sVar7;
  
  sVar1 = DAT_00020c58;
  pmVar2 = &DAT_00020c3c;
  if (param_2 == 0) {
    pmVar2 = &DAT_00020c38;
  }
  after = *pmVar2;
  uVar3 = (param_1 >> 8) * 4 + 4;
  if (DAT_00020c58 < uVar3) {
    sVar7 = uVar3 * 2;
    pvVar4 = _malloc(sVar7);
    if (pvVar4 == (void *)0x0) {
      return 6;
    }
    if (DAT_00020c5c != (void *)0x0) {
      _memcpy(pvVar4,DAT_00020c5c,sVar1);
      _free(DAT_00020c5c);
    }
    DAT_00020c58 = sVar7;
    DAT_00020c5c = pvVar4;
  }
  else {
  }
  *(int *)((int)DAT_00020c5c + (param_1 >> 8) * 4) = param_2;
  kVar5 = _mach_port_move_member(*(ipc_space_t *)PTR__mach_task_self__0002049c,param_1,after);
  piVar6 = ___error();
  *piVar6 = kVar5;
  return kVar5;
}



// ---- FUN_00005104 @ 00005104 ----

undefined4 FUN_00005104(uint *param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  iVar2 = FUN_00001eec();
  if (iVar2 != 0) {
    *param_2 = *param_1 & 0xff;
    param_2[2] = param_1[2];
    param_2[1] = 0x24;
    param_2[3] = 0;
    param_2[5] = param_1[5] + 100;
    if ((char *)param_1[5] != "st_set_special_port") {
      uVar1 = *(uint *)PTR__NDR_record_00020448;
      param_2[7] = *(uint *)(PTR__NDR_record_00020448 + 4);
      param_2[6] = uVar1;
      param_2[8] = 0xfffffed1;
      return 0;
    }
    if (((int)*param_1 < 0) || (param_1[1] != 0x24)) {
      param_2[8] = 0xfffffed0;
      uVar1 = *(uint *)PTR__NDR_record_00020448;
      uVar4 = *(uint *)(PTR__NDR_record_00020448 + 4);
    }
    else {
      uVar1 = FUN_00005f50(param_1[3],param_1[8]);
      param_2[8] = uVar1;
      uVar1 = *(uint *)PTR__NDR_record_00020448;
      uVar4 = *(uint *)(PTR__NDR_record_00020448 + 4);
    }
    param_2[7] = uVar4;
    param_2[6] = uVar1;
    return 1;
  }
  iVar2 = FUN_00003c5c(param_1);
  if (iVar2 == 0) {
    uVar3 = FUN_00003bfc(param_1,param_2);
    return uVar3;
  }
  *param_2 = *param_1 & 0xff;
  param_2[2] = param_1[2];
  param_2[1] = 0x24;
  param_2[3] = 0;
  param_2[5] = param_1[5] + 100;
  if ((param_1[5] - 0x40 < 9) &&
     (*(code **)(&DAT_000209d4 + (param_1[5] - 0x40) * 0x18) != (code *)0x0)) {
    (**(code **)(&DAT_000209d4 + (param_1[5] - 0x40) * 0x18))();
    return 1;
  }
  uVar1 = *(uint *)PTR__NDR_record_00020448;
  param_2[7] = *(uint *)(PTR__NDR_record_00020448 + 4);
  param_2[6] = uVar1;
  param_2[8] = 0xfffffed1;
  return 0;
}



// ---- FUN_00005140 @ 00005140 ----

void FUN_00005140(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  fd_set local_b0 [4];
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uVar4 = 0;
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
LAB_00005192:
  local_40 = uVar4;
  uStack_3c = uVar5;
  uStack_38 = uVar6;
  uStack_34 = uVar7;
  local_50 = uVar4;
  uStack_4c = uVar5;
  uStack_48 = uVar6;
  uStack_44 = uVar7;
  local_60 = uVar4;
  uStack_5c = uVar5;
  uStack_58 = uVar6;
  uStack_54 = uVar7;
  local_70 = uVar4;
  uStack_6c = uVar5;
  uStack_68 = uVar6;
  uStack_64 = uVar7;
  local_80 = uVar4;
  uStack_7c = uVar5;
  uStack_78 = uVar6;
  uStack_74 = uVar7;
  local_90 = uVar4;
  uStack_8c = uVar5;
  uStack_88 = uVar6;
  uStack_84 = uVar7;
  local_a0 = uVar4;
  uStack_9c = uVar5;
  uStack_98 = uVar6;
  uStack_94 = uVar7;
  local_b0[0]._0_4_ = uVar4;
  local_b0[1]._0_4_ = uVar5;
  local_b0[2]._0_4_ = uVar6;
  local_b0[3]._0_4_ = uVar7;
  uVar3 = DAT_00020c34 >> 3 & 0x1ffffffc;
  *(uint *)(&local_b0[0].field_0x0 + uVar3) =
       *(uint *)(&local_b0[0].field_0x0 + uVar3) | 1 << (DAT_00020c34 & 0x1f);
  iVar1 = _select(DAT_00020c34 + 1,local_b0,(fd_set *)0x0,(fd_set *)0x0,(timeval *)0x0);
  if (iVar1 != -1) goto LAB_00005178;
  piVar2 = ___error();
  iVar1 = *piVar2;
  goto LAB_00005188;
LAB_00005178:
  if ((iVar1 != 0) &&
     ((iVar1 != 1 || (iVar1 = FUN_00001e30(DAT_00020c30,DAT_00020c34), iVar1 != 0)))) {
LAB_00005188:
    __os_assumes_log(iVar1,0);
    __os_avoid_tail_call();
  }
  goto LAB_00005192;
}



// ---- FUN_00005200 @ 00005200 ----

void FUN_00005200(void)

{
  int extraout_r0;
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    DAT_00020c48 = DAT_00020c48 | 1 << ((&DAT_0001fac0)[iVar2] - 1 & 0xff);
    _signal((&DAT_0001fac0)[iVar2]);
    if (extraout_r0 == -1) {
      piVar1 = ___error();
      __os_assumes_log(*piVar1,0);
      __os_avoid_tail_call();
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x14);
  return;
}



// ---- FUN_00005258 @ 00005258 ----

char * FUN_00005258(uint param_1)

{
  undefined1 *puVar1;
  int iVar2;
  char *pcVar3;
  undefined1 *puVar4;
  
  pcVar3 = "RB_AUTOBOOT";
  if (param_1 != 0) {
    puVar1 = (undefined1 *)0x0;
    do {
      pcVar3 = &DAT_00020ce0;
      puVar4 = &DAT_00020ce0;
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = 0x7c;
        puVar4 = puVar1 + 1;
        *puVar4 = 0;
      }
      if ((param_1 & 1) == 0) {
        if ((param_1 & 2) == 0) {
          if ((param_1 & 4) == 0) {
            if ((param_1 & 8) == 0) {
              if ((param_1 & 0x10) == 0) {
                if ((param_1 & 0x20) == 0) {
                  if ((param_1 & 0x40) == 0) {
                    if ((param_1 & 0x80) == 0) {
                      if ((param_1 & 0x100) == 0) {
                        if ((param_1 & 0x200) == 0) {
                          ___sprintf_chk(puVar4,0,0xffffffff,"0x%x",param_1);
                          return &DAT_00020ce0;
                        }
                        iVar2 = ___sprintf_chk(puVar4,0,0xffffffff,"RB_UPSDELAY");
                        puVar1 = puVar4 + iVar2;
                        param_1 = param_1 & 0xfffffdff;
                      }
                      else {
                        iVar2 = ___sprintf_chk(puVar4,0,0xffffffff,"RB_SAFEBOOT");
                        puVar1 = puVar4 + iVar2;
                        param_1 = param_1 & 0xfffffeff;
                      }
                    }
                    else {
                      iVar2 = ___sprintf_chk(puVar4,0,0xffffffff,"RB_UNIPROC");
                      puVar1 = puVar4 + iVar2;
                      param_1 = param_1 & 0xffffff7f;
                    }
                  }
                  else {
                    iVar2 = ___sprintf_chk(puVar4,0,0xffffffff,"RB_ALTBOOT");
                    puVar1 = puVar4 + iVar2;
                    param_1 = param_1 & 0xffffffbf;
                  }
                }
                else {
                  iVar2 = ___sprintf_chk(puVar4,0,0xffffffff,"RB_DFLTROOT");
                  puVar1 = puVar4 + iVar2;
                  param_1 = param_1 & 0xffffffdf;
                }
              }
              else {
                iVar2 = ___sprintf_chk(puVar4,0,0xffffffff,"RB_INITNAME");
                puVar1 = puVar4 + iVar2;
                param_1 = param_1 & 0xffffffef;
              }
            }
            else {
              iVar2 = ___sprintf_chk(puVar4,0,0xffffffff,"RB_HALT");
              puVar1 = puVar4 + iVar2;
              param_1 = param_1 & 0xfffffff7;
            }
          }
          else {
            iVar2 = ___sprintf_chk(puVar4,0,0xffffffff,"RB_NOSYNC");
            puVar1 = puVar4 + iVar2;
            param_1 = param_1 & 0xfffffffb;
          }
        }
        else {
          iVar2 = ___sprintf_chk(puVar4,0,0xffffffff,"RB_SINGLE");
          puVar1 = puVar4 + iVar2;
          param_1 = param_1 & 0xfffffffd;
        }
      }
      else {
        iVar2 = ___sprintf_chk(puVar4,0,0xffffffff,"RB_ASKNAME");
        puVar1 = puVar4 + iVar2;
        param_1 = param_1 & 0xfffffffe;
      }
    } while (param_1 != 0);
  }
  return pcVar3;
}



// ---- FUN_0000542c @ 0000542c ----

char * FUN_0000542c(undefined4 param_1)

{
  char *pcVar1;
  
  pcVar1 = "SIGHUP";
  switch(param_1) {
  case 1:
    break;
  case 2:
    pcVar1 = "SIGINT";
    break;
  case 3:
    pcVar1 = "SIGQUIT";
    break;
  case 4:
    pcVar1 = "SIGILL";
    break;
  case 5:
    pcVar1 = "SIGTRAP";
    break;
  case 6:
    pcVar1 = "SIGABRT";
    break;
  default:
    pcVar1 = &DAT_00020c6c;
    ___snprintf_chk(&DAT_00020c6c,0x19,0,0x19,"%u",param_1);
    break;
  case 8:
    pcVar1 = "SIGFPE";
    break;
  case 9:
    pcVar1 = "SIGKILL";
    break;
  case 10:
    pcVar1 = "SIGBUS";
    break;
  case 0xb:
    pcVar1 = "SIGSEGV";
    break;
  case 0xc:
    pcVar1 = "SIGSYS";
    break;
  case 0xd:
    pcVar1 = "SIGPIPE";
    break;
  case 0xe:
    pcVar1 = "SIGALRM";
    break;
  case 0xf:
    pcVar1 = "SIGTERM";
    break;
  case 0x10:
    pcVar1 = "SIGURG";
    break;
  case 0x11:
    pcVar1 = "SIGSTOP";
    break;
  case 0x12:
    pcVar1 = "SIGTSTP";
    break;
  case 0x13:
    pcVar1 = "SIGCONT";
    break;
  case 0x14:
    pcVar1 = "SIGCHLD";
    break;
  case 0x15:
    pcVar1 = "SIGTTIN";
    break;
  case 0x16:
    pcVar1 = "SIGTTOU";
    break;
  case 0x17:
    pcVar1 = "SIGIO";
    break;
  case 0x18:
    pcVar1 = "SIGXCPU";
    break;
  case 0x19:
    pcVar1 = "SIGXFSZ";
    break;
  case 0x1a:
    pcVar1 = "SIGVTALRM";
    break;
  case 0x1b:
    pcVar1 = "SIGPROF";
    break;
  case 0x1c:
    pcVar1 = "SIGWINCH";
    break;
  case 0x1d:
    pcVar1 = "SIGINFO";
    break;
  case 0x1e:
    pcVar1 = "SIGUSR1";
    break;
  case 0x1f:
    pcVar1 = "SIGUSR2";
  }
  return pcVar1;
}



// ---- FUN_000055f4 @ 000055f4 ----

void FUN_000055f4(uint param_1,int param_2,int param_3)

{
  undefined *puVar1;
  ushort uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  char *local_8c0;
  undefined1 local_8bc;
  undefined1 local_8bb;
  undefined1 local_8ba;
  undefined1 auStack_4d4 [1000];
  char acStack_ec [100];
  undefined1 auStack_88 [100];
  int iStack_24;
  
  puVar1 = PTR____stack_chk_guard_0002044c;
  iStack_24 = *(int *)PTR____stack_chk_guard_0002044c;
  _memset(&local_8bc,0,1000);
  local_8bc = 0x30;
  local_8bb = 0x78;
  local_8ba = 0x30;
  if ((1 << (param_1 & 0xff) & 7U) != 0) {
    puVar3 = (undefined4 *)(param_2 + param_3 * 0x14);
    uVar8 = puVar3[2];
    uVar2 = *(ushort *)((int)puVar3 + 6);
    if (uVar2 != 0) {
      puVar6 = (undefined1 *)0x0;
      do {
        puVar7 = &local_8bc;
        if (puVar6 != (undefined1 *)0x0) {
          *puVar6 = 0x7c;
          puVar7 = puVar6 + 1;
          *puVar7 = 0;
        }
        if ((uVar2 & 1) == 0) {
          if ((uVar2 & 0x40) == 0) {
            if ((uVar2 & 2) == 0) {
              if ((uVar2 & 4) == 0) {
                if ((uVar2 & 8) == 0) {
                  if ((uVar2 & 0x20) == 0) {
                    if ((uVar2 & 0x8000) == 0) {
                      if ((uVar2 & 0x10) == 0) {
                        if ((uVar2 & 0x4000) == 0) {
                          ___sprintf_chk(puVar7,0,0xffffffff,"0x%hx",uVar2);
                          break;
                        }
                        iVar4 = ___sprintf_chk(puVar7,0,0xffffffff,"EV_ERROR");
                        puVar6 = puVar7 + iVar4;
                        uVar2 = uVar2 & 0xbfff;
                      }
                      else {
                        iVar4 = ___sprintf_chk(puVar7,0,0xffffffff,"EV_ONESHOT");
                        puVar6 = puVar7 + iVar4;
                        uVar2 = uVar2 & 0xffef;
                      }
                    }
                    else {
                      iVar4 = ___sprintf_chk(puVar7,0,0xffffffff,"EV_EOF");
                      uVar2 = uVar2 & 0x7fff;
                      puVar6 = puVar7 + iVar4;
                    }
                  }
                  else {
                    iVar4 = ___sprintf_chk(puVar7,0,0xffffffff,"EV_CLEAR");
                    puVar6 = puVar7 + iVar4;
                    uVar2 = uVar2 & 0xffdf;
                  }
                }
                else {
                  iVar4 = ___sprintf_chk(puVar7,0,0xffffffff,"EV_DISABLE");
                  puVar6 = puVar7 + iVar4;
                  uVar2 = uVar2 & 0xfff7;
                }
              }
              else {
                iVar4 = ___sprintf_chk(puVar7,0,0xffffffff,"EV_ENABLE");
                puVar6 = puVar7 + iVar4;
                uVar2 = uVar2 & 0xfffb;
              }
            }
            else {
              iVar4 = ___sprintf_chk(puVar7,0,0xffffffff,"EV_DELETE");
              puVar6 = puVar7 + iVar4;
              uVar2 = uVar2 & 0xfffd;
            }
          }
          else {
            iVar4 = ___sprintf_chk(puVar7,0,0xffffffff,"EV_RECEIPT");
            puVar6 = puVar7 + iVar4;
            uVar2 = uVar2 & 0xffbf;
          }
        }
        else {
          iVar4 = ___sprintf_chk(puVar7,0,0xffffffff,"EV_ADD");
          puVar6 = puVar7 + iVar4;
          uVar2 = uVar2 & 0xfffe;
        }
      } while (uVar2 != 0);
    }
    ___snprintf_chk(auStack_88,100,0,100,"%ld",*(undefined4 *)(param_2 + param_3 * 0x14));
    ___snprintf_chk(auStack_4d4,1000,0,1000,"0x%x",uVar8);
    local_8c0 = "EVFILT_READ";
    switch((int)*(short *)(puVar3 + 1)) {
    case -9:
      ___snprintf_chk(auStack_88,100,0,100,"0x%lx",*puVar3);
      local_8c0 = "EVFILT_FS";
      if (uVar8 != 0) {
        local_8c0 = "EVFILT_FS";
        puVar6 = (undefined1 *)0x0;
        do {
          puVar7 = auStack_4d4;
          if (puVar6 != (undefined1 *)0x0) {
            *puVar6 = 0x7c;
            puVar7 = puVar6 + 1;
            *puVar7 = 0;
          }
          if ((uVar8 & 1) == 0) {
            if ((uVar8 & 2) == 0) {
              if ((uVar8 & 4) == 0) {
                if ((uVar8 & 8) == 0) {
                  if ((uVar8 & 0x10) == 0) {
                    if ((uVar8 & 0x20) == 0) {
                      if ((uVar8 & 0x40) == 0) {
                        if ((uVar8 & 0x80) == 0) {
                          if ((uVar8 & 0x100) == 0) {
                            ___sprintf_chk(puVar7,0,0xffffffff,"0x%x",uVar8);
                            local_8c0 = "EVFILT_FS";
                            break;
                          }
                          iVar4 = ___sprintf_chk(puVar7,0,0xffffffff,"VQ_UPDATE");
                          puVar6 = puVar7 + iVar4;
                          uVar8 = uVar8 & 0xfffffeff;
                        }
                        else {
                          iVar4 = ___sprintf_chk(puVar7,0,0xffffffff,"VQ_NOTRESPLOCK");
                          puVar6 = puVar7 + iVar4;
                          uVar8 = uVar8 & 0xffffff7f;
                        }
                      }
                      else {
                        iVar4 = ___sprintf_chk(puVar7,0,0xffffffff,"VQ_ASSIST");
                        puVar6 = puVar7 + iVar4;
                        uVar8 = uVar8 & 0xffffffbf;
                      }
                    }
                    else {
                      iVar4 = ___sprintf_chk(puVar7,0,0xffffffff,"VQ_DEAD");
                      puVar6 = puVar7 + iVar4;
                      uVar8 = uVar8 & 0xffffffdf;
                    }
                  }
                  else {
                    iVar4 = ___sprintf_chk(puVar7,0,0xffffffff,"VQ_UNMOUNT");
                    puVar6 = puVar7 + iVar4;
                    uVar8 = uVar8 & 0xffffffef;
                  }
                }
                else {
                  iVar4 = ___sprintf_chk(puVar7,0,0xffffffff,"VQ_MOUNT");
                  puVar6 = puVar7 + iVar4;
                  uVar8 = uVar8 & 0xfffffff7;
                }
              }
              else {
                iVar4 = ___sprintf_chk(puVar7,0,0xffffffff,"VQ_LOWDISK");
                puVar6 = puVar7 + iVar4;
                uVar8 = uVar8 & 0xfffffffb;
              }
            }
            else {
              iVar4 = ___sprintf_chk(puVar7,0,0xffffffff,"VQ_NEEDAUTH");
              puVar6 = puVar7 + iVar4;
              uVar8 = uVar8 & 0xfffffffd;
            }
          }
          else {
            iVar4 = ___sprintf_chk(puVar7,0,0xffffffff,"VQ_NOTRESP");
            puVar6 = puVar7 + iVar4;
            uVar8 = uVar8 & 0xfffffffe;
          }
        } while (uVar8 != 0);
      }
      break;
    case -8:
      ___snprintf_chk(auStack_88,100,0,100,"0x%lx",*puVar3);
      local_8c0 = "EVFILT_MACHPORT";
      break;
    case -7:
      ___snprintf_chk(auStack_88,100,0,100,"0x%lx",*puVar3);
      local_8c0 = "EVFILT_TIMER";
      if (uVar8 != 0) {
        local_8c0 = "EVFILT_TIMER";
        puVar6 = (undefined1 *)0x0;
        do {
          puVar7 = auStack_4d4;
          if (puVar6 != (undefined1 *)0x0) {
            *puVar6 = 0x7c;
            puVar7 = puVar6 + 1;
            *puVar7 = 0;
          }
          if ((uVar8 & 1) == 0) {
            if ((uVar8 & 2) == 0) {
              if ((uVar8 & 4) == 0) {
                if ((uVar8 & 8) == 0) {
                  ___sprintf_chk(puVar7,0,0xffffffff,"0x%x",uVar8);
                  local_8c0 = "EVFILT_TIMER";
                  break;
                }
                iVar4 = ___sprintf_chk(puVar7,0,0xffffffff,"NOTE_ABSOLUTE");
                puVar6 = puVar7 + iVar4;
                uVar8 = uVar8 & 0xfffffff7;
              }
              else {
                iVar4 = ___sprintf_chk(puVar7,0,0xffffffff,"NOTE_NSECONDS");
                puVar6 = puVar7 + iVar4;
                uVar8 = uVar8 & 0xfffffffb;
              }
            }
            else {
              iVar4 = ___sprintf_chk(puVar7,0,0xffffffff,"NOTE_USECONDS");
              puVar6 = puVar7 + iVar4;
              uVar8 = uVar8 & 0xfffffffd;
            }
          }
          else {
            iVar4 = ___sprintf_chk(puVar7,0,0xffffffff,"NOTE_SECONDS");
            puVar6 = puVar7 + iVar4;
            uVar8 = uVar8 & 0xfffffffe;
          }
        } while (uVar8 != 0);
      }
      break;
    case -6:
      uVar5 = FUN_0000542c(*puVar3);
      ___strcpy_chk(auStack_88,uVar5,100);
      local_8c0 = "EVFILT_SIGNAL";
      break;
    case -5:
      local_8c0 = "EVFILT_PROC";
      if (uVar8 != 0) {
        local_8c0 = "EVFILT_PROC";
        puVar6 = (undefined1 *)0x0;
        do {
          puVar7 = auStack_4d4;
          if (puVar6 != (undefined1 *)0x0) {
            *puVar6 = 0x7c;
            puVar7 = puVar6 + 1;
            *puVar7 = 0;
          }
          if (uVar8 < 0x80000000) {
            if ((uVar8 & 0x10000000) == 0) {
              if ((uVar8 & 0x40000000) == 0) {
                if ((uVar8 & 0x20000000) == 0) {
                  if ((uVar8 & 0x8000000) == 0) {
                    if ((uVar8 & 1) == 0) {
                      if ((uVar8 & 2) == 0) {
                        if ((uVar8 & 4) == 0) {
                          ___sprintf_chk(puVar7,0,0xffffffff,"0x%x",uVar8);
                          local_8c0 = "EVFILT_PROC";
                          break;
                        }
                        iVar4 = ___sprintf_chk(puVar7,0,0xffffffff,"NOTE_CHILD");
                        puVar6 = puVar7 + iVar4;
                        uVar8 = uVar8 & 0xfffffffb;
                      }
                      else {
                        iVar4 = ___sprintf_chk(puVar7,0,0xffffffff,"NOTE_TRACKERR");
                        puVar6 = puVar7 + iVar4;
                        uVar8 = uVar8 & 0xfffffffd;
                      }
                    }
                    else {
                      iVar4 = ___sprintf_chk(puVar7,0,0xffffffff,"NOTE_TRACK");
                      puVar6 = puVar7 + iVar4;
                      uVar8 = uVar8 & 0xfffffffe;
                    }
                  }
                  else {
                    iVar4 = ___sprintf_chk(puVar7,0,0xffffffff,"NOTE_SIGNAL");
                    puVar6 = puVar7 + iVar4;
                    uVar8 = uVar8 & 0xf7ffffff;
                  }
                }
                else {
                  iVar4 = ___sprintf_chk(puVar7,0,0xffffffff,"NOTE_EXEC");
                  puVar6 = puVar7 + iVar4;
                  uVar8 = uVar8 & 0xdfffffff;
                }
              }
              else {
                iVar4 = ___sprintf_chk(puVar7,0,0xffffffff,"NOTE_FORK");
                puVar6 = puVar7 + iVar4;
                uVar8 = uVar8 & 0xbfffffff;
              }
            }
            else {
              iVar4 = ___sprintf_chk(puVar7,0,0xffffffff,"NOTE_REAP");
              puVar6 = puVar7 + iVar4;
              uVar8 = uVar8 & 0xefffffff;
            }
          }
          else {
            iVar4 = ___sprintf_chk(puVar7,0,0xffffffff,"NOTE_EXIT");
            puVar6 = puVar7 + iVar4;
            uVar8 = uVar8 & 0x7fffffff;
          }
        } while (uVar8 != 0);
      }
      break;
    case -4:
      local_8c0 = "EVFILT_VNODE";
      if (uVar8 != 0) {
        local_8c0 = "EVFILT_VNODE";
        puVar6 = (undefined1 *)0x0;
        do {
          puVar7 = auStack_4d4;
          if (puVar6 != (undefined1 *)0x0) {
            *puVar6 = 0x7c;
            puVar7 = puVar6 + 1;
            *puVar7 = 0;
          }
          if ((uVar8 & 1) == 0) {
            if ((uVar8 & 2) == 0) {
              if ((uVar8 & 4) == 0) {
                if ((uVar8 & 8) == 0) {
                  if ((uVar8 & 0x10) == 0) {
                    if ((uVar8 & 0x20) == 0) {
                      if ((uVar8 & 0x40) == 0) {
                        ___sprintf_chk(puVar7,0,0xffffffff,"0x%x",uVar8);
                        local_8c0 = "EVFILT_VNODE";
                        break;
                      }
                      iVar4 = ___sprintf_chk(puVar7,0,0xffffffff,"NOTE_REVOKE");
                      puVar6 = puVar7 + iVar4;
                      uVar8 = uVar8 & 0xffffffbf;
                    }
                    else {
                      iVar4 = ___sprintf_chk(puVar7,0,0xffffffff,"NOTE_RENAME");
                      puVar6 = puVar7 + iVar4;
                      uVar8 = uVar8 & 0xffffffdf;
                    }
                  }
                  else {
                    iVar4 = ___sprintf_chk(puVar7,0,0xffffffff,"NOTE_LINK");
                    puVar6 = puVar7 + iVar4;
                    uVar8 = uVar8 & 0xffffffef;
                  }
                }
                else {
                  iVar4 = ___sprintf_chk(puVar7,0,0xffffffff,"NOTE_ATTRIB");
                  puVar6 = puVar7 + iVar4;
                  uVar8 = uVar8 & 0xfffffff7;
                }
              }
              else {
                iVar4 = ___sprintf_chk(puVar7,0,0xffffffff,"NOTE_EXTEND");
                puVar6 = puVar7 + iVar4;
                uVar8 = uVar8 & 0xfffffffb;
              }
            }
            else {
              iVar4 = ___sprintf_chk(puVar7,0,0xffffffff,"NOTE_WRITE");
              puVar6 = puVar7 + iVar4;
              uVar8 = uVar8 & 0xfffffffd;
            }
          }
          else {
            iVar4 = ___sprintf_chk(puVar7,0,0xffffffff,"NOTE_DELETE");
            puVar6 = puVar7 + iVar4;
            uVar8 = uVar8 & 0xfffffffe;
          }
        } while (uVar8 != 0);
      }
      break;
    case -3:
      local_8c0 = "EVFILT_AIO";
      break;
    case -2:
      local_8c0 = "EVFILT_WRITE";
      break;
    case -1:
      break;
    default:
      local_8c0 = acStack_ec;
      ___snprintf_chk(local_8c0,100,0,100,"%hd",(int)*(short *)(puVar3 + 1));
    }
    FUN_00017c94(param_1,
                 "KEVENT[%d]: udata = %p data = 0x%lx ident = %s filter = %s flags = %s fflags = %s"
                 ,param_3,puVar3[4],puVar3[3],auStack_88,local_8c0,&local_8bc,auStack_4d4);
  }
  if (*(int *)puVar1 != iStack_24) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



// ---- FUN_00005f50 @ 00005f50 ----

void FUN_00005f50(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  kevent *pkVar5;
  kevent local_7fc [100];
  timespec tStack_2c;
  int iStack_24;
  
  puVar1 = PTR____stack_chk_guard_0002044c;
  DAT_00020c4c = local_7fc;
  iStack_24 = *(int *)PTR____stack_chk_guard_0002044c;
  tStack_2c.tv_nsec = 0;
  tStack_2c.tv_sec = 0;
  iVar2 = _kevent(param_2,(kevent *)0x0,0,DAT_00020c4c,100,&tStack_2c);
  DAT_00020c50 = iVar2;
  if (iVar2 == -1) {
    piVar3 = ___error();
    if (*piVar3 != 0) {
      __os_assumes_log(*piVar3,0);
      __os_avoid_tail_call();
    }
  }
  else if (0 < iVar2) {
    pkVar5 = local_7fc;
    iVar4 = 0;
    do {
      DAT_00020c54 = iVar4;
      if (pkVar5->filter != 0) {
        FUN_00017c94(7,"Dispatching kevent (ident/filter): %lu/%hd",pkVar5->ident,
                     (int)pkVar5->filter);
        FUN_000055f4(7,local_7fc,iVar4);
        piVar3 = pkVar5->udata;
        iVar2 = 0;
        if (piVar3 != (int *)0x0) {
          iVar2 = *piVar3;
        }
        if (piVar3 == (int *)0x0 || iVar2 == 0) {
          FUN_00017c94(3,
                       "The following kevent had invalid context data. Please file a bug with the following information:"
                      );
          FUN_000055f4(0,local_7fc,iVar4);
        }
        else {
          FUN_00017c34(0x2200002d,pkVar5->ident,(int)pkVar5->filter,pkVar5->fflags);
          (**(code **)pkVar5->udata)(pkVar5->udata,pkVar5);
          FUN_00017c00(0x2200002e);
        }
        FUN_00017c94(7,"Handled kevent.");
        iVar2 = DAT_00020c50;
      }
      iVar4 = iVar4 + 1;
      pkVar5 = pkVar5 + 1;
    } while (iVar4 < iVar2);
  }
  DAT_00020c4c = (kevent *)0x0;
  if (*(int *)puVar1 != iStack_24) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(*(int *)puVar1);
  }
  return;
}



// ---- FUN_00006080 @ 00006080 ----

void FUN_00006080(void)

{
  undefined4 uVar1;
  int iVar2;
  uint64_t uVar3;
  int local_2c;
  int local_28;
  undefined4 local_24;
  
  uVar1 = DAT_00020c40;
  do {
    while( true ) {
      FUN_00018214();
      local_24 = 0;
      local_28 = 0;
      iVar2 = _xpc_pipe_try_receive(DAT_00020c3c,&local_28,&local_24,0x7151,uVar1,0,0);
      if ((local_28 != 0) && (iVar2 == 0)) break;
      if (iVar2 == 0) {
        FUN_00017c94(7,"MIG request.");
      }
      else if (iVar2 == 0x16) {
        FUN_00017c94(3,"Rejected invalid request message.");
      }
    }
    uVar3 = _mach_absolute_time();
    DAT_00020c1c = (undefined4)(uVar3 >> 0x20);
    DAT_00020c18 = (undefined4)uVar3;
    FUN_00017c94(7,"XPC request.");
    local_2c = 0;
    iVar2 = FUN_000109f8(local_24,local_28,&local_2c);
    if ((iVar2 == 0) && (iVar2 = FUN_00011328(local_24,local_28,&local_2c), iVar2 == 0)) {
      FUN_00017c94(7,"XPC routine could not be handled.");
    }
    else {
      FUN_00017c94(7,"XPC routine was handled.");
      if (local_2c != 0) {
        FUN_00017c94(7,"Sending reply.");
        iVar2 = _xpc_pipe_routine_reply(local_2c);
        if (iVar2 != 0x20) {
          if (iVar2 == 0) {
            FUN_00017c94(7,"Reply sent successfully.");
          }
          else {
            FUN_00017c94(3,"Failed to send reply message: 0x%x");
          }
        }
        _xpc_release(local_2c);
      }
    }
    _xpc_release(local_28);
  } while( true );
}



// ---- FUN_000061c4 @ 000061c4 ----

kern_return_t FUN_000061c4(mach_port_t param_1)

{
  kern_return_t kVar1;
  int *piVar2;
  
  kVar1 = _task_set_special_port(*(task_t *)PTR__mach_task_self__0002049c,4,param_1);
  piVar2 = ___error();
  *piVar2 = kVar1;
  return kVar1;
}



// ---- FUN_000061ec @ 000061ec ----

int FUN_000061ec(mach_port_name_t param_1,int param_2)

{
  undefined *puVar1;
  kern_return_t kVar2;
  int *piVar3;
  mach_port_name_t notify;
  mach_port_name_t local_20;
  
  notify = DAT_00020c30;
  if (param_2 == 0x46) {
    notify = param_1;
  }
  if (param_2 == 0x46) {
    kVar2 = _mach_port_set_mscount(*(ipc_space_t *)PTR__mach_task_self__0002049c,param_1,0);
    piVar3 = ___error();
    *piVar3 = kVar2;
    piVar3 = ___error();
    if (*piVar3 != 0) goto LAB_00006294;
  }
  puVar1 = PTR__mach_task_self__0002049c;
  kVar2 = _mach_port_request_notification
                    (*(ipc_space_t *)PTR__mach_task_self__0002049c,param_1,param_2,
                     (uint)(param_2 != 0x45),notify,0x15,&local_20);
  piVar3 = ___error();
  *piVar3 = kVar2;
  piVar3 = ___error();
  if ((*piVar3 == 0) && (local_20 != 0)) {
    kVar2 = _mach_port_deallocate(*(ipc_space_t *)puVar1,local_20);
    piVar3 = ___error();
    *piVar3 = kVar2;
    if (kVar2 != 0) {
      __os_assumes_log(kVar2,0);
      __os_avoid_tail_call();
    }
  }
LAB_00006294:
  piVar3 = ___error();
  return *piVar3;
}



// ---- FUN_000062a4 @ 000062a4 ----

kern_return_t FUN_000062a4(mach_port_name_t param_1)

{
  kern_return_t kVar1;
  int *piVar2;
  
  kVar1 = _mach_port_deallocate(*(ipc_space_t *)PTR__mach_task_self__0002049c,param_1);
  piVar2 = ___error();
  *piVar2 = kVar1;
  return kVar1;
}



// ---- FUN_000062c8 @ 000062c8 ----

pid_t FUN_000062c8(mach_port_name_t param_1)

{
  undefined *puVar1;
  kern_return_t kVar2;
  int *piVar3;
  int iVar4;
  int extraout_r0;
  pid_t pVar5;
  int extraout_r0_00;
  pid_t pVar6;
  int iVar7;
  int local_28;
  sigset_t asStack_24 [2];
  
  puVar1 = PTR__mach_task_self__0002049c;
  asStack_24[1] = 0;
  kVar2 = _mach_port_insert_right
                    (*(ipc_space_t *)PTR__mach_task_self__0002049c,param_1,param_1,0x14);
  piVar3 = ___error();
  *piVar3 = kVar2;
  if (kVar2 != 0) {
    __os_assumes_log(kVar2,0);
    __os_avoid_tail_call();
  }
  kVar2 = _task_set_special_port(*(task_t *)puVar1,4,param_1);
  piVar3 = ___error();
  *piVar3 = kVar2;
  if (kVar2 != 0) {
    __os_assumes_log(kVar2,0);
    __os_avoid_tail_call();
  }
  kVar2 = _mach_port_deallocate(*(ipc_space_t *)puVar1,param_1);
  piVar3 = ___error();
  *piVar3 = kVar2;
  if (kVar2 != 0) {
    __os_assumes_log(kVar2,0);
    __os_avoid_tail_call();
  }
  iVar4 = _sigprocmask(1,&DAT_00020c48,asStack_24);
  iVar7 = 0;
  if (iVar4 == -1) {
    piVar3 = ___error();
    iVar7 = 0;
    __os_assumes_log(*piVar3,0);
    __os_avoid_tail_call();
  }
  do {
    _signal((&DAT_0001fac0)[iVar7]);
    if (extraout_r0 == -1) {
      piVar3 = ___error();
      __os_assumes_log(*piVar3,0);
      __os_avoid_tail_call();
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 != 0x14);
  pVar5 = _fork();
  piVar3 = ___error();
  iVar4 = *piVar3;
  if (pVar5 == 0) {
    pVar6 = _getpid();
    local_28 = -pVar6;
    iVar7 = _sysctlbyname("vfs.generic.noremotehang",(void *)0x0,(size_t *)0x0,&local_28,4);
    if (iVar7 == -1) {
      piVar3 = ___error();
      __os_assumes_log(*piVar3,0);
      __os_avoid_tail_call();
    }
    iVar7 = _sigprocmask(3,asStack_24 + 1,(sigset_t *)0x0);
    if (iVar7 != -1) goto LAB_00006470;
    piVar3 = ___error();
    kVar2 = *piVar3;
  }
  else {
    iVar7 = 0;
    do {
      _signal((&DAT_0001fac0)[iVar7]);
      if (extraout_r0_00 == -1) {
        piVar3 = ___error();
        __os_assumes_log(*piVar3,0);
        __os_avoid_tail_call();
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 != 0x14);
    iVar7 = _sigprocmask(3,asStack_24,(sigset_t *)0x0);
    if (iVar7 == -1) {
      piVar3 = ___error();
      __os_assumes_log(*piVar3,0);
      __os_avoid_tail_call();
    }
    kVar2 = _task_set_special_port(*(task_t *)puVar1,4,0);
    piVar3 = ___error();
    *piVar3 = kVar2;
    if (kVar2 == 0) goto LAB_00006470;
  }
  __os_assumes_log(kVar2,0);
  __os_avoid_tail_call();
LAB_00006470:
  piVar3 = ___error();
  *piVar3 = iVar4;
  return pVar5;
}



// ---- FUN_00006484 @ 00006484 ----

kern_return_t FUN_00006484(uint param_1)

{
  undefined *puVar1;
  kern_return_t kVar2;
  int *piVar3;
  
  puVar1 = PTR__mach_task_self__0002049c;
  *(undefined4 *)(DAT_00020c5c + (param_1 >> 6 & 0x3fffffc)) = 0;
  kVar2 = _mach_port_move_member(*(ipc_space_t *)puVar1,param_1,0);
  piVar3 = ___error();
  *piVar3 = kVar2;
  return kVar2;
}



// ---- FUN_000064c8 @ 000064c8 ----

kern_return_t FUN_000064c8(mach_port_name_t param_1)

{
  kern_return_t kVar1;
  int *piVar2;
  
  kVar1 = _mach_port_insert_right
                    (*(ipc_space_t *)PTR__mach_task_self__0002049c,param_1,param_1,0x13);
  piVar2 = ___error();
  *piVar2 = kVar1;
  return kVar1;
}



// ---- FUN_000064f0 @ 000064f0 ----

kern_return_t FUN_000064f0(mach_port_name_t param_1,mach_port_t *param_2)

{
  kern_return_t kVar1;
  int *piVar2;
  mach_msg_type_name_t local_10;
  
  local_10 = 0;
  kVar1 = _mach_port_extract_right
                    (*(ipc_space_t *)PTR__mach_task_self__0002049c,param_1,0x15,param_2,&local_10);
  piVar2 = ___error();
  *piVar2 = kVar1;
  return kVar1;
}



// ---- FUN_00006524 @ 00006524 ----

kern_return_t FUN_00006524(mach_port_name_t param_1)

{
  kern_return_t kVar1;
  int *piVar2;
  
  kVar1 = _mach_port_mod_refs(*(ipc_space_t *)PTR__mach_task_self__0002049c,param_1,1,-1);
  piVar2 = ___error();
  *piVar2 = kVar1;
  return kVar1;
}



// ---- FUN_00006550 @ 00006550 ----

void FUN_00006550(kevent *param_1,int param_2)

{
  uint16_t *puVar1;
  int iVar2;
  
  if (param_2 != 0) {
    puVar1 = &param_1->flags;
    iVar2 = param_2;
    do {
      iVar2 = iVar2 + -1;
      *puVar1 = *puVar1 | 0x60;
      puVar1 = puVar1 + 10;
    } while (iVar2 != 0);
  }
  _kevent(DAT_00020c34,param_1,param_2,param_1,param_2,(timespec *)0x0);
  return;
}



// ---- FUN_00006590 @ 00006590 ----

undefined4 FUN_00006590(undefined4 param_1,mach_port_name_t param_2)

{
  int iVar1;
  kern_return_t kVar2;
  int *piVar3;
  
  iVar1 = FUN_0000aaec(param_2);
  if (iVar1 == 0) {
    kVar2 = _mach_port_mod_refs(*(ipc_space_t *)PTR__mach_task_self__0002049c,param_2,1,-1);
    piVar3 = ___error();
    *piVar3 = kVar2;
    if (kVar2 != 0) {
      __os_assumes_log(kVar2,0);
      __os_avoid_tail_call();
    }
  }
  return 0;
}



// ---- FUN_000065d4 @ 000065d4 ----

undefined4 FUN_000065d4(void)

{
  return 0;
}



// ---- FUN_000065d8 @ 000065d8 ----

undefined4 FUN_000065d8(void)

{
  int iVar1;
  
  iVar1 = FUN_0000a43c();
  if (iVar1 == 0) {
    return 5;
  }
  FUN_0000ad80(iVar1);
  return 0;
}



// ---- FUN_000065f4 @ 000065f4 ----

undefined4 FUN_000065f4(void)

{
  return 0;
}



// ---- FUN_000065f8 @ 000065f8 ----

undefined4 FUN_000065f8(undefined4 param_1,mach_port_name_t param_2)

{
  undefined *puVar1;
  kern_return_t kVar2;
  int *piVar3;
  undefined4 uVar4;
  
  puVar1 = PTR_DAT_000204a8;
  if (*(mach_port_name_t *)PTR_DAT_000204a8 == param_2) {
    kVar2 = _mach_port_deallocate(*(ipc_space_t *)PTR__mach_task_self__0002049c,param_2);
    piVar3 = ___error();
    *piVar3 = kVar2;
    if (kVar2 != 0) {
      __os_assumes_log(kVar2,0);
      __os_avoid_tail_call();
    }
    *(undefined4 *)puVar1 = 0;
  }
  puVar1 = PTR_DAT_000204a4;
  if (*(int *)PTR_DAT_000204a4 != 0) {
    uVar4 = FUN_0000a8e8(*(int *)PTR_DAT_000204a4,param_2);
    *(undefined4 *)puVar1 = uVar4;
  }
  kVar2 = _mach_port_deallocate(*(ipc_space_t *)PTR__mach_task_self__0002049c,param_2);
  piVar3 = ___error();
  *piVar3 = kVar2;
  if (kVar2 != 0) {
    __os_assumes_log(kVar2,0);
    __os_avoid_tail_call();
  }
  return 0;
}



// ---- FUN_00006684 @ 00006684 ----

mach_msg_return_t
FUN_00006684(mach_port_name_t param_1,mach_msg_size_t param_2,uint param_3,
            mach_msg_header_t *param_4,mach_msg_header_t *param_5,mach_msg_timeout_t param_6)

{
  mach_msg_return_t mVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  mach_msg_size_t send_size;
  
  mVar1 = _mach_msg(param_4,0x3000102,0,param_2,param_1,param_6,0);
  if (mVar1 == 0) {
    iVar3 = FUN_00003bfc(param_4,param_5);
    if (iVar3 == 0) {
      pcVar4 = "Exception server routine failed.";
    }
    else {
      send_size = param_5->msgh_size;
      if (param_3 < send_size) {
        __os_assumes_log(0,0);
        __os_avoid_tail_call();
        send_size = param_5->msgh_size;
      }
      param_2 = _mach_msg(param_5,0x11,send_size,0,0,param_6 + 100,0);
      if (param_2 == 0) {
        return 0;
      }
      if (param_2 == 0x10000003) {
        pcVar4 = "Tried sending a message to a port that we don\'t possess a send right to.";
      }
      else {
        if (param_2 != 0x10000004) {
          uVar2 = 4;
          pcVar4 = "Couldn\'t deliver exception reply: 0x%x";
          goto LAB_00006782;
        }
        pcVar4 = "Timed out while trying to send reply to exception message.";
      }
    }
    FUN_00017c94(4,pcVar4);
  }
  else {
    if (mVar1 != 0x10004004) {
      if (mVar1 == 0x10004003) {
        FUN_00017c94(7,"Message queue is empty.");
        return 0x10004003;
      }
      __os_assumes_log(mVar1,0);
      __os_avoid_tail_call();
      return mVar1;
    }
    uVar2 = 6;
    pcVar4 = "Message is larger than %u bytes.";
LAB_00006782:
    FUN_00017c94(uVar2,pcVar4,param_2);
  }
  return mVar1;
}



// ---- FUN_00006790 @ 00006790 ----

void FUN_00006790(uint (*param_1) [8])

{
  _audit_token_to_au32
            ((audit_token_t)*param_1,(uid_t *)0x0,(uid_t *)&DAT_00020c88,(gid_t *)&DAT_00020c90,
             (uid_t *)&DAT_00020c8c,(gid_t *)&DAT_00020c94,(pid_t *)&DAT_00020c98,
             (au_asid_t *)&DAT_00020c9c,(au_tid_t *)0x0);
  return;
}



// ---- FUN_00006808 @ 00006808 ----

undefined * FUN_00006808(void)

{
  return &DAT_00020c88;
}



// ---- FUN_00006818 @ 00006818 ----

void FUN_00006818(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_00020c4c != 0) {
    iVar4 = DAT_00020c54 + 1;
    if (iVar4 < DAT_00020c50) {
      iVar3 = DAT_00020c54 * 0x14 + 0x18;
      iVar1 = DAT_00020c50;
      while( true ) {
        uVar2 = (int)*(short *)(DAT_00020c4c + iVar3) + 4;
        if (((uVar2 < 4) && (uVar2 != 1)) && (*(int *)(DAT_00020c4c + iVar3 + -4) == param_1)) {
          FUN_00017c94(7,"Skipping kevent index: %d",iVar4);
          *(undefined2 *)(DAT_00020c4c + iVar3) = 0;
          iVar1 = DAT_00020c50;
        }
        iVar4 = iVar4 + 1;
        if (iVar1 <= iVar4) break;
        iVar3 = iVar3 + 0x14;
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x000185ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((int)&DAT_000185b0 + DAT_000185b0))(param_1);
  return;
}



// ---- FUN_00006898 @ 00006898 ----

void FUN_00006898(void)

{
  int iVar1;
  int *piVar2;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  *DAT_00020b44 = *DAT_00020b44 + 1;
  FUN_00017c94(0x5252615d,"Incremented busy count. Now: %lu");
  if (((*DAT_00020b40 & 1) == 0) && (*DAT_00020b44 != 0)) {
    if (*DAT_00020b44 == 1) {
      FUN_00017c94(0x5252615d,"No longer idle. Removing idle-exit timer.");
    }
    iVar1 = FUN_00004e94(PTR_DAT_000204ac,0xfffffff9,2,0,0,0,unaff_r7,unaff_lr);
    if (iVar1 == -1) {
      piVar2 = ___error();
      __os_assumes_log(*piVar2,0);
                    /* WARNING: Could not recover jumptable at 0x00018596. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((int)&DAT_00018598 + DAT_00018598))();
      return;
    }
  }
  return;
}



// ---- FUN_00006950 @ 00006950 ----

void FUN_00006950(void)

{
  int iVar1;
  int *piVar2;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  *DAT_00020b44 = *DAT_00020b44 + -1;
  FUN_00017c94(0x5252615d,"Decremented busy count. Now: %lu");
  if (((*DAT_00020b40 & 1) == 0) && (*DAT_00020b44 == 0)) {
    FUN_00017c94(0x5252615d,"Gone idle. Installing idle-exit timer.");
    iVar1 = FUN_00004e94(PTR_DAT_000204ac,0xfffffff9,1,1,10,*(undefined4 *)PTR_DAT_000204a4,unaff_r7
                         ,unaff_lr);
    if (iVar1 == -1) {
      piVar2 = ___error();
      __os_assumes_log(*piVar2,0);
                    /* WARNING: Could not recover jumptable at 0x00018596. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((int)&DAT_00018598 + DAT_00018598))();
      return;
    }
  }
  return;
}



// ---- FUN_00006a10 @ 00006a10 ----

void FUN_00006a10(void)

{
  DAT_00020c60 = DAT_00020c60 + 1;
  return;
}



// ---- FUN_00006a24 @ 00006a24 ----

void FUN_00006a24(void)

{
  DAT_00020c60 = DAT_00020c60 + -1;
  return;
}



// ---- FUN_00006a38 @ 00006a38 ----

undefined4
FUN_00006a38(undefined4 param_1,mach_port_name_t param_2,mach_port_name_t param_3,undefined4 param_4
            ,undefined4 param_5,undefined4 param_6)

{
  undefined *puVar1;
  kern_return_t kVar2;
  int *piVar3;
  int local_20;
  
  local_20 = -1;
  kVar2 = _pid_for_task(param_3,&local_20);
  if (kVar2 != 0) {
    __os_assumes_log(kVar2,0);
    __os_avoid_tail_call();
  }
  FUN_00017c94(5,"%s(): PID: %u thread: 0x%x type: 0x%x code: %p codeCnt: 0x%x",
               "catch_mach_exception_raise",local_20,param_2,param_4,param_5,param_6);
  puVar1 = PTR__mach_task_self__0002049c;
  kVar2 = _mach_port_deallocate(*(ipc_space_t *)PTR__mach_task_self__0002049c,param_2);
  piVar3 = ___error();
  *piVar3 = kVar2;
  if (kVar2 != 0) {
    __os_assumes_log(kVar2,0);
    __os_avoid_tail_call();
  }
  kVar2 = _mach_port_deallocate(*(ipc_space_t *)puVar1,param_3);
  piVar3 = ___error();
  *piVar3 = kVar2;
  if (kVar2 != 0) {
    __os_assumes_log(kVar2,0);
    __os_avoid_tail_call();
  }
  return 0;
}



// ---- FUN_00006ae4 @ 00006ae4 ----

undefined4
FUN_00006ae4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,void *param_6,int param_7,void *param_8,int *param_9)

{
  FUN_00017c94(5,
               "%s(): type: 0x%x code: %p codeCnt: 0x%x flavor: %p old_state: %p old_stateCnt: 0x%x new_state: %p new_stateCnt: %p"
               ,"catch_mach_exception_raise_state",param_2,param_3,param_4,param_5,param_6,param_7,
               param_8,param_9);
  _memcpy(param_8,param_6,param_7 << 2);
  *param_9 = param_7;
  return 0;
}



// ---- FUN_00006b48 @ 00006b48 ----

undefined4
FUN_00006b48(undefined4 param_1,mach_port_name_t param_2,mach_port_name_t param_3,undefined4 param_4
            ,undefined4 param_5,undefined4 param_6,undefined4 param_7,void *param_8,int param_9,
            void *param_10,int *param_11)

{
  undefined *puVar1;
  kern_return_t kVar2;
  int *piVar3;
  int local_24;
  
  local_24 = -1;
  kVar2 = _pid_for_task(param_3,&local_24);
  if (kVar2 != 0) {
    __os_assumes_log(kVar2,0);
    __os_avoid_tail_call();
  }
  FUN_00017c94(5,
               "%s(): PID: %u thread: 0x%x type: 0x%x code: %p codeCnt: 0x%x flavor: %p old_state: %p old_stateCnt: 0x%x new_state: %p new_stateCnt: %p"
               ,"catch_mach_exception_raise_state_identity",local_24,param_2,param_4,param_5,param_6
               ,param_7,param_8,param_9,param_10,param_11);
  _memcpy(param_10,param_8,param_9 << 2);
  *param_11 = param_9;
  puVar1 = PTR__mach_task_self__0002049c;
  kVar2 = _mach_port_deallocate(*(ipc_space_t *)PTR__mach_task_self__0002049c,param_2);
  piVar3 = ___error();
  *piVar3 = kVar2;
  if (kVar2 != 0) {
    __os_assumes_log(kVar2,0);
    __os_avoid_tail_call();
  }
  kVar2 = _mach_port_deallocate(*(ipc_space_t *)puVar1,param_3);
  piVar3 = ___error();
  *piVar3 = kVar2;
  if (kVar2 != 0) {
    __os_assumes_log(kVar2,0);
    __os_avoid_tail_call();
  }
  return 0;
}



// ---- FUN_00006c24 @ 00006c24 ----

void FUN_00006c24(void)

{
  mach_port_t host_priv;
  kern_return_t kVar1;
  int *piVar2;
  host_info_t host_info_out;
  int local_60;
  int local_5c;
  int local_58;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_30;
  int local_2c;
  mach_msg_type_number_t local_24;
  
  local_24 = 0xf;
  host_priv = _mach_host_self();
  host_info_out = &local_60;
  if (DAT_00020c10 == '\0') {
    host_info_out = &DAT_00020ca4;
  }
  kVar1 = _host_statistics(host_priv,2,host_info_out,&local_24);
  if (kVar1 == 0) {
    if (local_24 != 0 && local_24 != 0xf) {
      __os_assumes_log(local_24,0);
      __os_avoid_tail_call();
    }
    if (DAT_00020c10 == '\x01') {
      FUN_00017c94(7,
                   "VM statistics (now - orig): Free: %d Active: %d Inactive: %d Reactivations: %d PageIns: %d PageOuts: %d Faults: %d COW-Faults: %d Purgeable: %d Purges: %d"
                   ,local_60 - DAT_00020ca4,local_5c - DAT_00020ca8,local_58 - DAT_00020cac,
                   local_4c - DAT_00020cb8,local_48 - DAT_00020cbc,local_44 - DAT_00020cc0,
                   local_40 - DAT_00020cc4,local_3c - DAT_00020cc8,local_30 - DAT_00020cd4,
                   local_2c - DAT_00020cd8);
    }
    else {
      FUN_00017c94(7,
                   "VM statistics (now): Free: %d Active: %d Inactive: %d Reactivations: %d PageIns: %d PageOuts: %d Faults: %d COW-Faults: %d Purgeable: %d Purges: %d"
                   ,DAT_00020ca4,DAT_00020ca8,DAT_00020cac,DAT_00020cb8,DAT_00020cbc,DAT_00020cc0,
                   DAT_00020cc4,DAT_00020cc8,DAT_00020cd4,DAT_00020cd8);
      DAT_00020c10 = '\x01';
    }
    kVar1 = _mach_port_deallocate(*(ipc_space_t *)PTR__mach_task_self__0002049c,host_priv);
    piVar2 = ___error();
    *piVar2 = kVar1;
  }
  else {
    __os_assumes_log(kVar1,0);
    __os_avoid_tail_call();
  }
  return;
}



// ---- FUN_00006da0 @ 00006da0 ----

longlong FUN_00006da0(void)

{
  int iVar1;
  int *piVar2;
  timeval local_10;
  
  iVar1 = _gettimeofday(&local_10,(void *)0x0);
  if (iVar1 == -1) {
    piVar2 = ___error();
    __os_assumes_log(*piVar2,0);
    __os_avoid_tail_call();
  }
  return (longlong)local_10.tv_sec * 1000000 + (longlong)local_10.tv_usec;
}



// ---- _mach_absolute_time @ 00006de0 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint64_t _mach_absolute_time(void)

{
  uint64_t uVar1;
  
  uVar1 = (*(code *)((int)&DAT_000185c8 + DAT_000185c8))();
  return uVar1;
}



// ---- FUN_00006de4 @ 00006de4 ----

void FUN_00006de4(uint param_1,int param_2)

{
  longlong lVar1;
  uint uVar2;
  bool bVar3;
  double dVar4;
  
  uVar2 = (DAT_00020c1c - param_2) - (uint)(DAT_00020c18 < param_1);
  if (DAT_00020c64 == DAT_00020c68) {
    return;
  }
  bVar3 = uVar2 <= DAT_00020c24;
  if (DAT_00020c24 == uVar2) {
    bVar3 = DAT_00020c18 - param_1 <= DAT_00020c20;
  }
  if (bVar3) {
    lVar1 = (ulonglong)DAT_00020c64 * (ulonglong)(DAT_00020c18 - param_1);
    ___udivdi3((int)lVar1,DAT_00020c64 * uVar2 + (int)((ulonglong)lVar1 >> 0x20),DAT_00020c68,0);
    return;
  }
  dVar4 = (double)___floatundidf();
  ___fixunsdfdi(SUB84(dVar4 * DAT_00020c28,0),(int)((ulonglong)(dVar4 * DAT_00020c28) >> 0x20));
  return;
}



// ---- FUN_00006e7c @ 00006e7c ----

void FUN_00006e7c(void)

{
  code *pcVar1;
  undefined *puVar2;
  undefined *puVar3;
  byte *pbVar4;
  undefined4 uVar5;
  kern_return_t kVar6;
  pid_t pVar7;
  int iVar8;
  char *pcVar9;
  uint in_fpscr;
  double dVar10;
  double dVar11;
  undefined8 uVar12;
  size_t local_488;
  stat asStack_484 [10];
  int iStack_18;
  
  puVar2 = PTR____stack_chk_guard_0002044c;
  iStack_18 = *(int *)PTR____stack_chk_guard_0002044c;
  kVar6 = _mach_timebase_info((mach_timebase_info_t)&DAT_00020c64);
  uVar5 = DAT_00020c64;
  if (kVar6 != 0) {
    __os_assert_log(kVar6,0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xfe,0x6eb0);
    (*pcVar1)();
  }
  uVar12 = ___udivdi3(0xffffffff,0xffffffff,DAT_00020c64,0);
  puVar3 = PTR_DAT_000204b0;
  DAT_00020c24 = (undefined4)((ulonglong)uVar12 >> 0x20);
  DAT_00020c20 = (undefined4)uVar12;
  dVar10 = (double)VectorUnsignedToFloat(DAT_00020c68,(byte)(in_fpscr >> 0x16) & 3);
  dVar11 = (double)VectorUnsignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
  DAT_00020c28 = dVar11 / dVar10;
  uVar12 = FUN_00006da0();
  *(undefined8 *)puVar3 = uVar12;
  pVar7 = _getpid();
  if (pVar7 == 1) {
    *DAT_00020b40 = 1;
  }
  iVar8 = _stat("/AppleInternal",asStack_484);
  if ((iVar8 == 0) && (iVar8 = _stat("/var/db/disableAppleInternal",asStack_484), iVar8 == -1)) {
    *DAT_00020b3c = 1;
  }
  iVar8 = _stat("/.launchd_use_gmalloc",asStack_484);
  if (iVar8 == 0) {
    DAT_00020b88 = 1;
  }
  iVar8 = _stat("/.launchd_log_shutdown",asStack_484);
  if (iVar8 == 0) {
    DAT_00020b8c = 1;
  }
  iVar8 = _stat("/.launchd_log_debug",asStack_484);
  if (iVar8 == 0) {
    DAT_00020b94 = 1;
  }
  iVar8 = _stat("/.launchd_log_perf",asStack_484);
  if (iVar8 == 0) {
    DAT_00020b90 = 1;
  }
  iVar8 = _stat("//etc/rc.cdrom",asStack_484);
  pbVar4 = DAT_00020b40;
  if (iVar8 == 0) {
    DAT_00020ba0 = 1;
  }
  if (((*DAT_00020b40 & 1) == 0) &&
     (iVar8 = _stat("/.launchd_allow_global_dyld_envvars",asStack_484), iVar8 == 0)) {
    DAT_00020ba4 = 1;
  }
  local_488 = 0x3ff;
  if (((*pbVar4 & 1) != 0) &&
     (iVar8 = _sysctlbyname("kern.bootargs",(void *)((int)asStack_484[0].st_qspare + 0xc),&local_488
                            ,(void *)0x0,0), iVar8 == 0)) {
    pcVar9 = _strnstr((char *)((int)asStack_484[0].st_qspare + 0xc),"-v",local_488);
    if (pcVar9 != (char *)0x0) {
      *PTR_DAT_00020494 = 1;
    }
    pcVar9 = _strnstr((char *)((int)asStack_484[0].st_qspare + 0xc),"launchd_trap_sigkill_bugs",
                      local_488);
    if (pcVar9 != (char *)0x0) {
      DAT_00020b98 = 1;
    }
    pcVar9 = _strnstr((char *)((int)asStack_484[0].st_qspare + 0xc),"launchd_no_jetsam_perm_check",
                      local_488);
    if (pcVar9 != (char *)0x0) {
      DAT_00020b9c = 1;
    }
  }
  local_488 = 0x3ff;
  iVar8 = _sysctlbyname("hw.machine",(void *)((int)asStack_484[0].st_qspare + 0xc),&local_488,
                        (void *)0x0,0);
  if ((iVar8 == 0) &&
     (pcVar9 = _strnstr((char *)((int)asStack_484[0].st_qspare + 0xc),"AppleTV",local_488),
     pcVar9 != (char *)0x0)) {
    DAT_00020ba8 = 1;
  }
  if ((((*pbVar4 & 1) != 0) && ((*PTR_DAT_00020494 & 1) != 0)) &&
     (iVar8 = _stat("/.launchd_shutdown_debugging",asStack_484), iVar8 == 0)) {
    *PTR_DAT_00020484 = 1;
  }
  if (*(int *)puVar2 != iStack_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



// ---- FUN_00007150 @ 00007150 ----

int FUN_00007150(uint *param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  uint64_t uVar4;
  
  uVar4 = _mach_absolute_time();
  DAT_00020c1c = (undefined4)(uVar4 >> 0x20);
  DAT_00020c18 = (undefined4)uVar4;
  FUN_00017c94(7,"MIG callout: %u",param_1[5]);
  pcVar3 = *(code **)(DAT_00020c5c + (param_1[3] >> 6 & 0x3fffffc));
  _audit_token_to_au32
            ((audit_token_t)*(uint (*) [8])((int)param_1 + (param_1[1] + 3 & 0xfffffffc) + 0x14),
             (uid_t *)0x0,(uid_t *)&DAT_00020c88,(gid_t *)&DAT_00020c90,(uid_t *)&DAT_00020c8c,
             (gid_t *)&DAT_00020c94,(pid_t *)&DAT_00020c98,(au_asid_t *)&DAT_00020c9c,
             (au_tid_t *)0x0);
  iVar2 = (*pcVar3)(param_1,param_2);
  if (iVar2 == 0) {
    FUN_00017c94(7,"Demux failed. Trying other subsystems...");
    if (param_1[5] == 0x46) {
      FUN_00017c94(7,"MACH_NOTIFY_NO_SENDERS");
      *param_2 = *param_1 & 0xff;
      param_2[2] = param_1[2];
      param_2[1] = 0x24;
      param_2[3] = 0;
      param_2[5] = param_1[5] + 100;
      if ((param_1[5] - 0x40 < 9) &&
         (*(code **)(&DAT_000209d4 + (param_1[5] - 0x40) * 0x18) != (code *)0x0)) {
        (**(code **)(&DAT_000209d4 + (param_1[5] - 0x40) * 0x18))();
        return 1;
      }
      uVar1 = *(uint *)PTR__NDR_record_00020448;
      param_2[7] = *(uint *)(PTR__NDR_record_00020448 + 4);
      param_2[6] = uVar1;
      param_2[8] = 0xfffffed1;
      return 0;
    }
    if (pcVar3 == DAT_00020b38) {
      FUN_00017c94(7,"Trying domain subsystem...");
      iVar2 = FUN_00001d88(param_1,param_2);
      return iVar2;
    }
    FUN_00017c94(3,"Cannot handle MIG request with ID: 0x%x");
  }
  else {
    FUN_00017c94(7,"MIG demux succeeded.");
  }
  return iVar2;
}



// ---- FUN_0000729c @ 0000729c ----

void FUN_0000729c(void)

{
  undefined *puVar1;
  kern_return_t kVar2;
  uint uVar3;
  mach_port_name_t local_64;
  undefined2 local_60;
  undefined2 local_5e;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 *local_54;
  mach_msg_type_number_t local_50;
  integer_t aiStack_4c [4];
  int local_3c;
  uint local_24;
  mach_port_name_array_t local_20;
  
  puVar1 = PTR__mach_task_self__0002049c;
  kVar2 = _mach_port_get_set_status
                    (*(ipc_space_t *)PTR__mach_task_self__0002049c,DAT_00020c38,&local_20,&local_24)
  ;
  if (kVar2 == 0) {
    for (uVar3 = 0; uVar3 < local_24; uVar3 = uVar3 + 1) {
      local_50 = 10;
      kVar2 = _mach_port_get_attributes
                        (*(ipc_space_t *)puVar1,local_20[uVar3],2,aiStack_4c,&local_50);
      if ((kVar2 == 0) && (local_3c != 0)) {
        local_64 = local_20[uVar3];
        local_60 = 0xfff8;
        local_5e = 0;
        local_5c = 0;
        local_58 = 0;
        local_54 = (undefined4 *)FUN_0000a53c(local_20[uVar3]);
        FUN_000055f4(7,&local_64,0);
        (*(code *)*local_54)(local_54,&local_64);
        break;
      }
    }
    kVar2 = _vm_deallocate(*(vm_map_t *)puVar1,(vm_address_t)local_20,local_24 << 2);
    if (kVar2 == 0) {
      return;
    }
  }
  __os_assumes_log(kVar2,0);
  __os_avoid_tail_call();
  return;
}



// ---- FUN_0000735c @ 0000735c ----

void FUN_0000735c(undefined4 param_1,undefined4 param_2)

{
  _syscall(0x25,param_1,param_2,0);
  return;
}



// ---- FUN_00007370 @ 00007370 ----

void FUN_00007370(int param_1,undefined4 param_2)

{
  _syscall(0x25,-param_1,param_2,0);
  return;
}



// ---- FUN_00007388 @ 00007388 ----

void FUN_00007388(int param_1)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint64_t uVar6;
  int local_18;
  
  if (*(int *)(param_1 + 0x120) == 0) {
    return;
  }
  if ((*(byte *)(param_1 + 0x1a5) & 1) != 0) {
    return;
  }
  if ((*(byte *)(param_1 + 0x1a1) & 2) != 0) {
    return;
  }
  pcVar1 = (char *)(DAT_00020bbc & 1);
  if (((DAT_00020bbc & 1) == 0) || (DAT_00020d60 == 0)) {
    if ((DAT_00020bbc & 1) != 0) {
      piVar2 = ___error();
      *piVar2 = 0x16;
      return;
    }
  }
  else {
    pcVar4 = *(char **)(DAT_00020d60 + 0xf0);
    if (pcVar4 != (char *)0x0) {
      pcVar1 = *(char **)(param_1 + 0xf0);
    }
    if ((pcVar4 == (char *)0x0 || pcVar1 == (char *)0x0) ||
       (iVar3 = _strcmp(pcVar1,pcVar4), iVar3 != 0)) {
      piVar2 = ___error();
      *piVar2 = 1;
      return;
    }
  }
  uVar6 = _mach_absolute_time();
  *(uint64_t *)(param_1 + 0x150) = uVar6;
  FUN_000075a8(param_1,0x80000007,"Stopping job...");
  iVar3 = _proc_terminate(*(pid_t *)(param_1 + 0x120),&local_18);
  if (iVar3 == 0) {
    if (local_18 != 0xf) {
      if (local_18 == 9) {
        *(byte *)(param_1 + 0x1a3) = *(byte *)(param_1 + 0x1a3) | 4;
        *(byte *)(param_1 + 0x1a4) = *(byte *)(param_1 + 0x1a4) | 0x10;
        if (((*(byte *)(*(int *)(param_1 + 0xd8) + 0x220) & 1) != 0) &&
           (iVar3 = FUN_00004e94(param_1 + 0x14c,0xfffffff9,0x11,1,4,param_1), iVar3 == -1)) {
          piVar2 = ___error();
          __os_assumes_log_ctx(&FUN_000075d0_1,param_1,*piVar2,0);
          __os_avoid_tail_call();
        }
        FUN_000075a8(param_1,0x80000007,"Sent job SIGKILL.");
        goto LAB_00007598;
      }
      pcVar1 = _strsignal(local_18);
      pcVar4 = "Job was sent unexpected signal: %d: %s";
      uVar5 = 0x80000003;
      goto LAB_00007592;
    }
  }
  else {
    pcVar1 = _strerror(iVar3);
    FUN_000075a8(param_1,0x80000003,"Could not terminate job: %d: %s",iVar3,pcVar1);
    FUN_000075a8(param_1,0x80000005,"Using fallback option to terminate job...");
    local_18 = FUN_0000735c(*(undefined4 *)(param_1 + 0x120),0xf);
    if (local_18 != 0) {
      pcVar1 = _strerror(local_18);
      uVar5 = 3;
      pcVar4 = "Could not signal job: %d: %s";
LAB_00007592:
      FUN_000075a8(param_1,uVar5,pcVar4,local_18,pcVar1);
      goto LAB_00007598;
    }
    local_18 = 0xf;
  }
  if (*(int *)(param_1 + 0x14c) == 0) {
    FUN_000075a8(param_1,5,"This job has an infinite exit timeout");
  }
  else {
    iVar3 = FUN_00004e94(param_1 + 0x14c,0xfffffff9,0x11,1,*(int *)(param_1 + 0x14c),param_1);
    if (iVar3 == -1) {
      piVar2 = ___error();
      __os_assumes_log_ctx(&FUN_000075d0_1,param_1,*piVar2,0);
      __os_avoid_tail_call();
    }
  }
  FUN_000075a8(param_1,7,"Sent job SIGTERM.");
LAB_00007598:
  *(byte *)(param_1 + 0x1a5) = *(byte *)(param_1 + 0x1a5) | 1;
  return;
}



// ---- FUN_000075a8 @ 000075a8 ----

void FUN_000075a8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_4;
  
  local_4 = param_4;
  FUN_0000a77c(param_1,param_2,0,param_3,&local_4,&local_4);
  return;
}



// ---- FUN_000075d0 @ 000075d0 ----

undefined4 FUN_000075d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_000075a8(param_2,3,"%s",param_3);
  return 1;
}



// ---- FUN_000075ec @ 000075ec ----

launch_data_t FUN_000075ec(int param_1)

{
  launch_data_t p_Var1;
  launch_data_t p_Var2;
  int iVar3;
  launch_data_t p_Var4;
  launch_data_t p_Var5;
  int iVar6;
  char *pcVar7;
  size_t sVar8;
  undefined4 *puVar9;
  int *piVar10;
  
  p_Var1 = _launch_data_alloc(LAUNCH_DATA_DICTIONARY);
  if (p_Var1 == (launch_data_t)0x0) {
    return (launch_data_t)0x0;
  }
  p_Var2 = _launch_data_new_string((char *)(param_1 + 0x1a9));
  if (p_Var2 != (launch_data_t)0x0) {
    _launch_data_dict_insert(p_Var1,p_Var2,"Label");
  }
  p_Var2 = _launch_data_new_string((char *)(*(int *)(param_1 + 0xd8) + 0x268));
  if (p_Var2 != (launch_data_t)0x0) {
    _launch_data_dict_insert(p_Var1,p_Var2,"LimitLoadToSessionType");
  }
  p_Var2 = _launch_data_new_bool((*(byte *)(param_1 + 0x1a0) & 2) >> 1);
  if (p_Var2 != (launch_data_t)0x0) {
    _launch_data_dict_insert(p_Var1,p_Var2,"OnDemand");
  }
  iVar6 = 0x7fffffff;
  iVar3 = *(int *)(param_1 + 0x124);
  if (*(char *)(param_1 + 0x1a7) < '\0') {
    iVar3 = -1;
  }
  else {
    iVar6 = iVar3 >> 0x1f;
  }
  p_Var2 = _launch_data_new_integer(CONCAT44(iVar6,iVar3));
  if (p_Var2 != (launch_data_t)0x0) {
    _launch_data_dict_insert(p_Var1,p_Var2,"LastExitStatus");
  }
  if ((*(int *)(param_1 + 0x120) != 0) &&
     (p_Var2 = _launch_data_new_integer((longlong)*(int *)(param_1 + 0x120)),
     p_Var2 != (launch_data_t)0x0)) {
    _launch_data_dict_insert(p_Var1,p_Var2,"PID");
  }
  p_Var2 = _launch_data_new_integer((ulonglong)*(uint *)(param_1 + 0x148));
  if (p_Var2 != (launch_data_t)0x0) {
    _launch_data_dict_insert(p_Var1,p_Var2,"TimeOut");
  }
  if ((*(char **)(param_1 + 0xe4) != (char *)0x0) &&
     (p_Var2 = _launch_data_new_string(*(char **)(param_1 + 0xe4)), p_Var2 != (launch_data_t)0x0)) {
    _launch_data_dict_insert(p_Var1,p_Var2,"Program");
  }
  if ((*(char **)(param_1 + 0xf8) != (char *)0x0) &&
     (p_Var2 = _launch_data_new_string(*(char **)(param_1 + 0xf8)), p_Var2 != (launch_data_t)0x0)) {
    _launch_data_dict_insert(p_Var1,p_Var2,"StandardInPath");
  }
  if ((*(char **)(param_1 + 0xfc) != (char *)0x0) &&
     (p_Var2 = _launch_data_new_string(*(char **)(param_1 + 0xfc)), p_Var2 != (launch_data_t)0x0)) {
    _launch_data_dict_insert(p_Var1,p_Var2,"StandardOutPath");
  }
  if ((*(char **)(param_1 + 0x100) != (char *)0x0) &&
     (p_Var2 = _launch_data_new_string(*(char **)(param_1 + 0x100)), p_Var2 != (launch_data_t)0x0))
  {
    _launch_data_dict_insert(p_Var1,p_Var2,"StandardErrorPath");
  }
  if ((*(int *)(param_1 + 0xe0) != 0) &&
     (p_Var2 = _launch_data_alloc(LAUNCH_DATA_ARRAY), p_Var2 != (launch_data_t)0x0)) {
    if (*(int *)(param_1 + 0xdc) != 0) {
      sVar8 = 0;
      do {
        p_Var4 = _launch_data_new_string(*(char **)(*(int *)(param_1 + 0xe0) + sVar8 * 4));
        if (p_Var4 != (launch_data_t)0x0) {
          _launch_data_array_set_index(p_Var2,p_Var4,sVar8);
        }
        sVar8 = sVar8 + 1;
      } while (sVar8 < *(uint *)(param_1 + 0xdc));
    }
    _launch_data_dict_insert(p_Var1,p_Var2,"ProgramArguments");
  }
  if (((*(byte *)(param_1 + 0x1a4) & 8) != 0) &&
     (p_Var2 = _launch_data_new_bool(1), p_Var2 != (launch_data_t)0x0)) {
    _launch_data_dict_insert(p_Var1,p_Var2,"EnableTransactions");
  }
  if (((*(byte *)(param_1 + 0x1a0) & 4) != 0) &&
     (p_Var2 = _launch_data_new_bool(1), p_Var2 != (launch_data_t)0x0)) {
    _launch_data_dict_insert(p_Var1,p_Var2,"SessionCreate");
  }
  if (((*(byte *)(param_1 + 0x1a1) & 0x20) != 0) &&
     (p_Var2 = _launch_data_alloc(LAUNCH_DATA_DICTIONARY), p_Var2 != (launch_data_t)0x0)) {
    p_Var4 = _launch_data_new_bool((*(byte *)(param_1 + 0x1a1) & 0x40) >> 6);
    if (p_Var4 != (launch_data_t)0x0) {
      _launch_data_dict_insert(p_Var2,p_Var4,"Wait");
    }
    _launch_data_dict_insert(p_Var1,p_Var2,"inetdCompatibility");
  }
  if ((*(int *)(param_1 + 0x50) != 0) &&
     (p_Var2 = _launch_data_alloc(LAUNCH_DATA_DICTIONARY), p_Var2 != (launch_data_t)0x0)) {
    for (puVar9 = *(undefined4 **)(param_1 + 0x50); puVar9 != (undefined4 *)0x0;
        puVar9 = (undefined4 *)*puVar9) {
      p_Var4 = _launch_data_alloc(LAUNCH_DATA_ARRAY);
      if (p_Var4 != (launch_data_t)0x0) {
        if (puVar9[2] != 0) {
          sVar8 = 0;
          do {
            p_Var5 = _launch_data_new_fd(*(int *)(puVar9[1] + sVar8 * 4));
            if (p_Var5 != (launch_data_t)0x0) {
              _launch_data_array_set_index(p_Var4,p_Var5,sVar8);
            }
            sVar8 = sVar8 + 1;
          } while (sVar8 < (uint)puVar9[2]);
        }
        _launch_data_dict_insert(p_Var2,p_Var4,(char *)(puVar9 + 3));
      }
    }
    _launch_data_dict_insert(p_Var1,p_Var2,"Sockets");
  }
  if ((*(int *)(param_1 + 100) != 0) &&
     (p_Var2 = _launch_data_alloc(LAUNCH_DATA_DICTIONARY), p_Var2 != (launch_data_t)0x0)) {
    piVar10 = *(int **)(param_1 + 100);
    if (piVar10 == (int *)0x0) {
      pcVar7 = "MachServices";
    }
    else {
      p_Var4 = (launch_data_t)0x0;
      do {
        if ((*(byte *)(piVar10 + 10) & 0x80) == 0) {
          p_Var5 = _launch_data_new_machport(0);
          _launch_data_dict_insert(p_Var2,p_Var5,(char *)(piVar10 + 0xb));
          p_Var5 = p_Var4;
        }
        else {
          if (p_Var4 == (launch_data_t)0x0) {
            p_Var4 = _launch_data_alloc(LAUNCH_DATA_DICTIONARY);
            p_Var5 = (launch_data_t)0x0;
            if (p_Var4 == (launch_data_t)0x0) goto LAB_000078f6;
          }
          p_Var5 = _launch_data_new_machport(0);
          _launch_data_dict_insert(p_Var4,p_Var5,(char *)(piVar10 + 0xb));
          p_Var5 = p_Var4;
        }
LAB_000078f6:
        piVar10 = (int *)*piVar10;
        p_Var4 = p_Var5;
      } while (piVar10 != (int *)0x0);
      _launch_data_dict_insert(p_Var1,p_Var2,"MachServices");
      if (p_Var5 == (launch_data_t)0x0) {
        return p_Var1;
      }
      pcVar7 = "PerJobMachServices";
      p_Var2 = p_Var5;
    }
    _launch_data_dict_insert(p_Var1,p_Var2,pcVar7);
  }
  return p_Var1;
}



// ---- FUN_0000793c @ 0000793c ----

void FUN_0000793c(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  undefined8 uVar6;
  tm tStack_64;
  char acStack_38 [24];
  undefined1 local_20;
  int local_1c;
  
  puVar1 = PTR____stack_chk_guard_0002044c;
  local_1c = *(int *)PTR____stack_chk_guard_0002044c;
  uVar2 = FUN_00005258(*(undefined4 *)(param_1 + 0x210));
  FUN_00007ab4(param_1,7,"Beginning job manager shutdown with flags: %s",uVar2);
  uVar6 = FUN_00006da0();
  uVar2 = ___udivdi3((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),1000000,0);
  *(undefined4 *)(param_1 + 0x214) = uVar2;
  _localtime_r((time_t *)(param_1 + 0x214),&tStack_64);
  _asctime_r(&tStack_64,acStack_38);
  local_20 = 0;
  if ((*DAT_00020b54 == param_1) && ((*PTR_DAT_000204a0 & 1) != 0)) {
    uVar2 = 0x80000007;
    pcVar5 = "Userspace shutdown begun at: %s";
  }
  else {
    pcVar5 = "Job manager shutdown begun at: %s";
    uVar2 = 7;
  }
  FUN_00007ab4(param_1,uVar2,pcVar5,acStack_38);
  *(uint *)(param_1 + 0x220) = *(uint *)(param_1 + 0x220) | 1;
  iVar3 = *(int *)(param_1 + 0x10);
  while (iVar3 != 0) {
    iVar3 = *(int *)(iVar3 + 0xc);
    FUN_0000793c();
  }
  if (*(int *)(param_1 + 0x20c) == 0) {
    if ((((*PTR_DAT_000204a0 & 1) != 0) && (DAT_00020d64 != 0)) &&
       (*(int *)(DAT_00020d64 + 0x120) == 0)) {
      FUN_000075a8(DAT_00020d64,0x80000005,"Starting shutdown monitor.");
      FUN_00007ad4(DAT_00020d64,1);
    }
    iVar3 = FUN_00004e94(param_1,0xfffffff9,1,1,5,param_1);
    if (iVar3 == -1) {
      piVar4 = ___error();
      __os_assumes_log_ctx(&FUN_000085c4_1,param_1,*piVar4,0);
      __os_avoid_tail_call();
    }
  }
  FUN_000085e0(param_1);
  if (*(int *)puVar1 != local_1c) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



// ---- FUN_00007ab4 @ 00007ab4 ----

void FUN_00007ab4(void)

{
  FUN_00014448();
  return;
}



// ---- FUN_00007ad4 @ 00007ad4 ----

void FUN_00007ad4(int param_1,int param_2)

{
  uint *puVar1;
  byte bVar2;
  byte bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  ushort uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  kern_return_t kVar11;
  int *piVar12;
  undefined4 *puVar13;
  ssize_t sVar14;
  uid_t uVar15;
  char *pcVar16;
  char *pcVar17;
  time_t tVar18;
  size_t sVar19;
  pthread_t p_Var20;
  pid_t pVar21;
  char **ppcVar22;
  int extraout_r1;
  undefined4 uVar23;
  char *pcVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  code *pcVar28;
  int iVar29;
  gid_t gVar30;
  char **ppcVar31;
  int *unaff_r10;
  char **ppcVar32;
  bool bVar33;
  undefined8 uVar34;
  uint64_t uVar35;
  char *local_2538;
  char *local_252c [2];
  int *local_2524;
  char *local_2520;
  int local_251c;
  int local_2518;
  vm_address_t local_2514;
  size_t local_2510;
  glob_t gStack_250c;
  posix_spawnattr_t pvStack_24e0;
  sched_param local_24dc;
  rlimit local_24d4;
  char acStack_24c4 [1024];
  char acStack_20c4 [1024];
  char acStack_1cc4 [1024];
  char acStack_18c4 [2000];
  char acStack_10f4 [2000];
  char acStack_924 [1024];
  char acStack_524 [1024];
  undefined1 auStack_124 [16];
  char acStack_114 [20];
  char *pcStack_100;
  char *pcStack_f8;
  char *pcStack_f0;
  int *piStack_e0;
  int iStack_dc;
  int iStack_d8;
  uint uStack_d4;
  char *pcStack_d0;
  uint64_t *puStack_cc;
  char *pcStack_c8;
  undefined4 uStack_c4;
  integer_t aiStack_a8 [4];
  int local_98;
  mach_msg_type_number_t local_80;
  uint local_7c;
  int local_78;
  undefined4 local_74;
  int local_70;
  undefined4 local_6c;
  undefined4 local_68;
  char acStack_64 [64];
  undefined4 local_24;
  
  puVar4 = PTR____stack_chk_guard_0002044c;
  local_24 = *(int *)PTR____stack_chk_guard_0002044c;
  iVar8 = _uuid_is_null((uchar *)(param_1 + 400));
  if (iVar8 == 0) {
    pcVar24 = "Job is still awaiting its audit session UUID. Not dispatching.";
  }
  else if (*(int *)(param_1 + 0x70) == 0) {
    if ((*(byte *)(param_1 + 0x1a8) & 1) == 0) {
      pcVar24 = (char *)(DAT_00020bbc & 1);
      bVar33 = (DAT_00020bbc & 1) != 0;
      iVar8 = extraout_r1;
      if (bVar33) {
        iVar8 = DAT_00020d60;
      }
      if (bVar33 && iVar8 != 0) {
        pcVar16 = *(char **)(iVar8 + 0xf0);
        if (pcVar16 != (char *)0x0) {
          pcVar24 = *(char **)(param_1 + 0xf0);
        }
        if (pcVar16 != (char *)0x0 && pcVar24 != (char *)0x0) {
          iVar8 = _strcmp(pcVar24,pcVar16);
          if (iVar8 == 0) goto LAB_00007bac;
        }
        else {
          __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0);
          __os_avoid_tail_call();
        }
        piVar9 = ___error();
        iVar8 = 1;
      }
      else {
        if ((DAT_00020bbc & 1) == 0) {
LAB_00007bac:
          iVar8 = FUN_0000a6a4(param_1);
          if (iVar8 != 0) {
            uVar23 = FUN_0000a6a4(param_1);
            FUN_000075a8(param_1,7,"Tried to dispatch an already active job: %s.",uVar23);
            goto LAB_000085a4;
          }
          bVar2 = *(byte *)(param_1 + 0x1a1);
          uVar10 = bVar2 & 0x10;
          if (((bVar2 & 0x10) == 0) && ((*(ushort *)(param_1 + 0x1a2) & 0x20) == 0)) {
            uVar7 = *(ushort *)(param_1 + 0x1a2) >> 8;
LAB_00007be0:
            if ((uVar7 & 2) != 0) {
              uVar23 = 7;
              pcVar24 = "Exited while removal was pending.";
              goto LAB_00007cd4;
            }
            if ((*(byte *)(param_1 + 0x1a7) & 4) != 0) {
LAB_00007d04:
              uVar10 = (uint)*(byte *)(param_1 + 0x1a3);
              bVar33 = (*(byte *)(param_1 + 0x1a3) & 0x40) != 0;
              if (bVar33) {
                uVar10 = *(uint *)(param_1 + 0x16c);
              }
              if (bVar33 && uVar10 != 0) {
                pcVar24 = "Per-user launchd is suspended. Not dispatching.";
                goto LAB_00007b08;
              }
              if (param_2 != 1) {
                bVar33 = false;
                if (((*(uint *)(param_1 + 0x124) & 0x7f) == 0) &&
                   ((*(uint *)(param_1 + 0x124) & 0xff00) == 0)) {
                  bVar33 = true;
                }
                bVar3 = 1;
                if ((*PTR_DAT_000204c4 & 1) == 0) {
                  iVar8 = _strcmp((char *)(param_1 + 0x1a9),"com.apple.kextd");
                  bVar3 = 0;
                  if (iVar8 != 0) {
                    bVar3 = 1;
                  }
                }
                puVar5 = PTR__mach_task_self__0002049c;
                if (((*(byte *)(*(int *)(param_1 + 0xd8) + 0x220) & 1) == 0) &&
                   (!(bool)(bVar3 & *(int *)(*(int *)(param_1 + 0xd8) + 0x218) != 0))) {
                  if ((*(byte *)(param_1 + 0x1a5) & 2) == 0) {
                    if ((uint)(int)(char)bVar2 < 0x80000000) {
                      if ((*(byte *)(param_1 + 0x1a0) & 2) != 0) {
                        piVar9 = (int *)(param_1 + 100);
                        unaff_r10 = (int *)0xa;
                        do {
                          puVar6 = PTR_DAT_000204d8;
                          piVar9 = (int *)*piVar9;
                          if (piVar9 == (int *)0x0) {
                            piVar9 = (int *)(param_1 + 0x4c);
                            goto LAB_00007eb0;
                          }
                          local_80 = 10;
                          kVar11 = _mach_port_get_attributes
                                             (*(ipc_space_t *)puVar5,piVar9[9],2,aiStack_a8,
                                              &local_80);
                        } while ((kVar11 != 0) || (local_98 == 0));
                        FUN_000075a8(param_1,7,
                                     "KeepAlive check: %d queued Mach messages on service: %s");
                        goto LAB_00007e4c;
                      }
                      pcVar24 = "KeepAlive check: job configured to run continuously.";
                    }
                    else {
                      pcVar24 = "KeepAlive check: Pent-up non-IPC launch criteria.";
                    }
                    FUN_000075a8(param_1,7,pcVar24);
                    goto LAB_00007e4c;
                  }
                  FUN_000075a8(param_1,7,
                               "KeepAlive check: Job needs to be kicked off on-demand before KeepAlive sets in."
                              );
                }
LAB_00007da0:
                FUN_000075a8(param_1,7,"Watching job.");
                FUN_0000a724(param_1);
                goto LAB_000085a4;
              }
              goto LAB_00007e4c;
            }
            if (((*(byte *)(*(int *)(param_1 + 0xd8) + 0x220) & 1) == 0) ||
               (*(int *)(*(int *)(param_1 + 0xd8) + 0x20c) != 0)) {
              if ((bVar2 & 8) == 0) {
                if (((*(byte *)(param_1 + 0x1a5) & 0x40) != 0) ||
                   ((*(uint *)(param_1 + 0x124) & 0xff00) != 0x5600)) goto LAB_00007d04;
                uVar23 = 3;
                pcVar24 = 
                "Job executable does not contain supported architectures. Unloading it. Its plist should be removed."
                ;
              }
              else {
                if (*(int *)(param_1 + 100) == 0) {
                  pcVar24 = "Garbage collecting";
                  goto LAB_00007c10;
                }
                if ((bVar2 & 4) != 0) goto LAB_00007d04;
                uVar23 = 4;
                pcVar24 = "Failed to check-in!";
              }
              goto LAB_00007cd4;
            }
            FUN_000075a8(param_1,7,"Exited while shutdown in progress. Processes remaining: %lu/%lu"
                         ,DAT_00020da0);
            if ((DAT_00020da0 == 0) && ((*(byte *)(param_1 + 0x1a1) & 2) == 0)) {
              FUN_000075a8(param_1,0x80000007,"Job was last to exit during shutdown of: %s.",
                           *(int *)(param_1 + 0xd8) + 0x268);
            }
          }
          else {
            if (*(int *)(param_1 + 0x15c) == 0 && *(int *)(param_1 + 0x158) == 0) {
              uVar7 = (ushort)*(byte *)(param_1 + 0x1a3);
              goto LAB_00007be0;
            }
            bVar33 = (bVar2 & 0x10) != 0;
            if (bVar33) {
              uVar10 = *(uint *)(param_1 + 0xc4);
            }
            if (bVar33 && uVar10 != 0) goto LAB_00007d04;
            pcVar24 = "Exited. Was only configured to run once.";
LAB_00007c10:
            uVar23 = 6;
LAB_00007cd4:
            FUN_000075a8(param_1,uVar23,pcVar24);
          }
          FUN_000075a8(param_1,7,"Job is useless. Removing.");
          FUN_00008850(param_1);
          goto LAB_000085a4;
        }
        piVar9 = ___error();
        iVar8 = 0x16;
      }
      *piVar9 = iVar8;
      goto LAB_000085a4;
    }
    pcVar24 = "Job cannot exec(3). Not dispatching.";
  }
  else {
    pcVar24 = "Job is an alias. Not dispatching.";
  }
LAB_00007b08:
  FUN_000075a8(param_1,7,pcVar24);
  goto LAB_000085a4;
  while (piVar9 = (int *)(iVar8 + 8), ((*(byte *)(iVar8 + 0x20) ^ *(byte *)(iVar8 + 0x21)) & 1) != 0
        ) {
LAB_00007eb0:
    iVar8 = *piVar9;
    if (iVar8 == 0) {
      unaff_r10 = (int *)(param_1 + 0x68);
      goto switchD_00007f48_default;
    }
  }
  goto LAB_00007e4c;
switchD_00007f48_default:
  unaff_r10 = (int *)*unaff_r10;
  if (unaff_r10 == (int *)0x0) goto LAB_00007da0;
  uVar10 = 0;
  switch(unaff_r10[1]) {
  case 1:
    uVar10 = 1;
  case 2:
    if (((byte)*puVar6 & 1) == uVar10) {
      pcVar16 = "up";
      pcVar24 = "down";
      pcVar17 = "KeepAlive: The network is %s.";
      goto LAB_00007fce;
    }
    goto switchD_00007f48_default;
  case 3:
    pcVar24 = "successful";
    if (bVar33) goto LAB_00007f98;
    goto switchD_00007f48_default;
  case 4:
    pcVar24 = "failure";
    if (!bVar33) {
LAB_00007f98:
      pcVar17 = "KeepAlive: The exit state was %s.";
      goto LAB_00007fa2;
    }
    goto switchD_00007f48_default;
  case 5:
    uVar10 = 1;
    goto LAB_00007f24;
  case 6:
LAB_00007f24:
    if (-((int)((uint)*(byte *)(param_1 + 0x1a4) << 0x19) >> 0x1f) == uVar10) goto LAB_00007e4c;
    goto switchD_00007f48_default;
  case 7:
    uVar10 = 1;
    goto LAB_00007eea;
  case 8:
LAB_00007eea:
    iVar8 = FUN_0000a3a4(0,unaff_r10 + 2);
    if ((iVar8 != 0) == uVar10) {
      pcVar16 = "enabled";
      pcVar24 = "disabled";
      goto LAB_00007fcc;
    }
    goto switchD_00007f48_default;
  case 9:
    uVar10 = 1;
    goto LAB_00007f04;
  case 10:
    break;
  default:
    goto switchD_00007f48_default;
  }
LAB_00007f04:
  iVar8 = FUN_0000a3a4(0,unaff_r10 + 2);
  if ((iVar8 == 0) || ((*(int *)(iVar8 + 0x120) != 0) != uVar10)) goto switchD_00007f48_default;
  pcVar16 = "active";
  pcVar24 = "inactive";
LAB_00007fcc:
  pcVar17 = "KeepAlive: The following job is %s: %s";
LAB_00007fce:
  if (uVar10 != 0) {
    pcVar24 = pcVar16;
  }
LAB_00007fa2:
  FUN_000075a8(param_1,7,pcVar17,pcVar24);
LAB_00007e4c:
  piVar9 = (int *)(param_1 + 0xd8);
  pcVar24 = "S";
  if (param_2 != 0) {
    pcVar24 = "Kicks";
  }
  FUN_000075a8(param_1,7,"%starting job",pcVar24);
  if (*piVar9 == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = FUN_0000a6a4(param_1);
    if (iVar8 != 0) {
      FUN_000075a8(param_1,7,"Already started");
      goto LAB_000085a4;
    }
    iVar29 = *(int *)(param_1 + 0x158);
    iVar8 = *(int *)(param_1 + 0x15c);
    uVar34 = FUN_00006de4(iVar29,iVar8);
    uVar27 = 0;
    uVar34 = ___udivdi3((int)uVar34,(int)((ulonglong)uVar34 >> 0x20),1000000000,0);
    uVar10 = (uint)((ulonglong)uVar34 >> 0x20);
    if (iVar29 != 0 || iVar8 != 0) {
      uVar27 = (uint)(*(uint *)(param_1 + 0x160) <= (uint)uVar34);
      if (uVar10 != 0) {
        uVar27 = 1;
      }
      if (uVar27 == 0) {
        uVar10 = (uint)*(byte *)(param_1 + 0x1a1);
      }
      if ((uVar27 == 0 && (uVar10 & 0x28) == 0) && ((*(byte *)(param_1 + 0x164) & 1) == 0)) {
        FUN_000075a8(param_1,5,"Throttling respawn: Will start in %ld seconds",
                     *(uint *)(param_1 + 0x160) - (uint)uVar34);
        iVar8 = FUN_00004e94(param_1,0xfffffff9,0x11,1);
        if (iVar8 == -1) {
          piVar9 = ___error();
          __os_assumes_log_ctx(&FUN_000075d0_1,param_1,*piVar9,0);
          __os_avoid_tail_call();
        }
        FUN_0000bed4(param_1);
        goto LAB_000085a4;
      }
    }
    pcVar24 = (char *)0x0;
    if ((*(byte *)(param_1 + 0x1a1) & 8) == 0) {
      if ((*(int *)(param_1 + 0x50) == 0) && (*(int *)(param_1 + 100) == 0)) {
        uVar7 = (ushort)*(byte *)(param_1 + 0x1a5);
LAB_000080e0:
        pcVar24 = (char *)0x0;
        if ((uVar7 & 0x10) == 0) goto LAB_0000811c;
      }
      else if ((*(ushort *)(param_1 + 0x1a4) & 4) != 0) {
        uVar7 = *(ushort *)(param_1 + 0x1a4) >> 8;
        goto LAB_000080e0;
      }
      pcVar24 = (char *)0x1;
      iVar8 = _socketpair(1,1,0,&local_70);
      if (iVar8 == -1) {
        piVar12 = ___error();
        __os_assumes_log_ctx(&FUN_000075d0_1,param_1,*piVar12,0);
        __os_avoid_tail_call();
        pcVar24 = (char *)0x1;
      }
    }
LAB_0000811c:
    iVar8 = _socketpair(1,1,0,&local_78);
    if (iVar8 == -1) {
      piVar12 = ___error();
      __os_assumes_log_ctx(&FUN_000075d0_1,param_1,*piVar12,0);
      __os_avoid_tail_call();
    }
    if ((*(byte *)(param_1 + 0x1a3) & 0x10) == 0) {
      puVar13 = (undefined4 *)(*piVar9 + 0x204);
    }
    else {
      puVar13 = (undefined4 *)(param_1 + 0xc4);
    }
    local_7c = FUN_000062c8(*puVar13);
    if (local_7c == 0) {
      iVar8 = __vproc_post_fork_ping();
      if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
        __exit(1);
      }
      iVar8 = FUN_00006818(local_78);
      if (iVar8 != 0) {
        __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar8,0);
        __os_avoid_tail_call();
      }
      iVar8 = FUN_000046f4(local_74);
      _read(iVar8,&local_7c,4);
      if (pcVar24 == (char *)0x1) {
        iVar8 = FUN_00006818(local_70);
        if (iVar8 != 0) {
          __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar8,0);
          __os_avoid_tail_call();
        }
        pcVar24 = acStack_64;
        ___snprintf_chk(pcVar24,0x40,0,0x40);
        _setenv("__LAUNCHD_FD",pcVar24,1);
      }
      uStack_c4 = 0x82ec;
      local_2510 = 0;
      piStack_e0 = piVar9;
      iStack_dc = (int)unaff_r10;
      iStack_d8 = param_1;
      uStack_d4 = uVar27;
      pcStack_d0 = pcVar24;
      puStack_cc = (uint64_t *)(param_1 + 0x158);
      pcStack_c8 = acStack_64 + 0x5c;
      iVar8 = _posix_spawnattr_init(&pvStack_24e0);
      if (iVar8 != 0) {
        __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar8,0);
        __os_avoid_tail_call();
      }
      if (((*(byte *)(param_1 + 0x1a3) & 1) != 0) &&
         (iVar8 = _setpriority(0,0,*(int *)(param_1 + 0x130)), iVar8 == -1)) {
        piVar9 = ___error();
        __os_assumes_log_ctx(&FUN_000075d0_1,param_1,*piVar9,0);
        __os_avoid_tail_call();
      }
      piVar9 = *(int **)(param_1 + 0x60);
      if (piVar9 != (int *)0x0) {
        do {
          iVar8 = _getrlimit((uint)piVar9[5] >> 2,&local_24d4);
          if (iVar8 != -1) {
            uVar10 = piVar9[5];
            if ((uVar10 & 2) != 0) {
              local_24d4.rlim_max._0_4_ = piVar9[3];
              local_24d4.rlim_max._4_4_ = piVar9[4];
              uVar10 = piVar9[5];
            }
            if ((uVar10 & 1) != 0) {
              local_24d4.rlim_cur._4_4_ = piVar9[2];
              local_24d4.rlim_cur._0_4_ = piVar9[1];
              uVar10 = piVar9[5];
            }
            iVar8 = _setrlimit(uVar10 >> 2,&local_24d4);
            if (iVar8 == -1) {
              FUN_0000c498(param_1,4,"setrlimit()");
            }
          }
          piVar9 = (int *)*piVar9;
        } while (piVar9 != (int *)0x0);
      }
      if (((*(byte *)(param_1 + 0x1a1) & 0x20) == 0) && ((*(byte *)(param_1 + 0x1a0) & 4) != 0)) {
        FUN_00004870();
      }
      if (((*(byte *)(param_1 + 0x1a0) & 8) != 0) && (iVar8 = _setiopolicy_np(0,0,3), iVar8 == -1))
      {
        piVar9 = ___error();
        __os_assumes_log_ctx(&FUN_000075d0_1,param_1,*piVar9,0);
        __os_avoid_tail_call();
      }
      if (*(char **)(param_1 + 0xe8) != (char *)0x0) {
        iVar8 = _chroot(*(char **)(param_1 + 0xe8));
        if (iVar8 == -1) {
          piVar9 = ___error();
          __os_assumes_log_ctx(&FUN_000075d0_1,param_1,*piVar9,0);
          __os_avoid_tail_call();
        }
        iVar8 = _chdir(".");
        if (iVar8 == -1) {
          piVar9 = ___error();
          __os_assumes_log_ctx(&FUN_000075d0_1,param_1,*piVar9,0);
          __os_avoid_tail_call();
        }
      }
      uVar15 = _getuid();
      if (uVar15 == 0) {
        if (*(int *)(param_1 + 0xf4) != 0) {
          if (*(int *)(param_1 + 0xf0) == 0) {
            *(char **)(param_1 + 0xf0) = "root";
          }
LAB_000148be:
          puVar13 = (undefined4 *)_getpwnam();
          if (puVar13 != (undefined4 *)0x0) goto LAB_00014a20;
          uVar23 = *(undefined4 *)(param_1 + 0xf0);
          pcVar24 = "getpwnam(\"%s\") failed";
LAB_000148d8:
          FUN_000075a8(param_1,3,pcVar24,uVar23);
LAB_00014a1a:
                    /* WARNING: Subroutine does not return */
          __exit(3);
        }
        if (*(int *)(param_1 + 0xf0) != 0) goto LAB_000148be;
        if (*(int *)(param_1 + 0xd4) == 0) goto LAB_00014b96;
        puVar13 = (undefined4 *)_getpwuid();
        if (puVar13 == (undefined4 *)0x0) {
          FUN_000075a8(param_1,3,"getpwuid(\"%u\") failed",*(undefined4 *)(param_1 + 0xd4));
          puVar4 = PTR_DAT_000204c4;
          iVar8 = FUN_000123b4();
          if ((*puVar4 & 1) != 0) {
            pcVar24 = *(char **)(param_1 + 0xd4);
            piVar9 = _malloc(iVar8 << 2);
            if (piVar9 == (int *)0x0) {
              __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0);
              __os_avoid_tail_call();
            }
            else {
              FUN_00017c34(0x22000018,*(undefined4 *)(param_1 + 0x120),pcVar24,0);
              local_2524 = piVar9;
              iVar8 = _proc_listallpids(piVar9,iVar8 << 2);
              if (iVar8 == -1) {
                piVar9 = ___error();
                __os_assumes_log_ctx(&FUN_000075d0_1,param_1,*piVar9,0);
                __os_avoid_tail_call();
              }
              else if (0 < iVar8) {
                piVar9 = local_2524;
                local_2520 = acStack_114;
                do {
                  iVar29 = _proc_pidinfo(*piVar9,0xd,1,auStack_124,0x40);
                  if (iVar29 == 0) {
                    piVar12 = ___error();
                    if (*piVar12 != 3) {
                      piVar12 = ___error();
                      if (*piVar12 != 0) {
                        __os_assumes_log_ctx(&FUN_000075d0_1,param_1,*piVar12,0);
                        __os_avoid_tail_call();
                      }
                    }
                  }
                  else if ((pcStack_100 == pcVar24 || pcStack_f8 == pcVar24) ||
                          (pcStack_f0 == pcVar24)) {
                    local_2538 = pcStack_f8;
                    FUN_000075a8(param_1,3,
                                 "PID %u \"%s\" has no account to back it! Real/effective/saved UIDs: %u/%u/%u"
                                 ,*piVar9,acStack_114);
                  }
                  piVar9 = piVar9 + 1;
                  iVar8 = iVar8 + -1;
                } while (iVar8 != 0);
              }
              _free(local_2524);
            }
          }
          goto LAB_00014a1a;
        }
LAB_00014a20:
        pcVar24 = (char *)puVar13[2];
        gVar30 = puVar13[3];
        _strlcpy(acStack_20c4,(char *)puVar13[8],0x400);
        _strlcpy(acStack_18c4,(char *)*puVar13,2000);
        _strlcpy(acStack_24c4,(char *)puVar13[7],0x400);
        if ((puVar13[9] != 0) && (tVar18 = _time((time_t *)0x0), (int)puVar13[9] <= tVar18)) {
          FUN_000075a8(param_1,3,"Expired account");
                    /* WARNING: Subroutine does not return */
          __exit(1);
        }
        pcVar16 = *(char **)(param_1 + 0xf0);
        if ((pcVar16 == (char *)0x0) || (iVar8 = _strcmp(pcVar16,acStack_18c4), iVar8 == 0)) {
          pcVar16 = *(char **)(param_1 + 0xd4);
          if (pcVar16 != pcVar24 && pcVar16 != (char *)0x0) {
            pcVar17 = "Suspicious setup: UID %u maps to UID %u";
            goto LAB_00014aac;
          }
        }
        else {
          pcVar17 = "Suspicious setup: User \"%s\" maps to user: %s";
LAB_00014aac:
          FUN_000075a8(param_1,4,pcVar17,pcVar16);
        }
        if (*(int *)(param_1 + 0xf4) != 0) {
          iVar8 = _getgrnam();
          if (iVar8 == 0) {
            uVar23 = *(undefined4 *)(param_1 + 0xf4);
            pcVar24 = "getgrnam(\"%s\") failed";
            goto LAB_000148d8;
          }
          gVar30 = *(gid_t *)(iVar8 + 8);
        }
        iVar8 = _setlogin(acStack_18c4);
        if ((((iVar8 == -1) || (iVar8 = _setgid(gVar30), iVar8 == -1)) ||
            (((*(byte *)(param_1 + 0x1a0) & 0x10) == 0 &&
             (iVar8 = _initgroups(acStack_18c4,gVar30), iVar8 == -1)))) ||
           (iVar8 = _setuid((uid_t)pcVar24), iVar8 == -1)) {
          piVar9 = ___error();
          __os_assumes_log_ctx(&FUN_000075d0_1,param_1,*piVar9,0);
          __os_avoid_tail_call();
                    /* WARNING: Subroutine does not return */
          __exit(1);
        }
        sVar19 = _confstr(0x10001,acStack_1cc4,0x400);
        if ((sVar19 < 0x400) && (sVar19 != 0)) {
          _setenv("TMPDIR",acStack_1cc4,0);
        }
        _setenv("SHELL",acStack_20c4,0);
        _setenv("HOME",acStack_24c4,0);
        _setenv("USER",acStack_18c4,0);
        _setenv("LOGNAME",acStack_18c4,0);
      }
      else {
        pcVar24 = _getenv("HOME");
        local_252c[1] = pcVar24;
        pcVar16 = _getenv("USER");
        pcVar17 = _getenv("LOGNAME");
        local_2524 = (int *)_getuid();
        local_2520 = (char *)_getgid();
        if (((pcVar24 == (char *)0x0) || (pcVar16 == (char *)0x0 || pcVar17 == (char *)0x0)) ||
           (iVar8 = _strcmp(pcVar16,pcVar17), iVar8 != 0)) {
          __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0);
          __os_avoid_tail_call();
        }
        else {
          puVar13 = (undefined4 *)_getpwnam(pcVar16);
          if (puVar13 == (undefined4 *)0x0) {
            FUN_000075a8(param_1,3,"The account \"%s\" has been deleted out from under us!",pcVar16)
            ;
          }
          else {
            piVar9 = (int *)puVar13[2];
            local_252c[0] = (char *)puVar13[3];
            _strlcpy(acStack_524,(char *)puVar13[8],0x400);
            _strlcpy(acStack_10f4,(char *)*puVar13,2000);
            _strlcpy(acStack_924,(char *)puVar13[7],0x400);
            iVar8 = _strcmp(acStack_10f4,pcVar17);
            if (iVar8 == 0) {
              iVar8 = _strcmp(acStack_924,local_252c[1]);
              if (iVar8 == 0) {
                if (local_2524 == piVar9) {
                  if (local_2520 == local_252c[0]) goto LAB_00014b96;
                  uVar23 = 0x47;
                }
                else {
                  uVar23 = 0x55;
                }
                FUN_000075a8(param_1,3,
                             "The %cID of the account (%u) changed out from under us (%u)!",uVar23);
                goto LAB_00014890;
              }
              pcVar24 = "HOME";
            }
            else {
              pcVar24 = "USER";
            }
            FUN_000075a8(param_1,3,"The %s environmental variable changed out from under us!",
                         pcVar24);
          }
        }
LAB_00014890:
        FUN_000075a8(param_1,4,"In a future build of the OS, this error will be fatal.");
      }
LAB_00014b96:
      if ((*(char **)(param_1 + 0xec) != (char *)0x0) &&
         (iVar8 = _chdir(*(char **)(param_1 + 0xec)), iVar8 == -1)) {
        piVar9 = ___error();
        if ((*piVar9 == 2) || (piVar9 = ___error(), *piVar9 == 0x14)) {
          FUN_000075a8(param_1,3,"Job specified non-existent working directory: %s",
                       *(undefined4 *)(param_1 + 0xec));
        }
        else {
          piVar9 = ___error();
          if (*piVar9 != 0) {
            __os_assumes_log_ctx(&FUN_000075d0_1,param_1,*piVar9,0);
            __os_avoid_tail_call();
          }
        }
      }
      if ((*(byte *)(param_1 + 0x1a1) & 1) != 0) {
        _umask(*(mode_t *)(param_1 + 0x180));
      }
      if (*(int *)(param_1 + 0x128) == 0) {
        FUN_000150c4(param_1,0,*(undefined4 *)(param_1 + 0xf8),0x200);
      }
      else {
        iVar8 = _dup2(*(int *)(param_1 + 0x128),0);
        if (iVar8 == -1) {
          piVar9 = ___error();
          __os_assumes_log_ctx(&FUN_000075d0_1,param_1,*piVar9,0);
          __os_avoid_tail_call();
        }
      }
      FUN_000150c4(param_1,1,*(undefined4 *)(param_1 + 0xfc),0x209);
      FUN_000150c4(param_1,2,*(undefined4 *)(param_1 + 0x100),0x209);
      FUN_0001515c(*(undefined4 *)(param_1 + 0xd8));
      for (puVar13 = *(undefined4 **)(param_1 + 0x5c); puVar13 != (undefined4 *)0x0;
          puVar13 = (undefined4 *)*puVar13) {
        _setenv((char *)(puVar13 + 2),(char *)puVar13[1],1);
      }
      if (*(int *)(param_1 + 0x144) != 0) {
        local_24dc.__opaque[0] = '\0';
        local_24dc.__opaque[1] = '\0';
        local_24dc.__opaque[2] = '\0';
        local_24dc.__opaque[3] = '\0';
        local_24dc.sched_priority = *(int *)(param_1 + 0x144);
        p_Var20 = _pthread_self();
        iVar8 = _pthread_setschedparam(p_Var20,1,&local_24dc);
        if (iVar8 == -1) {
          piVar9 = ___error();
          __os_assumes_log_ctx(&FUN_000075d0_1,param_1,*piVar9,0);
          __os_avoid_tail_call();
        }
      }
      pVar21 = _getppid();
      if (pVar21 == 1) {
        iVar8 = _setsid();
      }
      else {
        iVar8 = _setpgid(0,0);
      }
      if (iVar8 == -1) {
        piVar9 = ___error();
        __os_assumes_log_ctx(&FUN_000075d0_1,param_1,*piVar9,0);
        __os_avoid_tail_call();
      }
      iVar8 = *(int *)(param_1 + 0xe0);
      if (iVar8 == 0) {
        ppcVar22 = &local_2538;
        local_2538 = "/usr/libexec/launchproxy";
        ppcVar32 = ppcVar22;
      }
      else if ((*(byte *)(param_1 + 0x1a2) & 1) == 0) {
        uVar10 = *(uint *)(param_1 + 0xdc);
        iVar29 = -(uVar10 * 4 + 8);
        ppcVar22 = (char **)((int)local_252c + iVar29);
        *ppcVar22 = "/usr/libexec/launchproxy";
        iVar26 = 1;
        if (uVar10 != 0) {
          uVar27 = 0;
          do {
            uVar25 = uVar27;
            *(undefined4 *)((int)local_252c + uVar25 * 4 + iVar29 + 4) =
                 *(undefined4 *)(iVar8 + uVar25 * 4);
            uVar27 = uVar25 + 1;
          } while (uVar25 + 1 < uVar10);
          iVar26 = uVar25 + 2;
        }
        ppcVar22[iVar26] = (char *)0x0;
        ppcVar32 = ppcVar22;
      }
      else {
        uVar10 = 0x832;
        gStack_250c.gl_offs = 1;
        for (uVar27 = 0; uVar27 < *(uint *)(param_1 + 0xdc); uVar27 = uVar27 + 1) {
          uVar10 = uVar10 | uVar27 != 0;
          iVar8 = _glob(*(char **)(*(int *)(param_1 + 0xe0) + uVar27 * 4),uVar10,(int *)0x0,
                        &gStack_250c);
          if (iVar8 != 0) {
            FUN_0000c498(param_1,3,"glob(\"%s\")",
                         *(undefined4 *)(*(int *)(param_1 + 0xe0) + uVar27 * 4));
                    /* WARNING: Subroutine does not return */
            _exit(1);
          }
        }
        *gStack_250c.gl_pathv = "/usr/libexec/launchproxy";
        ppcVar22 = gStack_250c.gl_pathv;
        ppcVar32 = local_252c;
      }
      ppcVar31 = ppcVar22 + 1;
      if ((*(byte *)(param_1 + 0x1a1) & 0x20) != 0) {
        ppcVar31 = ppcVar22;
      }
      uVar7 = 0x40;
      if (((*(byte *)(param_1 + 0x1a2) & 6) != 0) &&
         (uVar7 = 0xc0, (*(byte *)(param_1 + 0x1a1) & 0x10) == 0)) {
        FUN_000075a8(param_1,4,"Spawned and waiting for the debugger to attach before continuing..."
                    );
        uVar7 = 0xc0;
      }
      iVar8 = _posix_spawnattr_setflags
                        (&pvStack_24e0,uVar7 | (ushort)*(undefined4 *)(param_1 + 0x134));
      if (iVar8 != 0) {
        __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar8,0);
        __os_avoid_tail_call();
      }
      if (*(size_t *)(param_1 + 0xc0) != 0) {
        iVar8 = _posix_spawnattr_setbinpref_np
                          (&pvStack_24e0,*(size_t *)(param_1 + 0xc0),
                           *(cpu_type_t **)(param_1 + 0xbc),&local_2510);
        if (iVar8 != 0) {
          __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar8,0);
          __os_avoid_tail_call();
        }
        if (local_2510 != *(size_t *)(param_1 + 0xc0)) {
          __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0);
          __os_avoid_tail_call();
        }
      }
      iVar29 = *(int *)(param_1 + 0x138);
      iVar8 = _posix_spawnattr_setprocesstype_np(&pvStack_24e0,iVar29);
      if (iVar8 != 0) {
        __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar8,0);
        __os_avoid_tail_call();
      }
      if (iVar29 == 0) {
        _proc_donate_importance_boost();
      }
      iVar8 = _posix_spawnattr_setjetsam
                        (&pvStack_24e0,1,*(undefined4 *)(param_1 + 0x13c),
                         *(undefined4 *)(param_1 + 0x140));
      if (iVar8 != 0) {
        __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar8,0);
        __os_avoid_tail_call();
      }
      local_2518 = 0;
      local_2514 = 0;
      iVar8 = FUN_00001ffc(*(undefined4 *)PTR__bootstrap_port_000204c0,&local_2514,&local_2518);
      if (iVar8 != 0x44e) {
        if (iVar8 == 0) {
          if (local_2518 != 0) {
            _posix_spawnattr_set_importancewatch_port_np(&pvStack_24e0,local_2518,local_2514);
            _mig_deallocate(local_2514,local_2518 << 2);
          }
        }
        else {
          __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar8,0);
          __os_avoid_tail_call();
        }
      }
      if (((*(byte *)(param_1 + 0x1a7) & 0x40) == 0) &&
         (iVar8 = _posix_spawnattr_setcpumonitor_default(&pvStack_24e0), iVar8 != 0)) {
        __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar8,0);
        __os_avoid_tail_call();
      }
      if (*(char **)(param_1 + 0x114) != (char *)0x0) {
        local_251c = 0;
        iVar8 = _sandbox_init(*(char **)(param_1 + 0x114),
                              CONCAT44(&local_251c,*(undefined4 *)(param_1 + 0x11c)),
                              (char **)*ppcVar32);
        if (iVar8 == -1) {
          piVar9 = ___error();
          __os_assumes_log_ctx(&FUN_000075d0_1,param_1,*piVar9,0);
          __os_avoid_tail_call();
          if (local_251c != 0) {
            FUN_000075a8(param_1,3,"Sandbox failed to init: %s");
          }
          goto LAB_0001503c;
        }
      }
      pcVar16 = *(char **)(param_1 + 0xe4);
      pcVar24 = "/usr/libexec/launchproxy";
      if ((*(byte *)(param_1 + 0x1a1) & 0x20) == 0) {
        pcVar24 = pcVar16;
      }
      pcVar28 = (code *)PTR__posix_spawn_000204dc;
      if (pcVar16 == (char *)0x0) {
        pcVar28 = (code *)PTR__posix_spawnp_000204e0;
      }
      if (((*(byte *)(param_1 + 0x1a1) & 0x20) == 0) && (pcVar16 == (char *)0x0)) {
        pcVar24 = *ppcVar31;
      }
      pcVar16 = *(char **)PTR__environ_00020458;
      ppcVar32[-2] = (char *)ppcVar31;
      ppcVar32[-1] = pcVar16;
      iVar8 = (*pcVar28)(0,pcVar24,0,&pvStack_24e0);
      piVar9 = ___error();
      *piVar9 = iVar8;
LAB_0001503c:
      piVar9 = ___error();
                    /* WARNING: Subroutine does not return */
      __exit(*piVar9);
    }
    if (local_7c != 0xffffffff) {
      uVar35 = _mach_absolute_time();
      *(uint64_t *)(param_1 + 0x158) = uVar35;
      FUN_000075a8(param_1,7,"Started as PID: %u",local_7c);
      *(byte *)(param_1 + 0x1a7) = *(byte *)(param_1 + 0x1a7) & 0x7f;
      *(byte *)(param_1 + 0x1a5) = *(byte *)(param_1 + 0x1a5) & 0x3f;
      *(byte *)(param_1 + 0x1a1) = *(byte *)(param_1 + 0x1a1) & 0x7b;
      uVar25 = *(uint *)(param_1 + 0x1a4);
      uVar27 = uVar25 & 0xff00;
      *(byte *)(param_1 + 0x1a4) = (byte)uVar25 & 0x3f;
      uVar10 = uVar27 >> 8 & 0xfe;
      *(char *)(param_1 + 0x1a5) = (char)uVar10;
      *(byte *)(param_1 + 0x1a7) = (byte)(uVar25 >> 0x18) & 0xef;
      *(byte *)(param_1 + 0x1a8) = *(byte *)(param_1 + 0x1a8) & 0xf5;
      *(undefined1 *)(param_1 + 0x164) = 0;
      if ((uVar27 >> 8 & 2) != 0) {
        uVar10 = uVar27 >> 8 & 0xfc;
        *(char *)(param_1 + 0x1a5) = (char)uVar10;
        if (*(int *)(param_1 + 0x68) == 0) {
          *(byte *)(param_1 + 0x1a0) = *(byte *)(param_1 + 0x1a0) & 0xfd;
        }
      }
      if ((uVar10 & 8) != 0) {
        *(uint *)PTR_DAT_00020498 = local_7c;
      }
      FUN_000075a8(param_1,0x5252615d,"Job started.");
      FUN_00006898();
      DAT_00020da0 = DAT_00020da0 + 1;
      iVar8 = *piVar9;
      puVar1 = (uint *)(iVar8 + (local_7c & 0x1f) * 4 + 0xec);
      uVar27 = *puVar1;
      *(uint *)(param_1 + 0x24) = uVar27;
      uVar10 = local_7c;
      if (uVar27 != 0) {
        iVar8 = param_1 + 0x24;
        uVar10 = *puVar1;
      }
      if (uVar27 != 0) {
        *(int *)(uVar10 + 0x28) = iVar8;
        iVar8 = *piVar9;
        uVar10 = local_7c;
      }
      *(int *)(iVar8 + (uVar10 & 0x1f) * 4 + 0xec) = param_1;
      iVar8 = *piVar9;
      *(uint *)(param_1 + 0x28) = iVar8 + (local_7c & 0x1f) * 4 + 0xec;
      *(uint *)(param_1 + 0x120) = local_7c;
      *(int *)(iVar8 + 0x21c) = *(int *)(iVar8 + 0x21c) + 1;
      uVar23 = FUN_000046f4(local_78);
      *(undefined4 *)(param_1 + 300) = uVar23;
      iVar8 = FUN_00006818(local_74);
      if (iVar8 != 0) {
        __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar8,0);
        __os_avoid_tail_call();
      }
      if (pcVar24 == (char *)0x1) {
        iVar8 = FUN_00006818(local_6c);
        if (iVar8 != 0) {
          __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar8,0);
          __os_avoid_tail_call();
        }
        uVar23 = FUN_000046f4(local_70);
        FUN_0001738c(uVar23,param_1);
      }
      iVar8 = FUN_00004e94(local_7c,0xfffffffb,1,0xe6000000);
      if (iVar8 == -1) {
        piVar9 = ___error();
        if (*piVar9 == 3) {
          FUN_000075a8(param_1,3,"Child was killed before we could attach a kevent.");
        }
        else {
          piVar9 = ___error();
          if (*piVar9 != 3) {
            __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0);
            __os_avoid_tail_call();
          }
        }
        FUN_00008f80(param_1);
        FUN_0000a724(param_1);
      }
      else {
        FUN_0000bed4(param_1);
      }
      bVar2 = *(byte *)(param_1 + 0x1a2);
      *(byte *)(param_1 + 0x1a2) = bVar2 & 0xfb;
      if ((bVar2 & 0x10) == 0) {
        local_68 = *(undefined4 *)(param_1 + 0x120);
        FUN_000075a8(param_1,7,"Uncorking the fork().");
        sVar14 = _write(*(int *)(param_1 + 300),&local_68,4);
        if (sVar14 != 4) {
          __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0);
          __os_avoid_tail_call();
        }
        iVar8 = FUN_00006818(*(undefined4 *)(param_1 + 300));
        if (iVar8 == -1) {
          piVar9 = ___error();
          __os_assumes_log_ctx(&FUN_000075d0_1,param_1,*piVar9,0);
          __os_avoid_tail_call();
        }
        *(undefined4 *)(param_1 + 300) = 0;
      }
      goto LAB_000085a4;
    }
    FUN_0000c498(param_1,3,"fork() failed, will try again in one second");
    iVar8 = FUN_00004e94(param_1,0xfffffff9,0x11,1);
    if (iVar8 == -1) {
      piVar9 = ___error();
      __os_assumes_log_ctx(&FUN_000075d0_1,param_1,*piVar9,0);
      __os_avoid_tail_call();
    }
    FUN_0000bed4(param_1);
    iVar8 = FUN_00006818(local_78);
    if (iVar8 != 0) {
      __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar8,0);
      __os_avoid_tail_call();
    }
    iVar8 = FUN_00006818(local_74);
    if (iVar8 != 0) {
      __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar8,0);
      __os_avoid_tail_call();
    }
    if (pcVar24 != (char *)0x1) goto LAB_000085a4;
    iVar8 = FUN_00006818(local_70);
    if (iVar8 != 0) {
      __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar8,0);
      __os_avoid_tail_call();
    }
    iVar8 = FUN_00006818(local_6c);
    if (iVar8 == 0) goto LAB_000085a4;
  }
  __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar8,0);
  __os_avoid_tail_call();
LAB_000085a4:
  if (*(int *)puVar4 != local_24) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(*(int *)puVar4);
  }
  return;
}



// ---- FUN_000085c4 @ 000085c4 ----

undefined4 FUN_000085c4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00007ab4(param_2,3,"%s",param_3);
  return 1;
}



// ---- FUN_000085e0 @ 000085e0 ----

int FUN_000085e0(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  bool bVar9;
  
  iVar2 = *(int *)(param_1 + 0x10);
  while (iVar2 != 0) {
    iVar2 = *(int *)(iVar2 + 0xc);
    FUN_000085e0();
  }
  if ((*(byte *)(param_1 + 0x220) & 1) != 0) {
    if (*(int *)(param_1 + 0x10) == 0) {
      FUN_00007ab4(param_1,7,"No submanagers left.");
    }
    else {
      FUN_00007ab4(param_1,7,"Still have submanagers.");
      for (iVar2 = *(int *)(param_1 + 0x10); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
        FUN_00007ab4(param_1,7,"Submanager: %s",iVar2 + 0x268);
      }
    }
    iVar8 = 0;
    iVar2 = *(int *)(param_1 + 0x14);
    while (iVar5 = iVar2, iVar5 != 0) {
      bVar1 = *(byte *)(iVar5 + 0x1a1);
      iVar2 = *(int *)(iVar5 + 4);
      bVar9 = (bVar1 & 2) == 0;
      if (bVar9) {
        bVar1 = *(byte *)(iVar5 + 0x1a7);
      }
      if (bVar9 && (bVar1 & 4) == 0) {
        if ((((bVar1 & 8) != 0) && ((*(byte *)(param_1 + 0x220) & 0x10) == 0)) &&
           (iVar3 = _proc_set_dirty(*(pid_t *)(iVar5 + 0x120),1), iVar3 != 0)) {
          FUN_000075a8(iVar5,7,
                       "Job wants to be dirty at shutdown, but it is not Instant Off-compliant. Treating normally."
                      );
          *(byte *)(iVar5 + 0x1a7) = *(byte *)(iVar5 + 0x1a7) & 0xf7;
        }
        iVar3 = FUN_0000a6a4(iVar5);
        if (iVar3 == 0) {
          FUN_00008850(iVar5);
        }
        else {
          FUN_000075a8(iVar5,7,"Job is active: %s");
          FUN_00007388(iVar5);
          iVar8 = iVar8 + ((*(byte *)(iVar5 + 0x1a7) & 0xf) >> 3 ^ 1);
          if ((*(byte *)(iVar5 + 0x1a4) & 0x10) == 0) {
            pcVar7 = "";
            if ((*(byte *)(iVar5 + 0x1a3) & 4) != 0) {
              pcVar7 = " and SIGKILL";
            }
            FUN_000075a8(iVar5,7,"Job was sent SIGTERM%s.",pcVar7);
          }
          else {
            FUN_000075a8(iVar5,7,"Job was killed cleanly.");
          }
        }
      }
    }
    uVar6 = *(uint *)(param_1 + 0x220);
    uVar4 = uVar6 | 0x10;
    *(uint *)(param_1 + 0x220) = uVar4;
    if (iVar8 == 0) {
      if ((uVar6 & 0x20) == 0) {
        iVar2 = *(int *)(param_1 + 0x14);
        if (iVar2 == 0) {
          uVar4 = uVar6 | 0x30;
          *(uint *)(param_1 + 0x220) = uVar4;
        }
        else {
          iVar8 = 0;
          do {
            if (((*(byte *)(iVar2 + 0x1a1) & 2) == 0) && (iVar5 = FUN_0000a6a4(iVar2), iVar5 != 0))
            {
              if ((*(byte *)(iVar2 + 0x1a7) & 8) != 0) {
                FUN_000075a8(iVar2,7,"Closing shutdown transaction for job.");
                iVar5 = _proc_set_dirty(*(pid_t *)(iVar2 + 0x120),0);
                if (iVar5 != 0) {
                  __os_assumes_log_ctx(&FUN_000075d0_1,iVar2,iVar5,0);
                  __os_avoid_tail_call();
                }
                *(byte *)(iVar2 + 0x1a7) = *(byte *)(iVar2 + 0x1a7) & 0xf7;
              }
              iVar8 = iVar8 + 1;
            }
            iVar2 = *(int *)(iVar2 + 4);
          } while (iVar2 != 0);
          uVar4 = *(uint *)(param_1 + 0x220) | 0x20;
          *(uint *)(param_1 + 0x220) = uVar4;
          if (iVar8 != 0) {
            return param_1;
          }
        }
      }
      if (((uVar4 & 8) == 0) || (DAT_00020d64 == 0)) {
        if (*(int *)(param_1 + 0x10) == 0) {
          FUN_00007ab4(param_1,7,"Removing.");
          FUN_0000f6e4(param_1);
          param_1 = 0;
        }
      }
      else {
        *(byte *)(DAT_00020d64 + 0x1a7) = *(byte *)(DAT_00020d64 + 0x1a7) & 0xfb;
        FUN_000075a8(DAT_00020d64,0x80000005,"Stopping shutdown monitor.");
        FUN_00007388(DAT_00020d64);
        DAT_00020d64 = 0;
      }
    }
  }
  return param_1;
}



// ---- FUN_00008850 @ 00008850 ----

void FUN_00008850(int param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  bool bVar14;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    pcVar3 = (char *)(DAT_00020bbc & 1);
    bVar14 = (DAT_00020bbc & 1) == 0;
    if (!bVar14) {
      param_2 = DAT_00020d60;
    }
    if (bVar14 || param_2 == 0) {
      if ((DAT_00020bbc & 1) != 0) {
        piVar4 = ___error();
        iVar11 = 0x16;
        goto LAB_00008a46;
      }
    }
    else {
      pcVar10 = *(char **)(param_2 + 0xf0);
      if (pcVar10 != (char *)0x0) {
        pcVar3 = *(char **)(param_1 + 0xf0);
      }
      if ((pcVar10 == (char *)0x0 || pcVar3 == (char *)0x0) ||
         (iVar11 = _strcmp(pcVar3,pcVar10), iVar11 != 0)) {
        piVar4 = ___error();
        iVar11 = 1;
LAB_00008a46:
        *piVar4 = iVar11;
        return;
      }
    }
    bVar1 = *(byte *)(param_1 + 0x1a6);
    if ((bVar1 & 0x14) == 4) {
      uVar5 = 0;
      if (*(int *)(param_1 + 0xc) != 0) {
        *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x10) = *(undefined4 *)(param_1 + 0x10);
        uVar5 = *(undefined4 *)(param_1 + 0xc);
      }
      **(undefined4 **)(param_1 + 0x10) = uVar5;
      bVar1 = *(byte *)(param_1 + 0x1a6) | 0x10;
      *(byte *)(param_1 + 0x1a6) = bVar1;
    }
    if (*(int *)(param_1 + 0x120) != 0) {
      if ((*(byte *)(param_1 + 0x1a1) & 2) == 0) {
        FUN_000075a8(param_1,7,"Removal pended until the job exits");
        if ((*(byte *)(param_1 + 0x1a3) & 2) == 0) {
          *(byte *)(param_1 + 0x1a3) = *(byte *)(param_1 + 0x1a3) | 2;
          FUN_00007388(param_1);
          return;
        }
        return;
      }
      FUN_00008f80(param_1);
      bVar1 = *(byte *)(param_1 + 0x1a6);
    }
    if (-1 < (char)bVar1) {
      *(byte *)(param_1 + 0x1a6) = bVar1 | 0x80;
      FUN_00009c5c(param_1);
    }
    FUN_000175dc(param_1);
    if (0x7fffffff < (uint)(int)*(char *)(param_1 + 0x1a2)) {
      FUN_00009cec(param_1,0);
    }
    if (*(int *)(param_1 + 300) != 0) {
      __os_assumes_log_ctx(&FUN_000075d0_1,param_1,*(int *)(param_1 + 300),0);
      __os_avoid_tail_call();
      iVar11 = FUN_00006818(*(undefined4 *)(param_1 + 300));
      if (iVar11 == -1) {
        piVar4 = ___error();
        __os_assumes_log(*piVar4,0);
        __os_avoid_tail_call();
      }
    }
    if ((*(int *)(param_1 + 0x128) != 0) && (iVar11 = FUN_00006818(), iVar11 == -1)) {
      piVar4 = ___error();
      __os_assumes_log(*piVar4,0);
      __os_avoid_tail_call();
    }
    if ((*(int *)(param_1 + 0xc4) != 0) && (iVar11 = FUN_00006524(), iVar11 != 0)) {
      __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar11,0);
      __os_avoid_tail_call();
    }
    puVar13 = *(undefined4 **)(param_1 + 0x50);
    while (puVar13 != (void *)0x0) {
      if (puVar13[2] == 0) {
LAB_00008a34:
        *(undefined4 *)(param_1 + 0x50) = *puVar13;
      }
      else {
        uVar12 = 0;
        do {
          iVar11 = FUN_00006818(*(undefined4 *)(puVar13[1] + uVar12 * 4));
          if (iVar11 == -1) {
            piVar4 = ___error();
            __os_assumes_log_ctx(&FUN_000075d0_1,param_1,*piVar4,0);
            __os_avoid_tail_call();
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < (uint)puVar13[2]);
        puVar8 = *(undefined4 **)(param_1 + 0x50);
        if (*(undefined4 **)(param_1 + 0x50) == puVar13) goto LAB_00008a34;
        do {
          puVar7 = puVar8;
          puVar8 = (undefined4 *)*puVar7;
        } while (puVar8 != puVar13);
        *puVar7 = *puVar13;
      }
      _free((void *)puVar13[1]);
      _free(puVar13);
      FUN_00006a24();
      puVar13 = *(undefined4 **)(param_1 + 0x50);
    }
    while (piVar4 = *(int **)(param_1 + 0x54), piVar4 != (int *)0x0) {
      *(int *)(param_1 + 0x54) = piVar4[2];
      iVar11 = 0;
      if (*piVar4 != 0) {
        *(int *)(*piVar4 + 4) = piVar4[1];
        iVar11 = *piVar4;
      }
      *(int *)piVar4[1] = iVar11;
      _free(piVar4);
      FUN_00006a24();
    }
    while (*(int *)(param_1 + 0x5c) != 0) {
      FUN_00009d44(param_1,*(int *)(param_1 + 0x5c),0);
    }
    while (*(int *)(param_1 + 0x58) != 0) {
      FUN_00009d44(param_1,*(int *)(param_1 + 0x58),1);
    }
    while (puVar13 = *(undefined4 **)(param_1 + 0x60), puVar13 != (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x60) = *puVar13;
      _free(puVar13);
    }
    while (*(int *)(param_1 + 100) != 0) {
      FUN_00008db8(param_1,*(int *)(param_1 + 100),0);
    }
    puVar13 = *(undefined4 **)(param_1 + 0x68);
    while (puVar13 != (undefined4 *)0x0) {
      if (((uint)puVar13[1] < 0xb) && ((1 << (puVar13[1] & 0xff) & 0x798U) != 0)) {
LAB_00008b3a:
        *(undefined4 *)(param_1 + 0x68) = *puVar13;
      }
      else {
        FUN_00006a24();
        puVar8 = *(undefined4 **)(param_1 + 0x68);
        if (*(undefined4 **)(param_1 + 0x68) == puVar13) goto LAB_00008b3a;
        do {
          puVar7 = puVar8;
          puVar8 = (undefined4 *)*puVar7;
        } while (puVar8 != puVar13);
        *puVar7 = *puVar13;
      }
      if ((puVar13[1] - 7 < 2) && ((*(byte *)(param_1 + 0x1a4) & 0x20) != 0)) {
        *(byte *)(param_1 + 0x1a4) = *(byte *)(param_1 + 0x1a4) & 0xdf;
        iVar11 = DAT_00020d80;
        if (DAT_00020d80 == param_1) {
          DAT_00020d80 = *(int *)(param_1 + 0x3c);
        }
        else {
          do {
            iVar6 = iVar11;
            iVar11 = *(int *)(iVar6 + 0x3c);
          } while (iVar11 != param_1);
          *(undefined4 *)(iVar6 + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
        }
      }
      _free(puVar13);
      puVar13 = *(undefined4 **)(param_1 + 0x68);
    }
    puVar13 = *(undefined4 **)(param_1 + 0x6c);
    while (puVar13 != (void *)0x0) {
      iVar11 = FUN_000036ec(puVar13[1],0);
      if (iVar11 != 0) {
        __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar11,0);
        __os_avoid_tail_call();
      }
      puVar8 = *(undefined4 **)(param_1 + 0x6c);
      if (*(undefined4 **)(param_1 + 0x6c) == puVar13) {
        *(undefined4 *)(param_1 + 0x6c) = *puVar13;
      }
      else {
        do {
          puVar7 = puVar8;
          puVar8 = (undefined4 *)*puVar7;
        } while (puVar8 != puVar13);
        *puVar7 = *puVar13;
      }
      _free(puVar13);
      puVar13 = *(undefined4 **)(param_1 + 0x6c);
    }
    while (*(int *)(param_1 + 0x4c) != 0) {
      FUN_00009d94();
    }
    if ((*(ushort *)(param_1 + 0x1a6) & 0x20) == 0) {
      uVar2 = *(ushort *)(param_1 + 0x1a6) >> 8;
    }
    else {
      DAT_00020d68 = 0;
      uVar2 = (ushort)*(byte *)(param_1 + 0x1a7);
    }
    if ((uVar2 & 0x20) != 0) {
      DAT_00020d6c = 0;
    }
    if (*(void **)(param_1 + 0xe4) != (void *)0x0) {
      _free(*(void **)(param_1 + 0xe4));
    }
    if (*(void **)(param_1 + 0xe0) != (void *)0x0) {
      _free(*(void **)(param_1 + 0xe0));
    }
    if (*(void **)(param_1 + 0xe8) != (void *)0x0) {
      _free(*(void **)(param_1 + 0xe8));
    }
    if (*(void **)(param_1 + 0xec) != (void *)0x0) {
      _free(*(void **)(param_1 + 0xec));
    }
    if (*(void **)(param_1 + 0xf0) != (void *)0x0) {
      _free(*(void **)(param_1 + 0xf0));
    }
    if (*(void **)(param_1 + 0xf4) != (void *)0x0) {
      _free(*(void **)(param_1 + 0xf4));
    }
    if (*(void **)(param_1 + 0xf8) != (void *)0x0) {
      _free(*(void **)(param_1 + 0xf8));
    }
    if (*(void **)(param_1 + 0xfc) != (void *)0x0) {
      _free(*(void **)(param_1 + 0xfc));
    }
    if (*(void **)(param_1 + 0x100) != (void *)0x0) {
      _free(*(void **)(param_1 + 0x100));
    }
    if (*(void **)(param_1 + 0x104) != (void *)0x0) {
      _free(*(void **)(param_1 + 0x104));
    }
    if (*(void **)(param_1 + 0x114) != (void *)0x0) {
      _free(*(void **)(param_1 + 0x114));
    }
    if (*(void **)(param_1 + 0xbc) != (void *)0x0) {
      _free(*(void **)(param_1 + 0xbc));
    }
    if (*(int *)(param_1 + 0x168) != 0) {
      FUN_00006a24();
      iVar11 = FUN_00004e94(param_1 + 0x168,0xfffffff9,2,0,0,0);
      if (iVar11 == -1) {
        piVar4 = ___error();
        __os_assumes_log_ctx(&FUN_000075d0_1,param_1,*piVar4,0);
        __os_avoid_tail_call();
      }
    }
    if (*(int *)(param_1 + 0x14c) != 0) {
      FUN_00004e94(param_1 + 0x14c,0xfffffff9,2,0,0,0);
    }
    if ((*(int *)(param_1 + 0x188) != 0) && (iVar11 = FUN_000062a4(), iVar11 != 0)) {
      __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar11,0);
      __os_avoid_tail_call();
    }
    iVar11 = _uuid_is_null((uchar *)(param_1 + 400));
    if (iVar11 == 0) {
      uVar5 = 0;
      if (*(int *)(param_1 + 0x14) != 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x18) = *(undefined4 *)(param_1 + 0x18);
        uVar5 = *(undefined4 *)(param_1 + 0x14);
      }
      **(undefined4 **)(param_1 + 0x18) = uVar5;
    }
    bVar1 = *(byte *)(param_1 + 0x1a5);
    uVar5 = 0;
    if ((bVar1 & 0x10) != 0) {
      DAT_00020d60 = 0;
      bVar1 = *(byte *)(param_1 + 0x1a5);
    }
    if ((bVar1 & 0x20) != 0) {
      DAT_00020d70 = 0;
    }
    if ((*(byte *)(param_1 + 0x1a7) & 4) != 0) {
      DAT_00020d64 = 0;
    }
    FUN_00004e94(param_1,0xfffffff9,2,0,0,0);
    if (*(int *)(param_1 + 4) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 4) + 8) = *(undefined4 *)(param_1 + 8);
      uVar5 = *(undefined4 *)(param_1 + 4);
    }
    uVar9 = 0;
    **(undefined4 **)(param_1 + 8) = uVar5;
    if (*(int *)(param_1 + 0x2c) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x30) = *(undefined4 *)(param_1 + 0x30);
      uVar9 = *(undefined4 *)(param_1 + 0x2c);
    }
    **(undefined4 **)(param_1 + 0x30) = uVar9;
    iVar11 = *(int *)(param_1 + 0x48);
    while (iVar11 != 0) {
      iVar11 = *(int *)(iVar11 + 0xc);
      FUN_00008850();
    }
    FUN_000075a8(param_1,7,"Removed");
  }
  else {
    while (*(int *)(param_1 + 100) != 0) {
      FUN_00008db8(param_1,*(int *)(param_1 + 100),0);
    }
    uVar5 = 0;
    if (*(int *)(param_1 + 4) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 4) + 8) = *(undefined4 *)(param_1 + 8);
      uVar5 = *(undefined4 *)(param_1 + 4);
    }
    **(undefined4 **)(param_1 + 8) = uVar5;
    uVar5 = 0;
    if (*(int *)(param_1 + 0x2c) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x30) = *(undefined4 *)(param_1 + 0x30);
      uVar5 = *(undefined4 *)(param_1 + 0x2c);
    }
    **(undefined4 **)(param_1 + 0x30) = uVar5;
  }
                    /* WARNING: Could not recover jumptable at 0x000185a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((int)&DAT_000185a4 + DAT_000185a4))(param_1);
  return;
}



// ---- FUN_00008db8 @ 00008db8 ----

void FUN_00008db8(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  mach_port_t host_priv;
  kern_return_t kVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  char *pcVar7;
  
  if (param_2[6] == 0) {
    if ((*(byte *)(param_2 + 10) & 0x40) != 0) {
      FUN_000075a8(param_1,5,"About to enter kernel debugger because of Mach port: 0x%x",param_2[9])
      ;
      host_priv = _mach_host_self();
      kVar2 = _host_reboot(host_priv,0x1000);
      if (kVar2 != 0) {
        __os_assumes_log_ctx(&FUN_000075d0_1,param_1,kVar2,0);
        __os_avoid_tail_call();
      }
    }
    if ((param_2[10] & 4) != 0) {
      uVar5 = param_2[10] & 1;
      if (uVar5 == 0) {
        FUN_000075a8(param_1,7,"Closing receive right for %s",param_2 + 0xb);
        uVar5 = FUN_00006524(param_2[9]);
        if (uVar5 == 0) goto LAB_00008e9e;
      }
      else {
        uVar5 = uVar5 ^ 1;
      }
      __os_assumes_log_ctx(&FUN_000075d0_1,param_1,uVar5,0);
      __os_avoid_tail_call();
    }
LAB_00008e9e:
    iVar3 = FUN_000062a4(param_2[9]);
    if (iVar3 != 0) {
      __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar3,0);
      __os_avoid_tail_call();
    }
    if (param_2[9] == DAT_00020da8) {
      DAT_00020da8 = 0;
    }
    pcVar7 = "";
    if (param_3 != 0) {
      pcVar7 = " (port died)";
    }
    FUN_000075a8(param_1,7,"Mach service deleted%s: %s",pcVar7,param_2 + 0xb);
    if ((param_2[10] & 0x7fffe000) != 0) {
      puVar6 = DAT_00020d78;
      if (DAT_00020d78 == param_2) {
        DAT_00020d78 = (undefined4 *)param_2[1];
      }
      else {
        do {
          puVar4 = puVar6;
          puVar6 = (undefined4 *)puVar4[1];
        } while (puVar6 != param_2);
        puVar4[1] = param_2[1];
      }
    }
    puVar6 = *(undefined4 **)(param_1 + 100);
    if (*(undefined4 **)(param_1 + 100) == param_2) {
      *(undefined4 *)(param_1 + 100) = *param_2;
    }
    else {
      do {
        puVar4 = puVar6;
        puVar6 = (undefined4 *)*puVar4;
      } while (puVar6 != param_2);
      *puVar4 = *param_2;
    }
    if (((*(byte *)(param_1 + 0x1a6) & 4) == 0) && ((*(byte *)((int)param_2 + 0x29) & 0x10) == 0)) {
      uVar1 = 0;
      if (param_2[2] != 0) {
        *(undefined4 *)(param_2[2] + 0xc) = param_2[3];
        uVar1 = param_2[2];
      }
      *(undefined4 *)param_2[3] = uVar1;
    }
    uVar1 = 0;
    if (param_2[4] != 0) {
      *(undefined4 *)(param_2[4] + 0x14) = param_2[5];
      uVar1 = param_2[4];
    }
    puVar6 = (undefined4 *)param_2[5];
  }
  else {
    uVar1 = 0;
    if (param_2[2] != 0) {
      *(undefined4 *)(param_2[2] + 0xc) = param_2[3];
      uVar1 = param_2[2];
    }
    *(undefined4 *)param_2[3] = uVar1;
    puVar4 = *(undefined4 **)(param_1 + 100);
    if (*(undefined4 **)(param_1 + 100) == param_2) {
      *(undefined4 *)(param_1 + 100) = *param_2;
      goto LAB_00008df6;
    }
    do {
      puVar6 = puVar4;
      puVar4 = (undefined4 *)*puVar6;
    } while ((undefined4 *)*puVar6 != param_2);
    uVar1 = *param_2;
  }
  *puVar6 = uVar1;
LAB_00008df6:
                    /* WARNING: Could not recover jumptable at 0x000185a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((int)&DAT_000185a4 + DAT_000185a4))(param_2);
  return;
}



// ---- FUN_00008f80 @ 00008f80 ----

void FUN_00008f80(int param_1)

{
  bool bVar1;
  undefined *puVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  uint *buffer;
  pid_t pVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  uint uVar12;
  uint *puVar13;
  byte *pbVar14;
  bool bVar15;
  double dVar16;
  longlong lVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  uint32_t local_b4;
  uint32_t local_b0;
  undefined4 local_ac;
  rusage local_a8;
  undefined1 auStack_60 [4];
  undefined4 local_5c;
  undefined4 local_58;
  int local_54;
  undefined1 auStack_50 [48];
  
  bVar1 = false;
  if ((((*(byte *)(param_1 + 0x1a5) & 4) != 0) && (bVar1 = false, (*PTR_DAT_000204a0 & 1) != 0)) &&
     (*(int *)(*(int *)(param_1 + 0xd8) + 0x20c) == 0)) {
    bVar1 = true;
  }
  FUN_000075a8(param_1,7,"Reaping");
  if ((*(byte *)(param_1 + 0x1a3) & 0x10) != 0) {
    local_ac = 0;
    local_b0 = 0;
    FUN_0000b658(param_1,0x11,0,0,0,&local_b0);
  }
  if (*(int *)(param_1 + 300) != 0) {
    iVar4 = FUN_00006818();
    if (iVar4 == -1) {
      piVar5 = ___error();
      __os_assumes_log_ctx(&FUN_000075d0_1,param_1,*piVar5,0);
      __os_avoid_tail_call();
    }
    *(undefined4 *)(param_1 + 300) = 0;
  }
  pbVar14 = (byte *)(param_1 + 0x1a8);
  bVar3 = *(byte *)(param_1 + 0x1a8);
  if ((*(byte *)(param_1 + 0x1a1) & 2) == 0 && (bVar3 & 8) == 0) {
    local_b4 = 0;
    iVar4 = _proc_get_dirty(*(pid_t *)(param_1 + 0x120),&local_b4);
    if (iVar4 != 0) {
      __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar4,0);
      __os_avoid_tail_call();
    }
    pcVar6 = "cleanly";
    *pbVar14 = *pbVar14 & 0xfb | (byte)((local_b4 & 2) << 1);
    uVar12 = local_b4 & 4;
    if (uVar12 != 0) {
      pcVar6 = "while dirty";
    }
    pcVar11 = "J";
    if ((local_b4 >> 1 & 1) != 0) {
      pcVar11 = "Idle-exit j";
    }
    FUN_000075a8(param_1,7,"%sob exited %s.",pcVar11,pcVar6);
    bVar3 = *pbVar14;
    bVar15 = (bVar3 & 4) == 0;
    if ((bVar15) || (uVar12 == 0)) goto LAB_00009136;
    if ((bVar3 & 2) == 0) {
      FUN_000075a8(param_1,5,"Idle-exit job exited while dirty. Will respawn.");
    }
    else {
      FUN_000075a8(param_1,5,"Idle-exit job was jettisoned while dirty. Will respawn immediately.");
      *(undefined1 *)(param_1 + 0x164) = 1;
    }
    *(byte *)(param_1 + 0x1a1) = *(byte *)(param_1 + 0x1a1) | 0x80;
  }
  else {
    bVar15 = false;
    if ((bVar3 & 4) == 0) {
      bVar15 = true;
    }
LAB_00009136:
    if ((!bVar15) && ((bVar3 & 2) != 0)) {
      FUN_000075a8(param_1,5,
                   "Idle-exit job was jettisoned. Will bypass throttle interval for next on-demand launch."
                  );
      *(undefined1 *)(param_1 + 0x164) = 1;
    }
  }
  if ((*(byte *)(param_1 + 0x1a1) & 2) == 0) {
    lVar17 = FUN_00006de4(*(undefined4 *)(param_1 + 0x158),*(undefined4 *)(param_1 + 0x15c));
    dVar16 = (double)___floatundidf();
    dVar16 = dVar16 / DAT_00009198;
    *(longlong *)(param_1 + 0x10c) = lVar17 + *(longlong *)(param_1 + 0x10c);
    FUN_000075a8(param_1,0x5252615d,"Last instance wall time: %06f",SUB84(dVar16,0),
                 (int)((ulonglong)dVar16 >> 0x20));
    *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + 1;
    puVar2 = PTR_DAT_000204c4;
    iVar4 = FUN_000123b4();
    if ((*puVar2 & 1) != 0) {
      FUN_00017c34(0x2200000c,*(undefined4 *)(param_1 + 0x120),0,0);
      buffer = _malloc(iVar4 << 2);
      if (buffer == (uint *)0x0) {
        __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0);
        __os_avoid_tail_call();
      }
      else {
        iVar4 = _proc_listpgrppids(*(pid_t *)(param_1 + 0x120),buffer,iVar4 << 2);
        if (iVar4 == -1) {
          piVar5 = ___error();
          __os_assumes_log_ctx(&FUN_000075d0_1,param_1,*piVar5,0);
          __os_avoid_tail_call();
        }
        else if (0 < iVar4) {
          puVar13 = buffer;
          do {
            uVar12 = *puVar13;
            if ((uVar12 != *(uint *)(param_1 + 0x120)) && (1 < uVar12)) {
              iVar10 = _proc_pidinfo(uVar12,0xd,1,auStack_60,0x40);
              if (iVar10 == 0) {
                piVar5 = ___error();
                if (*piVar5 != 3) {
                  piVar5 = ___error();
                  if (*piVar5 != 0) {
                    __os_assumes_log_ctx(&FUN_000075d0_1,param_1,*piVar5,0);
                    __os_avoid_tail_call();
                  }
                }
              }
              else {
                pcVar6 = "";
                if (local_54 == 5) {
                  pcVar6 = "zombie ";
                }
                FUN_000075a8(param_1,4,
                             "Stray %sprocess with PGID equal to this dead job: PID %u PPID %u PGID %u %s"
                             ,pcVar6,uVar12,local_5c,local_58,auStack_50);
              }
            }
            puVar13 = puVar13 + 1;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
        _free(buffer);
      }
    }
    if ((((*(byte *)(param_1 + 0x1a4) & 1) == 0) &&
        (iVar4 = FUN_00007370(*(undefined4 *)(param_1 + 0x120),0xf), iVar4 == -1)) &&
       (piVar5 = ___error(), *piVar5 != 3)) {
      FUN_000075a8(param_1,0x4141504c,"Bug: 5487498");
    }
    if ((*pbVar14 & 8) == 0) {
      if ((*(byte *)(param_1 + 0x1a7) & 0x10) != 0) {
        FUN_000075a8(param_1,5,"Simulated exit: <rdar://problem/9359725>");
        local_a8.ru_msgsnd = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        local_a8.ru_msgrcv = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        local_a8.ru_nsignals = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        *(undefined4 *)(param_1 + 0x124) = 0xffffff0b;
        goto LAB_0000918c;
      }
      pVar7 = _wait4(*(pid_t *)(param_1 + 0x120),(int *)(param_1 + 0x124),0,&local_a8);
      if (pVar7 == -1) {
        piVar5 = ___error();
        iVar4 = *piVar5;
        piVar5 = ___error();
        pcVar6 = _strerror(*piVar5);
        FUN_000075a8(param_1,3,"Reap failed. Assuming job exited: %d: %s",iVar4,pcVar6);
        local_a8.ru_utime.tv_usec =
             *(__darwin_suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        local_a8.ru_stime.tv_sec =
             *(__darwin_time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        local_a8.ru_stime.tv_usec =
             *(__darwin_suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        *(int *)(param_1 + 0x124) = -0xf5;
        local_a8.ru_oublock = 0;
        local_a8.ru_minflt = 0;
        local_a8.ru_maxrss = 0;
        local_a8.ru_utime.tv_sec = 0;
        local_a8.ru_nivcsw = 0;
        local_a8.ru_nvcsw = 0;
        local_a8.ru_ixrss = local_a8.ru_utime.tv_usec;
        local_a8.ru_idrss = local_a8.ru_stime.tv_sec;
        local_a8.ru_isrss = local_a8.ru_stime.tv_usec;
        local_a8.ru_majflt = local_a8.ru_utime.tv_usec;
        local_a8.ru_nswap = local_a8.ru_stime.tv_sec;
        local_a8.ru_inblock = local_a8.ru_stime.tv_usec;
        local_a8.ru_msgsnd = local_a8.ru_utime.tv_usec;
        local_a8.ru_msgrcv = local_a8.ru_stime.tv_sec;
        local_a8.ru_nsignals = local_a8.ru_stime.tv_usec;
      }
      else if ((*PTR_DAT_00020474 & 1) != 0) {
        FUN_000075a8(param_1,0x5252615d,"Last instance user time: %ld.%06u",local_a8.ru_utime.tv_sec
                     ,local_a8.ru_utime.tv_usec);
        FUN_000075a8(param_1,0x5252615d,"Last instance system time: %ld.%06u",
                     local_a8.ru_stime.tv_sec,local_a8.ru_stime.tv_usec);
        FUN_000075a8(param_1,0x5252615d,"Last instance maximum resident size: %lu",
                     local_a8.ru_maxrss);
        FUN_000075a8(param_1,0x5252615d,"Last instance integral shared memory size: %lu",
                     local_a8.ru_ixrss);
        FUN_000075a8(param_1,0x5252615d,"Last instance integral unshared data size: %lu",
                     local_a8.ru_idrss);
        FUN_000075a8(param_1,0x5252615d,"Last instance integral unshared stack size: %lu",
                     local_a8.ru_isrss);
        FUN_000075a8(param_1,0x5252615d,"Last instance page reclaims: %lu",local_a8.ru_minflt);
        FUN_000075a8(param_1,0x5252615d,"Last instance page faults: %lu",local_a8.ru_majflt);
        FUN_000075a8(param_1,0x5252615d,"Last instance swaps: %lu",local_a8.ru_nswap);
        FUN_000075a8(param_1,0x5252615d,"Last instance input ops: %lu",local_a8.ru_inblock);
        FUN_000075a8(param_1,0x5252615d,"Last instance output ops: %lu",local_a8.ru_oublock);
        FUN_000075a8(param_1,0x5252615d,"Last instance messages sent: %lu",local_a8.ru_msgsnd);
        FUN_000075a8(param_1,0x5252615d,"Last instance messages received: %lu",local_a8.ru_msgrcv);
        FUN_000075a8(param_1,0x5252615d,"Last instance signals received: %lu",local_a8.ru_nsignals);
        FUN_000075a8(param_1,0x5252615d,"Last instance voluntary context switches: %lu",
                     local_a8.ru_nvcsw);
        FUN_000075a8(param_1,0x5252615d,"Last instance involuntary context switches: %lu",
                     local_a8.ru_nivcsw);
      }
    }
    else {
      FUN_000075a8(param_1,6,"Job was implicitly reaped by the kernel.");
    }
  }
  else {
    local_a8.ru_msgsnd = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_a8.ru_msgrcv = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_a8.ru_nsignals = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(param_1 + 0x124) = 0;
LAB_0000918c:
    local_a8.ru_oublock = 0;
    local_a8.ru_minflt = 0;
    local_a8.ru_maxrss = 0;
    local_a8.ru_utime.tv_sec = 0;
    local_a8.ru_nivcsw = 0;
    local_a8.ru_nvcsw = 0;
    local_a8.ru_utime.tv_usec = local_a8.ru_msgsnd;
    local_a8.ru_stime.tv_sec = local_a8.ru_msgrcv;
    local_a8.ru_stime.tv_usec = local_a8.ru_nsignals;
    local_a8.ru_ixrss = local_a8.ru_msgsnd;
    local_a8.ru_idrss = local_a8.ru_msgrcv;
    local_a8.ru_isrss = local_a8.ru_nsignals;
    local_a8.ru_majflt = local_a8.ru_msgsnd;
    local_a8.ru_nswap = local_a8.ru_msgrcv;
    local_a8.ru_inblock = local_a8.ru_nsignals;
  }
  if (*(int *)(param_1 + 0x14c) != 0) {
    FUN_00004e94(param_1 + 0x14c,0xfffffff9,2,0,0,0);
  }
  uVar8 = 0;
  if (*(int *)(param_1 + 0x24) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x28) = *(undefined4 *)(param_1 + 0x28);
    uVar8 = *(undefined4 *)(param_1 + 0x24);
  }
  **(undefined4 **)(param_1 + 0x28) = uVar8;
  if (*(int *)(param_1 + 0x150) != 0 || *(int *)(param_1 + 0x154) != 0) {
    uVar18 = FUN_00006de4();
    uVar8 = (undefined4)((ulonglong)uVar18 >> 0x20);
    uVar19 = ___umoddi3((int)uVar18,uVar8,1000000000,0);
    uVar19 = ___udivdi3((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),1000,0);
    uVar18 = ___udivdi3((int)uVar18,uVar8,1000000000,0);
    FUN_000075a8(param_1,7,"Exited %llu.%06llu seconds after the first signal was sent",(int)uVar18,
                 (int)((ulonglong)uVar18 >> 0x20),uVar19);
  }
  iVar4 = *(int *)(param_1 + 0x74) + local_a8.ru_utime.tv_sec;
  *(int *)(param_1 + 0x74) = iVar4;
  iVar10 = local_a8.ru_utime.tv_usec + *(int *)(param_1 + 0x78);
  *(int *)(param_1 + 0x78) = iVar10;
  if (999999 < iVar10) {
    *(int *)(param_1 + 0x74) = iVar4 + 1;
    *(int *)(param_1 + 0x78) = iVar10 + -1000000;
  }
  iVar4 = local_a8.ru_stime.tv_sec + *(int *)(param_1 + 0x7c);
  *(int *)(param_1 + 0x7c) = iVar4;
  iVar10 = *(int *)(param_1 + 0x80) + local_a8.ru_stime.tv_usec;
  *(int *)(param_1 + 0x80) = iVar10;
  if (999999 < iVar10) {
    *(int *)(param_1 + 0x7c) = iVar4 + 1;
    *(int *)(param_1 + 0x80) = iVar10 + -1000000;
  }
  if (*(int *)(param_1 + 0x84) < local_a8.ru_maxrss) {
    *(long *)(param_1 + 0x84) = local_a8.ru_maxrss;
  }
  *(long *)(param_1 + 0x88) = local_a8.ru_ixrss + *(int *)(param_1 + 0x88);
  *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + local_a8.ru_idrss;
  *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + local_a8.ru_isrss;
  *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + local_a8.ru_minflt;
  *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + local_a8.ru_majflt;
  *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + local_a8.ru_nswap;
  *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + local_a8.ru_inblock;
  *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + local_a8.ru_oublock;
  *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + local_a8.ru_msgsnd;
  *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + local_a8.ru_msgrcv;
  *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + local_a8.ru_nsignals;
  *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + local_a8.ru_nvcsw;
  *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + local_a8.ru_nivcsw;
  FUN_00013798(param_1);
  uVar12 = (*(uint *)(param_1 + 0x124) & 0xffff) >> 8;
  if (((*(uint *)(param_1 + 0x124) & 0x7f) == 0) && (uVar12 != 0)) {
    if (((*(byte *)(param_1 + 0x1a5) & 0x40) == 0) && (DAT_00020d8c != 0)) {
      if ((uVar12 < 0x15) && ((1 << uVar12 & 0x10000cU) != 0)) {
        pcVar6 = _strerror(uVar12);
        FUN_000075a8(param_1,5,
                     "Job failed to exec(3). Setting up event to tell us when to try again: %d: %s",
                     uVar12,pcVar6);
        uVar8 = _xpc_dictionary_create(0,0,0);
        iVar4 = *(int *)(param_1 + 0xe4);
        if (iVar4 == 0) {
          iVar4 = **(int **)(param_1 + 0xe0);
        }
        _xpc_dictionary_set_string(uVar8,"Executable",iVar4);
        if (*(int *)(param_1 + 0xd4) == 0) {
          if (*(int *)(param_1 + 0xf0) != 0) {
            _xpc_dictionary_set_string(uVar8,"UserName");
          }
        }
        else {
          _xpc_dictionary_set_uint64(uVar8,"UID",*(int *)(param_1 + 0xd4),0);
        }
        if (*(int *)(param_1 + 0xf4) != 0) {
          _xpc_dictionary_set_string(uVar8,"GroupName");
        }
        FUN_00012254(param_1,DAT_00020d8c,param_1 + 0x1a9,uVar8,0,0);
        _xpc_release(uVar8);
        *pbVar14 = *pbVar14 | 1;
      }
      uVar8 = 5;
      pcVar6 = "Job failed to exec(3) for weird reason: %d";
    }
    else {
      uVar8 = 3;
      pcVar6 = "Exited with code: %d";
    }
    FUN_000075a8(param_1,uVar8,pcVar6,uVar12);
  }
  uVar12 = *(uint *)(param_1 + 0x124) & 0x7f;
  if (uVar12 < 0x7f) {
    if (uVar12 == 0) goto LAB_00009920;
    if (uVar12 != 9 && uVar12 != 0xf) goto LAB_00009886;
    bVar3 = *(byte *)(param_1 + 0x1a5);
    if ((bVar3 & 1) != 0) goto LAB_0000988a;
    pcVar6 = _strsignal(uVar12);
    pcVar11 = "Exited: %s";
    uVar8 = 5;
  }
  else {
    if (uVar12 == 0x7f) goto LAB_00009920;
LAB_00009886:
    bVar3 = *(byte *)(param_1 + 0x1a5);
LAB_0000988a:
    if ((((bVar3 & 1) != 0) || ((*(byte *)(param_1 + 0x1a4) & 0x10) != 0)) || ((*pbVar14 & 2) != 0))
    goto LAB_00009920;
    if ((uVar12 < 0xd) && ((1 << uVar12 & 0x1d70U) != 0)) {
      *(byte *)(param_1 + 0x1a4) = *(byte *)(param_1 + 0x1a4) | 0x40;
      pcVar6 = _strsignal(uVar12);
      pcVar11 = "Job appears to have crashed: %s";
    }
    else {
      pcVar6 = _strsignal(uVar12);
      pcVar11 = "Exited abnormally: %s";
    }
    FUN_000075a8(param_1,4,pcVar11,pcVar6);
    if ((!bVar1) || ((*(byte *)(param_1 + 0x1a4) & 0x40) == 0)) goto LAB_00009920;
    iVar4 = *(int *)(param_1 + 0xd8);
    _strsignal(uVar12);
    pcVar6 = (char *)(iVar4 + 0x268);
    pcVar11 = "The %s bootstrapper has crashed: %s";
    uVar8 = 0x80000003;
  }
  FUN_000075a8(param_1,uVar8,pcVar11,pcVar6);
LAB_00009920:
  uVar12 = *(uint *)(param_1 + 0x1a4);
  *(byte *)(param_1 + 0x1a4) = (byte)uVar12 | 0x80;
  if (((uVar12 & 0x40) != 0) ||
     ((uVar9 = uVar12 >> 0x18, (uVar12 & 0x4000) == 0 && ((*(byte *)(param_1 + 0x1a1) & 2) == 0))))
  {
    for (piVar5 = *(int **)(param_1 + 100); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
      uVar12 = (*(uint *)(param_1 + 0x1a4) & 0xff00) >> 8;
      if ((((*(uint *)(param_1 + 0x1a4) & 0x40) != 0) && ((piVar5[10] & 1U) == 0)) &&
         ((piVar5[10] & 0x600U) != 0)) {
        FUN_0000a9ac(piVar5);
        uVar12 = (uint)*(byte *)(param_1 + 0x1a5);
      }
      if (((uVar12 & 0x40) == 0) && ((piVar5[10] & 2U) != 0)) {
        uVar12 = piVar5[10] & 1;
        if (uVar12 == 0) {
          FUN_0000ac20(param_1,piVar5);
        }
        else {
          __os_assumes_log_ctx(&FUN_000075d0_1,param_1,uVar12 ^ 1,0);
          __os_avoid_tail_call();
        }
      }
    }
    uVar9 = (uint)*(byte *)(param_1 + 0x1a7);
  }
  if (((uVar9 & 2) != 0) && (-1 < *(char *)(param_1 + 0x1a5))) {
    FUN_000075a8(param_1,3,"XPC Service could not exec(3). Resetting port.");
    for (piVar5 = *(int **)(param_1 + 100); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
      if ((piVar5[10] & 0x800U) != 0) {
        uVar12 = piVar5[10] & 1;
        if (uVar12 == 0) {
          FUN_0000ac20(param_1,piVar5);
        }
        else {
          __os_assumes_log_ctx(&FUN_000075d0_1,param_1,uVar12 ^ 1,0);
          __os_avoid_tail_call();
        }
      }
    }
  }
  piVar5 = *(int **)(param_1 + 0x40);
  while (piVar5 != (int *)0x0) {
    FUN_000075a8(param_1,3,
                 "Job exited before resuming per-user launchd for UID %u. Will forcibly resume.",
                 *(undefined4 *)(piVar5[2] + 0xd4));
    *(int *)(piVar5[2] + 0x16c) = *(int *)(piVar5[2] + 0x16c) + -1;
    if (*(int *)(piVar5[2] + 0x16c) == 0) {
      FUN_00007ad4(piVar5[2],0);
    }
    iVar4 = 0;
    if (*piVar5 != 0) {
      *(int *)(*piVar5 + 4) = piVar5[1];
      iVar4 = *piVar5;
    }
    *(int *)piVar5[1] = iVar4;
    _free(piVar5);
    piVar5 = *(int **)(param_1 + 0x40);
  }
  if (*(int *)(param_1 + 200) != 0) {
    iVar4 = FUN_00001de8(*(int *)(param_1 + 200),*(undefined4 *)(param_1 + 0x124));
    piVar5 = ___error();
    *piVar5 = iVar4;
    piVar5 = ___error();
    if ((*piVar5 != 0) && (piVar5 = ___error(), *piVar5 != 0x10000003)) {
      piVar5 = ___error();
      if (*piVar5 != 0) {
        __os_assumes_log_ctx(&FUN_000075d0_1,param_1,*piVar5,0);
        __os_avoid_tail_call();
      }
    }
    *(undefined4 *)(param_1 + 200) = 0;
  }
  if (*(int *)(param_1 + 0xd0) != 0) {
    iVar4 = FUN_000037c0(*(int *)(param_1 + 0xd0),0,*(undefined4 *)(param_1 + 0x120),
                         *(undefined4 *)(param_1 + 0xcc));
    if (iVar4 != 0) {
      if (iVar4 != 0x10000003) {
        __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar4,0);
        __os_avoid_tail_call();
      }
      iVar4 = FUN_00006524(*(undefined4 *)(param_1 + 0xcc));
      if (iVar4 != 0) {
        __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar4,0);
        __os_avoid_tail_call();
      }
    }
    *(undefined4 *)(param_1 + 0xcc) = 0;
    *(undefined4 *)(param_1 + 0xd0) = 0;
  }
  if ((*(byte *)(param_1 + 0x1a1) & 2) == 0) {
    FUN_000075a8(param_1,0x5252615d,"Job exited.");
    FUN_00006950();
    DAT_00020da0 = DAT_00020da0 + -1;
  }
  else {
    DAT_00020da4 = DAT_00020da4 + -1;
    if ((*(byte *)(param_1 + 0x1a6) & 1) != 0) {
      FUN_000075a8(param_1,0x5252615d,"Anonymous job exited holding reference.");
      FUN_00006950();
    }
  }
  if ((*(byte *)(param_1 + 0x1a5) & 8) != 0) {
    *(undefined4 *)PTR_DAT_00020498 = 0;
  }
  if ((*(byte *)(param_1 + 0x1a7) & 4) != 0) {
    FUN_000075a8(param_1,0x80000005,"Shutdown monitor has exited.");
    DAT_00020d64 = 0;
    *(byte *)(param_1 + 0x1a7) = *(byte *)(param_1 + 0x1a7) & 0xfb;
  }
  if ((*(byte *)(param_1 + 0x1a1) & 2) == 0) {
    *(int *)(*(int *)(param_1 + 0xd8) + 0x21c) = *(int *)(*(int *)(param_1 + 0xd8) + 0x21c) + -1;
  }
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x154) = 0;
  *(byte *)(param_1 + 0x1a3) = *(byte *)(param_1 + 0x1a3) & 0xfb;
  uVar8 = *(undefined4 *)(param_1 + 0x1a4);
  *(byte *)(param_1 + 0x1a4) = (byte)uVar8 & 0xef;
  *(byte *)(param_1 + 0x1a6) = (byte)((uint)uVar8 >> 0x10) & 0xbf;
  *(undefined4 *)(param_1 + 0x120) = 0;
  return;
}



// ---- FUN_00009c5c @ 00009c5c ----

void FUN_00009c5c(int param_1)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  if (DAT_00020d80 != 0) {
    pcVar2 = (char *)(param_1 + 0x1a9);
    iVar4 = DAT_00020d80;
    do {
      piVar3 = (int *)(iVar4 + 0x68);
      iVar5 = *(int *)(iVar4 + 0x3c);
      do {
        piVar3 = (int *)*piVar3;
        if (piVar3 == (int *)0x0) goto LAB_00009cde;
      } while ((1 < piVar3[1] - 7U) || (iVar1 = _strcmp((char *)(piVar3 + 2),pcVar2), iVar1 != 0));
      FUN_000075a8(iVar4,7,"Dispatching out of interest in \"%s\".",pcVar2);
      if (*(char *)(iVar4 + 0x1a6) < '\0') {
        FUN_000075a8(iVar4,5,"The following job is circularly dependent upon this one: %s",pcVar2);
      }
      else {
        FUN_00007ad4(iVar4,0);
      }
LAB_00009cde:
      iVar4 = iVar5;
    } while (iVar5 != 0);
  }
  return;
}



// ---- FUN_00009cec @ 00009cec ----

undefined4 FUN_00009cec(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = 0;
  uVar2 = param_2;
  if ((char)*(byte *)(param_1 + 0x1a2) < '\0') {
    uVar2 = param_2 ^ 1;
  }
  if (uVar2 != 0) {
    iVar3 = -1;
    *(byte *)(param_1 + 0x1a2) = *(byte *)(param_1 + 0x1a2) & 0x7f | (byte)(param_2 << 7);
    if (param_2 != 0) {
      iVar3 = 1;
    }
    *(int *)(*(int *)(param_1 + 0xd8) + 0x218) = *(int *)(*(int *)(param_1 + 0xd8) + 0x218) + iVar3;
    uVar1 = 1;
    if (*(int *)(*(int *)(param_1 + 0xd8) + 0x218) == 0) {
      FUN_00013668(*(int *)(param_1 + 0xd8),0);
      uVar1 = 1;
    }
  }
  return uVar1;
}



// ---- FUN_00009d44 @ 00009d44 ----

void FUN_00009d44(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (param_3 == 1) {
    piVar3 = *(int **)(param_1 + 0x58);
    if (*(int **)(param_1 + 0x58) == param_2) {
      iVar2 = *param_2;
      *(int *)(param_1 + 0x58) = iVar2;
    }
    else {
      do {
        piVar1 = piVar3;
        piVar3 = (int *)*piVar1;
      } while (piVar3 != param_2);
      *piVar1 = *param_2;
      iVar2 = *(int *)(param_1 + 0x58);
    }
    if (iVar2 != 0) goto LAB_00009d8e;
    iVar2 = 0;
    if (*(int *)(param_1 + 0x34) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x38) = *(undefined4 *)(param_1 + 0x38);
      iVar2 = *(int *)(param_1 + 0x34);
    }
    piVar1 = *(int **)(param_1 + 0x38);
  }
  else {
    piVar3 = *(int **)(param_1 + 0x5c);
    if (*(int **)(param_1 + 0x5c) == param_2) {
      *(int *)(param_1 + 0x5c) = *param_2;
      goto LAB_00009d8e;
    }
    do {
      piVar1 = piVar3;
      piVar3 = (int *)*piVar1;
    } while ((int *)*piVar1 != param_2);
    iVar2 = *param_2;
  }
  *piVar1 = iVar2;
LAB_00009d8e:
                    /* WARNING: Could not recover jumptable at 0x000185a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((int)&DAT_000185a4 + DAT_000185a4))(param_2);
  return;
}



// ---- FUN_00009d94 @ 00009d94 ----

void FUN_00009d94(int *param_1)

{
  int iVar1;
  
  _xpc_release(param_1[9]);
  if (param_1[10] != 0) {
    _xpc_release();
  }
  iVar1 = 0;
  if (param_1[2] != 0) {
    *(int *)(param_1[2] + 0xc) = param_1[3];
    iVar1 = param_1[2];
  }
  *(int *)param_1[3] = iVar1;
  iVar1 = 0;
  if (*param_1 != 0) {
    *(int *)(*param_1 + 4) = param_1[1];
    iVar1 = *param_1;
  }
  *(int *)param_1[1] = iVar1;
  _free(param_1);
  FUN_00012350();
  return;
}



// ---- FUN_00009ddc @ 00009ddc ----

undefined4 FUN_00009ddc(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00009e10(*DAT_00020b54,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_00009c5c(iVar1);
  uVar2 = FUN_00007ad4(iVar1,0);
  return uVar2;
}



// ---- FUN_00009e10 @ 00009e10 ----

void FUN_00009e10(int param_1,launch_data_t param_2)

{
  undefined *puVar1;
  char cVar2;
  int *piVar3;
  launch_data_type_t lVar4;
  launch_data_t p_Var5;
  char *pcVar6;
  char *pcVar7;
  size_t sVar8;
  launch_data_t p_Var9;
  char *pcVar10;
  int iVar11;
  void *pvVar12;
  undefined4 uVar13;
  int iVar14;
  int unaff_r5;
  uint uVar15;
  bool bVar16;
  int iStack_64;
  int *piStack_60;
  launch_data_t p_Stack_5c;
  char *pcStack_58;
  char *pcStack_54;
  char acStack_50 [40];
  int iStack_28;
  
  piStack_60 = (int *)PTR____stack_chk_guard_0002044c;
  iStack_28 = *(int *)PTR____stack_chk_guard_0002044c;
  if (param_2 == (launch_data_t)0x0) {
    __os_assumes_log_ctx(&FUN_000085c4_1,param_1,0,0);
    __os_avoid_tail_call();
    piVar3 = ___error();
    *piVar3 = 0x16;
    goto LAB_0000a29c;
  }
  lVar4 = _launch_data_get_type(param_2);
  if ((((lVar4 == LAUNCH_DATA_DICTIONARY) &&
       (p_Var5 = _launch_data_dict_lookup(param_2,"Label"), p_Var5 != (launch_data_t)0x0)) &&
      (lVar4 = _launch_data_get_type(p_Var5), lVar4 == LAUNCH_DATA_STRING)) &&
     (pcVar6 = _launch_data_get_string(p_Var5), pcVar6 != (char *)0x0)) {
    bVar16 = (DAT_00020bbc & 1) == 0;
    if (!bVar16) {
      unaff_r5 = DAT_00020d60;
    }
    if (bVar16 || unaff_r5 == 0) {
      if ((DAT_00020bbc & 1) != 0) goto LAB_00009e68;
LAB_00009f2e:
      p_Var5 = _launch_data_dict_lookup(param_2,"Program");
      pcStack_58 = (char *)0x0;
      if (p_Var5 != (launch_data_t)0x0) {
        lVar4 = _launch_data_get_type(p_Var5);
        pcStack_58 = (char *)0x0;
        if (lVar4 == LAUNCH_DATA_STRING) {
          pcStack_58 = _launch_data_get_string(p_Var5);
        }
      }
      p_Var5 = _launch_data_dict_lookup(param_2,"ProgramArguments");
      if (p_Var5 == (launch_data_t)0x0) {
        uVar15 = 0;
        pcVar7 = (char *)0x0;
        piVar3 = &iStack_64;
      }
      else {
        lVar4 = _launch_data_get_type(p_Var5);
        if (lVar4 != LAUNCH_DATA_ARRAY) goto LAB_00009e68;
        iStack_64 = param_1;
        p_Stack_5c = param_2;
        sVar8 = _launch_data_array_get_count(p_Var5);
        pcVar7 = acStack_50 + (-0x14 - (sVar8 * 4 + 4));
        uVar15 = 0;
        while( true ) {
          param_2 = p_Stack_5c;
          param_1 = iStack_64;
          if (sVar8 <= uVar15) break;
          p_Var9 = _launch_data_array_get_index(p_Var5,uVar15);
          lVar4 = _launch_data_get_type(p_Var9);
          if (lVar4 != LAUNCH_DATA_STRING) goto LAB_00009e68;
          pcVar10 = _launch_data_get_string(p_Var9);
          *(char **)(pcVar7 + uVar15 * 4) = pcVar10;
          uVar15 = uVar15 + 1;
        }
        pcVar10 = pcVar7 + uVar15 * 4;
        pcVar10[0] = '\0';
        pcVar10[1] = '\0';
        pcVar10[2] = '\0';
        pcVar10[3] = '\0';
        piVar3 = (int *)pcVar7;
      }
      if (pcStack_58 == (char *)0x0 && uVar15 == 0) {
        pcVar7 = "Job specifies neither Program nor ProgramArguments: %s";
LAB_0000a15a:
        FUN_00007ab4(param_1,3,pcVar7,pcVar6);
      }
      else {
        p_Var5 = _launch_data_dict_lookup(param_2,"LimitLoadToSessionType");
        iVar14 = param_1;
        if (p_Var5 == (launch_data_t)0x0) {
LAB_0000a056:
          param_1 = *DAT_00020b54;
          if ((*(uint *)(iVar14 + 0x224) & 0x10) != 0) {
            param_1 = iVar14;
          }
          p_Stack_5c = param_2;
          iVar11 = FUN_0000a3a4(param_1,pcVar6);
          puVar1 = PTR___DefaultRuneLocale_000204b4;
          if (iVar11 != 0) {
            piVar3 = ___error();
            *piVar3 = 0x11;
            goto LAB_0000a29c;
          }
          pcStack_54 = (char *)0x0;
          cVar2 = *pcVar6;
          if (cVar2 != '\0') {
            pcVar10 = pcVar6;
            while (cVar2 != '\0') {
              iVar11 = (int)cVar2;
              if (iVar11 < 0) {
                iVar11 = ___maskrune(iVar11,0x200);
                uVar15 = 0;
                if (iVar11 != 0) {
                  uVar15 = 1;
                }
              }
              else {
                uVar15 = (*(uint *)(puVar1 + iVar11 * 4 + 0x34) & 0x3ff) >> 9;
              }
              if (uVar15 != 0) {
                *(int *)((int)piVar3 + -4) = (int)*pcVar10;
                FUN_00007ab4(param_1,3,
                             "ASCII control characters are not allowed in job labels. Index: %td Value: 0x%hhx"
                             ,(int)pcVar10 - (int)pcVar6);
                goto LAB_00009e68;
              }
              pcVar10 = pcVar10 + 1;
              cVar2 = *pcVar10;
            }
            _strtoll(pcVar6,&pcStack_54,0);
            if (pcStack_54 == pcVar6) {
              iVar11 = _strncasecmp(pcVar6,"com.apple.launchd",0x11);
              if ((iVar11 != 0) &&
                 (iVar11 = _strncasecmp(pcVar6,"com.apple.launchctl",0x13), iVar11 != 0)) {
                FUN_00007ab4(iVar14,7,"Importing %s.",pcVar6);
                pvVar12 = (void *)FUN_00012414(iVar14,pcVar6,pcStack_58,pcVar7);
                if (pvVar12 != (void *)0x0) {
                  _launch_data_dict_iterate(p_Stack_5c,&FUN_00015194_1,pvVar12);
                  iVar11 = _uuid_is_null((uchar *)((int)pvVar12 + 400));
                  if (iVar11 == 0) {
                    _uuid_unparse((uchar *)((int)pvVar12 + 400),acStack_50);
                    FUN_000075a8(pvVar12,7,"Imported job. Waiting for session for UUID %s.",
                                 acStack_50);
                    *(void **)((int)pvVar12 + 0x14) = DAT_00020d84;
                    if (DAT_00020d84 != (void *)0x0) {
                      *(int *)((int)DAT_00020d84 + 0x18) = (int)pvVar12 + 0x14;
                    }
                    DAT_00020d84 = pvVar12;
                    *(void ***)((int)pvVar12 + 0x18) = &DAT_00020d84;
                    piVar3 = ___error();
                    *piVar3 = 0x51;
                  }
                  else {
                    FUN_000075a8(pvVar12,7,"No security session specified.");
                    *(undefined4 *)((int)pvVar12 + 0x188) = 0;
                  }
                  if (((*PTR_DAT_000204a0 & 1) != 0) && (*(int *)(iVar14 + 0x20c) == 0)) {
                    FUN_000128bc(pvVar12,"__CF_USER_TEXT_ENCODING","0x0:0:0",0);
                  }
                  if ((*(byte *)((int)pvVar12 + 0x1a6) & 0x20) != 0) {
                    FUN_00012350();
                  }
                  if ((*(byte *)((int)pvVar12 + 0x1a5) & 0x30) != 0) {
                    *(undefined4 *)((int)pvVar12 + 0x138) = 2;
                    *(undefined4 *)((int)pvVar12 + 0x140) = 0xffffffff;
                    if ((*(byte *)((int)pvVar12 + 0x1a5) & 0x10) == 0) {
                      if ((*PTR_DAT_000204c8 & 1) == 0) {
                        uVar13 = 0xffffffb0;
                      }
                      else {
                        uVar13 = 0xffffffd8;
                      }
                    }
                    else {
                      uVar13 = 0xffffffa6;
                    }
                    *(undefined4 *)((int)pvVar12 + 0x13c) = uVar13;
                  }
                }
                goto LAB_0000a29c;
              }
              pcVar7 = "Job labels are not allowed to use a reserved prefix: %s";
            }
            else {
              pcVar7 = "Job labels are not allowed to begin with numbers: %s";
            }
            goto LAB_0000a15a;
          }
          pcVar6 = "Empty job labels are not allowed";
        }
        else {
          lVar4 = _launch_data_get_type(p_Var5);
          if (lVar4 == LAUNCH_DATA_STRING) {
            pcVar10 = _launch_data_get_string(p_Var5);
            iVar14 = FUN_0000ef60(param_1,pcVar10);
            if (iVar14 == 0) {
              FUN_00007ab4(param_1,3,"Could not find requested session: %s",pcVar10);
              goto LAB_00009e68;
            }
            goto LAB_0000a056;
          }
          pcVar6 = "Session type is not a string.";
        }
        FUN_00007ab4(param_1,3,pcVar6);
      }
      goto LAB_00009e68;
    }
    p_Var5 = _launch_data_dict_lookup(param_2,"UserName");
    if ((p_Var5 != (launch_data_t)0x0) &&
       (lVar4 = _launch_data_get_type(p_Var5), lVar4 == LAUNCH_DATA_STRING)) {
      pcVar7 = _launch_data_get_string(p_Var5);
      if ((pcVar7 == (char *)0x0) || (*(char **)(unaff_r5 + 0xf0) == (char *)0x0)) {
        __os_assumes_log_ctx(&FUN_000085c4_1,param_1,0,0);
        __os_avoid_tail_call();
        piVar3 = ___error();
        *piVar3 = 1;
        goto LAB_0000a29c;
      }
      iVar14 = _strcmp(*(char **)(unaff_r5 + 0xf0),pcVar7);
      if (iVar14 == 0) goto LAB_00009f2e;
    }
    piVar3 = ___error();
    iVar14 = 1;
  }
  else {
LAB_00009e68:
    piVar3 = ___error();
    iVar14 = 0x16;
  }
  *piVar3 = iVar14;
LAB_0000a29c:
  if (*piStack_60 != iStack_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(*piStack_60);
  }
  return;
}



// ---- FUN_0000a2cc @ 0000a2cc ----

void FUN_0000a2cc(launch_data_t param_1)

{
  undefined4 *puVar1;
  size_t sVar2;
  launch_data_t p_Var3;
  int *piVar4;
  size_t sVar5;
  undefined4 uVar6;
  int **ppiVar7;
  int *piStack_30;
  launch_data_t p_Stack_2c;
  int iStack_28;
  
  piStack_30 = (int *)PTR____stack_chk_guard_0002044c;
  iStack_28 = *(int *)PTR____stack_chk_guard_0002044c;
  p_Stack_2c = _launch_data_alloc(LAUNCH_DATA_ARRAY);
  sVar2 = _launch_data_array_get_count(param_1);
  puVar1 = DAT_00020b54;
  ppiVar7 = &piStack_30 + -sVar2;
  if (sVar2 != 0) {
    sVar5 = 0;
    do {
      uVar6 = *puVar1;
      p_Var3 = _launch_data_array_get_index(param_1,sVar5);
      piVar4 = (int *)FUN_00009e10(uVar6,p_Var3);
      ppiVar7[sVar5] = piVar4;
      if ((piVar4 != (int *)0x0) && (piVar4 = ___error(), *piVar4 != 0x51)) {
        piVar4 = ___error();
        *piVar4 = 0;
      }
      piVar4 = ___error();
      p_Var3 = (launch_data_t)_launch_data_new_errno(*piVar4);
      _launch_data_array_set_index(p_Stack_2c,p_Var3,sVar5);
      sVar5 = sVar5 + 1;
    } while (sVar2 != sVar5);
    for (; sVar2 != 0; sVar2 = sVar2 - 1) {
      piVar4 = *ppiVar7;
      if (piVar4 != (int *)0x0) {
        FUN_00009c5c(piVar4);
        FUN_00007ad4(piVar4,0);
      }
      ppiVar7 = ppiVar7 + 1;
    }
  }
  if (*piStack_30 != iStack_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(*piStack_30);
  }
  return;
}



// ---- FUN_0000a3a4 @ 0000a3a4 ----

int FUN_0000a3a4(int param_1,char *param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  char cVar5;
  int iVar6;
  
  iVar6 = *DAT_00020b54;
  if (param_1 != 0) {
    iVar6 = param_1;
  }
  uVar1 = 0x1c;
  if (*param_2 != '\0') {
    uVar1 = 0x1505;
    pcVar4 = param_2;
    cVar5 = *param_2;
    do {
      pcVar4 = pcVar4 + 1;
      uVar1 = (int)cVar5 + uVar1 * 0x21;
      cVar5 = *pcVar4;
    } while (*pcVar4 != '\0');
    uVar1 = uVar1 % 0x35;
  }
  piVar2 = (int *)(iVar6 + uVar1 * 4 + 0x18);
  while( true ) {
    iVar6 = *piVar2;
    if (iVar6 == 0) {
      piVar2 = ___error();
      *piVar2 = 3;
      return 0;
    }
    if ((((*(byte *)(iVar6 + 0x1a3) & 2) == 0) &&
        ((*(byte *)(*(int *)(iVar6 + 0xd8) + 0x220) & 1) == 0)) &&
       (iVar3 = _strcmp((char *)(iVar6 + 0x1a9),param_2), iVar3 == 0)) break;
    piVar2 = (int *)(iVar6 + 0x2c);
  }
  return iVar6;
}



// ---- FUN_0000a43c @ 0000a43c ----

int FUN_0000a43c(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [48];
  
  puVar1 = DAT_00020b54;
  puVar2 = (undefined4 *)FUN_00006808();
  iVar3 = FUN_0000a4d8(*puVar1,param_1,puVar2[4]);
  if (iVar3 == 0) {
    iVar4 = _proc_pidinfo(puVar2[4],0xd,1,auStack_58,0x40);
    if (iVar4 == 0) {
      piVar5 = ___error();
      if (*piVar5 == 3) {
        FUN_00007ab4(*puVar1,3,"%s[%i] disappeared out from under us (UID: %u EUID: %u)",auStack_48,
                     puVar2[4],puVar2[1],*puVar2);
      }
      else {
        piVar5 = ___error();
        if (*piVar5 != 0) {
          __os_assumes_log_ctx(&FUN_000085c4_1,*puVar1,*piVar5,0);
          __os_avoid_tail_call();
        }
      }
    }
  }
  return iVar3;
}



// ---- FUN_0000a4d8 @ 0000a4d8 ----

int FUN_0000a4d8(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x204) == param_2) {
    iVar3 = FUN_0000e4f4(param_1,param_3,1);
    return iVar3;
  }
  piVar2 = (int *)(param_1 + 0x10);
  do {
    iVar3 = *piVar2;
    if (iVar3 == 0) {
      piVar2 = (int *)(param_1 + 0x14);
      do {
        iVar3 = *piVar2;
        if (iVar3 == 0) {
          return 0;
        }
        piVar2 = (int *)(iVar3 + 4);
      } while (*(int *)(iVar3 + 0xc4) != param_2);
      return iVar3;
    }
    iVar1 = FUN_0000a4d8(iVar3,param_2,param_3);
    piVar2 = (int *)(iVar3 + 0xc);
  } while (iVar1 == 0);
  return iVar1;
}



// ---- FUN_0000a53c @ 0000a53c ----

undefined4 FUN_0000a53c(uint param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(&DAT_00020dac + (param_1 >> 6 & 0x7c));
  while( true ) {
    iVar2 = *piVar1;
    if (iVar2 == 0) {
      return 0;
    }
    if (((*(byte *)(iVar2 + 0x28) & 4) != 0) && (*(uint *)(iVar2 + 0x24) == param_1)) break;
    piVar1 = (int *)(iVar2 + 0x10);
  }
  return *(undefined4 *)(iVar2 + 0x1c);
}



// ---- FUN_0000a574 @ 0000a574 ----

void FUN_0000a574(int param_1)

{
  time_t tVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = DAT_00020d74;
  }
  if ((param_1 != 0 && iVar2 != param_1) && (0x7fffffff < (uint)(int)*(char *)(param_1 + 0x1a3))) {
    FUN_000075a8(param_1,5,"Unloading PID %u at MIG return.",*(undefined4 *)(param_1 + 0x120));
    FUN_00008850(param_1);
  }
  iVar2 = DAT_00020d9c;
  DAT_00020d74 = 0;
  tVar1 = _time((time_t *)0x0);
  if (iVar2 != 0) {
    if (tVar1 <= *(int *)(iVar2 + 0x3c)) {
      return;
    }
    iVar2 = _raise(0x1e);
    if (iVar2 == -1) {
      uVar4 = *DAT_00020b54;
      piVar3 = ___error();
      __os_assumes_log_ctx(&FUN_000085c4_1,uVar4,*piVar3,0);
                    /* WARNING: Could not recover jumptable at 0x00018596. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((int)&DAT_00018598 + DAT_00018598))();
      return;
    }
  }
  return;
}



// ---- FUN_0000a608 @ 0000a608 ----

launch_data_t FUN_0000a608(void)

{
  launch_data_t p_Var1;
  int *piVar2;
  
  p_Var1 = _launch_data_alloc(LAUNCH_DATA_DICTIONARY);
  if (p_Var1 == (launch_data_t)0x0) {
    piVar2 = ___error();
    if (*piVar2 != 0) {
      __os_assumes_log(*piVar2,0);
      __os_avoid_tail_call();
    }
  }
  else {
    FUN_0000a644(*DAT_00020b54,p_Var1);
  }
  return p_Var1;
}



// ---- FUN_0000a644 @ 0000a644 ----

void FUN_0000a644(int param_1,launch_data_t param_2)

{
  launch_data_t p_Var1;
  int iVar2;
  
  for (iVar2 = *(int *)(param_1 + 0x10); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
    FUN_0000a644(iVar2,param_2);
  }
  for (iVar2 = *(int *)(param_1 + 0x14); iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
    p_Var1 = (launch_data_t)FUN_000075ec(iVar2);
    if (p_Var1 == (launch_data_t)0x0) {
      __os_assumes_log_ctx(&FUN_000085c4_1,param_1,0,0);
      __os_avoid_tail_call();
    }
    else {
      _launch_data_dict_insert(param_2,p_Var1,(char *)(iVar2 + 0x1a9));
    }
  }
  return;
}



// ---- FUN_0000a6a4 @ 0000a6a4 ----

char * FUN_0000a6a4(int param_1)

{
  char *pcVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x120) == 0) {
    pcVar1 = "Privileged Port still has outstanding senders";
    if ((*(byte *)(param_1 + 0x1a0) & 0x20) == 0) {
      piVar2 = (int *)(param_1 + 100);
      do {
        piVar2 = (int *)*piVar2;
        if (piVar2 == (int *)0x0) {
          return (char *)0x0;
        }
      } while (((*(byte *)(param_1 + 0x1a7) & 0x10) != 0) || ((piVar2[10] & 5U) != 5));
      FUN_000075a8(param_1,6,"Mach service is still active: %s",piVar2 + 0xb);
      pcVar1 = "Mach service is still active";
    }
  }
  else {
    pcVar1 = "Monitoring shutdown";
    if ((*(byte *)(param_1 + 0x1a7) & 4) == 0) {
      pcVar1 = "PID is still valid";
    }
  }
  return pcVar1;
}



// ---- FUN_0000a724 @ 0000a724 ----

void FUN_0000a724(int param_1)

{
  undefined4 *puVar1;
  
  if ((*(byte *)(param_1 + 0x1a2) & 0x40) == 0) {
    return;
  }
  FUN_000075a8(param_1,7,"Watching...");
  *(byte *)(param_1 + 0x1a2) = *(byte *)(param_1 + 0x1a2) & 0xbf;
  for (puVar1 = *(undefined4 **)(param_1 + 0x50); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    FUN_000142a4(param_1,puVar1,1);
  }
  for (puVar1 = *(undefined4 **)(param_1 + 100); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    FUN_00012218(param_1,puVar1);
  }
  return;
}



// ---- FUN_0000a77c @ 0000a77c ----

void FUN_0000a77c(int param_1,undefined4 param_2,int param_3,char *param_4,undefined4 param_5)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  int aiStack_5c [5];
  int *piStack_48;
  undefined4 uStack_44;
  char *pcStack_40;
  char *pcStack_3c;
  undefined4 uStack_38;
  uid_t uStack_34;
  pid_t pStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  
  pcVar6 = (char *)(param_1 + 0x1a9);
  piStack_48 = (int *)PTR____stack_chk_guard_0002044c;
  iStack_28 = *(int *)PTR____stack_chk_guard_0002044c;
  pcStack_3c = "com.apple.launchd.jobmanager-unknown";
  if (param_1 == 0) {
    pcVar6 = "com.apple.launchd.job-unknown";
  }
  else {
    pcStack_3c = (char *)(*(int *)(param_1 + 0xd8) + 0x268);
  }
  uStack_44 = *(undefined4 *)PTR_DAT_0002046c;
  pcStack_40 = pcVar6;
  uStack_38 = param_2;
  uStack_34 = _getuid();
  pStack_30 = _getpid();
  uStack_2c = 0;
  if (param_1 != 0) {
    uStack_2c = *(undefined4 *)(param_1 + 0x120);
  }
  if (*(int *)PTR__bootstrap_port_000204c0 == 0) {
    sVar2 = _strlen(param_4);
    iVar1 = -(sVar2 + 0xcb & 0xfffffffc);
    iVar5 = (int)aiStack_5c + iVar1 + 0x14;
    if (param_3 == 0) {
      *(char **)((int)aiStack_5c + iVar1 + 0x10) = param_4;
      *(char **)((int)aiStack_5c + iVar1 + 0xc) = pcVar6;
      *(char **)((int)aiStack_5c + iVar1 + 8) = "(%s) %s";
      ___snprintf_chk(iVar5,sVar2 + 200,0,0xffffffff);
    }
    else {
      pcVar3 = _strerror(param_3);
      *(char **)((int)aiStack_5c + iVar1) = "(%s) %s: %d: %s";
      *(char **)((int)aiStack_5c + iVar1 + 4) = pcVar6;
      *(char **)((int)aiStack_5c + iVar1 + 8) = param_4;
      *(int *)((int)aiStack_5c + iVar1 + 0xc) = param_3;
      *(char **)((int)aiStack_5c + iVar1 + 0x10) = pcVar3;
      ___snprintf_chk(iVar5,sVar2 + 200,0,0xffffffff);
    }
    if (param_1 == 0) {
      FUN_00017d14(&uStack_44,iVar5,param_5);
    }
    else {
      uVar4 = 0;
      if ((*(byte *)(param_1 + 0x1a0) & 1) != 0) {
        uVar4 = _setlogmask(0xff);
      }
      FUN_00017d14(&uStack_44,iVar5,param_5);
      if ((*(byte *)(param_1 + 0x1a0) & 1) != 0) {
        _setlogmask(uVar4);
      }
    }
  }
  else {
    __vproc_logv(param_2,param_3,param_4,param_5);
  }
  if (*piStack_48 != iStack_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



// ---- FUN_0000a8e8 @ 0000a8e8 ----

int FUN_0000a8e8(int param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  
  puVar1 = DAT_00020b4c;
  if (*DAT_00020b54 == param_1) {
    if (*DAT_00020b4c == param_2) {
      iVar2 = FUN_000062a4(param_2);
      if (iVar2 != 0) {
        __os_assumes_log_ctx(&FUN_000085c4_1,param_1,iVar2,0);
        __os_avoid_tail_call();
      }
      *puVar1 = 0;
      goto LAB_0000a938;
    }
    iVar2 = *(int *)(&DAT_00020dac + (param_2 >> 6 & 0x7c));
    while (iVar4 = iVar2, iVar4 != 0) {
      uVar3 = *(uint *)(iVar4 + 0x24);
      iVar2 = *(int *)(iVar4 + 0x10);
      bVar5 = uVar3 == param_2;
      if (bVar5) {
        uVar3 = (uint)*(byte *)(iVar4 + 0x28);
      }
      if (bVar5 && (uVar3 & 4) == 0) {
        FUN_00008db8(*(undefined4 *)(iVar4 + 0x1c),iVar4,1);
      }
    }
  }
  iVar2 = *(int *)(param_1 + 0x10);
  while (iVar2 != 0) {
    iVar4 = *(int *)(iVar2 + 0xc);
    FUN_0000a8e8(iVar2,param_2);
    iVar2 = iVar4;
  }
  if (*(uint *)(param_1 + 0x208) != param_2) {
    return param_1;
  }
  FUN_00007ab4(param_1,7,"Request port died: %i",param_2 >> 8);
LAB_0000a938:
  iVar2 = FUN_0000793c(param_1);
  return iVar2;
}



// ---- FUN_0000a9ac @ 0000a9ac ----

void FUN_0000a9ac(int param_1)

{
  undefined *puVar1;
  uint uVar2;
  uint uVar3;
  mach_msg_return_t mVar4;
  undefined4 uVar5;
  uint extraout_r1;
  undefined4 extraout_r1_00;
  int iVar6;
  bool bVar7;
  longlong lVar8;
  undefined1 auStack_7c8 [620];
  mach_msg_header_t amStack_55c [55];
  int iStack_24;
  
  puVar1 = PTR____stack_chk_guard_0002044c;
  iStack_24 = *(int *)PTR____stack_chk_guard_0002044c;
  uVar2 = *(uint *)(param_1 + 0x28) >> 10;
  if ((*(uint *)(param_1 + 0x28) & 0x200) == 0) {
    uVar5 = *(undefined4 *)(param_1 + 0x1c);
    if ((uVar2 & 1) == 0) {
      __os_assumes_log_ctx(&FUN_000075d0_1,uVar5,0,0);
      __os_avoid_tail_call();
      goto LAB_0000aa92;
    }
  }
  else {
    uVar5 = *(undefined4 *)(param_1 + 0x1c);
  }
  FUN_000075a8(uVar5,6,"Draining %s...",param_1 + 0x2c);
  do {
    uVar3 = *(uint *)(param_1 + 0x1c);
    bVar7 = *(int *)(uVar3 + 0x104) == 0;
    if (bVar7) {
      uVar3 = (uint)*(byte *)(uVar3 + 0x1a2);
    }
    if (bVar7 && (uVar3 & 8) == 0) {
      mVar4 = _mach_msg(amStack_55c,0x102,0,0x538,*(mach_port_name_t *)(param_1 + 0x24),0,0);
      lVar8 = CONCAT44(0x10004004,mVar4);
      if (mVar4 == 0x10004004) {
        FUN_00017c94(4,"Tried to receive message that was larger than %lu bytes",0x538);
        lVar8 = CONCAT44(extraout_r1_00,0x10004004);
      }
      else if (mVar4 == 0) {
        _mach_msg_destroy(amStack_55c);
        lVar8 = (ulonglong)extraout_r1 << 0x20;
      }
    }
    else {
      lVar8 = FUN_00006684(*(undefined4 *)(param_1 + 0x24),0x538,0x26c,amStack_55c,auStack_7c8,0);
    }
    iVar6 = (int)((ulonglong)lVar8 >> 0x20);
    bVar7 = (uVar2 & 1) != 0;
    if (bVar7) {
      iVar6 = 0x10004003;
    }
  } while (bVar7 && (int)lVar8 != iVar6);
LAB_0000aa92:
  if (*(int *)puVar1 != iStack_24) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



// ---- FUN_0000aad0 @ 0000aad0 ----

void FUN_0000aad0(int param_1)

{
  *(byte *)(param_1 + 0x1a1) = *(byte *)(param_1 + 0x1a1) | 4;
  return;
}



// ---- FUN_0000aae0 @ 0000aae0 ----

uint FUN_0000aae0(int param_1)

{
  return (*(byte *)(param_1 + 0x1a5) & 0x10) >> 4;
}



// ---- FUN_0000aaec @ 0000aaec ----

undefined4 FUN_0000aaec(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  kern_return_t kVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  puVar1 = DAT_00020b54;
  piVar2 = (int *)(&DAT_00020dac + (param_1 >> 6 & 0x7c));
  while( true ) {
    iVar6 = *piVar2;
    if (iVar6 == 0) {
      FUN_00017c94(4,"Could not find MachService to match receive right: 0x%x");
      return 0;
    }
    if (((*(byte *)(iVar6 + 0x28) & 4) != 0) && (*(uint *)(iVar6 + 0x24) == param_1)) break;
    piVar2 = (int *)(iVar6 + 0x10);
  }
  iVar7 = *(int *)(iVar6 + 0x1c);
  FUN_00007ab4(*DAT_00020b54,7,"Receive right returned to us: %s",iVar6 + 0x2c);
  if ((*(byte *)(iVar6 + 0x29) & 6) != 0) {
    if ((*(byte *)(iVar7 + 0x1a4) & 0xc0) == 0xc0) {
      FUN_000075a8(iVar7,7,"Job has crashed. Draining port...");
      FUN_0000a9ac(iVar6);
    }
    else if (*(byte *)(iVar7 + 0x1a4) < 0x40) {
      FUN_000075a8(iVar7,7,"Job\'s exit status is still unknown. Deferring drain.");
    }
  }
  uVar3 = *(uint *)(iVar6 + 0x28);
  *(uint *)(iVar6 + 0x28) = uVar3 & 0xfffffffe;
  if ((uVar3 & 0x100) == 0) {
    if ((uVar3 & 2) != 0) {
      FUN_0000ac20(iVar7,iVar6);
    }
  }
  else {
    FUN_00008db8(iVar7,iVar6,0);
  }
  kVar4 = _mach_port_set_attributes
                    (*(ipc_space_t *)PTR__mach_task_self__0002049c,
                     *(mach_port_name_t *)(iVar6 + 0x24),4,(mach_port_info_t)0x0,0);
  if (kVar4 != 0) {
    __os_assumes_log_ctx(&FUN_000075d0_1,iVar7,kVar4,0);
    __os_avoid_tail_call();
  }
  FUN_0000ad10(iVar7,iVar6);
  FUN_00007ad4(iVar7,0);
  uVar5 = FUN_000085e0(*puVar1);
  *puVar1 = uVar5;
  return 1;
}



// ---- FUN_0000ac20 @ 0000ac20 ----

void FUN_0000ac20(undefined4 param_1,int param_2)

{
  int *piVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  uVar3 = 0;
  piVar1 = (int *)(param_2 + 0x10);
  if (*piVar1 != 0) {
    *(undefined4 *)(*piVar1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
    uVar3 = *(undefined4 *)(param_2 + 0x10);
  }
  **(undefined4 **)(param_2 + 0x14) = uVar3;
  puVar2 = (uint *)(param_2 + 0x24);
  iVar4 = FUN_00006524(*puVar2);
  if (iVar4 != 0) {
    __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar4,0);
    __os_avoid_tail_call();
  }
  iVar4 = FUN_000062a4(*puVar2);
  if (iVar4 != 0) {
    __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar4,0);
    __os_avoid_tail_call();
  }
  *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + 1;
  iVar4 = FUN_00005014(puVar2);
  if (iVar4 != 0) {
    __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar4,0);
    __os_avoid_tail_call();
  }
  iVar4 = FUN_0000503c(*puVar2);
  if (iVar4 != 0) {
    __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar4,0);
    __os_avoid_tail_call();
  }
  uVar5 = *puVar2;
  uVar6 = (uVar5 & 0x1fff) >> 8;
  iVar4 = *(int *)(&DAT_00020dac + uVar6 * 4);
  *piVar1 = iVar4;
  if (iVar4 != 0) {
    *(int **)(*(int *)(&DAT_00020dac + uVar6 * 4) + 0x14) = piVar1;
    uVar5 = *puVar2;
  }
  *(int *)(&DAT_00020dac + (uVar5 >> 6 & 0x7c)) = param_2;
  *(undefined **)(param_2 + 0x14) = &DAT_00020dac + (*puVar2 >> 6 & 0x7c);
  return;
}



// ---- FUN_0000ad10 @ 0000ad10 ----

void FUN_0000ad10(int param_1,int param_2)

{
  char *pcVar1;
  kern_return_t kVar2;
  char *pcVar3;
  undefined4 extraout_r3;
  char *pcVar4;
  uint local_18;
  
  local_18 = 0;
  pcVar4 = *(char **)(param_1 + 0xe4);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = (char *)**(undefined4 **)(param_1 + 0xe0);
  }
  pcVar1 = _strrchr(pcVar4,0x2f);
  pcVar3 = pcVar1 + 1;
  if (pcVar1 == (char *)0x0) {
    pcVar3 = pcVar4;
  }
  _strncpy((char *)&local_18,pcVar3,4);
  local_18 = local_18 << 0x18 | (local_18 >> 8 & 0xff) << 0x10 | (local_18 >> 0x10 & 0xff) << 8 |
             local_18 >> 0x18;
  kVar2 = _mach_port_set_context
                    (*(ipc_space_t *)PTR__mach_task_self__0002049c,
                     *(mach_port_name_t *)(param_2 + 0x24),CONCAT44(extraout_r3,local_18));
  if (kVar2 != 0) {
    __os_assumes_log_ctx(&FUN_000075d0_1,param_1,kVar2,0);
    __os_avoid_tail_call();
  }
  return;
}



// ---- FUN_0000ad80 @ 0000ad80 ----

void FUN_0000ad80(int param_1)

{
  int iVar1;
  
  *(byte *)(param_1 + 0x1a0) = *(byte *)(param_1 + 0x1a0) & 0xdf;
  iVar1 = FUN_00006524(*(undefined4 *)(param_1 + 0xc4));
  if (iVar1 != 0) {
    __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar1,0);
    __os_avoid_tail_call();
  }
  *(undefined4 *)(param_1 + 0xc4) = 0;
  FUN_000075a8(param_1,7,"No more senders on privileged Mach bootstrap port");
  FUN_00007ad4(param_1,0);
  return;
}



// ---- FUN_0000add8 @ 0000add8 ----

void FUN_0000add8(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x10);
  while (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 0xc);
    FUN_0000add8();
  }
  iVar1 = *(int *)(param_1 + 0x14);
  if (*(int *)(param_1 + 0x14) == 0) {
    return;
  }
  do {
    iVar2 = *(int *)(iVar1 + 4);
    if (*(int *)(iVar1 + 0x68) != 0) {
      FUN_00007ad4(iVar1,0);
    }
    iVar1 = iVar2;
  } while (iVar2 != 0);
  return;
}



// ---- FUN_0000ae0c @ 0000ae0c ----

undefined4
FUN_0000ae0c(int param_1,undefined4 param_2,uid_t param_3,int param_4,undefined4 *param_5)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uid_t uVar5;
  void *pvVar6;
  int iVar7;
  char *pcVar8;
  uid_t uVar9;
  
  piVar1 = (int *)FUN_00006808();
  uVar2 = 0x451;
  if ((param_1 != 0) && (uVar2 = 0x44c, (*(byte *)(param_1 + 0x1a4) & 4) == 0)) {
    puVar3 = (undefined4 *)FUN_0000afb0(param_2);
    uVar2 = 0x451;
    if (puVar3 != (undefined4 *)0x0) {
      iVar4 = _sandbox_check(piVar1[4],"job-creation",1,*puVar3);
      _free(puVar3);
      uVar2 = 0x44c;
      if (iVar4 < 1) {
        FUN_000075a8(param_1,7,"Server create attempt: %s",param_2);
        if ((*PTR_DAT_000204a0 & 1) == 0) {
          uVar5 = _getuid();
          uVar9 = 0;
          if (uVar5 != param_3) {
            uVar9 = _getuid();
            FUN_000075a8(param_1,4,
                         "Server create: \"%s\": As UID %d, we will not be able to switch to UID %d"
                         ,param_2,uVar9,param_3);
            uVar9 = 0;
          }
        }
        else if ((*piVar1 != 0) || (uVar9 = param_3, piVar1[1] != 0)) {
          FUN_000075a8(param_1,4,"Server create attempt moved to per-user launchd: %s",param_2);
          return 1099;
        }
        pvVar6 = (void *)FUN_0000afb0(param_2);
        uVar2 = 0x451;
        if (pvVar6 != (void *)0x0) {
          iVar4 = FUN_00012414(*(undefined4 *)(param_1 + 0xd8),0xffffffff,0,pvVar6);
          _free(pvVar6);
          uVar2 = 0x451;
          if (iVar4 != 0) {
            *(uid_t *)(iVar4 + 0xd4) = uVar9;
            *(byte *)(iVar4 + 0x1a1) = (byte)((ushort)*(undefined2 *)(iVar4 + 0x1a0) >> 8) | 8;
            *(byte *)(iVar4 + 0x1a4) = *(byte *)(iVar4 + 0x1a4) | 1;
            *(byte *)(iVar4 + 0x1a0) =
                 (byte)*(undefined2 *)(iVar4 + 0x1a0) & 0xdd | (param_4 != 0) << 1 | 0x20;
            iVar7 = FUN_0000dc24(iVar4);
            if (iVar7 == 0) {
              FUN_00008850(iVar4);
              uVar2 = 0x451;
            }
            else {
              pcVar8 = "";
              if (param_4 != 0) {
                pcVar8 = " on-demand";
              }
              FUN_000075a8(iVar4,6,"Legacy%s server created",pcVar8);
              *param_5 = *(undefined4 *)(iVar4 + 0xc4);
              uVar2 = 0;
            }
          }
        }
      }
    }
  }
  return uVar2;
}



// ---- FUN_0000afb0 @ 0000afb0 ----

void FUN_0000afb0(char *param_1)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  size_t sVar6;
  undefined4 *puVar7;
  char cVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int *piVar11;
  int *piVar12;
  char cVar13;
  char *pcVar14;
  char *pcVar15;
  uint local_5a0;
  undefined4 local_59c [100];
  int aiStack_40c [250];
  int iStack_24;
  
  puVar3 = PTR___DefaultRuneLocale_000204b4;
  puVar2 = PTR____stack_chk_guard_0002044c;
  iStack_24 = *(int *)PTR____stack_chk_guard_0002044c;
  cVar8 = *param_1;
  if (cVar8 == '\0') {
    local_59c[0] = 0;
  }
  else {
    piVar12 = aiStack_40c;
    local_5a0 = 0;
    pcVar15 = param_1;
    do {
      while( true ) {
        iVar4 = (int)cVar8;
        if (iVar4 < 0) {
          iVar4 = ___maskrune(iVar4,0x4000);
          uVar5 = 0;
          if (iVar4 != 0) {
            uVar5 = 1;
          }
        }
        else {
          uVar5 = (*(uint *)(puVar3 + iVar4 * 4 + 0x34) & 0x7fff) >> 0xe;
        }
        if (uVar5 == 0) break;
        pcVar15 = pcVar15 + 1;
        cVar8 = *pcVar15;
      }
      cVar8 = *pcVar15;
      pcVar14 = pcVar15 + 1;
      cVar13 = cVar8;
      if (cVar8 != '\"') {
        cVar13 = '\0';
        pcVar14 = pcVar15;
      }
      if (local_5a0 < 100) {
        local_59c[local_5a0] = piVar12;
        local_5a0 = local_5a0 + 1;
      }
      piVar11 = piVar12;
      pcVar15 = pcVar14;
      while (cVar1 = *pcVar15, cVar1 != '\0') {
        if (cVar8 == '\"') {
          if (cVar1 == cVar13) break;
        }
        else {
          if (cVar1 < '\0') {
            iVar4 = ___maskrune((int)cVar1,0x4000);
            uVar5 = 0;
            if (iVar4 != 0) {
              uVar5 = 1;
            }
          }
          else {
            uVar5 = (*(uint *)(puVar3 + cVar1 * 4 + 0x34) & 0x7fff) >> 0xe;
          }
          if (uVar5 != 0) break;
        }
        if (&iStack_24 <= piVar11) break;
        pcVar14 = pcVar15 + 1;
        if (*pcVar15 != '\\') {
          pcVar14 = pcVar15;
        }
        piVar12 = (int *)((int)piVar11 + 1);
        *(char *)piVar11 = *pcVar14;
        piVar11 = piVar12;
        pcVar15 = pcVar14;
        if (*pcVar14 != '\0') {
          pcVar15 = pcVar14 + 1;
        }
      }
      piVar12 = (int *)((int)piVar11 + 1);
      *(char *)piVar11 = '\0';
      cVar8 = *pcVar15;
    } while (cVar8 != '\0');
    local_59c[local_5a0] = 0;
    if (local_5a0 != 0) {
      sVar6 = _strlen(param_1);
      puVar7 = _malloc(sVar6 + local_5a0 * 4 + 5);
      if (puVar7 == (undefined4 *)0x0) {
        piVar12 = ___error();
        if (*piVar12 != 0) {
          __os_assumes_log(*piVar12,0);
          __os_avoid_tail_call();
        }
      }
      else {
        puVar10 = local_59c;
        pcVar15 = (char *)(puVar7 + local_5a0 + 1);
        puVar9 = puVar7;
        uVar5 = local_5a0;
        do {
          pcVar14 = (char *)*puVar10;
          _strcpy(pcVar15,pcVar14);
          *puVar9 = pcVar15;
          sVar6 = _strlen(pcVar14);
          uVar5 = uVar5 - 1;
          pcVar15 = pcVar15 + sVar6 + 1;
          puVar10 = puVar10 + 1;
          puVar9 = puVar9 + 1;
        } while (uVar5 != 0);
        puVar7[local_5a0] = 0;
      }
    }
  }
  if (*(int *)puVar2 != iStack_24) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(*(int *)puVar2);
  }
  return;
}



// ---- FUN_0000b148 @ 0000b148 ----

undefined4 FUN_0000b148(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  uid_t *puVar2;
  uid_t uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  uid_t uVar8;
  undefined4 uVar9;
  
  puVar2 = (uid_t *)FUN_00006808();
  if (param_1 == 0) {
    return 0x451;
  }
  uVar8 = *puVar2;
  if ((uVar8 == 0) || (uVar3 = _getuid(), uVar8 == uVar3)) {
    if ((*(ushort *)(param_1 + 0x1a4) & 4) == 0) goto LAB_0000b196;
    uVar1 = *(ushort *)(param_1 + 0x1a4) >> 8;
  }
  else {
    uVar1 = (ushort)*(byte *)(param_1 + 0x1a5);
  }
  if ((uVar1 & 0x10) == 0) {
    return 0x44c;
  }
LAB_0000b196:
  iVar4 = _sandbox_check(puVar2[4],"job-creation",0);
  uVar9 = 0x44c;
  if (iVar4 < 1) {
    iVar4 = FUN_0000a3a4(0,param_3);
    uVar9 = 0x44e;
    if (iVar4 != 0) {
      if ((*(byte *)(param_1 + 0x1a5) & 0x10) != 0) {
        if (*(char **)(param_1 + 0xf0) == (char *)0x0) {
          return 0x44c;
        }
        if (*(char **)(iVar4 + 0xf0) == (char *)0x0) {
          return 0x44c;
        }
        iVar5 = _strcmp(*(char **)(param_1 + 0xf0),*(char **)(iVar4 + 0xf0));
        if (iVar5 != 0) {
          return 0x44c;
        }
      }
      iVar5 = *(int *)(iVar4 + 0x120);
      if (param_4 == 0x4141504c) {
        uVar9 = 0x44c;
        if ((*(byte *)(iVar4 + 0x1a1) & 2) == 0) {
          FUN_00008850(iVar4);
          uVar9 = 0;
          if (iVar5 != 0) {
            FUN_000075a8(param_1,7,"Blocking MIG return of job_remove(): %s",iVar4 + 0x1a9);
            puVar6 = _malloc(8);
            if (puVar6 == (undefined4 *)0x0) {
              __os_assumes_log_ctx(&FUN_000075d0_1,iVar4,0,0);
              __os_avoid_tail_call();
              __os_assumes_log_ctx(&FUN_000075d0_1,iVar4,0,0);
              __os_avoid_tail_call();
              uVar9 = 0xfffffecf;
            }
            else {
              uVar9 = 0xfffffecf;
              puVar6[1] = param_2;
              *puVar6 = *(undefined4 *)(iVar4 + 0x6c);
              *(undefined4 **)(iVar4 + 0x6c) = puVar6;
            }
          }
        }
      }
      else {
        uVar9 = 0;
        if (iVar5 != 0) {
          iVar4 = FUN_0000735c(iVar5,param_4);
          uVar9 = 0;
          if (iVar4 == -1) {
            piVar7 = ___error();
            uVar9 = 0;
            __os_assumes_log_ctx(&FUN_000075d0_1,param_1,*piVar7,0);
            __os_avoid_tail_call();
          }
        }
      }
    }
  }
  return uVar9;
}



// ---- FUN_0000b2bc @ 0000b2bc ----

undefined4 FUN_0000b2bc(int param_1,void *param_2,vm_size_t param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  vm_size_t vVar4;
  void *pvVar5;
  size_t sVar6;
  int iVar7;
  
  puVar1 = (undefined4 *)FUN_00006808();
  uVar2 = 0x451;
  if (param_1 != 0) {
    if ((*(byte *)(param_1 + 0x1a3) & 0x40) != 0) {
      uVar3 = *puVar1;
      uVar2 = puVar1[2];
      if (param_2 != (void *)0x0) {
        pvVar5 = param_2;
        for (vVar4 = param_3; vVar4 != 0; vVar4 = vVar4 - puVar1[0x12]) {
          sVar6 = *(size_t *)((int)pvVar5 + 0x48);
          iVar7 = *(int *)((int)pvVar5 + 0x4c);
          if (iVar7 != 0 || vVar4 < sVar6) break;
          if (sVar6 == 0 && iVar7 == 0) {
            FUN_00017c94(4,
                         "Encountered a log message of size 0 with %u bytes left in forwarded data. Ignoring remaining messages."
                        );
            break;
          }
          puVar1 = _malloc(sVar6);
          if (puVar1 == (undefined4 *)0x0) {
            FUN_00017c94(4,
                         "Failed to allocate %llu bytes for log message with %u bytes left in forwarded data. Ignoring remaining messages."
                         ,sVar6,iVar7,vVar4);
            break;
          }
          _memcpy(puVar1,pvVar5,sVar6);
          puVar1[6] = uVar3;
          puVar1[7] = uVar2;
          puVar1[10] = puVar1[10] + (int)puVar1;
          puVar1[0xc] = puVar1[0xc] + (int)puVar1;
          puVar1[0x10] = puVar1[0x10] + (int)puVar1;
          puVar1[0xe] = puVar1[0xe] + (int)puVar1;
          *puVar1 = 0;
          *DAT_00020b6c = puVar1;
          DAT_00020e70 = DAT_00020e70 + puVar1[0x12];
          DAT_00020e6c = DAT_00020e6c + 1;
          pvVar5 = (void *)((int)pvVar5 + *(size_t *)((int)pvVar5 + 0x48));
          DAT_00020b6c = puVar1;
        }
        _mig_deallocate((vm_address_t)param_2,param_3);
      }
      return 0;
    }
    __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0);
    __os_avoid_tail_call();
    uVar2 = 0x44c;
  }
  return uVar2;
}



// ---- FUN_0000b30c @ 0000b30c ----

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0000b30c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  piVar2 = (int *)FUN_00006808();
  piVar1 = DAT_00020b70;
  uVar3 = 0x451;
  if ((param_1 == 0) || (uVar3 = 0x44c, *piVar2 != 0)) {
    return uVar3;
  }
  if (*DAT_00020b70 != 0) {
    __os_assumes_log(*DAT_00020b70,0);
    __os_avoid_tail_call();
  }
  if ((DAT_00020e6c != 0) && ((*PTR_DAT_000204f4 & 1) == 0)) {
    uVar3 = FUN_00018314(param_3,param_4);
    return uVar3;
  }
  *piVar1 = param_2;
  iVar4 = FUN_000061ec(param_2,0x48);
  if (iVar4 != 0) {
    __os_assumes_log(iVar4,0);
    __os_avoid_tail_call();
  }
  return 0xfffffecf;
}



// ---- FUN_0000b34c @ 0000b34c ----

undefined4
FUN_0000b34c(int param_1,int param_2,int param_3,vm_address_t param_4,vm_size_t param_5,
            vm_address_t *param_6,vm_size_t *param_7)

{
  uid_t *puVar1;
  uid_t uVar2;
  int iVar3;
  char *pcVar4;
  launch_data_t p_Var5;
  uid_t unaff_r10;
  bool bVar6;
  undefined4 local_24;
  
  local_24 = 0;
  puVar1 = (uid_t *)FUN_00006808();
  if (param_1 == 0) {
    return 0x451;
  }
  if (param_2 == 0) {
LAB_0000b3c6:
    pcVar4 = "Getting";
    if (param_2 != 0) {
      pcVar4 = "Setting";
    }
  }
  else {
    bVar6 = puVar1[4] != *(uid_t *)(param_1 + 0x120);
    if (bVar6) {
      unaff_r10 = *puVar1;
    }
    if ((bVar6 && unaff_r10 != 0) && (uVar2 = _getuid(), unaff_r10 != uVar2)) {
      return 0x44c;
    }
    if (param_3 == 0) goto LAB_0000b3c6;
    pcVar4 = "Swapping";
    if (param_2 != param_3) goto LAB_0000b3ac;
  }
  if (param_2 == 0) {
    param_2 = param_3;
  }
  FUN_000075a8(param_1,7,"%s key: %u",pcVar4,param_2);
  *param_7 = 0x1400000;
  _mig_allocate(param_6,0x1400000);
  if (*param_6 == 0) {
LAB_0000b3ac:
    __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0);
    __os_avoid_tail_call();
    return 1;
  }
  FUN_00017c00(0x22000020);
  if ((param_5 != 0) && (iVar3 = _launch_data_unpack(param_4,param_5,0,0,&local_24,0), iVar3 == 0))
  goto LAB_0000b43e;
  p_Var5 = (launch_data_t)0x0;
  if (0x17 < param_3) {
    if (param_3 != 0x18) goto LAB_0000b47c;
    pcVar4 = (char *)FUN_00004778(0,"overrides.plist");
    if (pcVar4 != (char *)0x0) {
      p_Var5 = _launch_data_new_string(pcVar4);
      if (p_Var5 != (launch_data_t)0x0) {
        _free(pcVar4);
        goto LAB_0000b4c4;
      }
      __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0);
      __os_avoid_tail_call();
    }
    _free(pcVar4);
    p_Var5 = (launch_data_t)0x0;
    goto LAB_0000b47c;
  }
  if (param_3 < 6) {
    if (param_3 != 0) goto LAB_0000b47c;
    _mig_deallocate(*param_6,*param_7);
    *param_6 = 0;
    *param_7 = 0;
    goto LAB_0000b56e;
  }
  if (param_3 == 6) {
    p_Var5 = _launch_data_new_string((char *)(*(int *)(param_1 + 0xd8) + 0x268));
    if (p_Var5 == (launch_data_t)0x0) goto LAB_0000b43e;
LAB_0000b4c4:
    iVar3 = _launch_data_pack(p_Var5,*param_6,*param_7,0,0);
    if (iVar3 != 0) {
      _launch_data_free(p_Var5);
LAB_0000b56e:
      _mig_deallocate(param_4,param_5);
      return 0;
    }
  }
  else {
    if (param_3 == 0xb) {
      p_Var5 = _launch_data_alloc(LAUNCH_DATA_DICTIONARY);
      if (p_Var5 != (launch_data_t)0x0) {
        FUN_0000b580(*(undefined4 *)(param_1 + 0xd8),p_Var5);
LAB_0000b4ba:
        FUN_00017c00(0x2200001c);
        goto LAB_0000b4c4;
      }
    }
    else {
      if (param_3 != 0xc) goto LAB_0000b47c;
      p_Var5 = (launch_data_t)FUN_0000a608();
      if (p_Var5 != (launch_data_t)0x0) {
        FUN_00017678(p_Var5);
        goto LAB_0000b4ba;
      }
    }
LAB_0000b43e:
    p_Var5 = (launch_data_t)0x0;
  }
  __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0);
  __os_avoid_tail_call();
LAB_0000b47c:
  _mig_deallocate(param_4,param_5);
  if (*param_6 != 0) {
    _mig_deallocate(*param_6,*param_7);
  }
  if (p_Var5 == (launch_data_t)0x0) {
    return 1;
  }
  _launch_data_free(p_Var5);
  return 1;
}



// ---- FUN_0000b580 @ 0000b580 ----

void FUN_0000b580(int param_1,launch_data_t param_2)

{
  int *piVar1;
  undefined *puVar2;
  char *pcVar3;
  launch_data_t p_Var4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  char acStack_424 [1024];
  int iStack_24;
  
  puVar2 = PTR____stack_chk_guard_0002044c;
  iStack_24 = *(int *)PTR____stack_chk_guard_0002044c;
  if (*(int *)(param_1 + 0x20c) == 0) {
    if (**(int **)PTR__environ_00020458 != 0) {
      piVar1 = *(int **)PTR__environ_00020458;
      do {
        piVar6 = piVar1 + 1;
        p_Var4 = _launch_data_alloc(LAUNCH_DATA_STRING);
        pcVar3 = _strchr((char *)*piVar1,0x3d);
        _launch_data_set_string(p_Var4,pcVar3 + 1);
        _strncpy(acStack_424,(char *)*piVar1,0x400);
        pcVar3 = _strchr(acStack_424,0x3d);
        *pcVar3 = '\0';
        _launch_data_dict_insert(param_2,p_Var4,acStack_424);
        piVar1 = piVar6;
      } while (*piVar6 != 0);
    }
  }
  else {
    FUN_0000b580(*(int *)(param_1 + 0x20c),param_2);
  }
  for (iVar5 = *(int *)(param_1 + 0x14); iVar5 != 0; iVar5 = *(int *)(iVar5 + 4)) {
    for (puVar7 = *(undefined4 **)(iVar5 + 0x58); puVar7 != (undefined4 *)0x0;
        puVar7 = (undefined4 *)*puVar7) {
      p_Var4 = _launch_data_new_string((char *)puVar7[1]);
      if (p_Var4 != (launch_data_t)0x0) {
        _launch_data_dict_insert(param_2,p_Var4,(char *)(puVar7 + 2));
      }
    }
  }
  if (*(int *)puVar2 != iStack_24) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



// ---- FUN_0000b658 @ 0000b658 ----

undefined4 FUN_0000b658(int param_1,int param_2,int param_3,uint param_4,int param_5,uint *param_6)

{
  byte bVar1;
  mode_t mVar2;
  int *piVar3;
  uint *puVar4;
  uid_t uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  uint *puVar10;
  undefined4 uVar11;
  int *piVar12;
  bool bVar13;
  undefined4 local_24;
  
  piVar3 = (int *)FUN_00006808();
  if (param_1 == 0) {
    return 0x451;
  }
  if (param_2 != 0) {
    bVar13 = piVar3[4] != *(int *)(param_1 + 0x120);
    puVar10 = param_6;
    if (bVar13) {
      puVar10 = (uint *)*piVar3;
    }
    if ((bVar13 && puVar10 != (uint *)0x0) && (puVar4 = (uint *)_getuid(), puVar10 != puVar4)) {
      return 0x44c;
    }
    if (param_3 == 0) goto LAB_0000b6e6;
    pcVar9 = "Swapping";
    if (param_2 == param_3) goto LAB_0000b700;
    goto LAB_0000b6cc;
  }
LAB_0000b6e6:
  pcVar9 = "Getting";
  if (param_2 != 0) {
    pcVar9 = "Setting";
  }
LAB_0000b700:
  iVar8 = param_3;
  if (param_2 != 0) {
    iVar8 = param_2;
  }
  FUN_000075a8(param_1,7,"%s key: %u",pcVar9,iVar8);
  uVar11 = 1;
  switch(param_3) {
  case 0:
    uVar11 = 0;
    *param_6 = 0;
    param_6[1] = 0;
    break;
  case 1:
    uVar6 = *(uint *)(param_1 + 0x124);
    goto LAB_0000b764;
  case 3:
    uVar5 = _getuid();
    uVar11 = 0;
    *param_6 = uVar5;
    param_6[1] = 0;
    break;
  case 4:
    uVar6 = _getpid();
LAB_0000b764:
    uVar11 = 0;
    *param_6 = uVar6;
    param_6[1] = (int)uVar6 >> 0x1f;
    break;
  case 5:
    bVar1 = *(byte *)(param_1 + 0x1a1);
    goto LAB_0000b788;
  case 7:
    bVar1 = *(byte *)(param_1 + 0x1a0);
LAB_0000b788:
    uVar11 = 0;
    param_6[1] = 0;
    *param_6 = (bVar1 & 3) >> 1 ^ 1;
    break;
  case 8:
    uVar11 = 0;
    *param_6 = *(uint *)(param_1 + 0x168);
    param_6[1] = 0;
    break;
  case 9:
    uVar11 = 0;
    *param_6 = *(uint *)(param_1 + 0x148);
    param_6[1] = 0;
    break;
  case 10:
    uVar11 = 0;
    *param_6 = *(uint *)(param_1 + 0x14c);
    param_6[1] = 0;
    break;
  case 0xd:
    uVar6 = FUN_00017c84(0xff);
    *param_6 = uVar6;
    param_6[1] = (int)uVar6 >> 0x1f;
    FUN_00017c84();
    uVar11 = 0;
    break;
  case 0xe:
    uVar11 = 0;
    mVar2 = _umask(0);
    *param_6 = (uint)mVar2;
    param_6[1] = 0;
    _umask(mVar2);
    break;
  case 0xf:
    uVar11 = 0;
    *param_6 = *(byte *)(param_1 + 0x1a4) & 1;
    param_6[1] = 0;
    break;
  case 0x10:
    FUN_000075a8(param_1,7,"Reading EnableTransactions value.");
    bVar1 = *(byte *)(param_1 + 0x1a4);
    uVar11 = 0;
    param_6[1] = 0;
    *param_6 = (bVar1 & 0xf) >> 3;
    break;
  case 0x12:
    bVar1 = *(byte *)(param_1 + 0x1a2);
    uVar11 = 0;
    param_6[1] = 0;
    *param_6 = (bVar1 & 3) >> 1;
    break;
  case 0x1a:
    bVar1 = *(byte *)(param_1 + 0x1a5);
    uVar11 = 0;
    param_6[1] = 0;
    *param_6 = (bVar1 & 0x1f) >> 4;
  }
  switch(param_2) {
  case 0:
    return uVar11;
  case 1:
    break;
  case 2:
    pcVar9 = "false";
    if (param_4 != 0 || param_5 != 0) {
      pcVar9 = "true";
    }
    FUN_000075a8(param_1,7,"Job has set global on-demand mode to: %s",pcVar9,iVar8);
    uVar11 = FUN_00009cec(param_1,param_4 != 0 || param_5 != 0);
    return uVar11;
  case 3:
    break;
  case 4:
    break;
  case 5:
    break;
  case 6:
    break;
  case 7:
    *(byte *)(param_1 + 0x1a0) =
         *(byte *)(param_1 + 0x1a0) & 0xfd | (param_4 == 0 && param_5 == 0) << 1;
    return uVar11;
  case 8:
    if (param_5 != 0) {
      return 1;
    }
    piVar3 = (int *)(param_1 + 0x168);
    if (param_4 == 0) {
      if (*(int *)(param_1 + 0x168) == 0) {
        return uVar11;
      }
      iVar8 = FUN_00004e94(piVar3,0xfffffff9,2,0,0,0);
      if (iVar8 == -1) {
        piVar12 = ___error();
        __os_assumes_log_ctx(&FUN_000075d0_1,param_1,*piVar12,0);
        __os_avoid_tail_call();
      }
      if (*piVar3 != 0) {
        FUN_00006a24();
      }
      *piVar3 = 0;
      return uVar11;
    }
    if (*(int *)(param_1 + 0x168) == 0) {
      FUN_00006a10();
    }
    *(uint *)(param_1 + 0x168) = param_4;
    iVar8 = FUN_00004e94(piVar3,0xfffffff9,1,1,param_4,param_1);
    if (iVar8 != -1) {
      return uVar11;
    }
    piVar3 = ___error();
    iVar8 = *piVar3;
    goto LAB_0000ba72;
  case 9:
    if (param_5 == 0) {
      *(uint *)(param_1 + 0x148) = param_4;
      return uVar11;
    }
    return 1;
  case 10:
    if (param_5 == 0) {
      *(uint *)(param_1 + 0x14c) = param_4;
      return uVar11;
    }
    return 1;
  case 0xb:
    break;
  case 0xc:
    break;
  case 0xd:
    if (param_5 == 0) {
      FUN_00017c84(param_4);
      return uVar11;
    }
    return 1;
  case 0xe:
    if (param_5 != 0 || 0xffff < param_4) {
      return 1;
    }
    iVar8 = _sandbox_check(piVar3[4],"job-creation",0);
    if (iVar8 < 1) {
      _umask((mode_t)param_4);
      return uVar11;
    }
    return 1;
  case 0xf:
    *(byte *)(param_1 + 0x1a4) = (param_4 != 0 || param_5 != 0) | *(byte *)(param_1 + 0x1a4) & 0xfe;
    return uVar11;
  case 0x10:
    return uVar11;
  case 0x11:
    if ((*(byte *)(param_1 + 0x1a3) & 0x10) != 0) {
      FUN_000075a8(param_1,7,"Unsetting weird bootstrap.",param_2,iVar8);
      iVar8 = FUN_00005064(*(undefined4 *)(*(int *)(param_1 + 0xd8) + 0x204),DAT_00020b50);
      if (iVar8 != 0) {
        __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar8,0);
        __os_avoid_tail_call();
      }
      *(byte *)(param_1 + 0x1a3) = *(byte *)(param_1 + 0x1a3) & 0xef;
      return uVar11;
    }
    goto LAB_0000ba64;
  case 0x12:
    *(byte *)(param_1 + 0x1a2) =
         *(byte *)(param_1 + 0x1a2) & 0xfb | (param_4 != 0 || param_5 != 0) << 2;
    return uVar11;
  case 0x13:
    break;
  case 0x14:
    break;
  case 0x15:
    break;
  case 0x16:
    if (((*PTR_DAT_000204a0 & 1) == 0) || (*piVar3 != 0)) goto LAB_0000b6cc;
    local_24 = 0;
    iVar8 = FUN_0000bc90(param_1,param_4,&local_24);
    if (iVar8 != 0) {
      piVar12 = (int *)(param_1 + 0x40);
      piVar3 = piVar12;
      do {
        piVar3 = (int *)*piVar3;
        if (piVar3 == (int *)0x0) {
          FUN_000075a8(param_1,6,"Job is suspending the per-user launchd for UID %lli.",param_4,
                       param_5);
          piVar3 = _calloc(0xc,1);
          if (piVar3 == (int *)0x0) {
            __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0);
            __os_avoid_tail_call();
            return 0x451;
          }
          if (*(int *)(iVar8 + 0x16c) == 0) {
            FUN_0000bed4(iVar8);
          }
          piVar3[2] = iVar8;
          *(int *)(iVar8 + 0x16c) = *(int *)(iVar8 + 0x16c) + 1;
          iVar7 = *piVar12;
          *piVar3 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 4) = piVar3;
          }
          *piVar12 = (int)piVar3;
          piVar3[1] = (int)piVar12;
          FUN_00007388(piVar3[2]);
          uVar6 = *(uint *)(iVar8 + 0x120);
          *param_6 = uVar6;
          param_6[1] = (int)uVar6 >> 0x1f;
          return uVar11;
        }
      } while (*(uint *)(piVar3[2] + 0xd4) != param_4 || param_5 != 0);
      FUN_000075a8(param_1,4,"Job tried to suspend per-user launchd for UID %lli twice.",param_4,
                   param_5);
      return uVar11;
    }
LAB_0000ba64:
    iVar8 = 0;
LAB_0000ba72:
    __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar8,0);
    __os_avoid_tail_call();
    return uVar11;
  case 0x17:
    if ((*PTR_DAT_000204a0 & 1) != 0) {
      piVar3 = (int *)(param_1 + 0x40);
      do {
        piVar3 = (int *)*piVar3;
        if (piVar3 == (int *)0x0) {
          __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0);
          __os_avoid_tail_call();
          FUN_000075a8(param_1,4,
                       "Job tried to resume per-user launchd for UID %lli that it did not suspend.",
                       param_4,param_5);
          return 0x44c;
        }
        iVar8 = piVar3[2];
      } while (*(uint *)(iVar8 + 0xd4) != param_4 || param_5 != 0);
      *(int *)(iVar8 + 0x16c) = *(int *)(iVar8 + 0x16c) + -1;
      iVar8 = 0;
      if (*piVar3 != 0) {
        *(int *)(*piVar3 + 4) = piVar3[1];
        iVar8 = *piVar3;
      }
      *(int *)piVar3[1] = iVar8;
      FUN_000075a8(param_1,6,"Job is resuming the per-user launchd for UID %lli.",param_4,param_5);
      if (*(int *)(piVar3[2] + 0x16c) == 0) {
        FUN_0000a724();
        FUN_00007ad4(piVar3[2],0);
        _free(piVar3);
        return uVar11;
      }
      return uVar11;
    }
LAB_0000b6cc:
    __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0);
    __os_avoid_tail_call();
  }
  return 1;
}



// ---- FUN_0000bc90 @ 0000bc90 ----

void FUN_0000bc90(undefined4 param_1,au_id_t param_2,undefined4 *param_3)

{
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  mach_port_name_t mVar4;
  au_asid_t aVar5;
  int iVar6;
  int *piVar7;
  undefined *puVar8;
  int iVar9;
  auditinfo_addr local_858;
  undefined1 auStack_824 [1024];
  undefined1 auStack_424 [1028];
  
  piVar2 = DAT_00020b54;
  puVar1 = PTR____stack_chk_guard_0002044c;
  iVar6 = *(int *)PTR____stack_chk_guard_0002044c;
  piVar7 = (int *)(*DAT_00020b54 + 0x14);
  puVar8 = PTR____stack_chk_guard_0002044c;
  while (iVar9 = *piVar7, iVar9 != 0) {
    if (((*(byte *)(iVar9 + 0x1a3) & 0x40) != 0) && (*(au_id_t *)(iVar9 + 0xd4) == param_2)) {
      iVar3 = *(int *)(iVar9 + 100);
      if (iVar3 != 0) {
        puVar8 = (undefined *)(uint)*(byte *)(iVar3 + 0x28);
      }
      if (iVar3 != 0 && ((uint)puVar8 & 0x20) != 0) {
        *param_3 = *(undefined4 *)(iVar3 + 0x24);
        FUN_000075a8(param_1,7,"Per user launchd job found for UID: %u",param_2);
        goto LAB_0000beb4;
      }
    }
    piVar7 = (int *)(iVar9 + 4);
  }
  FUN_000075a8(param_1,7,"Creating per user launchd job for UID: %u",param_2);
  ___sprintf_chk(auStack_824,0,0x400,"com.apple.launchd.peruser.%u",param_2);
  iVar9 = FUN_00012414(*piVar2,auStack_824,"/sbin/launchd",0);
  if (iVar9 != 0) {
    local_858.ai_mask.am_success = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_858.ai_mask.am_failure = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_858.ai_termid.at_port = *(dev_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_858.ai_termid.at_addr[3] = 0;
    local_858.ai_termid.at_type = 4;
    local_858.ai_asid = -1;
    local_858.ai_auid = param_2;
    local_858.ai_termid.at_addr[0] = local_858.ai_mask.am_success;
    local_858.ai_termid.at_addr[1] = local_858.ai_mask.am_failure;
    local_858.ai_termid.at_addr[2] = local_858.ai_termid.at_port;
    local_858.ai_flags._0_4_ = local_858.ai_mask.am_failure;
    local_858.ai_flags._4_4_ = local_858.ai_termid.at_port;
    iVar3 = _setaudit_addr(&local_858,0x30);
    if (iVar3 == 0) {
      FUN_000075a8(iVar9,7,"Created new security session for per-user launchd: %u",local_858.ai_asid
                  );
      mVar4 = _audit_session_self();
      *(mach_port_name_t *)(iVar9 + 0x188) = mVar4;
      if (mVar4 == 0) {
        __os_assumes_log_ctx(&FUN_000075d0_1,iVar9,0,0);
        __os_avoid_tail_call();
      }
      aVar5 = _audit_session_join(DAT_00020bb0);
      if (aVar5 == 0) {
        __os_assumes_log_ctx(&FUN_000075d0_1,iVar9,0,0);
        __os_avoid_tail_call();
      }
      *(au_asid_t *)(iVar9 + 0x18c) = local_858.ai_asid;
      *(au_id_t *)(iVar9 + 0xd4) = param_2;
      *(byte *)(iVar9 + 0x1a3) = *(byte *)(iVar9 + 0x1a3) | 0x40;
      *(byte *)(iVar9 + 0x1a4) = *(byte *)(iVar9 + 0x1a4) | 8;
      ___snprintf_chk(auStack_424,0x400,0,0x400,"/private/var/db/launchd.db/%s",auStack_824);
      FUN_000140c0(iVar9,param_2,auStack_424);
      ___snprintf_chk(auStack_424,0x400,0,0x400,"/private/var/log/%s",auStack_824);
      FUN_000140c0(iVar9,param_2,auStack_424);
      iVar3 = FUN_0000c87c(iVar9,auStack_824,param_3,0);
      if (iVar3 != 0) {
        *(uint *)(iVar3 + 0x28) = *(uint *)(iVar3 + 0x28) | 0x828;
        FUN_00007ad4(iVar9,0);
        goto LAB_0000beb4;
      }
    }
    else {
      FUN_000075a8(iVar9,4,"Could not set audit session!");
    }
    FUN_00008850(iVar9);
  }
LAB_0000beb4:
  if (*(int *)puVar1 != iVar6) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(*(int *)puVar1);
  }
  return;
}



// ---- FUN_0000bed4 @ 0000bed4 ----

void FUN_0000bed4(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  if ((*(byte *)(param_1 + 0x1a2) & 0x40) == 0) {
    FUN_000075a8(param_1,7,"Ignoring...");
    *(byte *)(param_1 + 0x1a2) = *(byte *)(param_1 + 0x1a2) | 0x40;
    for (puVar2 = *(undefined4 **)(param_1 + 0x50); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)*puVar2) {
      FUN_000142a4(param_1,puVar2,0);
    }
    piVar3 = *(int **)(param_1 + 100);
    if (piVar3 == (int *)0x0) {
      return;
    }
    do {
      if (((*(byte *)(piVar3 + 10) & 4) != 0) && (iVar1 = FUN_00006484(piVar3[9]), iVar1 != 0)) {
        __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar1,0);
        __os_avoid_tail_call();
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
  return;
}



// ---- FUN_0000bf54 @ 0000bf54 ----

undefined4 FUN_0000bf54(int param_1,task_t param_2,undefined4 *param_3)

{
  int *piVar1;
  char *pcVar2;
  kern_return_t kVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  bool bVar7;
  
  uVar5 = 0x451;
  if (param_1 != 0) {
    FUN_000075a8(param_1,7,"Post fork ping.");
    FUN_0000c078(param_1,param_2);
    piVar1 = &DAT_00020d78;
    while (iVar6 = *piVar1, iVar6 != 0) {
      uVar4 = (uint)*(byte *)(param_1 + 0x1a3);
      bVar7 = (*(byte *)(param_1 + 0x1a3) & 0x40) != 0;
      if (bVar7) {
        uVar4 = *(uint *)(iVar6 + 0x28) & 0x7fffe000;
      }
      if (!bVar7 || uVar4 == 0x12000) {
        kVar3 = _task_set_special_port
                          (param_2,(*(uint *)(iVar6 + 0x28) & 0x7fffffff) >> 0xd,
                           *(mach_port_t *)(iVar6 + 0x24));
        piVar1 = ___error();
        *piVar1 = kVar3;
        piVar1 = ___error();
        if (*piVar1 != 0) {
          piVar1 = ___error();
          if (*piVar1 == 0x10000003) {
            FUN_000075a8(param_1,4,"Task died before special ports could be set.");
            break;
          }
          uVar5 = 3;
          uVar4 = *(uint *)(iVar6 + 0x28);
          if (((*(byte *)(param_1 + 0x1a1) & 2) != 0) && (uVar5 = 4, (uVar4 & 0x7fffe000) == 0xe000)
             ) {
            uVar5 = 7;
          }
          piVar1 = ___error();
          pcVar2 = _mach_error_string(*piVar1);
          FUN_000075a8(param_1,uVar5,"Could not setup Mach task special port %u: %s",
                       (uVar4 & 0x7fffffff) >> 0xd,pcVar2);
        }
      }
      piVar1 = (int *)(iVar6 + 4);
    }
    uVar5 = 0;
    *param_3 = 0;
    iVar6 = FUN_000062a4(param_2);
    if (iVar6 != 0) {
      uVar5 = 0;
      __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar6,0);
      __os_avoid_tail_call();
    }
  }
  return uVar5;
}



// ---- FUN_0000c078 @ 0000c078 ----

void FUN_0000c078(int param_1,task_t param_2)

{
  int iVar1;
  kern_return_t kVar2;
  mach_port_t mVar3;
  bool bVar4;
  
  mVar3 = DAT_00020da8;
  if (*(int *)(param_1 + 0x104) == 0) {
    if ((*(byte *)(param_1 + 0x1a2) & 8) == 0) {
      if (DAT_00020da8 == 0) {
        return;
      }
    }
    else {
      mVar3 = FUN_00004cfc();
    }
  }
  else {
    iVar1 = FUN_0000c6f0(*(undefined4 *)(param_1 + 0xd8),*(int *)(param_1 + 0x104),1,0);
    if (iVar1 == 0) {
      FUN_000075a8(param_1,4,"Falling back to default Mach exception handler. Could not find: %s",
                   *(undefined4 *)(param_1 + 0x104));
    }
    else {
      mVar3 = *(mach_port_t *)(iVar1 + 0x24);
    }
  }
  if (param_2 == 0) {
    bVar4 = (*PTR_DAT_000204a0 & 1) != 0;
    mVar3 = (uint)(byte)*PTR_DAT_000204a0;
    if (bVar4) {
      mVar3 = DAT_00020da8;
    }
    if (bVar4 && mVar3 != 0) {
      mVar3 = _mach_host_self();
      kVar2 = _host_set_exception_ports(mVar3,0x1c00,DAT_00020da8,-0x7ffffffd,1);
      if (kVar2 != 0) {
        __os_assumes_log_ctx(&FUN_000075d0_1,param_1,kVar2,0);
        __os_avoid_tail_call();
      }
      kVar2 = FUN_000062a4(mVar3);
      if (kVar2 != 0) goto LAB_0000c17e;
    }
  }
  else {
    kVar2 = _task_set_exception_ports(param_2,0x1c00,mVar3,-0x7ffffffd,1);
    if (kVar2 != 0) {
      if (kVar2 != 0x10000003) {
LAB_0000c17e:
        __os_assumes_log_ctx(&FUN_000075d0_1,param_1,kVar2,0);
                    /* WARNING: Could not recover jumptable at 0x00018596. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)((int)&DAT_00018598 + DAT_00018598))();
        return;
      }
      FUN_000075a8(param_1,4,"Task died before exception port could be set.");
    }
  }
  return;
}



// ---- FUN_0000c1a0 @ 0000c1a0 ----

undefined4 FUN_0000c1a0(int param_1,vm_address_t *param_2,int *param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  vm_address_t local_24;
  
  piVar2 = *(int **)(param_1 + 100);
  uVar1 = 0x44e;
  if (piVar2 != (int *)0x0) {
    iVar3 = 0;
    do {
      if ((piVar2[10] & 0x800U) != 0) {
        iVar4 = -((piVar2[10] << 0x1d) >> 0x1f);
        if (iVar4 == 0) {
          __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0);
          __os_avoid_tail_call();
        }
        iVar3 = iVar3 + iVar4;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
    uVar1 = 0x44e;
    if (iVar3 != 0) {
      local_24 = 0;
      _mig_allocate(&local_24,iVar3 << 2);
      uVar1 = 0x451;
      if (local_24 != 0) {
        piVar2 = *(int **)(param_1 + 100);
        if (piVar2 != (int *)0x0) {
          iVar4 = 0;
          do {
            if ((piVar2[10] & 0x804U) == 0x804) {
              *(int *)(local_24 + iVar4 * 4) = piVar2[9];
              iVar4 = iVar4 + 1;
            }
            piVar2 = (int *)*piVar2;
          } while (piVar2 != (int *)0x0);
        }
        *param_2 = local_24;
        *param_3 = iVar3;
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}



// ---- FUN_0000c240 @ 0000c240 ----

void FUN_0000c240(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  size_t sVar5;
  int iVar6;
  int pid;
  char *pcVar7;
  undefined1 auStack_864 [4];
  int local_860;
  undefined1 auStack_854 [48];
  char acStack_824 [2052];
  
  puVar1 = PTR____stack_chk_guard_0002044c;
  iVar2 = *(int *)PTR____stack_chk_guard_0002044c;
  _memset(acStack_824,0,0x800);
  piVar3 = (int *)FUN_00006808();
  uVar4 = 0x451;
  if (((param_1 != 0) && (uVar4 = 0x44c, (*PTR_DAT_000204a0 & 1) != 0)) &&
     ((*piVar3 == 0 || (uVar4 = 0x44c, (*(byte *)(param_1 + 0x1a5) & 0x10) != 0)))) {
    pid = piVar3[4];
    while (pid != 0) {
      iVar6 = _proc_pidinfo(pid,0xd,1,auStack_864,0x40);
      if (iVar6 == 0) {
        piVar3 = ___error();
        uVar4 = 1;
        if (*piVar3 != 3) {
          piVar3 = ___error();
          uVar4 = 1;
          if (*piVar3 != 0) {
            __os_assumes_log_ctx(&FUN_000075d0_1,param_1,*piVar3,0);
            __os_avoid_tail_call();
            uVar4 = 1;
          }
        }
        goto LAB_0000c3aa;
      }
      if (pid == local_860) {
        __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0);
        __os_avoid_tail_call();
        FUN_000075a8(param_1,4,"Job which is its own parent started reboot.");
        ___snprintf_chk(acStack_824,0x800,0,0x800,"%s[%u]->%s[%u]->%s[%u]->...",auStack_854,pid,
                        auStack_854,pid,auStack_854,pid);
        break;
      }
      pcVar7 = "";
      if (local_860 != 0) {
        pcVar7 = " ->";
      }
      sVar5 = _strlen(acStack_824);
      ___snprintf_chk(acStack_824 + sVar5,0x800 - sVar5,0,0xffffffff," %s[%u]%s",auStack_854,pid,
                      pcVar7);
      pid = local_860;
    }
    *(undefined4 *)(*DAT_00020b54 + 0x210) = param_2;
    FUN_000075a8(param_1,7,"reboot2() initiated by:%s",acStack_824);
    FUN_000047c8();
    uVar4 = 0;
  }
LAB_0000c3aa:
  if (*(int *)puVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar4);
  }
  return;
}



// ---- FUN_0000c3f4 @ 0000c3f4 ----

undefined4 FUN_0000c3f4(int param_1,char *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0x451;
  if (param_1 != 0) {
    uVar1 = 0x44c;
    if ((*(byte *)(param_1 + 0x1a4) & 4) == 0) {
      iVar2 = FUN_00006808(0x44c);
      iVar2 = _sandbox_check(*(undefined4 *)(iVar2 + 0x10),"job-creation",0);
      uVar1 = 0x44c;
      if (iVar2 < 1) {
        FUN_0001701c(0x44c);
        if (*(char **)PTR_DAT_000204e8 == (char *)0x0) {
          return 0x451;
        }
        _strncpy(param_2,*(char **)PTR_DAT_000204e8,0x80);
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}



// ---- FUN_0000c458 @ 0000c458 ----

undefined4 FUN_0000c458(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = 0x451;
  if (param_1 != 0) {
    piVar2 = ___error();
    *piVar2 = param_3;
    if (param_3 == 0) {
      FUN_000075a8(param_1,param_2,"%s",param_4);
    }
    else {
      FUN_0000c498();
    }
    uVar1 = 0;
  }
  return uVar1;
}



// ---- FUN_0000c498 @ 0000c498 ----

void FUN_0000c498(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 local_4;
  
  local_4 = param_4;
  piVar1 = ___error();
  FUN_0000a77c(param_1,param_2,*piVar1,param_3,&local_4);
  return;
}



// ---- FUN_0000c4cc @ 0000c4cc ----

undefined4 FUN_0000c4cc(int param_1)

{
  undefined4 uVar1;
  
  FUN_00006808();
  uVar1 = 0x451;
  if (param_1 != 0) {
    if ((*PTR_DAT_00020480 & 1) != 0) {
      return 0x44e;
    }
    FUN_000075a8(param_1,3,"Per-user launchds are not supported on this platform.");
    uVar1 = 0x44e;
  }
  return uVar1;
}



// ---- FUN_0000c510 @ 0000c510 ----

undefined4 FUN_0000c510(int param_1,char *param_2,undefined4 *param_3,uchar *param_4,uint param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  
  iVar2 = FUN_00006808();
  if (param_1 == 0) {
    return 0x451;
  }
  if ((*(byte *)(param_1 + 0x1a6) & 4) == 0) {
    uVar6 = 0;
    if ((param_5 & 1) != 0) {
      uVar6 = *(undefined4 *)(iVar2 + 0x10);
    }
    piVar4 = (int *)FUN_0000c6f0(*(undefined4 *)(param_1 + 0xd8),param_2,0,uVar6);
  }
  else {
    piVar7 = (int *)(param_1 + 100);
    do {
      piVar7 = (int *)*piVar7;
      piVar4 = (int *)0;
      if (piVar7 == (int *)0x0) goto LAB_0000c58c;
      iVar3 = _strncmp(param_2,(char *)(piVar7 + 0xb),0x7f);
    } while (iVar3 != 0);
    _uuid_copy(param_4,(uchar *)(param_1 + 0x170));
    piVar4 = piVar7;
  }
LAB_0000c58c:
  if ((param_5 & 0x40) == 0) {
    if (piVar4 == (int *)0x0) {
      uVar5 = -((int)((uint)*(byte *)(param_1 + 0x1a6) << 0x1d) >> 0x1f);
      if (uVar5 != 0) {
        __os_assumes_log_ctx(&FUN_000075d0_1,param_1,uVar5 ^ 1,0);
        __os_avoid_tail_call();
        return 0x44e;
      }
      *param_3 = 0;
      piVar4 = (int *)FUN_0000c87c(param_1,param_2,param_3,param_5 & 1);
      if (piVar4 == (int *)0x0) {
        return 0x451;
      }
      bVar1 = *(byte *)(param_1 + 0x1a1);
      if ((bVar1 & 8) == 0) {
        *(uint *)((int)piVar4 + 0x28) = *(uint *)((int)piVar4 + 0x28) & 0xfffffffa | 1;
        bVar1 = *(byte *)(param_1 + 0x1a1);
      }
      if ((bVar1 & 0x1a) == 0) {
        FUN_000075a8(param_1,0x4141504c,
                     "Please add the following service to the configuration file for this job: %s",
                     param_2);
      }
    }
    else {
      if (*(int *)((int)piVar4 + 0x1c) != param_1) {
        if (DAT_00020d7c == *(int *)(iVar2 + 0x10)) {
          return 0x44c;
        }
        FUN_000075a8(*(int *)((int)piVar4 + 0x1c),4,
                     "The following job tried to hijack the service \"%s\" from this job: %s",
                     param_2,param_1 + 0x1a9);
        DAT_00020d7c = *(undefined4 *)(iVar2 + 0x10);
        return 0x44c;
      }
      if ((*(byte *)((int)piVar4 + 0x28) & 1) != 0) {
        FUN_000075a8(param_1,4,"Check-in of Mach service failed. Already active: %s",param_2);
        return 0x44f;
      }
    }
  }
  else {
    if (piVar4 == (int *)0x0) {
      return 0x44e;
    }
    if (*(int *)((int)piVar4 + 0x1c) != param_1) {
      return 0x44c;
    }
    if ((*(byte *)((int)piVar4 + 0x28) & 1) != 0) {
      return 0x44f;
    }
  }
  *(byte *)(param_1 + 0x1a1) = *(byte *)(param_1 + 0x1a1) | 4;
  FUN_0000cb80(piVar4);
  FUN_000075a8(param_1,6,"Check-in of service: %s",param_2);
  *param_3 = *(undefined4 *)((int)piVar4 + 0x24);
  return 0;
}



// ---- FUN_0000c6f0 @ 0000c6f0 ----

int FUN_0000c6f0(int param_1,char *param_2,uint param_3,int param_4)

{
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char cVar6;
  int iVar7;
  int *piVar8;
  char *pcVar9;
  
  piVar8 = DAT_00020b54;
  puVar1 = PTR_DAT_00020468;
  param_3 = param_3 ^ 1;
  do {
    pcVar5 = "";
    if (param_4 != 0) {
      pcVar5 = "per-PID ";
    }
    pcVar9 = param_2;
    FUN_00007ab4(param_1,7,"Looking up %sservice %s",pcVar5,param_2);
    if (param_4 != 0) {
      iVar7 = FUN_0000e4f4(param_1,param_4,0);
      if ((iVar7 == 0) && (iVar7 = FUN_0000db08(*piVar8,param_4,1), iVar7 == 0)) {
        FUN_00007ab4(param_1,7,"Didn\'t find PID %i",param_4,pcVar9);
        return 0;
      }
      piVar8 = (int *)(iVar7 + 100);
      do {
        piVar8 = (int *)*piVar8;
        if (piVar8 == (int *)0x0) {
          FUN_000075a8(iVar7,7,"Didn\'t find per-PID Mach service: %s",param_2);
          return 0;
        }
      } while (((*(byte *)(piVar8 + 10) & 0x80) == 0) ||
              (iVar3 = _strcmp(param_2,(char *)(piVar8 + 0xb)), iVar3 != 0));
      return (int)piVar8;
    }
    iVar7 = param_1;
    if ((((*(uint *)(param_1 + 0x224) & 0x10) == 0) && ((*puVar1 & 1) != 0)) &&
       (iVar7 = *piVar8, (*(uint *)(param_1 + 0x224) & 1) != 0)) {
      iVar7 = param_1;
    }
    uVar4 = 0x10;
    if (*param_2 != '\0') {
      uVar4 = 0x1505;
      cVar6 = *param_2;
      pcVar5 = param_2;
      do {
        pcVar5 = pcVar5 + 1;
        uVar4 = (int)cVar6 + uVar4 * 0x21;
        cVar6 = *pcVar5;
      } while (*pcVar5 != '\0');
      uVar4 = uVar4 % 0x25;
    }
    piVar2 = (int *)(iVar7 + uVar4 * 4 + 0x16c);
    while (iVar7 = *piVar2, iVar7 != 0) {
      if (((*(byte *)(iVar7 + 0x28) & 0x80) == 0) &&
         (iVar3 = _strcmp(param_2,(char *)(iVar7 + 0x2c)), iVar3 == 0)) {
        return iVar7;
      }
      piVar2 = (int *)(iVar7 + 8);
    }
    param_1 = *(int *)(param_1 + 0x20c);
    param_4 = 0;
    if (param_1 == 0) {
      param_3 = param_3 | 1;
    }
    uVar4 = param_3 & 1;
    param_3 = 0;
  } while (uVar4 == 0);
  return 0;
}



// ---- FUN_0000c87c @ 0000c87c ----

undefined4 * FUN_0000c87c(int param_1,char *param_2,uint *param_3,int param_4)

{
  char cVar1;
  size_t sVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  char cVar10;
  char cVar11;
  uint *puVar12;
  
  if (*param_3 == 0xffffffff) {
    return (undefined4 *)0x0;
  }
  sVar2 = _strlen(param_2);
  puVar3 = _calloc(1,sVar2 + 0x2d);
  if (puVar3 == (undefined4 *)0x0) {
    __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0);
    __os_avoid_tail_call();
    return (undefined4 *)0x0;
  }
  pcVar9 = (char *)(puVar3 + 0xb);
  _strcpy(pcVar9,param_2);
  puVar3[7] = param_1;
  puVar3[8] = 1;
  uVar4 = puVar3[10] & 0xffffff7f | param_4 << 7;
  puVar3[10] = uVar4;
  uVar6 = *param_3;
  puVar12 = puVar3 + 9;
  if (uVar6 == 0) {
    iVar5 = FUN_00005014(puVar12);
    if (iVar5 == 0) {
      iVar5 = FUN_0000503c(*puVar12);
      if (iVar5 == 0) {
        uVar6 = puVar3[9];
        *param_3 = uVar6;
        uVar4 = puVar3[10] | 4;
        goto LAB_0000c936;
      }
      __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar5,0);
      __os_avoid_tail_call();
      iVar5 = FUN_00006524(*puVar12);
      if (iVar5 != 0) goto LAB_0000cb54;
    }
    else {
LAB_0000cb54:
      __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar5,0);
      __os_avoid_tail_call();
    }
    _free(puVar3);
    puVar3 = (undefined4 *)0x0;
  }
  else {
    uVar4 = uVar4 | 1;
    *puVar12 = uVar6;
LAB_0000c936:
    puVar3[10] = uVar4;
    *puVar3 = *(undefined4 *)(param_1 + 100);
    *(undefined4 **)(param_1 + 100) = puVar3;
    iVar5 = *(int *)(param_1 + 0xd8);
    if ((((*(uint *)(iVar5 + 0x224) & 0x10) == 0) && ((*PTR_DAT_00020468 & 1) != 0)) &&
       ((*(uint *)(iVar5 + 0x224) & 1) == 0)) {
      iVar5 = *DAT_00020b54;
    }
    if ((*(byte *)(param_1 + 0x1a6) & 4) == 0) {
      cVar10 = *pcVar9;
      uVar4 = 0x10;
      if (cVar10 != '\0') {
        uVar4 = 0x1505;
        pcVar8 = (char *)((int)puVar3 + 0x2d);
        cVar11 = cVar10;
        do {
          cVar1 = *pcVar8;
          uVar4 = (int)cVar11 + uVar4 * 0x21;
          pcVar8 = pcVar8 + 1;
          cVar11 = cVar1;
        } while (cVar1 != '\0');
        uVar4 = uVar4 % 0x25;
      }
      iVar7 = *(int *)(iVar5 + uVar4 * 4 + 0x16c);
      puVar3[2] = iVar7;
      if (iVar7 != 0) {
        uVar4 = 0x10;
        if (cVar10 != '\0') {
          uVar4 = 0x1505;
          pcVar8 = (char *)((int)puVar3 + 0x2d);
          do {
            cVar11 = *pcVar8;
            uVar4 = (int)cVar10 + uVar4 * 0x21;
            pcVar8 = pcVar8 + 1;
            cVar10 = cVar11;
          } while (cVar11 != '\0');
          uVar4 = uVar4 % 0x25;
        }
        *(undefined4 **)(*(int *)(iVar5 + uVar4 * 4 + 0x16c) + 0xc) = puVar3 + 2;
        cVar10 = *pcVar9;
      }
      uVar4 = 0x10;
      if (cVar10 != '\0') {
        uVar4 = 0x1505;
        pcVar9 = (char *)((int)puVar3 + 0x2d);
        do {
          cVar11 = *pcVar9;
          uVar4 = (int)cVar10 + uVar4 * 0x21;
          pcVar9 = pcVar9 + 1;
          cVar10 = cVar11;
        } while (cVar11 != '\0');
        uVar4 = uVar4 % 0x25;
      }
      uVar6 = 0x10;
      *(undefined4 **)(iVar5 + uVar4 * 4 + 0x16c) = puVar3;
      if (*(char *)(puVar3 + 0xb) != '\0') {
        uVar6 = 0x1505;
        pcVar9 = (char *)((int)puVar3 + 0x2d);
        cVar10 = *(char *)(puVar3 + 0xb);
        do {
          cVar11 = *pcVar9;
          uVar6 = (int)cVar10 + uVar6 * 0x21;
          pcVar9 = pcVar9 + 1;
          cVar10 = cVar11;
        } while (cVar11 != '\0');
        uVar6 = uVar6 % 0x25;
      }
      puVar3[3] = iVar5 + uVar6 * 4 + 0x16c;
      uVar6 = puVar3[9];
    }
    iVar5 = *(int *)(&DAT_00020dac + (uVar6 >> 6 & 0x7c));
    puVar3[4] = iVar5;
    if (iVar5 != 0) {
      *(undefined4 **)(iVar5 + 0x14) = puVar3 + 4;
      uVar6 = *puVar12;
    }
    *(undefined4 **)(&DAT_00020dac + (uVar6 >> 6 & 0x7c)) = puVar3;
    puVar3[5] = &DAT_00020dac + (uVar6 >> 6 & 0x7c);
    if ((*(byte *)(puVar3 + 10) & 4) != 0) {
      FUN_0000ad10(param_1,puVar3);
    }
    pcVar9 = "";
    if ((*(uint *)(*(int *)(param_1 + 0xd8) + 0x224) & 1) != 0) {
      pcVar9 = " to private namespace";
    }
    FUN_000075a8(param_1,7,"Mach service added%s: %s",pcVar9,param_2);
  }
  return puVar3;
}



// ---- FUN_0000cb80 @ 0000cb80 ----

void FUN_0000cb80(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = *(uint *)(param_1 + 0x28);
  *(uint *)(param_1 + 0x28) = uVar1 | 1;
  uVar3 = 0x48;
  if ((uVar1 & 4) != 0) {
    *(byte *)(*(int *)(param_1 + 0x1c) + 0x1a1) = *(byte *)(*(int *)(param_1 + 0x1c) + 0x1a1) | 4;
    uVar3 = 0x45;
  }
  iVar2 = FUN_000061ec(*(undefined4 *)(param_1 + 0x24),uVar3);
  if (iVar2 == 0) {
    return;
  }
  __os_assumes_log_ctx(&FUN_000075d0_1,*(undefined4 *)(param_1 + 0x1c),iVar2,0);
                    /* WARNING: Could not recover jumptable at 0x00018596. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((int)&DAT_00018598 + DAT_00018598))();
  return;
}



// ---- FUN_0000cbd0 @ 0000cbd0 ----

undefined4 FUN_0000cbd0(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  int local_20;
  
  local_20 = param_3;
  iVar1 = FUN_00006808();
  if (param_1 == 0) {
    return 0x451;
  }
  param_4 = param_4 & 1;
  if ((param_4 == 0) && ((*(byte *)(param_1 + 0x1a1) & 0x10) == 0)) {
    FUN_000075a8(param_1,0x4141504c,"Performance: bootstrap_register() is deprecated. Service: %s",
                 param_2);
  }
  pcVar3 = "";
  if (param_4 != 0) {
    pcVar3 = "Per PID ";
  }
  uVar2 = param_2;
  FUN_000075a8(param_1,7,"%sMach service registration attempt: %s",pcVar3,param_2);
  uVar4 = 0;
  if (param_4 != 0) {
    uVar4 = *(undefined4 *)(iVar1 + 0x10);
  }
  iVar1 = FUN_0000c6f0(*(undefined4 *)(param_1 + 0xd8),param_2,0,uVar4);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x1c) != param_1) {
      return 0x44c;
    }
    if ((*(uint *)(iVar1 + 0x28) & 1) != 0) {
      FUN_000075a8(param_1,7,"Mach service registration failed. Already active: %s",param_2,uVar2);
      return 0x44f;
    }
    if ((*(uint *)(iVar1 + 0x28) & 4) != 0 && param_3 != 0) {
      FUN_000075a8(param_1,3,
                   "bootstrap_register() erroneously called instead of bootstrap_check_in(). Mach service: %s"
                   ,param_2,uVar2);
      return 0x44c;
    }
    *(byte *)(param_1 + 0x1a1) = *(byte *)(param_1 + 0x1a1) | 4;
    FUN_00008db8(param_1,iVar1,0);
  }
  uVar2 = 0;
  if (param_3 != 0) {
    iVar1 = FUN_0000c87c(param_1,param_2,&local_20,param_4 != 0);
    uVar2 = 0x451;
    if (iVar1 != 0) {
      FUN_0000cb80(iVar1);
      uVar2 = 0;
    }
  }
  return uVar2;
}



// ---- FUN_0000cd04 @ 0000cd04 ----

void FUN_0000cd04(int param_1,undefined4 param_2,char *param_3,undefined4 *param_4,
                 undefined4 param_5,uchar *param_6,uint param_7,undefined4 param_8)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  undefined *puVar4;
  uint *puVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  char *pcVar10;
  size_t sVar11;
  void *pvVar12;
  int *piVar13;
  undefined4 uVar14;
  uint uVar15;
  int iVar16;
  undefined4 uVar17;
  uint uVar18;
  undefined4 uVar19;
  uint uVar20;
  int *piVar21;
  char cVar22;
  char cVar23;
  uint uVar24;
  undefined4 *puVar25;
  undefined4 *puVar26;
  int iVar27;
  bool bVar28;
  undefined4 local_78;
  char acStack_74 [40];
  char acStack_4c [40];
  int local_24;
  
  puVar4 = PTR____stack_chk_guard_0002044c;
  local_24 = *(int *)PTR____stack_chk_guard_0002044c;
  puVar5 = (uint *)FUN_00006808();
  uVar6 = 0x451;
  if (param_1 == 0) goto LAB_0000d56a;
  uVar7 = param_7 >> 7;
  uVar24 = *(uint *)(*(int *)(param_1 + 0xd8) + 0x224) & 0x10;
  if (uVar24 == 0) {
    uVar6 = 2;
    if ((param_7 & 1) != 0) {
      uVar6 = 3;
    }
    iVar9 = _sandbox_check(puVar5[4],"mach-lookup",uVar6,param_3);
    uVar6 = 0x44c;
    if (0 < iVar9) goto LAB_0000d56a;
  }
  uVar20 = param_7 & 1;
  if (uVar20 == 0) {
    if (uVar24 != 0) {
      uVar6 = *(undefined4 *)(param_1 + 0xd8);
      uVar14 = 0;
LAB_0000cde8:
      puVar8 = (undefined4 *)FUN_0000c6f0(uVar6,param_3,uVar14,0);
      goto LAB_0000cdee;
    }
    bVar28 = (uVar7 & 1) == 0;
    uVar24 = uVar7;
    if (!bVar28) {
      uVar24 = param_7 >> 3;
    }
    if ((bVar28 || (uVar24 & 1) == 0) || (*DAT_00020b4c == 0)) {
      uVar6 = *(undefined4 *)(param_1 + 0xd8);
      uVar14 = 1;
      goto LAB_0000cde8;
    }
  }
  else {
    puVar8 = (undefined4 *)FUN_0000c6f0(*(undefined4 *)(param_1 + 0xd8),param_3,0,param_5);
LAB_0000cdee:
    if (puVar8 != (undefined4 *)0x0) {
      puVar25 = (undefined4 *)puVar8[6];
      if ((undefined4 *)puVar8[6] == (undefined4 *)0x0) {
        puVar25 = puVar8;
      }
      if (((param_7 & 0x20) != 0) && ((*(byte *)(puVar25[7] + 0x1a6) & 8) != 0)) {
        puVar8 = (undefined4 *)(puVar25[7] + 0x48);
LAB_0000ce2e:
        puVar26 = (undefined4 *)*puVar8;
        if (puVar26 != (undefined4 *)0x0) goto LAB_0000ce1a;
        FUN_000075a8(puVar25[7],7,"Creating new instance of job based on lookup of service %s",
                     puVar25 + 0xb);
        iVar27 = puVar25[7];
        _uuid_unparse(param_6,acStack_4c);
        iVar9 = ___snprintf_chk(0,0,0,0,"%s.%s",iVar27 + 0x1a9,acStack_4c);
        puVar26 = _calloc(1,iVar9 + 0x1ad);
        if (puVar26 == (undefined4 *)0x0) {
          piVar21 = ___error();
          if (*piVar21 != 0) {
            __os_assumes_log(*piVar21,0);
            __os_avoid_tail_call();
          }
        }
        else {
          *puVar26 = &LAB_000129d4_1;
          puVar26[0x36] = *(undefined4 *)(iVar27 + 0xd8);
          puVar26[0x58] = *(undefined4 *)(iVar27 + 0x160);
          puVar26[0x52] = *(undefined4 *)(iVar27 + 0x148);
          puVar26[0x53] = *(undefined4 *)(iVar27 + 0x14c);
          ___snprintf_chk((char *)((int)puVar26 + 0x1a9),iVar9 + 1,0,0xffffffff,"%s.%s",
                          iVar27 + 0x1a9,acStack_4c);
          uVar14 = puVar26[0x68];
          uVar6 = *(undefined4 *)(iVar27 + 0x1a0);
          *(byte *)(puVar26 + 0x68) = (byte)uVar14 & 0xf4 | (byte)uVar6 & 0xb;
          *(byte *)((int)puVar26 + 0x1a1) =
               (byte)((uint)uVar14 >> 8) & 0xfa | (byte)((uint)uVar6 >> 8) & 1 | 4;
          *(byte *)((int)puVar26 + 0x1a3) =
               (byte)((uint)uVar14 >> 0x18) & 0xfe | (byte)((uint)uVar6 >> 0x18) & 1;
          uVar19 = puVar26[0x69];
          uVar17 = *(undefined4 *)(iVar27 + 0x1a4);
          *(byte *)(puVar26 + 0x69) = (byte)uVar19 & 0xf0 | (byte)uVar17 & 0xf;
          *(byte *)((int)puVar26 + 0x1a5) =
               (byte)((uint)uVar17 >> 8) & 2 | (byte)((uint)uVar19 >> 8) & 0xfd;
          *(byte *)((int)puVar26 + 0x1a2) =
               (byte)((uint)uVar6 >> 0x10) & 10 | (byte)((uint)uVar14 >> 0x10) & 0xb5 | 0x40;
          *(byte *)((int)puVar26 + 0x1a6) = (byte)((uint)uVar19 >> 0x10) | 4;
          *(byte *)((int)puVar26 + 0x1a7) =
               (byte)((uint)uVar19 >> 0x18) & 0xdd | (byte)((uint)uVar17 >> 0x18) & 0x22;
          puVar26[0x4f] = *(undefined4 *)(iVar27 + 0x13c);
          puVar26[0x50] = *(undefined4 *)(iVar27 + 0x140);
          *(undefined2 *)(puVar26 + 0x60) = *(undefined2 *)(iVar27 + 0x180);
          _uuid_copy((uchar *)(puVar26 + 0x5c),param_6);
          if (*(char **)(iVar27 + 0xe4) != (char *)0x0) {
            pcVar10 = _strdup(*(char **)(iVar27 + 0xe4));
            puVar26[0x39] = pcVar10;
          }
          if (*(int *)(iVar27 + 0xe0) != 0) {
            sVar11 = _malloc_size();
            pvVar12 = _malloc(sVar11);
            puVar26[0x38] = pvVar12;
            if (pvVar12 == (void *)0x0) {
              piVar21 = ___error();
              if (*piVar21 != 0) {
                __os_assumes_log_ctx(&FUN_000075d0_1,puVar26,*piVar21,0);
                __os_avoid_tail_call();
              }
            }
            else {
              if (*(int *)(iVar27 + 0xdc) == 0) {
                uVar24 = 0;
              }
              else {
                iVar9 = *(int *)(iVar27 + 0xe0);
                pcVar10 = (char *)((int)pvVar12 + *(int *)(iVar27 + 0xdc) * 4 + 4);
                uVar24 = 0;
                do {
                  _strcpy(pcVar10,*(char **)(iVar9 + uVar24 * 4));
                  *(char **)(puVar26[0x38] + uVar24 * 4) = pcVar10;
                  iVar9 = *(int *)(iVar27 + 0xe0);
                  sVar11 = _strlen(*(char **)(iVar9 + uVar24 * 4));
                  uVar24 = uVar24 + 1;
                  pcVar10 = pcVar10 + sVar11 + 1;
                } while (uVar24 < *(uint *)(iVar27 + 0xdc));
                pvVar12 = (void *)puVar26[0x38];
              }
              *(undefined4 *)((int)pvVar12 + uVar24 * 4) = 0;
            }
            puVar26[0x37] = *(undefined4 *)(iVar27 + 0xdc);
          }
          piVar21 = *(int **)(iVar27 + 100);
          if (piVar21 != (int *)0x0) {
            do {
              if ((piVar21[10] & 0x800U) != 0) {
                local_78 = 0;
                iVar9 = FUN_0000c87c(puVar26,piVar21 + 0xb,&local_78,(piVar21[10] & 0x80U) >> 7);
                if (iVar9 == 0) {
                  piVar13 = ___error();
                  if (*piVar13 != 0) {
                    __os_assumes_log_ctx(&FUN_000075d0_1,puVar26,*piVar13,0);
                    __os_avoid_tail_call();
                  }
                }
                else {
                  uVar15 = *(uint *)(iVar9 + 0x28);
                  uVar24 = ((uint)piVar21[10] >> 1 & 1) << 1;
                  *(uint *)(iVar9 + 0x28) = uVar15 & 0xfffffffd | uVar24;
                  uVar18 = ((uint)piVar21[10] >> 8 & 1) << 8;
                  *(uint *)(iVar9 + 0x28) = uVar15 & 0xfffffefd | uVar24 | uVar18;
                  uVar1 = ((uint)piVar21[10] >> 9 & 1) << 9;
                  *(uint *)(iVar9 + 0x28) = uVar15 & 0xfffffcfd | uVar24 | uVar18 | uVar1;
                  *(uint *)(iVar9 + 0x28) =
                       uVar15 & 0xfffff8fd | uVar24 | uVar18 | uVar1 |
                       ((uint)piVar21[10] >> 10 & 1) << 10;
                }
              }
              piVar21 = (int *)*piVar21;
            } while (piVar21 != (int *)0x0);
          }
          for (piVar21 = *(int **)(iVar27 + 0x5c); piVar21 != (int *)0x0; piVar21 = (int *)*piVar21)
          {
            iVar9 = FUN_000128bc(puVar26,piVar21 + 2,piVar21[1],0);
            if (iVar9 == 1) {
              piVar13 = ___error();
              if (*piVar13 != 0) {
                __os_assumes_log_ctx(&FUN_000075d0_1,puVar26,*piVar13,0);
                __os_avoid_tail_call();
              }
            }
          }
          _uuid_unparse(param_6,acStack_74);
          iVar9 = FUN_000128bc(puVar26,"LaunchInstanceID",acStack_74,0);
          if (iVar9 == 1) {
            piVar21 = ___error();
            if (*piVar21 != 0) {
              __os_assumes_log_ctx(&FUN_000075d0_1,puVar26,*piVar21,0);
              __os_avoid_tail_call();
            }
          }
          if (*(char **)(iVar27 + 0xe8) != (char *)0x0) {
            pcVar10 = _strdup(*(char **)(iVar27 + 0xe8));
            puVar26[0x3a] = pcVar10;
          }
          if (*(char **)(iVar27 + 0xec) != (char *)0x0) {
            pcVar10 = _strdup(*(char **)(iVar27 + 0xec));
            puVar26[0x3b] = pcVar10;
          }
          if (*(char **)(iVar27 + 0xf0) != (char *)0x0) {
            pcVar10 = _strdup(*(char **)(iVar27 + 0xf0));
            puVar26[0x3c] = pcVar10;
          }
          if (*(char **)(iVar27 + 0xf4) != (char *)0x0) {
            pcVar10 = _strdup(*(char **)(iVar27 + 0xf4));
            puVar26[0x3d] = pcVar10;
          }
          if (*(char **)(iVar27 + 0xf8) != (char *)0x0) {
            pcVar10 = _strdup(*(char **)(iVar27 + 0xf8));
            puVar26[0x3e] = pcVar10;
          }
          if (*(int *)(iVar27 + 0xfc) != 0) {
            pcVar10 = _strdup(*(char **)(iVar27 + 0xf8));
            puVar26[0x3f] = pcVar10;
          }
          if (*(char **)(iVar27 + 0x100) != (char *)0x0) {
            pcVar10 = _strdup(*(char **)(iVar27 + 0x100));
            puVar26[0x40] = pcVar10;
          }
          if (*(char **)(iVar27 + 0x104) != (char *)0x0) {
            pcVar10 = _strdup(*(char **)(iVar27 + 0x104));
            puVar26[0x41] = pcVar10;
          }
          if (*(char **)(iVar27 + 0x114) != (char *)0x0) {
            pcVar10 = _strdup(*(char **)(iVar27 + 0x114));
            puVar26[0x45] = pcVar10;
          }
          if (*(int *)(iVar27 + 0xbc) != 0) {
            sVar11 = _malloc_size();
            pvVar12 = _malloc(sVar11);
            puVar26[0x2f] = pvVar12;
            if (pvVar12 == (void *)0x0) {
              piVar21 = ___error();
              if (*piVar21 != 0) {
                __os_assumes_log_ctx(&FUN_000075d0_1,puVar26,*piVar21,0);
                __os_avoid_tail_call();
              }
            }
            else {
              _memcpy(puVar26 + 0x2f,(int *)(iVar27 + 0xbc),sVar11);
            }
          }
          if (*(int *)(iVar27 + 0x188) != 0) {
            iVar9 = FUN_000064c8();
            if (iVar9 != 0) {
              __os_assumes_log_ctx(&FUN_000075d0_1,puVar26,iVar9,0);
              __os_avoid_tail_call();
            }
            puVar26[0x62] = *(undefined4 *)(iVar27 + 0x188);
          }
          iVar9 = puVar26[0x36];
          iVar16 = *(int *)(iVar9 + 0x14);
          puVar26[1] = iVar16;
          puVar8 = (undefined4 *)0x0;
          if (iVar16 != 0) {
            puVar8 = puVar26 + 1;
            iVar9 = *(int *)(iVar9 + 0x14);
          }
          if (iVar16 != 0) {
            *(undefined4 **)(iVar9 + 8) = puVar8;
            iVar9 = puVar26[0x36];
          }
          *(undefined4 **)(iVar9 + 0x14) = puVar26;
          puVar26[2] = puVar26[0x36] + 0x14;
          cVar22 = *(char *)((int)puVar26 + 0x1a9);
          iVar9 = *DAT_00020b54;
          if ((*(byte *)(*(int *)(iVar27 + 0xd8) + 0x224) & 0x10) != 0) {
            iVar9 = *(int *)(iVar27 + 0xd8);
          }
          uVar24 = 0x1c;
          if (cVar22 != '\0') {
            uVar24 = 0x1505;
            pcVar10 = (char *)((int)puVar26 + 0x1aa);
            cVar23 = cVar22;
            do {
              cVar3 = *pcVar10;
              uVar24 = (int)cVar23 + uVar24 * 0x21;
              pcVar10 = pcVar10 + 1;
              cVar23 = cVar3;
            } while (cVar3 != '\0');
            uVar24 = uVar24 % 0x35;
          }
          iVar16 = *(int *)(iVar9 + uVar24 * 4 + 0x18);
          puVar26[0xb] = iVar16;
          if (iVar16 != 0) {
            uVar24 = 0x1c;
            if (cVar22 != '\0') {
              uVar24 = 0x1505;
              pcVar10 = (char *)((int)puVar26 + 0x1aa);
              do {
                cVar23 = *pcVar10;
                uVar24 = (int)cVar22 + uVar24 * 0x21;
                pcVar10 = pcVar10 + 1;
                cVar22 = cVar23;
              } while (cVar23 != '\0');
              uVar24 = uVar24 % 0x35;
            }
            *(undefined4 **)(*(int *)(iVar9 + uVar24 * 4 + 0x18) + 0x30) = puVar26 + 0xb;
            cVar22 = *(char *)((int)puVar26 + 0x1a9);
          }
          uVar24 = 0x1c;
          if (cVar22 != '\0') {
            uVar24 = 0x1505;
            pcVar10 = (char *)((int)puVar26 + 0x1aa);
            do {
              cVar23 = *pcVar10;
              uVar24 = (int)cVar22 + uVar24 * 0x21;
              pcVar10 = pcVar10 + 1;
              cVar22 = cVar23;
            } while (cVar23 != '\0');
            uVar24 = uVar24 % 0x35;
          }
          uVar18 = 0x1c;
          *(undefined4 **)(iVar9 + uVar24 * 4 + 0x18) = puVar26;
          if (*(char *)((int)puVar26 + 0x1a9) != '\0') {
            uVar18 = 0x1505;
            pcVar10 = (char *)((int)puVar26 + 0x1aa);
            cVar22 = *(char *)((int)puVar26 + 0x1a9);
            do {
              cVar23 = *pcVar10;
              uVar18 = (int)cVar22 + uVar18 * 0x21;
              pcVar10 = pcVar10 + 1;
              cVar22 = cVar23;
            } while (cVar23 != '\0');
            uVar18 = uVar18 % 0x35;
          }
          puVar26[0xc] = iVar9 + uVar18 * 4 + 0x18;
          piVar21 = (int *)(iVar27 + 0x48);
          iVar9 = *piVar21;
          puVar26[3] = iVar9;
          if (iVar9 != 0) {
            *(undefined4 **)(iVar9 + 0x10) = puVar26 + 3;
          }
          *piVar21 = (int)puVar26;
          puVar26[4] = piVar21;
        }
        if (puVar26 == (undefined4 *)0x0) {
          __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0);
          __os_avoid_tail_call();
          __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0);
          __os_avoid_tail_call();
          goto LAB_0000d47a;
        }
        FUN_00007ad4(puVar26,0);
LAB_0000d3c6:
        puVar25 = puVar26 + 0x19;
        do {
          puVar25 = (undefined4 *)*puVar25;
          if (puVar25 == (undefined4 *)0x0) goto LAB_0000d47a;
          iVar9 = _strncmp(param_3,(char *)(puVar25 + 0xb),0x7f);
        } while (iVar9 != 0);
        goto LAB_0000d3f8;
      }
      if ((puVar25[10] & 9) != 8) {
        if ((puVar25[10] & 0x20) != 0) {
          puVar25 = (undefined4 *)0x0;
        }
        if (puVar25 != (undefined4 *)0x0) {
LAB_0000d3f8:
          if (puVar25[9] == 0) {
            __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0);
            __os_avoid_tail_call();
          }
          pcVar10 = "";
          if (uVar20 != 0) {
            pcVar10 = "Per PID ";
          }
          FUN_000075a8(param_1,7,"%sMach service lookup: %s",pcVar10,param_3);
          *param_4 = puVar25[9];
          uVar6 = 0;
          goto LAB_0000d56a;
        }
      }
    }
  }
LAB_0000d47a:
  piVar21 = DAT_00020b4c;
  if (((uVar7 & 1) == 0) || (uVar6 = 0x44e, (param_7 >> 3 & 1) != 0)) {
    if (*DAT_00020b4c == 0) {
      bVar2 = *PTR_DAT_000204a0;
      bVar28 = (bVar2 & 1) != 0;
      if (bVar28) {
        bVar2 = *(byte *)(param_1 + 0x1a1);
      }
      if ((bVar28 && (bVar2 & 2) != 0) && (499 < *puVar5)) {
        iVar9 = _strcasecmp((char *)(*(int *)(param_1 + 0xd8) + 0x268),"LoginWindow");
        uVar6 = 1099;
        if (iVar9 == 0) goto LAB_0000d56a;
      }
      pcVar10 = "";
      if (uVar20 != 0) {
        pcVar10 = "Per PID ";
      }
      FUN_000075a8(param_1,7,"%sMach service lookup failed: %s",pcVar10,param_3);
      uVar6 = 0x44e;
    }
    else {
      FUN_000075a8(param_1,7,"Mach service lookup forwarded: %s",param_3);
      iVar9 = FUN_00003e70(*piVar21,param_2,param_3,param_5,param_6,param_7,param_8);
      uVar6 = 0xfffffecf;
      if (iVar9 != 0) {
        __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar9,0);
        __os_avoid_tail_call();
        uVar6 = 0xfffffecf;
      }
    }
  }
LAB_0000d56a:
  if (*(int *)puVar4 != local_24) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar6);
  }
  return;
LAB_0000ce1a:
  iVar9 = _uuid_compare(param_6,(uchar *)(puVar26 + 0x5c));
  puVar8 = puVar26 + 3;
  if (iVar9 == 0) goto LAB_0000d3c6;
  goto LAB_0000ce2e;
}



// ---- FUN_0000d580 @ 0000d580 ----

undefined4 FUN_0000d580(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0x451;
  if (param_1 != 0) {
    FUN_000075a8(param_1,7,"Requested parent bootstrap port");
    iVar2 = *(int *)(*(int *)(param_1 + 0xd8) + 0x20c);
    if ((iVar2 == 0) && (iVar2 = *(int *)(param_1 + 0xd8), *DAT_00020b4c != 0)) {
      iVar2 = FUN_00003ee8(*DAT_00020b4c,param_2);
      if (iVar2 == 0) {
        return 0xfffffecf;
      }
      __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar2,0);
      __os_avoid_tail_call();
      return 0xfffffecf;
    }
    *param_3 = *(undefined4 *)(iVar2 + 0x204);
    uVar1 = 0;
  }
  return uVar1;
}



// ---- FUN_0000d5f8 @ 0000d5f8 ----

undefined4 FUN_0000d5f8(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  piVar2 = DAT_00020b54;
  piVar1 = DAT_00020b4c;
  uVar4 = 0x451;
  if (param_1 != 0) {
    if (*DAT_00020b4c == 0) {
      *param_2 = *(int *)(*DAT_00020b54 + 0x204);
      iVar3 = FUN_0000503c(*(undefined4 *)(*piVar2 + 0x204));
    }
    else {
      *param_2 = *DAT_00020b4c;
      iVar3 = FUN_000064c8(*piVar1);
    }
    uVar4 = 0;
    if (iVar3 != 0) {
      uVar4 = 0;
      __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar3,0);
      __os_avoid_tail_call();
    }
  }
  return uVar4;
}



// ---- FUN_0000d660 @ 0000d660 ----

undefined4
FUN_0000d660(int param_1,vm_address_t *param_2,int *param_3,vm_address_t *param_4,int *param_5,
            vm_address_t *param_6,int *param_7,uint param_8)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  vm_size_t vVar9;
  int iVar10;
  vm_address_t local_2c;
  vm_address_t local_28;
  vm_address_t local_24;
  
  local_24 = 0;
  local_28 = 0;
  local_2c = 0;
  uVar1 = 0x451;
  if (param_1 != 0) {
    iVar6 = *(int *)(param_1 + 0xd8);
    if ((((*PTR_DAT_00020468 & 1) != 0) && ((*(byte *)(iVar6 + 0x224) & 1) == 0)) &&
       ((param_8 & 0x10) == 0)) {
      iVar6 = *DAT_00020b54;
    }
    iVar2 = 0;
    iVar7 = 0;
    do {
      for (iVar3 = *(int *)(iVar6 + iVar2 * 4 + 0x16c); iVar3 != 0; iVar3 = *(int *)(iVar3 + 8)) {
        iVar7 = iVar7 + ((*(uint *)(iVar3 + 0x28) & 0xff) >> 7 ^ 1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x25);
    if (iVar7 != 0) {
      vVar9 = iVar7 << 7;
      _mig_allocate(&local_24,vVar9);
      if (((local_24 == 0) || (_mig_allocate(&local_28,vVar9), local_28 == 0)) ||
         (_mig_allocate(&local_2c,iVar7 << 2), local_2c == 0)) {
        __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0);
        __os_avoid_tail_call();
        if (local_24 != 0) {
          _mig_deallocate(local_24,vVar9);
        }
        if (local_28 != 0) {
          _mig_deallocate(local_28,vVar9);
        }
        if (local_2c == 0) {
          return 0x451;
        }
        _mig_deallocate(local_2c,iVar7 << 2);
        return 0x451;
      }
      iVar2 = 0;
      iVar3 = 0;
      do {
        iVar8 = *(int *)(iVar6 + iVar2 * 4 + 0x16c);
        while (iVar8 != 0) {
          if ((*(byte *)(iVar8 + 0x28) & 0x80) == 0) {
            _strlcpy((char *)(local_24 + iVar3 * 0x80),(char *)(iVar8 + 0x2c),0x80);
            iVar10 = *(int *)(iVar8 + 0x18);
            if (*(int *)(iVar8 + 0x18) == 0) {
              iVar10 = iVar8;
            }
            pcVar4 = *(char **)(*(int *)(*(int *)(iVar10 + 0x1c) + 0xd8) + 0x238);
            if (pcVar4 == (char *)0x0) {
              pcVar4 = (char *)(*(int *)(iVar10 + 0x1c) + 0x1a9);
            }
            _strlcpy((char *)(local_28 + iVar3 * 0x80),pcVar4,0x80);
            uVar5 = 1;
            iVar8 = *(int *)(iVar10 + 0x18);
            if (*(int *)(iVar10 + 0x18) == 0) {
              iVar8 = iVar10;
            }
            if ((*(byte *)(iVar8 + 0x28) & 1) == 0) {
              uVar5 = (int)((uint)*(byte *)(*(int *)(iVar8 + 0x1c) + 0x1a0) << 0x1e) >> 0x1f & 2;
            }
            *(uint *)(local_2c + iVar3 * 4) = uVar5;
            iVar3 = iVar3 + 1;
          }
          else {
            iVar10 = iVar8;
          }
          iVar8 = *(int *)(iVar10 + 8);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != 0x25);
      if (iVar7 != iVar3) {
        __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0);
        __os_avoid_tail_call();
      }
    }
    *param_2 = local_24;
    *param_4 = local_28;
    *param_6 = local_2c;
    uVar1 = 0;
    *param_7 = iVar7;
    *param_5 = iVar7;
    *param_3 = iVar7;
  }
  return uVar1;
}



// ---- FUN_0000d840 @ 0000d840 ----

undefined4
FUN_0000d840(int param_1,vm_address_t *param_2,int *param_3,vm_address_t *param_4,int *param_5,
            vm_address_t *param_6,int *param_7)

{
  undefined *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  vm_size_t vVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  vm_address_t local_2c;
  vm_address_t local_28;
  vm_address_t local_24;
  
  uVar2 = 0x451;
  if (param_1 != 0) {
    piVar3 = (int *)FUN_00006808(0x451);
    puVar1 = PTR_DAT_000204a0;
    if (*piVar3 == 0) {
      iVar4 = *(int *)(param_1 + 0xd8);
      iVar9 = 0;
      for (iVar5 = *(int *)(iVar4 + 0x10); iVar5 != 0; iVar5 = *(int *)(iVar5 + 0xc)) {
        iVar9 = iVar9 + 1;
      }
      if ((*PTR_DAT_000204a0 & 1) != 0) {
        for (iVar5 = *(int *)(iVar4 + 0x14); iVar5 != 0; iVar5 = *(int *)(iVar5 + 4)) {
          iVar9 = iVar9 - ((int)((uint)*(byte *)(iVar5 + 0x1a3) << 0x19) >> 0x1f);
        }
      }
      uVar2 = 0x452;
      if (iVar9 != 0) {
        vVar7 = iVar9 << 2;
        local_24 = 0;
        _mig_allocate(&local_24,vVar7);
        if (local_24 != 0) {
          local_28 = 0;
          _mig_allocate(&local_28,iVar9 << 7);
          if (local_28 != 0) {
            local_2c = 0;
            _mig_allocate(&local_2c,vVar7);
            if (local_2c != 0) {
              iVar5 = *(int *)(iVar4 + 0x10);
              if (iVar5 == 0) {
                iVar10 = 0;
              }
              else {
                iVar8 = 0;
                iVar10 = 0;
                do {
                  iVar6 = FUN_0000503c(*(undefined4 *)(iVar5 + 0x204));
                  if (iVar6 == 0) {
                    *(undefined4 *)(local_24 + iVar10 * 4) = *(undefined4 *)(iVar5 + 0x204);
                  }
                  else {
                    __os_assumes_log_ctx(&FUN_000085c4_1,iVar5,iVar6,0);
                    __os_avoid_tail_call();
                    *(undefined4 *)(local_24 + iVar10 * 4) = 0;
                  }
                  _strlcpy((char *)(local_28 + iVar8),(char *)(iVar5 + 0x268),0x80);
                  iVar8 = iVar8 + 0x80;
                  *(undefined4 *)(local_2c + iVar10 * 4) = *(undefined4 *)(iVar5 + 0x224);
                  iVar10 = iVar10 + 1;
                  iVar5 = *(int *)(iVar5 + 0xc);
                } while (iVar5 != 0);
              }
              if ((*puVar1 & 1) != 0) {
                for (iVar4 = *(int *)(iVar4 + 0x14); iVar4 != 0; iVar4 = *(int *)(iVar4 + 4)) {
                  if ((*(byte *)(iVar4 + 0x1a3) & 0x40) != 0) {
                    if ((*(byte *)(*(int *)(iVar4 + 100) + 0x28) & 0x20) == 0) {
                      iVar5 = 0;
LAB_0000da10:
                      __os_assumes_log_ctx(&FUN_000075d0_1,iVar4,iVar5,0);
                      __os_avoid_tail_call();
                      *(undefined4 *)(local_24 + iVar10 * 4) = 0;
                    }
                    else {
                      uVar2 = *(undefined4 *)(*(int *)(iVar4 + 100) + 0x24);
                      iVar5 = FUN_000064c8(uVar2);
                      if (iVar5 != 0) goto LAB_0000da10;
                      *(undefined4 *)(local_24 + iVar10 * 4) = uVar2;
                    }
                    _strlcpy((char *)(local_28 + iVar10 * 0x80),(char *)(iVar4 + 0x1a9),0x80);
                    *(uint *)(local_2c + iVar10 * 4) = *(uint *)(local_2c + iVar10 * 4) | 8;
                    iVar10 = iVar10 + 1;
                  }
                }
              }
              iVar4 = 0;
              *param_5 = iVar9;
              *param_3 = iVar9;
              *param_7 = iVar9;
              *param_4 = local_28;
              *param_2 = local_24;
              *param_6 = local_2c;
              for (iVar5 = 0; FUN_000075a8(param_1,7,"child_names[%u] = %s",iVar5,local_28 + iVar4),
                  iVar9 + -1 != iVar5; iVar5 = iVar5 + 1) {
                iVar4 = iVar4 + 0x80;
              }
              return 0;
            }
          }
        }
        __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0);
        __os_avoid_tail_call();
        if (local_24 != 0) {
          _mig_deallocate(local_24,vVar7);
        }
        if (local_28 != 0) {
          _mig_deallocate(local_28,vVar7);
        }
        uVar2 = 0x451;
        if (local_2c != 0) {
          _mig_deallocate(local_2c,vVar7);
          uVar2 = 0x451;
        }
      }
    }
    else {
      FUN_000075a8(param_1,4,"Attempt to look up children of bootstrap by unprivileged job.");
      uVar2 = 0x44c;
    }
  }
  return uVar2;
}



// ---- FUN_0000daac @ 0000daac ----

undefined4 FUN_0000daac(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  uid_t *puVar1;
  uid_t uVar2;
  int iVar3;
  uid_t uVar4;
  undefined4 uVar5;
  
  puVar1 = (uid_t *)FUN_00006808();
  uVar4 = *puVar1;
  uVar2 = _geteuid();
  if ((uVar4 == uVar2) || (uVar5 = 0x44c, *puVar1 == 0)) {
    uVar5 = 0;
    iVar3 = FUN_0000db08(*DAT_00020b54,param_2,0);
    if ((iVar3 != 0) && (uVar5 = 0, (*(byte *)(iVar3 + 0x1a1) & 0x12) == 0)) {
      *param_3 = 1;
      uVar5 = 0;
    }
  }
  return uVar5;
}



// ---- FUN_0000db08 @ 0000db08 ----

int FUN_0000db08(int param_1,uint param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)(param_1 + (param_2 & 0x1f) * 4 + 0xec);
  do {
    iVar2 = *piVar1;
    if (iVar2 == 0) {
      piVar1 = (int *)(param_1 + 0x10);
      do {
        iVar2 = *piVar1;
        if (iVar2 == 0) {
          return 0;
        }
        iVar3 = FUN_0000db08(iVar2,param_2,param_3);
        piVar1 = (int *)(iVar2 + 0xc);
      } while (iVar3 == 0);
      return iVar3;
    }
    if (*(uint *)(iVar2 + 0x120) == param_2) {
      if ((*(byte *)(iVar2 + 0x1a1) & 2) == 0) {
        return iVar2;
      }
      if (param_3 != 0) {
        return iVar2;
      }
    }
    piVar1 = (int *)(iVar2 + 0x24);
  } while( true );
}



// ---- FUN_0000db58 @ 0000db58 ----

undefined4 FUN_0000db58(int param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  uid_t *puVar2;
  int iVar3;
  uid_t uVar4;
  int iVar5;
  uid_t uVar6;
  
  uVar1 = 0x451;
  if (param_1 != 0) {
    puVar2 = (uid_t *)FUN_00006808(0x451);
    iVar3 = _sandbox_check(puVar2[4],"job-creation",0);
    uVar1 = 0x44c;
    if (iVar3 < 1) {
      if (((*(byte *)(param_1 + 0x1a4) & 4) == 0) &&
         ((uVar6 = *puVar2, uVar6 == 0 || (uVar4 = _geteuid(), uVar6 == uVar4)))) {
        iVar3 = FUN_0000a3a4(0,param_2);
        if (iVar3 == 0) {
          iVar3 = 0;
          __os_assumes_log_ctx(&FUN_000085c4_1,*DAT_00020b54,0,0);
          __os_avoid_tail_call();
          uVar1 = 0x451;
        }
        else {
          if ((*(int *)(iVar3 + 0xc4) == 0) && (iVar5 = FUN_0000dc24(iVar3), iVar5 == 0)) {
            __os_assumes_log_ctx(&FUN_000075d0_1,iVar3,0,0);
            __os_avoid_tail_call();
          }
          iVar3 = *(int *)(iVar3 + 0xc4);
          uVar1 = 0x451;
          if (iVar3 != 0) {
            uVar1 = 0;
          }
        }
      }
      else {
        uVar1 = 0x44c;
        iVar3 = 0;
      }
      *param_3 = iVar3;
    }
  }
  return uVar1;
}



// ---- FUN_0000dc24 @ 0000dc24 ----

undefined4 FUN_0000dc24(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(param_1 + 0xc4);
  iVar1 = FUN_00005014(puVar2);
  if (iVar1 == 0) {
    iVar1 = FUN_00005064(*puVar2,DAT_00020b50);
    if ((iVar1 == 0) && (iVar1 = FUN_000061ec(*puVar2,0x46), iVar1 == 0)) {
      return 1;
    }
    __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar1,0);
    __os_avoid_tail_call();
    iVar1 = FUN_00006524(*(undefined4 *)(param_1 + 0xc4));
    if (iVar1 == 0) {
      return 0;
    }
  }
  __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar1,0);
  __os_avoid_tail_call();
  return 0;
}



// ---- FUN_0000dc9c @ 0000dc9c ----

undefined4 FUN_0000dc9c(void)

{
  return 0;
}



// ---- FUN_0000dca0 @ 0000dca0 ----

int FUN_0000dca0(int param_1,int param_2,undefined4 param_3,int param_4,uint param_5)

{
  int *piVar1;
  uint *puVar2;
  code *pcVar3;
  int iVar4;
  size_t sVar5;
  uint uVar6;
  launch_data_t p_Var7;
  launch_data_t p_Var8;
  BOOL BVar9;
  char *pcVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  longlong lVar16;
  launch_data_t local_34;
  undefined4 local_30;
  undefined4 local_2c;
  vm_address_t local_28;
  size_t local_24;
  
  local_24 = 0;
  local_28 = 0;
  local_34 = (launch_data_t)0x0;
  iVar4 = FUN_00006808();
  iVar15 = 0x451;
  if (param_1 != 0) {
    iVar4 = FUN_0000a4d8(*DAT_00020b54,param_2,*(undefined4 *)(iVar4 + 0x10));
    if (iVar4 == 0) {
      FUN_000075a8(param_1,7,"Move subset attempt: 0x%x",param_2);
      iVar15 = __vproc_grab_subset(param_2,&local_2c,&local_30,&local_34,&local_28,&local_24);
      if (iVar15 == 0) {
        sVar5 = _launch_data_array_get_count(local_34);
        if (sVar5 != local_24 && local_24 != 0) {
          __os_assert_log(local_24,0);
                    /* WARNING: Does not return */
          pcVar3 = (code *)software_udf(0xfe,0xdd62);
          (*pcVar3)();
        }
        iVar4 = FUN_0000e050(*(undefined4 *)(param_1 + 0xd8),local_2c,local_30,0,param_3,0,param_4);
        if (iVar4 == 0) {
          iVar4 = 0;
          __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0);
          __os_avoid_tail_call();
          iVar15 = 0x451;
        }
        else {
          *(uint *)(iVar4 + 0x224) = *(uint *)(iVar4 + 0x224) | 4;
          if ((param_5 & 2) != 0) {
            uVar11 = 0;
            iVar15 = *(int *)(param_1 + 4);
            if (iVar15 != 0) {
              *(undefined4 *)(iVar15 + 8) = *(undefined4 *)(param_1 + 8);
              uVar11 = *(undefined4 *)(param_1 + 4);
            }
            uVar12 = 0;
            **(undefined4 **)(param_1 + 8) = uVar11;
            iVar15 = *(int *)(param_1 + 0x24);
            if (iVar15 != 0) {
              *(undefined4 *)(iVar15 + 0x28) = *(undefined4 *)(param_1 + 0x28);
              uVar12 = *(undefined4 *)(param_1 + 0x24);
            }
            **(undefined4 **)(param_1 + 0x28) = uVar12;
            piVar1 = (int *)(iVar4 + 0x14);
            iVar13 = *piVar1;
            *(int *)(param_1 + 4) = iVar13;
            iVar15 = 0;
            if (iVar13 != 0) {
              iVar15 = *piVar1;
            }
            if (iVar13 != 0) {
              *(int **)(iVar15 + 8) = (int *)(param_1 + 4);
            }
            *piVar1 = param_1;
            *(int **)(param_1 + 8) = piVar1;
            uVar6 = *(uint *)(param_1 + 0x120);
            puVar2 = (uint *)(iVar4 + (uVar6 & 0x1f) * 4 + 0xec);
            uVar14 = *puVar2;
            *(uint *)(param_1 + 0x24) = uVar14;
            if (uVar14 != 0) {
              uVar6 = *puVar2;
            }
            if (uVar14 != 0) {
              *(int **)(uVar6 + 0x28) = (int *)(param_1 + 0x24);
              uVar6 = *(uint *)(param_1 + 0x120);
            }
            *(int *)(iVar4 + 0xec + (uVar6 & 0x1f) * 4) = param_1;
            *(uint *)(param_1 + 0x28) = iVar4 + 0xec + (*(uint *)(param_1 + 0x120) & 0x1f) * 4;
            *(int *)(param_1 + 0xd8) = iVar4;
            FUN_00009cec(param_1,1);
            if ((*(byte *)(param_1 + 0x1a6) & 1) == 0) {
              FUN_000075a8(param_1,0x5252615d,"Job moved subset into: %s",
                           *(int *)(param_1 + 0xd8) + 0x268);
              *(byte *)(param_1 + 0x1a6) = *(byte *)(param_1 + 0x1a6) | 1;
              FUN_00006898();
            }
          }
          iVar15 = 0;
          if (local_24 != 0) {
            iVar13 = 0;
            sVar5 = 0;
            do {
              p_Var7 = _launch_data_array_get_index(local_34,sVar5);
              if (p_Var7 == (launch_data_t)0x0) {
                __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0);
                __os_avoid_tail_call();
              }
              p_Var8 = _launch_data_dict_lookup(p_Var7,"TakeSubsetPID");
              if (p_Var8 == (launch_data_t)0x0) {
                __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0);
                __os_avoid_tail_call();
              }
              lVar16 = _launch_data_get_integer(p_Var8);
              p_Var8 = _launch_data_dict_lookup(p_Var7,"TakeSubsetPerPID");
              if (p_Var8 == (launch_data_t)0x0) {
                __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0);
                __os_avoid_tail_call();
              }
              BVar9 = _launch_data_get_bool(p_Var8);
              p_Var7 = _launch_data_dict_lookup(p_Var7,"TakeSubsetName");
              if (p_Var7 == (launch_data_t)0x0) {
                __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0);
                __os_avoid_tail_call();
              }
              pcVar10 = _launch_data_get_string(p_Var7);
              iVar15 = FUN_0000e4f4(iVar4,(int)lVar16,1);
              if (iVar15 == 0) {
                iVar15 = FUN_000062a4(*(undefined4 *)(local_28 + iVar13));
                if (iVar15 != 0) {
                  __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar15,0);
                  __os_avoid_tail_call();
                }
              }
              else {
                iVar15 = FUN_0000c87c(iVar15,pcVar10,(undefined4 *)(local_28 + iVar13),BVar9);
                if (iVar15 != 0) {
                  FUN_000075a8(param_1,7,"Importing %s into new bootstrap.",pcVar10);
                  FUN_0000cb80(iVar15);
                }
              }
              sVar5 = sVar5 + 1;
              iVar13 = iVar13 + 4;
              iVar15 = 0;
            } while (sVar5 < local_24);
          }
        }
      }
      else {
        iVar4 = 0;
        __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar15,0);
        __os_avoid_tail_call();
      }
    }
    else {
      FUN_000075a8(param_1,3,"Moving a session to ourself is bogus.");
      iVar4 = 0;
      iVar15 = 0x44c;
    }
    if (local_34 != (launch_data_t)0x0) {
      _launch_data_free(local_34);
    }
    if (local_28 != 0) {
      _mig_deallocate(local_28,local_24 << 2);
    }
    if (iVar15 == 0) {
      if ((param_2 != 0) && (iVar4 = FUN_000062a4(param_2), iVar4 != 0)) {
        __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar4,0);
        __os_avoid_tail_call();
      }
      if ((param_4 != 0) && (iVar4 = FUN_000062a4(), iVar4 != 0)) {
        __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar4,0);
        __os_avoid_tail_call();
      }
    }
    else if (iVar4 != 0) {
      FUN_0000793c(iVar4);
    }
  }
  return iVar15;
}



// ---- FUN_0000e050 @ 0000e050 ----

void FUN_0000e050(int param_1,int param_2,int param_3,undefined4 param_4,char *param_5,int param_6,
                 int param_7)

{
  code *pcVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uid_t uVar6;
  long lVar7;
  undefined4 uVar8;
  int *piVar9;
  char *pcVar10;
  size_t sVar11;
  char *pcVar12;
  int iVar13;
  int iVar14;
  char acStack_a4 [128];
  int local_24;
  
  puVar2 = PTR____stack_chk_guard_0002044c;
  local_24 = *(int *)PTR____stack_chk_guard_0002044c;
  if ((param_1 != 0) && (param_2 == 0)) {
    FUN_00007ab4(param_1,3,"Mach sub-bootstrap create request requires a requester port");
    goto LAB_0000e4dc;
  }
  sVar11 = 0x368;
  if (param_5 != (char *)0x0) {
    sVar11 = _strlen(param_5);
    sVar11 = sVar11 + 0x269;
  }
  puVar4 = _calloc(1,sVar11);
  if (puVar4 == (undefined4 *)0x0) {
    __os_assumes_log_ctx(&FUN_000085c4_1,param_1,0,0);
    __os_avoid_tail_call();
    goto LAB_0000e4dc;
  }
  if (param_1 == 0) {
    *DAT_00020b54 = puVar4;
  }
  *puVar4 = &FUN_000131dc_1;
  pcVar10 = "Under construction";
  if (param_5 != (char *)0x0) {
    pcVar10 = param_5;
  }
  _strcpy((char *)(puVar4 + 0x9a),pcVar10);
  puVar4[0x82] = param_2;
  puVar4[0x83] = param_1;
  if (param_1 != 0) {
    puVar4[3] = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 **)(param_1 + 0x10) = puVar4;
    iVar5 = FUN_000061ec(param_2,0x48);
    if (iVar5 == 0) goto LAB_0000e160;
    goto LAB_0000e12a;
  }
LAB_0000e160:
  if (param_3 == 0) {
    if ((param_1 == 0) && ((*PTR_DAT_000204a0 & 1) == 0)) {
      pcVar10 = _getenv("__LAUNCHD_FD");
      uVar6 = _getuid();
      ___snprintf_chk(acStack_a4,0x80,0,0x80,"com.apple.launchd.peruser.%u",uVar6);
      puVar3 = PTR__bootstrap_port_000204c0;
      iVar5 = _bootstrap_check_in(*(mach_port_t *)PTR__bootstrap_port_000204c0,acStack_a4,
                                  puVar4 + 0x81);
      if (iVar5 == 0) {
        if (pcVar10 != (char *)0x0) {
          lVar7 = _strtol(pcVar10,(char **)0x0,10);
          iVar5 = _dup(lVar7);
          if (-1 < iVar5) {
            iVar5 = FUN_00006818();
            if (iVar5 == -1) {
              piVar9 = ___error();
              __os_assumes_log_ctx(&FUN_000085c4_1,puVar4,*piVar9,0);
              __os_avoid_tail_call();
            }
            iVar5 = FUN_00006818(lVar7);
            if (iVar5 == -1) {
              piVar9 = ___error();
              __os_assumes_log_ctx(&FUN_000085c4_1,puVar4,*piVar9,0);
              __os_avoid_tail_call();
            }
          }
          _unsetenv("__LAUNCHD_FD");
        }
        uVar8 = *(undefined4 *)puVar3;
        *DAT_00020b4c = uVar8;
        *(undefined4 *)puVar3 = 0;
        iVar5 = FUN_000061ec(uVar8,0x48);
        if (iVar5 != 0) {
          __os_assert_log(iVar5,0);
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xfe,0xe29e);
          (*pcVar1)();
        }
        iVar5 = FUN_000061c4(0);
        if (iVar5 != 0) {
          __os_assert_log(iVar5,0);
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xfe,0xe2b6);
          (*pcVar1)();
        }
        goto LAB_0000e2ce;
      }
    }
    else {
      iVar5 = FUN_00005014(puVar4 + 0x81);
      if (iVar5 == 0) goto LAB_0000e2ce;
    }
LAB_0000e12a:
    __os_assumes_log_ctx(&FUN_000085c4_1,puVar4,iVar5,0);
    __os_avoid_tail_call();
    FUN_0000f6e4(puVar4);
    if (param_1 == 0) {
      *DAT_00020b54 = 0;
    }
  }
  else {
    if (param_1 == 0) {
      __os_assumes_log_ctx(&FUN_000085c4_1,puVar4,0,0);
      __os_avoid_tail_call();
    }
    puVar4[0x81] = param_3;
LAB_0000e2ce:
    if (param_5 == (char *)0x0) {
      ___sprintf_chk(puVar4 + 0x9a,0,0xffffffff,"%u",(uint)puVar4[0x81] >> 8);
    }
    if (param_1 == 0) {
      iVar5 = FUN_00004e94(0xf,0xfffffffa,1,0,0,puVar4);
      if (iVar5 == -1) {
        piVar9 = ___error();
        __os_assumes_log_ctx(&FUN_000085c4_1,puVar4,*piVar9,0);
        __os_avoid_tail_call();
      }
      iVar5 = FUN_00004e94(0x1e,0xfffffffa,1,0,0,puVar4);
      if (iVar5 == -1) {
        piVar9 = ___error();
        __os_assumes_log_ctx(&FUN_000085c4_1,puVar4,*piVar9,0);
        __os_avoid_tail_call();
      }
      iVar5 = FUN_00004e94(0x1f,0xfffffffa,1,0,0,puVar4);
      if (iVar5 == -1) {
        piVar9 = ___error();
        __os_assumes_log_ctx(&FUN_000085c4_1,puVar4,*piVar9,0);
        __os_avoid_tail_call();
      }
      iVar5 = FUN_00004e94(0,0xfffffff7,1,0x118,0,puVar4);
      if (iVar5 == -1) {
        piVar9 = ___error();
        __os_assumes_log_ctx(&FUN_000085c4_1,puVar4,*piVar9,0);
        __os_avoid_tail_call();
      }
    }
    iVar14 = 0;
    if (param_5 == (char *)0x0) {
LAB_0000e3e0:
      iVar13 = 0;
      iVar14 = iVar13;
LAB_0000e408:
      iVar5 = FUN_00005064(puVar4[0x81],DAT_00020b50);
      if (iVar5 != 0) goto LAB_0000e12a;
    }
    else {
      iVar13 = 0;
      if (param_6 != 0) goto LAB_0000e408;
      iVar13 = FUN_0000e93c(puVar4,param_5,param_4);
      if (iVar13 == 0) goto LAB_0000e3e0;
      iVar14 = 1;
      if ((*(byte *)(iVar13 + 0x1a3) & 0x10) == 0) goto LAB_0000e408;
    }
    pcVar10 = (char *)(param_1 + 0x268);
    pcVar12 = ".";
    if (param_1 == 0) {
      pcVar10 = "";
    }
    else {
      pcVar12 = " with parent: ";
    }
    FUN_00007ab4(puVar4,7,"Created job manager%s%s",pcVar12,pcVar10);
    if (iVar14 == 1) {
      *(int *)(iVar13 + 0x188) = param_7;
      FUN_00007ab4(puVar4,7,"Bootstrapping new job manager with audit session %u",param_7,pcVar10);
      iVar5 = FUN_00007ad4(iVar13,1);
      if (iVar5 == 0) {
        __os_assumes_log_ctx(&FUN_000085c4_1,puVar4,0,0);
        __os_avoid_tail_call();
      }
    }
    else {
      puVar4[0x91] = param_7;
    }
    if ((param_7 != 0) && (iVar5 = FUN_000064c8(param_7), iVar5 != 0)) {
      __os_assumes_log_ctx(&FUN_000085c4_1,puVar4,iVar5,0);
      __os_avoid_tail_call();
    }
    if (puVar4[0x83] != 0) {
      FUN_00006a10();
    }
  }
LAB_0000e4dc:
  if (*(int *)puVar2 != local_24) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(*(int *)puVar2);
  }
  return;
}



// ---- FUN_0000e4f4 @ 0000e4f4 ----

int FUN_0000e4f4(int param_1,char *param_2,int param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  undefined4 local_60;
  char *local_5c;
  int local_54;
  char local_50 [17];
  byte local_3f;
  char *local_3c;
  int local_38;
  char *local_34;
  int local_30;
  char *local_2c;
  int local_28;
  
  piVar2 = (int *)(param_1 + ((uint)param_2 & 0x1f) * 4 + 0xec);
  piVar3 = piVar2;
  while (iVar7 = *piVar3, iVar7 != 0) {
    piVar3 = (int *)(iVar7 + 0x24);
    if (*(char **)(iVar7 + 0x120) == param_2) {
      return iVar7;
    }
  }
  if (param_3 != 1) {
    return 0;
  }
  if (param_2 != (char *)0x0) {
    if ((int)param_2 < 100000) {
      pcVar4 = (char *)&local_60;
      pcVar9 = (char *)0x40;
      iVar7 = _proc_pidinfo((int)param_2,0xd,1,pcVar4,0x40);
      if (iVar7 == 0) {
        piVar3 = ___error();
        if (*piVar3 == 3) {
          return 0;
        }
        piVar3 = ___error();
        iVar6 = *piVar3;
        if (iVar6 == 0) {
          return 0;
        }
        iVar7 = 0;
LAB_0000e59c:
        __os_assumes_log_ctx(&FUN_000085c4_1,param_1,iVar6,0);
        __os_avoid_tail_call();
        return iVar7;
      }
      if (local_50[0] != '\0') {
        if (local_54 == 5) {
          pcVar4 = local_50;
          FUN_00007ab4(param_1,7,"Tried to create an anonymous job for zombie PID %u: %s",param_2,
                       local_50);
        }
        if ((local_3f & 1) != 0) {
          pcVar4 = local_50;
          FUN_00007ab4(param_1,7,"Inconsistency: P_SUGID is set on PID %u: %s",param_2,local_50);
        }
        if (local_30 != local_28 ||
            (local_38 != local_28 ||
            (local_38 != local_30 ||
            (local_34 != local_2c || (local_3c != local_2c || local_3c != local_34))))) {
          FUN_00007ab4(param_1,7,
                       "Inconsistency: Mixed credentials (e/r/s UID %u/%u/%u GID %u/%u/%u) detected on PID %u: %s"
                       ,local_3c,local_34,local_2c,local_38,local_30,local_28,param_2,local_50);
          pcVar4 = local_34;
          pcVar9 = local_2c;
        }
        if (local_5c == param_2) {
          FUN_00007ab4(param_1,4,"Process has become its own parent through ptrace(3). Ignoring: %s"
                       ,local_50);
          goto LAB_0000e530;
        }
        uVar5 = 0xfffffffe;
        uVar8 = *(uint *)(param_1 + 0x220) & 1;
        if (uVar8 != 0) {
          *(uint *)(param_1 + 0x220) = *(uint *)(param_1 + 0x220) & 0xfffffffe;
        }
        if (*(char **)(param_1 + 0x248) == param_2) {
          uVar5 = 0xfffffffd;
        }
        iVar7 = FUN_00012414(param_1,uVar5,local_50,0);
        if (iVar7 == 0) {
          piVar3 = ___error();
          if (*piVar3 != 0) {
            __os_assumes_log(*piVar3,0);
            __os_avoid_tail_call();
          }
        }
        else {
          DAT_00020da4 = DAT_00020da4 + 1;
          *(byte *)(iVar7 + 0x1a1) = *(byte *)(iVar7 + 0x1a1) | 2;
          *(char **)(iVar7 + 0x120) = param_2;
          iVar6 = *piVar2;
          *(int *)(iVar7 + 0x24) = iVar6;
          pcVar4 = param_2;
          if (iVar6 != 0) {
            *(int *)(iVar6 + 0x28) = iVar7 + 0x24;
            pcVar4 = *(char **)(iVar7 + 0x120);
          }
          puVar1 = DAT_00020b54;
          piVar3 = (int *)(param_1 + ((uint)pcVar4 & 0x1f) * 4 + 0xec);
          *piVar3 = iVar7;
          *(int **)(iVar7 + 0x28) = piVar3;
          iVar6 = FUN_00004e94(pcVar4,0xfffffffb,1,0xe0000000,0,*puVar1);
          if (iVar6 == -1) {
            piVar3 = ___error();
            if (*piVar3 != 3) {
              piVar3 = ___error();
              if (*piVar3 != 0) {
                __os_assumes_log_ctx(&FUN_000075d0_1,iVar7,*piVar3,0);
                __os_avoid_tail_call();
              }
            }
            FUN_000075a8(iVar7,3,"Failed to add kevent for PID %u. Will unload at MIG return",
                         *(undefined4 *)(iVar7 + 0x120));
            *(byte *)(iVar7 + 0x1a3) = *(byte *)(iVar7 + 0x1a3) | 0x80;
          }
          if (uVar8 != 0) {
            FUN_000075a8(iVar7,0x4141504c,
                         "This process showed up to the party while all the guests were leaving. Odds are that it will have a miserable time."
                        );
          }
          pcVar9 = "";
          pcVar4 = local_5c;
          FUN_000075a8(iVar7,7,"Created PID %u anonymously by PPID %u%s%s",param_2,local_5c,"","");
        }
        if (uVar8 != 0) {
          *(uint *)(param_1 + 0x220) = *(uint *)(param_1 + 0x220) | 1;
        }
        if (local_5c == (char *)0x0) {
          return iVar7;
        }
        if ((local_5c == (char *)0x1) && ((*PTR_DAT_000204a0 & 1) == 0)) {
          return iVar7;
        }
        iVar6 = FUN_0000e4f4(param_1,local_5c,1);
        if (iVar6 != 0) {
          if ((*(byte *)(iVar6 + 0x1a1) & 2) != 0) {
            return iVar7;
          }
          if ((local_3f & 0x40) == 0) {
            FUN_000075a8(iVar6,7,
                         "Called *fork(). Please switch to posix_spawn*(), pthreads or launchd. Child PID %u"
                         ,local_60,pcVar4,pcVar9);
            return iVar7;
          }
          return iVar7;
        }
        iVar6 = 0;
        goto LAB_0000e59c;
      }
      pcVar4 = "Blank command for PID: %d";
    }
    else {
      pcVar4 = "Did PID_MAX change? Got request from PID: %d";
    }
    FUN_00017c94(4,pcVar4,param_2);
  }
LAB_0000e530:
  piVar3 = ___error();
  *piVar3 = 0x16;
  return 0;
}



// ---- FUN_0000e838 @ 0000e838 ----

undefined4 FUN_0000e838(int param_1,char *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0x451;
  if (param_1 != 0) {
    if ((*(byte *)(*(int *)(param_1 + 0xd8) + 0x220) & 2) == 0) {
      iVar3 = _strcmp(param_2,"LoginWindow");
      uVar4 = 0x451;
      if (iVar3 == 0) {
        uVar4 = 0x451;
        piVar1 = (int *)(*DAT_00020b54 + 0x10);
        while (iVar3 = *piVar1, iVar3 != 0) {
          if (((*(byte *)(iVar3 + 0x220) & 1) == 0) &&
             (iVar2 = _strcasecmp((char *)(iVar3 + 0x268),param_2), iVar2 == 0)) {
            FUN_0000793c(iVar3);
            uVar4 = 0x451;
            break;
          }
          piVar1 = (int *)(iVar3 + 0xc);
        }
      }
    }
    else {
      FUN_000075a8(param_1,3,"Tried to initialize an already setup session!");
      uVar4 = 0x44c;
    }
    FUN_00007ab4(*(undefined4 *)(param_1 + 0xd8),7,"Initializing as %s",param_2);
    _strcpy((char *)(*(int *)(param_1 + 0xd8) + 0x268),param_2);
    iVar3 = FUN_0000e93c(*(undefined4 *)(param_1 + 0xd8),param_2,0);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x188) = param_3;
      iVar3 = FUN_00007ad4(iVar3,1);
      if (iVar3 != 0) {
        return 0;
      }
      uVar4 = 0;
    }
    __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0);
    __os_avoid_tail_call();
  }
  return uVar4;
}



// ---- FUN_0000e93c @ 0000e93c ----

void FUN_0000e93c(int param_1,char *param_2,int param_3)

{
  undefined *puVar1;
  int iVar2;
  uid_t uVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  char *local_488;
  char *local_484;
  char *local_480;
  char *local_47c;
  char *local_478;
  undefined4 local_474;
  undefined1 auStack_470 [100];
  undefined1 auStack_40c [1000];
  int iStack_24;
  
  puVar1 = PTR____stack_chk_guard_0002044c;
  local_478 = "-s";
  iStack_24 = *(int *)PTR____stack_chk_guard_0002044c;
  local_488 = "/bin/launchctl";
  local_484 = "bootstrap";
  local_480 = "-S";
  if (param_3 == 0) {
    local_478 = (char *)0x0;
  }
  local_474 = 0;
  local_47c = param_2;
  ___snprintf_chk(auStack_40c,1000,0,1000,"com.apple.launchctl.%s",param_2);
  iVar2 = FUN_00012414(param_1,auStack_40c,0,&local_488);
  if (iVar2 == 0) {
LAB_0000e9d0:
    iVar2 = 0;
  }
  else {
    if ((*(int *)(param_1 + 0x20c) != 0) || ((*PTR_DAT_000204a0 & 1) == 0)) {
      *(byte *)(iVar2 + 0x1a5) = *(byte *)(iVar2 + 0x1a5) | 4;
      uVar3 = _getuid();
      ___snprintf_chk(auStack_470,100,0,100,"0x%X:0:0",uVar3);
      FUN_000128bc(iVar2,"__CF_USER_TEXT_ENCODING",auStack_470,0);
      *(byte *)(iVar2 + 0x1a3) = *(byte *)(iVar2 + 0x1a3) | 0x10;
      iVar2 = FUN_0000dc24(iVar2);
      if (iVar2 != 0) goto LAB_0000eae4;
      goto LAB_0000e9d0;
    }
    iVar4 = _strncmp(param_2,"System",7);
    if (iVar4 != 0) goto LAB_0000eae4;
    *(undefined4 *)(iVar2 + 0x138) = 0;
    *(byte *)(iVar2 + 0x1a5) = *(byte *)(iVar2 + 0x1a5) | 4;
    pcVar5 = _strdup("/dev/console");
    *(char **)(iVar2 + 0xfc) = pcVar5;
    pcVar5 = _strdup("/dev/console");
    *(char **)(iVar2 + 0x100) = pcVar5;
    if (*(FILE **)PTR_DAT_000204cc == (FILE *)0x0) goto LAB_0000eae4;
    iVar2 = _fileno(*(FILE **)PTR_DAT_000204cc);
    iVar2 = FUN_00004e94(iVar2,0xfffffffc,0x11,0x40,0,param_1);
    if (iVar2 != -1) goto LAB_0000eae4;
    piVar6 = ___error();
    iVar2 = *piVar6;
  }
  __os_assumes_log_ctx(&FUN_000085c4_1,param_1,iVar2,0);
  __os_avoid_tail_call();
LAB_0000eae4:
  *(uint *)(param_1 + 0x220) = *(uint *)(param_1 + 0x220) | 2;
  if (*(int *)puVar1 != iStack_24) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(*(int *)puVar1);
  }
  return;
}



// ---- FUN_0000eb0c @ 0000eb0c ----

undefined4
FUN_0000eb0c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  int *piVar1;
  uint *puVar2;
  char cVar3;
  bool bVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  char *pcVar11;
  undefined4 uVar12;
  char cVar13;
  char cVar14;
  int iVar15;
  uint uVar16;
  
  iVar6 = FUN_00006808();
  puVar5 = DAT_00020b54;
  if (param_1 == 0) {
    __os_assumes_log_ctx(&FUN_000085c4_1,*DAT_00020b54,0,0);
    __os_avoid_tail_call();
    FUN_00007ab4(*puVar5,3,"%s() called with NULL job: PID %d","job_mig_switch_to_session",
                 *(undefined4 *)(iVar6 + 0x10));
    uVar7 = 0x451;
  }
  else {
    uVar7 = 0x44e;
    if ((*(byte *)(*(int *)(param_1 + 0xd8) + 0x220) & 1) == 0) {
      FUN_000075a8(param_1,7,"Job wants to move to %s session.",param_3);
      if ((*PTR_DAT_000204a0 & 1) == 0) {
        if ((*(byte *)(param_1 + 0x1a1) & 2) != 0) {
          iVar6 = FUN_0000ef60(*DAT_00020b54,param_3);
          if (iVar6 == *(int *)(param_1 + 0xd8)) {
            FUN_000075a8(param_1,7,"Job is already in its desired session (%s).",param_3);
            iVar8 = FUN_000062a4(param_4);
            if (iVar8 != 0) {
              __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar8,0);
              __os_avoid_tail_call();
            }
            iVar8 = FUN_000062a4(param_2);
            if (iVar8 != 0) {
              __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar8,0);
              __os_avoid_tail_call();
            }
          }
          else {
            if (iVar6 == 0) {
              iVar6 = FUN_0000e050(*(int *)(param_1 + 0xd8),param_2,0,0,param_3,0,param_4);
              if (iVar6 == 0) {
                __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0);
                __os_avoid_tail_call();
                FUN_000075a8(param_1,4,"Could not find %s session!",param_3);
                return 0x451;
              }
              *(uint *)(iVar6 + 0x224) = *(uint *)(iVar6 + 0x224) | 2;
              iVar8 = FUN_000062a4(param_4);
              if (iVar8 != 0) {
                __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar8,0);
                __os_avoid_tail_call();
              }
            }
            uVar7 = 0;
            piVar10 = (int *)(param_1 + 4);
            if (*piVar10 != 0) {
              *(undefined4 *)(*piVar10 + 8) = *(undefined4 *)(param_1 + 8);
              uVar7 = *(undefined4 *)(param_1 + 4);
            }
            uVar12 = 0;
            **(undefined4 **)(param_1 + 8) = uVar7;
            iVar8 = *(int *)(param_1 + 0x24);
            if (iVar8 != 0) {
              *(undefined4 *)(iVar8 + 0x28) = *(undefined4 *)(param_1 + 0x28);
              uVar12 = *(undefined4 *)(param_1 + 0x24);
            }
            **(undefined4 **)(param_1 + 0x28) = uVar12;
            iVar8 = *(int *)(*(int *)(param_1 + 0xd8) + 0x200);
            do {
              iVar15 = iVar8;
              bVar4 = false;
              if (iVar15 == 0) goto LAB_0000ed28;
              iVar8 = *(int *)(iVar15 + 0x34);
            } while (iVar15 != param_1);
            uVar7 = 0;
            if (iVar8 != 0) {
              *(undefined4 *)(iVar8 + 0x38) = *(undefined4 *)(param_1 + 0x38);
              uVar7 = *(undefined4 *)(iVar15 + 0x34);
            }
            **(undefined4 **)(param_1 + 0x38) = uVar7;
            bVar4 = true;
LAB_0000ed28:
            piVar1 = (int *)(iVar6 + 0x14);
            iVar15 = *piVar1;
            *piVar10 = iVar15;
            iVar8 = 0;
            if (iVar15 != 0) {
              iVar8 = *piVar1;
            }
            if (iVar15 != 0) {
              *(int **)(iVar8 + 8) = piVar10;
            }
            *piVar1 = param_1;
            *(int **)(param_1 + 8) = piVar1;
            uVar9 = *(uint *)(param_1 + 0x120);
            puVar2 = (uint *)(iVar6 + (uVar9 & 0x1f) * 4 + 0xec);
            uVar16 = *puVar2;
            *(uint *)(param_1 + 0x24) = uVar16;
            if (uVar16 != 0) {
              uVar9 = *puVar2;
            }
            if (uVar16 != 0) {
              *(int **)(uVar9 + 0x28) = (int *)(param_1 + 0x24);
              uVar9 = *(uint *)(param_1 + 0x120);
            }
            *(int *)(iVar6 + 0xec + (uVar9 & 0x1f) * 4) = param_1;
            *(uint *)(param_1 + 0x28) = iVar6 + 0xec + (*(uint *)(param_1 + 0x120) & 0x1f) * 4;
            if (bVar4) {
              iVar15 = *(int *)(iVar6 + 0x200);
              piVar10 = (int *)(iVar6 + 0x200);
              *(int *)(param_1 + 0x34) = iVar15;
              iVar8 = 0;
              if (iVar15 != 0) {
                iVar8 = *piVar10;
              }
              if (iVar15 != 0) {
                *(int **)(iVar8 + 0x38) = (int *)(param_1 + 0x34);
              }
              *piVar10 = param_1;
              *(int **)(param_1 + 0x38) = piVar10;
            }
            if ((*PTR_DAT_00020468 & 1) == 0) {
              piVar10 = (int *)*(int *)(param_1 + 100);
              while (piVar10 != (int *)0x0) {
                uVar7 = 0;
                piVar1 = piVar10 + 2;
                iVar8 = *piVar10;
                if (*piVar1 != 0) {
                  *(int *)(*piVar1 + 0xc) = piVar10[3];
                  uVar7 = piVar10[2];
                }
                uVar9 = 0x10;
                *(undefined4 *)piVar10[3] = uVar7;
                cVar13 = *(char *)(piVar10 + 0xb);
                if (cVar13 != '\0') {
                  uVar9 = 0x1505;
                  pcVar11 = (char *)((int)piVar10 + 0x2d);
                  cVar14 = cVar13;
                  do {
                    cVar3 = *pcVar11;
                    uVar9 = (int)cVar14 + uVar9 * 0x21;
                    pcVar11 = pcVar11 + 1;
                    cVar14 = cVar3;
                  } while (cVar3 != '\0');
                  uVar9 = uVar9 % 0x25;
                }
                iVar15 = *(int *)(iVar6 + uVar9 * 4 + 0x16c);
                *piVar1 = iVar15;
                if (iVar15 != 0) {
                  uVar9 = 0x10;
                  if (cVar13 != '\0') {
                    uVar9 = 0x1505;
                    pcVar11 = (char *)((int)piVar10 + 0x2d);
                    do {
                      cVar14 = *pcVar11;
                      uVar9 = (int)cVar13 + uVar9 * 0x21;
                      pcVar11 = pcVar11 + 1;
                      cVar13 = cVar14;
                    } while (cVar14 != '\0');
                    uVar9 = uVar9 % 0x25;
                  }
                  *(int **)(*(int *)(iVar6 + uVar9 * 4 + 0x16c) + 0xc) = piVar1;
                  cVar13 = *(char *)(piVar10 + 0xb);
                }
                uVar9 = 0x10;
                if (cVar13 != '\0') {
                  uVar9 = 0x1505;
                  pcVar11 = (char *)((int)piVar10 + 0x2d);
                  do {
                    cVar14 = *pcVar11;
                    uVar9 = (int)cVar13 + uVar9 * 0x21;
                    pcVar11 = pcVar11 + 1;
                    cVar13 = cVar14;
                  } while (cVar14 != '\0');
                  uVar9 = uVar9 % 0x25;
                }
                uVar16 = 0x10;
                *(int **)(iVar6 + uVar9 * 4 + 0x16c) = piVar10;
                if (*(char *)(piVar10 + 0xb) != '\0') {
                  uVar16 = 0x1505;
                  pcVar11 = (char *)((int)piVar10 + 0x2d);
                  cVar13 = *(char *)(piVar10 + 0xb);
                  do {
                    cVar14 = *pcVar11;
                    uVar16 = (int)cVar13 + uVar16 * 0x21;
                    pcVar11 = pcVar11 + 1;
                    cVar13 = cVar14;
                  } while (cVar14 != '\0');
                  uVar16 = uVar16 % 0x25;
                }
                piVar10[3] = iVar6 + uVar16 * 4 + 0x16c;
                piVar10 = (int *)iVar8;
              }
            }
            *(int *)(param_1 + 0xd8) = iVar6;
            if ((*(byte *)(param_1 + 0x1a6) & 1) == 0) {
              *(byte *)(param_1 + 0x1a6) = *(byte *)(param_1 + 0x1a6) | 1;
              FUN_000075a8(param_1,0x5252615d,"Job switched into manager: %s",iVar6 + 0x268);
              FUN_00006898();
            }
          }
          *param_5 = *(undefined4 *)(iVar6 + 0x204);
          return 0;
        }
        uVar7 = 5;
        pcVar11 = 
        "Non-anonymous job tried to switch sessions. Please use LimitLoadToSessionType instead.";
      }
      else {
        __os_assumes_log_ctx(&FUN_000075d0_1,param_1,*PTR_DAT_000204a0 & 1 ^ 1,0);
        __os_avoid_tail_call();
        uVar7 = 4;
        pcVar11 = "Switching sessions is not allowed in the system Mach bootstrap.";
      }
      FUN_000075a8(param_1,uVar7,pcVar11);
      uVar7 = 0x44c;
    }
  }
  return uVar7;
}



// ---- FUN_0000ef60 @ 0000ef60 ----

int FUN_0000ef60(int param_1,char *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  
  if (param_2 == (char *)0x0) {
    iVar3 = _strcasecmp((char *)(param_1 + 0x268),"LoginWindow");
    param_2 = "Aqua";
    if (iVar3 == 0) {
      param_2 = "LoginWindow";
    }
  }
  iVar3 = _strcasecmp((char *)(param_1 + 0x268),param_2);
  if (iVar3 != 0) {
    iVar3 = _strcasecmp(param_2,"Background");
    bVar1 = *PTR_DAT_000204a0;
    if (iVar3 == 0 && (bVar1 & 1) == 0) {
      param_1 = *DAT_00020b54;
    }
    else {
      piVar4 = (int *)(*DAT_00020b54 + 0x10);
      while( true ) {
        iVar3 = *piVar4;
        param_1 = 0;
        if (iVar3 == 0) break;
        bVar2 = *(byte *)(iVar3 + 0x220);
        bVar7 = (bVar2 & 1) == 0;
        if (bVar7) {
          bVar2 = *(byte *)(iVar3 + 0x224);
        }
        if (bVar7 && (bVar2 & 0x10) == 0) {
          iVar6 = _strcasecmp((char *)(iVar3 + 0x268),param_2);
          if (iVar6 == 0) {
            return iVar3;
          }
          iVar6 = _strcasecmp((char *)(iVar3 + 0x268),"Background");
          if ((iVar6 == 0) && ((bVar1 & 1) != 0)) {
            piVar4 = (int *)(iVar3 + 0x10);
            while (iVar6 = *piVar4, iVar6 != 0) {
              iVar5 = _strcasecmp((char *)(iVar6 + 0x268),param_2);
              piVar4 = (int *)(iVar6 + 0xc);
              if (iVar5 == 0) {
                return iVar6;
              }
            }
          }
        }
        piVar4 = (int *)(iVar3 + 0xc);
      }
    }
  }
  return param_1;
}



// ---- FUN_0000f05c @ 0000f05c ----

undefined4
FUN_0000f05c(int param_1,undefined4 *param_2,undefined4 *param_3,vm_address_t *param_4,
            vm_size_t *param_5,vm_address_t *param_6,size_t *param_7)

{
  int iVar1;
  launch_data_t p_Var2;
  int *piVar3;
  launch_data_t p_Var4;
  BOOL BVar5;
  launch_data_t p_Var6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  char *pcVar10;
  size_t sVar11;
  size_t sVar12;
  vm_address_t local_24;
  
  local_24 = 0;
  if (param_1 == 0) {
    return 0x451;
  }
  if ((*PTR_DAT_000204a0 & 1) == 0) {
    pcVar10 = "Only the system launchd will transfer Mach sub-bootstraps.";
  }
  else {
    iVar8 = *(int *)(param_1 + 0xd8);
    if (*(int *)(iVar8 + 0x20c) == 0) {
      pcVar10 = "Root Mach bootstrap cannot be transferred.";
    }
    else {
      iVar1 = _strcasecmp((char *)(iVar8 + 0x268),"Aqua");
      if (iVar1 == 0) {
        pcVar10 = "Cannot transfer a setup GUI session.";
      }
      else {
        if ((*(byte *)(param_1 + 0x1a1) & 2) != 0) {
          FUN_000075a8(param_1,7,"Transferring sub-bootstrap to the per session launchd.");
          p_Var2 = _launch_data_alloc(LAUNCH_DATA_ARRAY);
          if (p_Var2 == (launch_data_t)0x0) {
            sVar11 = 0;
            __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0);
            __os_avoid_tail_call();
          }
          else {
            *param_5 = 0x1400000;
            _mig_allocate(param_4,0x1400000);
            if (*param_4 == 0) {
              __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0);
              __os_avoid_tail_call();
              return 1;
            }
            sVar11 = 0;
            for (iVar1 = *(int *)(*(int *)(param_1 + 0xd8) + 0x14); iVar1 != 0;
                iVar1 = *(int *)(iVar1 + 4)) {
              if ((*(byte *)(iVar1 + 0x1a1) & 2) != 0) {
                for (puVar9 = *(undefined4 **)(iVar1 + 100); puVar9 != (undefined4 *)0x0;
                    puVar9 = (undefined4 *)*puVar9) {
                  sVar11 = sVar11 + 1;
                }
              }
            }
            _mig_allocate(&local_24,sVar11 << 2);
            if (local_24 != 0) {
              sVar12 = 0;
              piVar3 = (int *)(*(int *)(param_1 + 0xd8) + 0x14);
              while (iVar1 = *piVar3, iVar1 != 0) {
                if ((*(byte *)(iVar1 + 0x1a1) & 2) != 0) {
                  piVar3 = (int *)(iVar1 + 100);
                  while (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0) {
                    p_Var4 = _launch_data_alloc(LAUNCH_DATA_DICTIONARY);
                    if (p_Var4 == (launch_data_t)0x0) goto LAB_0000f1ba;
                    BVar5 = _launch_data_array_set_index(p_Var2,p_Var4,sVar12);
                    if (BVar5 == 0) {
                      __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0);
                      __os_avoid_tail_call();
                    }
                    p_Var6 = _launch_data_new_string((char *)(piVar3 + 0xb));
                    if (p_Var6 == (launch_data_t)0x0) goto LAB_0000f1ba;
                    BVar5 = _launch_data_dict_insert(p_Var4,p_Var6,"TakeSubsetName");
                    if (BVar5 == 0) {
                      __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0);
                      __os_avoid_tail_call();
                    }
                    p_Var6 = _launch_data_new_integer((longlong)*(int *)(piVar3[7] + 0x120));
                    if (p_Var6 == (launch_data_t)0x0) goto LAB_0000f1ba;
                    BVar5 = _launch_data_dict_insert(p_Var4,p_Var6,"TakeSubsetPID");
                    if (BVar5 == 0) {
                      __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0);
                      __os_avoid_tail_call();
                    }
                    p_Var6 = _launch_data_new_bool((piVar3[10] & 0x80U) >> 7);
                    if (p_Var6 == (launch_data_t)0x0) goto LAB_0000f1ba;
                    BVar5 = _launch_data_dict_insert(p_Var4,p_Var6,"TakeSubsetPerPID");
                    if (BVar5 == 0) {
                      __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0);
                      __os_avoid_tail_call();
                    }
                    *(int *)(local_24 + sVar12 * 4) = piVar3[9];
                    iVar7 = FUN_000064c8(*(undefined4 *)(local_24 + sVar12 * 4));
                    if (iVar7 != 0) {
                      __os_assumes_log_ctx(&FUN_000085c4_1,iVar8,iVar7,0);
                      __os_avoid_tail_call();
                    }
                    sVar12 = sVar12 + 1;
                  }
                }
                piVar3 = (int *)(iVar1 + 4);
              }
              if (sVar11 != sVar12) {
                __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0);
                __os_avoid_tail_call();
              }
              FUN_00017c00(0x2200001c);
              iVar1 = _launch_data_pack(p_Var2,*param_4,*param_5,0,0);
              if (iVar1 != 0) {
                _launch_data_free(p_Var2);
                *param_6 = local_24;
                *param_7 = sVar11;
                *param_2 = *(undefined4 *)(iVar8 + 0x208);
                *param_3 = *(undefined4 *)(iVar8 + 0x204);
                *(undefined4 *)(iVar8 + 0x204) = 0;
                *(undefined4 *)(iVar8 + 0x208) = 0;
                DAT_00020d74 = param_1;
                FUN_0000793c();
                return 0;
              }
            }
LAB_0000f1ba:
            __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0);
            __os_avoid_tail_call();
            _launch_data_free(p_Var2);
          }
          if (*param_4 != 0) {
            _mig_deallocate(*param_4,*param_5);
          }
          if (local_24 == 0) {
            return 0x451;
          }
          _mig_deallocate(local_24,sVar11 << 2);
          return 0x451;
        }
        pcVar10 = "Only the anonymous job can transfer Mach sub-bootstraps.";
      }
    }
  }
  FUN_000075a8(param_1,3,pcVar10);
  return 0x44c;
}



// ---- FUN_0000f390 @ 0000f390 ----

void FUN_0000f390(int param_1,uint param_2,undefined4 *param_3)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_120 [256];
  int local_20;
  
  puVar1 = PTR____stack_chk_guard_0002044c;
  local_20 = *(int *)PTR____stack_chk_guard_0002044c;
  if ((param_1 != 0) && ((*(byte *)(*(int *)(param_1 + 0xd8) + 0x220) & 1) == 0)) {
    iVar2 = *(int *)(*(int *)(param_1 + 0xd8) + 0x20c);
    if (iVar2 != 0) {
      iVar3 = 0;
      do {
        iVar2 = *(int *)(iVar2 + 0x20c);
        iVar3 = iVar3 + 1;
      } while (iVar2 != 0);
      if (100 < iVar3) {
        FUN_000075a8(param_1,3,"Mach sub-bootstrap create request failed. Depth greater than: %d");
        goto LAB_0000f4e8;
      }
    }
    if ((*(byte *)(param_1 + 0x1a1) & 2) == 0) {
      iVar2 = param_1 + 0x1a9;
    }
    else {
      iVar2 = *(int *)(param_1 + 0xe4);
    }
    ___snprintf_chk(auStack_120,0xff,0,0xff,"%s[%i].subset.%i",iVar2,
                    *(undefined4 *)(param_1 + 0x120),param_2 >> 8);
    iVar2 = FUN_0000e050(*(undefined4 *)(param_1 + 0xd8),param_2,0,0,auStack_120,1,
                         *(undefined4 *)(param_1 + 0x188));
    if (iVar2 == 0) {
      __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0);
      __os_avoid_tail_call();
    }
    else {
      *param_3 = *(undefined4 *)(iVar2 + 0x204);
      *(uint *)(iVar2 + 0x224) = *(uint *)(iVar2 + 0x224) | 1;
      if (((*(byte *)(param_1 + 0x1a1) & 2) != 0) && ((*(byte *)(param_1 + 0x1a6) & 1) == 0)) {
        FUN_000075a8(param_1,0x5252615d,"Job created subset: %s",iVar2 + 0x268);
        *(byte *)(param_1 + 0x1a6) = *(byte *)(param_1 + 0x1a6) | 1;
        FUN_00006898();
      }
      FUN_000075a8(param_1,7,"Job created a subset named \"%s\"",iVar2 + 0x268);
    }
  }
LAB_0000f4e8:
  if (*(int *)puVar1 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(*(int *)puVar1);
  }
  return;
}



// ---- FUN_0000f500 @ 0000f500 ----

undefined4 FUN_0000f500(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if ((*PTR_DAT_000204a0 & 1) == 0) {
    pcVar2 = "XPC domains may only reside in PID 1.";
  }
  else {
    if (param_1 == 0) {
      return 0x44e;
    }
    if (param_2 + 1U < 2) {
      return 0x44e;
    }
    if ((*(byte *)(*DAT_00020b54 + 0x220) & 1) != 0) {
      FUN_00007ab4(*DAT_00020b54,3,"Attempt to create new domain while shutting down.");
      return 0x44c;
    }
    if ((*(byte *)(param_1 + 0x1a7) & 0x20) != 0) {
      uVar3 = 0;
      uVar4 = 1;
      uVar5 = 0;
      iVar1 = FUN_0000e050();
      if (iVar1 == 0) {
        __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0,uVar3,uVar4,uVar5);
        __os_avoid_tail_call();
        return 0x451;
      }
      *(uint *)(iVar1 + 0x224) = *(uint *)(iVar1 + 0x224) | 0x10;
      *(char **)(iVar1 + 0x238) = "private";
      return 0;
    }
    pcVar2 = "Attempt to create new XPC domain by unprivileged job.";
  }
  FUN_000075a8(param_1,3,pcVar2);
  return 0x44c;
}



// ---- FUN_0000f5dc @ 0000f5dc ----

undefined4
FUN_0000f5dc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_60 [16];
  char acStack_50 [48];
  
  uVar5 = 0x44e;
  if (param_1 != 0) {
    iVar4 = *(int *)(param_1 + 0xd8);
    uVar5 = 0x44c;
    if ((*(byte *)(iVar4 + 0x224) & 0x10) != 0) {
      uVar5 = 0x44c;
      if (*(int *)(iVar4 + 0x244) == 0) {
        puVar1 = (undefined4 *)FUN_00006808();
        iVar2 = _proc_pidinfo(puVar1[4],0xd,1,auStack_60,0x40);
        if (iVar2 == 0) {
          piVar3 = ___error();
          if (*piVar3 != 3) {
            piVar3 = ___error();
            if (*piVar3 != 0) {
              __os_assumes_log_ctx(&FUN_000085c4_1,iVar4,*piVar3,0);
              __os_avoid_tail_call();
            }
          }
          piVar3 = ___error();
          *(int *)(iVar4 + 0x264) = *piVar3;
          FUN_0000f6e4(iVar4);
          uVar5 = 0x451;
        }
        else {
          *(undefined4 *)(iVar4 + 0x244) = 0xffffffff;
          uVar5 = 0;
          ___snprintf_chk(iVar4 + 0x268,0xff,0,0xffffffff,"com.apple.xpc.domain.%s[%i]",acStack_50,
                          puVar1[4]);
          _strlcpy((char *)(iVar4 + 0x228),acStack_50,0x10);
          *(undefined4 *)(iVar4 + 0x23c) = param_3;
          *(undefined4 *)(iVar4 + 0x240) = param_4;
          *(undefined4 *)(iVar4 + 0x260) = param_2;
          *(undefined4 *)(iVar4 + 600) = param_5;
          *(undefined4 *)(iVar4 + 0x25c) = param_6;
          *(undefined4 *)(iVar4 + 0x248) = puVar1[4];
          *(undefined4 *)(iVar4 + 0x24c) = *puVar1;
          *(undefined4 *)(iVar4 + 0x250) = puVar1[2];
          *(undefined4 *)(iVar4 + 0x254) = puVar1[5];
        }
      }
    }
  }
  return uVar5;
}



// ---- FUN_0000f6e4 @ 0000f6e4 ----

void FUN_0000f6e4(void *param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  kern_return_t kVar5;
  char *pcVar6;
  void *pvVar7;
  void *pvVar8;
  uint *buffer;
  size_t sVar9;
  int *piVar10;
  uint *puVar11;
  int iVar12;
  size_t sVar13;
  undefined4 uVar14;
  char *pcVar15;
  pid_t pVar16;
  uint *puVar17;
  int iVar18;
  undefined4 uVar19;
  uint uVar20;
  size_t sVar21;
  undefined8 uVar22;
  uint *local_bc;
  tm tStack_b4;
  int local_88;
  uint local_84;
  undefined1 auStack_80 [4];
  int local_7c;
  undefined4 local_78;
  int local_74;
  undefined1 auStack_70 [48];
  char acStack_40 [24];
  undefined1 local_28;
  int local_24;
  
  puVar2 = PTR____stack_chk_guard_0002044c;
  local_24 = *(int *)PTR____stack_chk_guard_0002044c;
  FUN_00007ab4(param_1,7,"Removing job manager.");
  if (*(int *)((int)param_1 + 0x10) != 0) {
    iVar18 = 0;
    do {
      FUN_0000f6e4();
      iVar18 = iVar18 + 1;
    } while (*(int *)((int)param_1 + 0x10) != 0);
    if (iVar18 != 0) {
      __os_assumes_log_ctx(&FUN_000085c4_1,param_1,iVar18,0);
      __os_avoid_tail_call();
    }
  }
  iVar18 = *(int *)((int)param_1 + 0x14);
  while (iVar18 != 0) {
    if (((*(byte *)(iVar18 + 0x1a1) & 2) == 0) && (*(int *)(iVar18 + 0x120) != 0)) {
      FUN_000075a8(iVar18,3,"Job is still active at job manager teardown.");
      *(undefined4 *)(iVar18 + 0x120) = 0;
    }
    FUN_00008850(iVar18);
    iVar18 = *(int *)((int)param_1 + 0x14);
  }
  if ((*(int *)((int)param_1 + 0x208) != 0) && (iVar18 = FUN_000062a4(), iVar18 != 0)) {
    __os_assumes_log_ctx(&FUN_000085c4_1,param_1,iVar18,0);
    __os_avoid_tail_call();
  }
  if ((*(int *)((int)param_1 + 0x204) != 0) && (iVar18 = FUN_00006524(), iVar18 != 0)) {
    __os_assumes_log_ctx(&FUN_000085c4_1,param_1,iVar18,0);
    __os_avoid_tail_call();
  }
  if ((*(int *)((int)param_1 + 0x23c) != 0) && (iVar18 = FUN_000062a4(), iVar18 != 0)) {
    __os_assumes_log_ctx(&FUN_000085c4_1,param_1,iVar18,0);
    __os_avoid_tail_call();
  }
  if ((*(int *)((int)param_1 + 0x240) != 0) && (iVar18 = FUN_000062a4(), iVar18 != 0)) {
    __os_assumes_log_ctx(&FUN_000085c4_1,param_1,iVar18,0);
    __os_avoid_tail_call();
  }
  if ((1 < *(int *)((int)param_1 + 0x244) + 1U) && (iVar18 = FUN_000062a4(), iVar18 != 0)) {
    __os_assumes_log_ctx(&FUN_000085c4_1,param_1,iVar18,0);
    __os_avoid_tail_call();
  }
  if (((*(int *)((int)param_1 + 0x260) != 0) &&
      (iVar18 = FUN_00001918(*(int *)((int)param_1 + 0x260),*(undefined4 *)((int)param_1 + 0x264)),
      iVar18 != 0)) && (iVar18 != 0x10000003)) {
    __os_assumes_log_ctx(&FUN_000085c4_1,param_1,iVar18,0);
    __os_avoid_tail_call();
  }
  if ((*(vm_address_t *)((int)param_1 + 600) != 0) &&
     (kVar5 = _vm_deallocate(*(vm_map_t *)PTR__mach_task_self__0002049c,
                             *(vm_address_t *)((int)param_1 + 600),
                             *(vm_size_t *)((int)param_1 + 0x25c)), kVar5 != 0)) {
    __os_assumes_log_ctx(&FUN_000085c4_1,param_1,kVar5,0);
    __os_avoid_tail_call();
  }
  uVar22 = FUN_00006da0();
  local_88 = ___udivdi3((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),1000000,0);
  _localtime_r(&local_88,&tStack_b4);
  _asctime_r(&tStack_b4,acStack_40);
  puVar4 = DAT_00020b54;
  local_28 = 0;
  iVar18 = local_88 - *(int *)((int)param_1 + 0x214);
  if (((void *)*DAT_00020b54 == param_1) && ((*PTR_DAT_000204a0 & 1) != 0)) {
    FUN_00007ab4(param_1,0x80000007,"Userspace shutdown finished at: %s",acStack_40);
    pcVar6 = "";
    if (iVar18 != 1) {
      pcVar6 = "s";
    }
    uVar14 = 0x80000007;
    pcVar15 = "Userspace shutdown took approximately %ld second%s.";
  }
  else {
    FUN_00007ab4(param_1,7,"Job manager shutdown finished at: %s",acStack_40);
    pcVar6 = "";
    if (iVar18 != 1) {
      pcVar6 = "s";
    }
    pcVar15 = "Job manager shutdown took approximately %ld second%s.";
    uVar14 = 7;
  }
  FUN_00007ab4(param_1,uVar14,pcVar15,iVar18,pcVar6);
  puVar3 = PTR_DAT_000204a0;
  if (*(int *)((int)param_1 + 0x20c) != 0) {
    FUN_00006a24();
    pvVar7 = *(void **)(*(int *)((int)param_1 + 0x20c) + 0x10);
    if (pvVar7 == param_1) {
      *(undefined4 *)(*(int *)((int)param_1 + 0x20c) + 0x10) = *(undefined4 *)((int)param_1 + 0xc);
    }
    else {
      do {
        pvVar8 = pvVar7;
        pvVar7 = *(void **)((int)pvVar8 + 0xc);
      } while (pvVar7 != param_1);
      *(undefined4 *)((int)pvVar8 + 0xc) = *(undefined4 *)((int)param_1 + 0xc);
    }
    _free(param_1);
    if (*(int *)puVar2 != local_24) {
                    /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    return;
  }
  if ((*PTR_DAT_000204a0 & 1) == 0) {
    FUN_00007ab4(param_1,7,"About to exit");
    FUN_00018564();
                    /* WARNING: Subroutine does not return */
    _exit(0);
  }
  FUN_00011f68();
  FUN_00006c24();
  iVar18 = FUN_000123b4();
  if ((*(int *)((int)param_1 + 0x20c) == 0) && ((*puVar3 & 1) != 0)) {
    buffer = _malloc(iVar18 << 2);
    if (buffer == (uint *)0x0) {
      __os_assumes_log_ctx(&FUN_000085c4_1,param_1,0,0);
      __os_avoid_tail_call();
    }
    else {
      FUN_00017c00(0x22000010);
      sVar9 = _proc_listallpids(buffer,iVar18 << 2);
      if (sVar9 == 0xffffffff) {
        piVar10 = ___error();
        __os_assumes_log_ctx(&FUN_000085c4_1,param_1,*piVar10,0);
        __os_avoid_tail_call();
      }
      else {
        puVar11 = _calloc(4,sVar9);
        sVar21 = 0;
        if (0 < (int)sVar9) {
          sVar21 = 0;
          sVar13 = sVar9;
          puVar17 = buffer;
          local_bc = puVar11;
          do {
            iVar12 = _proc_pidinfo(*puVar17,0xd,1,auStack_80,0x40);
            uVar14 = local_78;
            iVar18 = local_7c;
            if (iVar12 == 0) {
              piVar10 = ___error();
              if (*piVar10 != 3) {
                piVar10 = ___error();
                pVar16 = *piVar10;
                if (pVar16 != 0) {
LAB_0000faa4:
                  __os_assumes_log_ctx(&FUN_000085c4_1,param_1,pVar16,0);
                  __os_avoid_tail_call();
                }
              }
              goto LAB_0000fab2;
            }
            uVar20 = *puVar17;
            pcVar6 = "";
            if (local_74 == 5) {
              pcVar6 = "zombie ";
            }
            if (uVar20 < 2) {
              sVar21 = sVar21 + 1;
            }
            else if (((DAT_00020d64 == 0) || (local_7c != *(int *)(DAT_00020d64 + 0x120))) &&
                    ((iVar12 = FUN_0000e4f4(param_1,uVar20,0), iVar12 == 0 ||
                     ((*(byte *)(iVar12 + 0x1a1) & 2) != 0)))) {
              pcVar15 = "process";
              if (iVar12 != 0) {
                pcVar15 = "anonymous job";
              }
              FUN_00007ab4(param_1,0x80000006,"Stray %s%s at shutdown: PID %u PPID %u PGID %u %s",
                           pcVar6,pcVar15,uVar20,iVar18,uVar14,auStack_70);
              local_84 = 0;
              pVar16 = _getpid();
              iVar12 = pVar16;
              if (iVar18 == pVar16) {
                iVar12 = local_74;
              }
              if (iVar18 != pVar16 || iVar12 != 5) {
                iVar18 = FUN_0000e4f4(param_1,uVar14,0);
                bVar1 = 0;
                if (iVar18 != 0) {
                  bVar1 = *(byte *)(iVar18 + 0x1a4);
                }
                if (iVar18 == 0 || (bVar1 & 2) == 0) {
                  *local_bc = uVar20;
                  goto LAB_0000fbdc;
                }
              }
              else {
                __os_assumes_log_ctx(&FUN_000085c4_1,param_1,0,0);
                __os_avoid_tail_call();
                pVar16 = _waitpid(uVar20,(int *)&local_84,1);
                if (pVar16 != 0) goto LAB_0000faa4;
                FUN_00007ab4(param_1,0x80000006,"Unreaped zombie stray exited with status %i.",
                             (local_84 & 0xffff) >> 8);
              }
LAB_0000fab2:
              sVar21 = sVar21 + 1;
            }
            else {
              sVar21 = sVar21 + 1;
            }
LAB_0000fbdc:
            puVar17 = puVar17 + 1;
            local_bc = local_bc + 1;
            sVar13 = sVar13 - 1;
          } while (sVar13 != 0);
        }
        if (sVar9 != sVar21) {
          iVar18 = sVar9 - sVar21;
          puVar17 = puVar11;
          do {
            uVar20 = *puVar17;
            if (uVar20 != 0) {
              FUN_00007ab4(param_1,0x80000007,"Sending SIGTERM to PID %u and continuing...",uVar20);
              iVar12 = FUN_0000735c(uVar20,0xf);
              if (iVar12 == -1) {
                piVar10 = ___error();
                __os_assumes_log_ctx(&FUN_000085c4_1,param_1,*piVar10,0);
                __os_avoid_tail_call();
              }
            }
            puVar17 = puVar17 + 1;
            iVar18 = iVar18 + -1;
          } while (iVar18 != 0);
        }
        _free(puVar11);
      }
      _free(buffer);
    }
  }
  uVar19 = *puVar4;
  uVar14 = FUN_00005258(*(undefined4 *)((int)param_1 + 0x210));
  FUN_00007ab4(uVar19,0x80000005,"About to call: reboot(%s).",uVar14);
  FUN_00018564();
                    /* WARNING: Subroutine does not return */
  _reboot(*(int *)((int)param_1 + 0x210));
}



// ---- FUN_0000fce8 @ 0000fce8 ----

int FUN_0000fce8(int param_1,vm_address_t param_2,vm_size_t param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 local_1c;
  
  iVar3 = 0x44e;
  if (param_1 != 0) {
    iVar3 = FUN_0000e4f4(*DAT_00020b54,*(undefined4 *)(param_1 + 0x120),0);
    bVar1 = 0;
    if (iVar3 != 0) {
      bVar1 = *(byte *)(iVar3 + 0x1a7);
    }
    if (iVar3 != 0 && (bVar1 & 0x20) != 0) {
      iVar2 = *(int *)(param_1 + 0xd8);
      iVar3 = 0x44c;
      if ((*(byte *)(iVar2 + 0x224) & 0x10) != 0) {
        if ((*(byte *)(iVar2 + 0x220) & 2) == 0) {
          local_1c = 0;
          iVar2 = _launch_data_unpack(param_2,param_3,0,0,&local_1c,0);
          iVar3 = 0x451;
          if (iVar2 != 0) {
            iVar3 = FUN_0000fe14(param_1);
            iVar2 = *(int *)(param_1 + 0xd8);
            if (iVar3 == 0) {
              iVar3 = 0;
              *(uint *)(iVar2 + 0x220) = *(uint *)(iVar2 + 0x220) | 2;
              iVar2 = FUN_00001918(*(undefined4 *)(*(int *)(param_1 + 0xd8) + 0x260),0);
              if (iVar2 != 0) {
                __os_assumes_log_ctx(&FUN_000085c4_1,*(undefined4 *)(param_1 + 0xd8),iVar2,0);
                __os_avoid_tail_call();
              }
              *(undefined4 *)(*(int *)(param_1 + 0xd8) + 0x260) = 0;
              _mig_deallocate(param_2,param_3);
            }
            else {
              *(int *)(iVar2 + 0x264) = iVar3;
              FUN_00007ab4(*(undefined4 *)(param_1 + 0xd8),3,"Obliterating domain.");
              FUN_0000f6e4(*(undefined4 *)(param_1 + 0xd8));
            }
          }
        }
        else {
          FUN_00007ab4(iVar2,3,"Attempt to initialize an already-initialized XPC domain.");
          iVar3 = 0x44c;
        }
      }
    }
    else {
      FUN_000075a8(param_1,3,"Attempt to load services into XPC domain by unprivileged job.");
      iVar3 = 0x44c;
    }
  }
  return iVar3;
}



// ---- FUN_0000fe14 @ 0000fe14 ----

void FUN_0000fe14(int param_1,launch_data_t param_2)

{
  char cVar1;
  undefined *puVar2;
  launch_data_type_t lVar3;
  int iVar4;
  size_t sVar5;
  launch_data_t p_Var6;
  int *piVar7;
  launch_data_t p_Var8;
  char *pcVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  BOOL BVar14;
  size_t sVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  int *piVar18;
  char *pcVar19;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar20;
  int iVar21;
  uint uVar22;
  char *pcVar23;
  char cVar24;
  char cVar25;
  undefined4 uVar26;
  uint uVar27;
  undefined4 *puVar28;
  undefined1 auStack_a4 [128];
  int local_24;
  
  puVar2 = PTR____stack_chk_guard_0002044c;
  local_24 = *(int *)PTR____stack_chk_guard_0002044c;
  lVar3 = _launch_data_get_type(param_2);
  iVar4 = 0x16;
  if (lVar3 == LAUNCH_DATA_ARRAY) {
    sVar5 = _launch_data_array_get_count(param_2);
    FUN_00007ab4(*(undefined4 *)(param_1 + 0xd8),7,"Importing new services: %lu");
    piVar18 = DAT_00020b54;
    for (uVar27 = 0; iVar4 = 0x16, uVar27 < sVar5; uVar27 = uVar27 + 1) {
      FUN_00007ab4(*(undefined4 *)(param_1 + 0xd8),7,"Importing service at index: %lu",uVar27);
      p_Var6 = _launch_data_array_get_index(param_2,uVar27);
      iVar4 = *(int *)(param_1 + 0xd8);
      lVar3 = _launch_data_get_type(p_Var6);
      if (((lVar3 == LAUNCH_DATA_DICTIONARY) &&
          (p_Var8 = _launch_data_dict_lookup(p_Var6,"Label"), p_Var8 != (launch_data_t)0x0)) &&
         (lVar3 = _launch_data_get_type(p_Var8), lVar3 == LAUNCH_DATA_STRING)) {
        pcVar19 = _launch_data_get_string(p_Var8);
        FUN_00007ab4(iVar4,7,"Importing service: %s");
        p_Var8 = _launch_data_dict_lookup(p_Var6,"XPCDomain");
        iVar10 = iVar4;
        if (p_Var8 != (launch_data_t)0x0) {
          lVar3 = _launch_data_get_type(p_Var8);
          if (lVar3 == LAUNCH_DATA_STRING) {
            pcVar9 = _launch_data_get_string(p_Var8);
            iVar10 = _strcmp(pcVar9,"XPCSystem");
            if (iVar10 == 0) {
              iVar10 = DAT_00020d88;
LAB_0001028a:
              if (iVar10 == 0) goto LAB_000101e0;
LAB_0001015c:
              p_Var8 = _launch_data_dict_lookup(p_Var6,"MultipleInstances");
              if (((p_Var8 == (launch_data_t)0x0) ||
                  (lVar3 = _launch_data_get_type(p_Var8), lVar3 != LAUNCH_DATA_BOOL)) ||
                 (BVar14 = _launch_data_get_bool(p_Var8), BVar14 != 1)) goto LAB_0001011c;
              pcVar9 = "Multiple-instance services are not supported in this domain.";
              goto LAB_000102b6;
            }
            iVar10 = _strcmp(pcVar9,"XPCPerUser");
            if (iVar10 == 0) {
              iVar12 = *(int *)(iVar4 + 0x24c);
              piVar7 = &DAT_00020d98;
              do {
                iVar10 = *piVar7;
                if (iVar10 == 0) {
                  ___snprintf_chk(auStack_a4,0x80,0,0x80,"com.apple.xpc.domain.peruser.%u",iVar12);
                  iVar10 = FUN_00011ee4(iVar4,auStack_a4);
                  if (iVar10 == 0) {
                    __os_assumes_log_ctx(&FUN_000085c4_1,iVar4,0,0);
                    __os_avoid_tail_call();
                    goto LAB_000101e0;
                  }
                  iVar13 = FUN_0000bc90(0,iVar12,(undefined4 *)(iVar10 + 0x23c));
                  if (iVar13 != 0) {
                    iVar21 = FUN_000064c8(*(undefined4 *)(iVar13 + 0x188));
                    if (iVar21 != 0) {
                      __os_assumes_log_ctx(&FUN_000085c4_1,iVar10,iVar21,0);
                      __os_avoid_tail_call();
                    }
                    iVar21 = FUN_000064c8(*(undefined4 *)(iVar10 + 0x23c));
                    if (iVar21 != 0) {
                      __os_assumes_log_ctx(&FUN_000085c4_1,iVar10,iVar21,0);
                      __os_avoid_tail_call();
                    }
                    *(char **)(iVar10 + 0x238) = "per-user";
                    *(undefined4 *)(iVar10 + 0x244) = *(undefined4 *)(iVar13 + 0x188);
                    uVar26 = *(undefined4 *)(iVar13 + 0x18c);
                    *(int *)(iVar10 + 0x24c) = iVar12;
                    *(undefined4 *)(iVar10 + 0x250) = 0xffffffff;
                    *(undefined4 *)(iVar10 + 0x254) = uVar26;
                    iVar13 = DAT_00020d98;
                    *(int *)(iVar10 + 4) = DAT_00020d98;
                    iVar12 = 0;
                    iVar21 = -1;
                    if (iVar13 != 0) {
                      iVar12 = iVar10 + 4;
                      iVar21 = DAT_00020d98;
                    }
                    if (iVar13 != 0) {
                      *(int *)(iVar21 + 8) = iVar12;
                    }
                    DAT_00020d98 = iVar10;
                    *(int **)(iVar10 + 8) = &DAT_00020d98;
                    goto LAB_0001011c;
                  }
                  __os_assumes_log_ctx(&FUN_000085c4_1,iVar10,0,0);
                  __os_avoid_tail_call();
                  FUN_0000f6e4(iVar10);
                  break;
                }
                piVar7 = (int *)(iVar10 + 4);
              } while (*(int *)(iVar10 + 0x24c) != iVar12);
              goto LAB_0000ff9c;
            }
            iVar10 = _strcmp(pcVar9,"XPCPerSession");
            if (iVar10 == 0) {
              iVar12 = *(int *)(iVar4 + 0x254);
              piVar7 = &DAT_00020d94;
              do {
                iVar10 = *piVar7;
                if (iVar10 == 0) {
                  ___snprintf_chk(auStack_a4,0x80,0,0x80,"com.apple.xpc.domain.persession.%i",iVar12
                                 );
                  iVar10 = FUN_00011ee4(iVar4,auStack_a4);
                  if (iVar10 == 0) {
                    __os_assumes_log_ctx(&FUN_000085c4_1,iVar4,0,0);
                    __os_avoid_tail_call();
                    FUN_0000f6e4(0);
                    goto LAB_000101e0;
                  }
                  iVar13 = FUN_0000503c(*(undefined4 *)(*piVar18 + 0x204));
                  if (iVar13 != 0) {
                    __os_assumes_log_ctx(&FUN_000085c4_1,iVar10,iVar13,0);
                    __os_avoid_tail_call();
                  }
                  *(char **)(iVar10 + 0x238) = "per-session";
                  *(undefined4 *)(iVar10 + 0x23c) = *(undefined4 *)(*piVar18 + 0x204);
                  iVar21 = _audit_session_port(iVar12,(mach_port_name_t *)(iVar10 + 0x244));
                  iVar13 = extraout_r1;
                  if (iVar21 != 0) {
                    __os_assumes_log_ctx(&FUN_000085c4_1,iVar10,iVar21,0);
                    __os_avoid_tail_call();
                    iVar13 = extraout_r1_00;
                  }
                  *(undefined4 *)(iVar10 + 0x24c) = 0xffffffff;
                  *(undefined4 *)(iVar10 + 0x250) = 0xffffffff;
                  *(int *)(iVar10 + 0x254) = iVar12;
                  iVar21 = DAT_00020d94;
                  *(int *)(iVar10 + 4) = DAT_00020d94;
                  iVar12 = 0;
                  if (iVar21 != 0) {
                    iVar12 = iVar10 + 4;
                    iVar13 = DAT_00020d94;
                  }
                  if (iVar21 != 0) {
                    *(int *)(iVar13 + 8) = iVar12;
                  }
                  DAT_00020d94 = iVar10;
                  *(int **)(iVar10 + 8) = &DAT_00020d94;
                  goto LAB_0001028a;
                }
                piVar7 = (int *)(iVar10 + 4);
              } while (*(int *)(iVar10 + 0x254) != iVar12);
              goto LAB_0001015c;
            }
            FUN_00007ab4(iVar4,3,"Invalid XPC domain type: %s",pcVar9);
          }
          else {
            pcVar9 = "XPC domain type is not a string.";
LAB_000102b6:
            FUN_00007ab4(iVar10,3,pcVar9);
          }
          piVar7 = ___error();
          *piVar7 = 0x16;
LAB_000101e0:
          FUN_00007ab4(iVar4,7,"Could not find destination for service: %s",pcVar19);
          goto LAB_0000fed6;
        }
LAB_0001011c:
        if (iVar10 == 0) goto LAB_000101e0;
LAB_0000ff9c:
        FUN_00007ab4(iVar10,7,"Importing service...");
        piVar7 = ___error();
        *piVar7 = 0;
        puVar11 = (undefined4 *)FUN_00009e10(iVar10,p_Var6);
        if (puVar11 == (undefined4 *)0x0) goto LAB_0000fed6;
        piVar7 = ___error();
        iVar12 = *piVar7;
        *(byte *)((int)puVar11 + 0x1a7) = *(byte *)((int)puVar11 + 0x1a7) | 2;
        if ((*(byte *)(iVar10 + 0x220) & 0x40) != 0) {
          pcVar19 = (char *)((int)puVar11 + 0x1a9);
          iVar13 = FUN_0000a3a4(iVar4,pcVar19);
          if (iVar13 == 0) {
            sVar15 = _strlen(pcVar19);
            puVar16 = _calloc(1,sVar15 + 0x1ad);
            if (puVar16 != (undefined4 *)0x0) {
              _strcpy((char *)((int)puVar16 + 0x1a9),pcVar19);
              piVar7 = (int *)(iVar4 + 0x14);
              iVar13 = *piVar7;
              puVar16[1] = iVar13;
              if (iVar13 != 0) {
                *(undefined4 **)(iVar13 + 8) = puVar16 + 1;
              }
              *piVar7 = (int)puVar16;
              puVar16[2] = piVar7;
              cVar25 = *(char *)((int)puVar16 + 0x1a9);
              uVar20 = 0x1c;
              if (cVar25 != '\0') {
                uVar20 = 0x1505;
                pcVar9 = (char *)((int)puVar16 + 0x1aa);
                cVar24 = cVar25;
                do {
                  cVar1 = *pcVar9;
                  uVar20 = (int)cVar24 + uVar20 * 0x21;
                  pcVar9 = pcVar9 + 1;
                  cVar24 = cVar1;
                } while (cVar1 != '\0');
                uVar20 = uVar20 % 0x35;
              }
              iVar13 = *(int *)(iVar4 + uVar20 * 4 + 0x18);
              puVar16[0xb] = iVar13;
              if (iVar13 != 0) {
                uVar20 = 0x1c;
                if (cVar25 != '\0') {
                  uVar20 = 0x1505;
                  pcVar9 = (char *)((int)puVar16 + 0x1aa);
                  do {
                    cVar24 = *pcVar9;
                    uVar20 = (int)cVar25 + uVar20 * 0x21;
                    pcVar9 = pcVar9 + 1;
                    cVar25 = cVar24;
                  } while (cVar24 != '\0');
                  uVar20 = uVar20 % 0x35;
                }
                *(undefined4 **)(*(int *)(iVar4 + uVar20 * 4 + 0x18) + 0x30) = puVar16 + 0xb;
                cVar25 = *(char *)((int)puVar16 + 0x1a9);
              }
              if (cVar25 == '\0') {
                *(undefined4 **)(iVar4 + 0x88) = puVar16;
                uVar20 = 0x1c;
              }
              else {
                uVar22 = 0x1505;
                pcVar9 = (char *)((int)puVar16 + 0x1aa);
                cVar24 = cVar25;
                do {
                  cVar1 = *pcVar9;
                  uVar22 = (int)cVar24 + uVar22 * 0x21;
                  pcVar9 = pcVar9 + 1;
                  cVar24 = cVar1;
                } while (cVar1 != '\0');
                uVar20 = 0x1505;
                *(undefined4 **)(iVar4 + (uVar22 % 0x35) * 4 + 0x18) = puVar16;
                pcVar9 = (char *)((int)puVar16 + 0x1aa);
                do {
                  cVar24 = *pcVar9;
                  uVar20 = (int)cVar25 + uVar20 * 0x21;
                  pcVar9 = pcVar9 + 1;
                  cVar25 = cVar24;
                } while (cVar24 != '\0');
                uVar20 = uVar20 % 0x35;
              }
              puVar28 = puVar11 + 0x19;
              puVar16[0xc] = iVar4 + uVar20 * 4 + 0x18;
              *puVar16 = 0xfa1afe1;
              puVar16[0x1c] = puVar11;
              puVar16[0x36] = iVar4;
              while (puVar28 = (undefined4 *)*puVar28, puVar28 != (undefined4 *)0x0) {
                pcVar9 = (char *)(puVar28 + 0xb);
                sVar15 = _strlen(pcVar9);
                puVar17 = _calloc(1,sVar15 + 0x2d);
                if (puVar17 == (undefined4 *)0x0) {
                  __os_assumes_log_ctx(&FUN_000075d0_1,puVar16,0,0);
                  __os_avoid_tail_call();
                  FUN_00007ab4(iVar4,3,"Failed to alias job: %s",pcVar19);
                  piVar7 = ___error();
                  *piVar7 = 0x16;
                  FUN_00008850(puVar16);
                  goto LAB_000105e6;
                }
                _strcpy((char *)(puVar17 + 0xb),pcVar9);
                puVar17[6] = puVar28;
                uVar20 = 0x10;
                puVar17[7] = puVar16;
                cVar25 = *(char *)(puVar17 + 0xb);
                if (cVar25 != '\0') {
                  uVar20 = 0x1505;
                  pcVar23 = (char *)((int)puVar17 + 0x2d);
                  cVar24 = cVar25;
                  do {
                    cVar1 = *pcVar23;
                    uVar20 = (int)cVar24 + uVar20 * 0x21;
                    pcVar23 = pcVar23 + 1;
                    cVar24 = cVar1;
                  } while (cVar1 != '\0');
                  uVar20 = uVar20 % 0x25;
                }
                iVar21 = puVar16[0x36];
                iVar13 = *(int *)(iVar21 + uVar20 * 4 + 0x16c);
                puVar17[2] = iVar13;
                if (iVar13 != 0) {
                  uVar20 = 0x10;
                  if (cVar25 != '\0') {
                    uVar20 = 0x1505;
                    pcVar23 = (char *)((int)puVar17 + 0x2d);
                    do {
                      cVar24 = *pcVar23;
                      uVar20 = (int)cVar25 + uVar20 * 0x21;
                      pcVar23 = pcVar23 + 1;
                      cVar25 = cVar24;
                    } while (cVar24 != '\0');
                    uVar20 = uVar20 % 0x25;
                  }
                  *(undefined4 **)(*(int *)(iVar21 + uVar20 * 4 + 0x16c) + 0xc) = puVar17 + 2;
                  cVar25 = *(char *)(puVar17 + 0xb);
                }
                uVar20 = 0x10;
                if (cVar25 != '\0') {
                  uVar20 = 0x1505;
                  pcVar23 = (char *)((int)puVar17 + 0x2d);
                  do {
                    cVar24 = *pcVar23;
                    uVar20 = (int)cVar25 + uVar20 * 0x21;
                    pcVar23 = pcVar23 + 1;
                    cVar25 = cVar24;
                  } while (cVar24 != '\0');
                  uVar20 = uVar20 % 0x25;
                }
                uVar22 = 0x10;
                *(undefined4 **)(puVar16[0x36] + uVar20 * 4 + 0x16c) = puVar17;
                if (*(char *)(puVar17 + 0xb) != '\0') {
                  uVar22 = 0x1505;
                  pcVar23 = (char *)((int)puVar17 + 0x2d);
                  cVar25 = *(char *)(puVar17 + 0xb);
                  do {
                    cVar24 = *pcVar23;
                    uVar22 = (int)cVar25 + uVar22 * 0x21;
                    pcVar23 = pcVar23 + 1;
                    cVar25 = cVar24;
                  } while (cVar24 != '\0');
                  uVar22 = uVar22 % 0x25;
                }
                iVar13 = puVar16[0x36];
                puVar17[3] = iVar13 + uVar22 * 4 + 0x16c;
                *puVar17 = puVar16[0x19];
                puVar16[0x19] = puVar17;
                FUN_00007ab4(iVar13,7,"Service aliased into job manager: %s",pcVar9);
              }
              FUN_000075a8(puVar16,7,"Aliased service into domain: %s",iVar4 + 0x268);
              FUN_00007ab4(iVar4,7,"Aliased service into local domain: %s",pcVar19);
              FUN_00007ad4(puVar11,0);
              *(byte *)((int)puVar16 + 0x1a7) = *(byte *)((int)puVar16 + 0x1a7) | 2;
              puVar11 = puVar16;
              goto LAB_000106a6;
            }
            piVar7 = ___error();
            if (*piVar7 != 0) {
              __os_assumes_log(*piVar7,0);
              __os_avoid_tail_call();
            }
          }
          else {
            piVar7 = ___error();
            *piVar7 = 0x11;
          }
LAB_000105e6:
          piVar7 = ___error();
          if (*piVar7 == 0x11) {
            piVar7 = ___error();
            *piVar7 = 0;
          }
          else {
            piVar7 = ___error();
            iVar13 = *piVar7;
            piVar7 = ___error();
            pcVar9 = _strerror(*piVar7);
            FUN_000075a8(puVar11,3,"Failed to alias job into: %s: %d: %s",iVar10 + 0x268,iVar13,
                         pcVar9);
          }
          if (iVar12 != 0x11) {
            FUN_00007ab4(iVar4,4,
                         "Singleton service already existed in job-local namespace. Removing: %s",
                         pcVar19);
            FUN_00008850(puVar11);
          }
          goto LAB_0000fed6;
        }
        FUN_00007ad4(puVar11,0);
LAB_000106a6:
        iVar4 = *(int *)(param_1 + 0xd8);
        if (puVar11 == (undefined4 *)0x0) goto LAB_000106b2;
        FUN_00007ab4(iVar4,7,"Imported service: %s",(int)puVar11 + 0x1a9);
      }
      else {
        piVar7 = ___error();
        *piVar7 = 0x16;
LAB_0000fed6:
        iVar4 = *(int *)(param_1 + 0xd8);
LAB_000106b2:
        if (((*(byte *)(iVar4 + 0x220) & 2) == 0) && (piVar7 = ___error(), *piVar7 != 0)) {
          uVar26 = *(undefined4 *)(param_1 + 0xd8);
          piVar18 = ___error();
          iVar4 = *piVar18;
          piVar18 = ___error();
          pcVar19 = _strerror(*piVar18);
          FUN_00007ab4(uVar26,3,"Failed to import service at index: %lu: %d: %s",uVar27,iVar4,
                       pcVar19);
          piVar18 = ___error();
          iVar4 = *piVar18;
          break;
        }
      }
    }
    if (uVar27 == sVar5) {
      iVar4 = 0;
    }
  }
  if (*(int *)puVar2 != local_24) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(iVar4);
  }
  return;
}



// ---- FUN_00010720 @ 00010720 ----

undefined4
FUN_00010720(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,
            undefined4 *param_9,undefined4 *param_10)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    __os_assumes_log_ctx(&FUN_000085c4_1,*DAT_00020b54,0,0);
    __os_avoid_tail_call();
    uVar1 = 0x44e;
  }
  else {
    iVar2 = *(int *)(param_1 + 0xd8);
    uVar1 = 0x44c;
    if (((*(byte *)(iVar2 + 0x224) & 0x10) != 0) && (uVar1 = 0x44c, *(int *)(iVar2 + 0x244) != 0)) {
      *param_2 = *(undefined4 *)(iVar2 + 0x23c);
      *param_3 = *(undefined4 *)(*DAT_00020b54 + 0x204);
      *param_4 = *(undefined4 *)(iVar2 + 0x240);
      *param_5 = *(undefined4 *)(iVar2 + 0x244);
      *param_6 = *(undefined4 *)(iVar2 + 0x24c);
      *param_7 = *(undefined4 *)(iVar2 + 0x250);
      *param_8 = *(undefined4 *)(iVar2 + 0x254);
      *param_9 = *(undefined4 *)(iVar2 + 600);
      *param_10 = *(undefined4 *)(iVar2 + 0x25c);
      uVar1 = 0;
    }
  }
  return uVar1;
}



// ---- FUN_000107d8 @ 000107d8 ----

undefined4 FUN_000107d8(int param_1,char *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x451;
  if (param_1 != 0) {
    if ((*(byte *)(param_1 + 0x1a7) & 2) == 0) {
      FUN_00007ab4(*(undefined4 *)(param_1 + 0xd8),3,
                   "Attempt to get service name by non-XPC service: %s",param_1 + 0x1a9);
      uVar1 = 0x44c;
    }
    else if (*(int *)(param_1 + 100) == 0) {
      FUN_00007ab4(*(undefined4 *)(param_1 + 0xd8),3,
                   "Attempt to get service name of job with no MachServices: %s",param_1 + 0x1a9);
      uVar1 = 0x44e;
    }
    else {
      _strlcpy(param_2,(char *)(*(int *)(param_1 + 100) + 0x2c),0x80);
      uVar1 = 0;
    }
  }
  return uVar1;
}



// ---- FUN_00010844 @ 00010844 ----

int FUN_00010844(int param_1,vm_address_t param_2,vm_size_t param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 local_18;
  
  iVar2 = 0x44e;
  if (param_1 != 0) {
    iVar2 = FUN_0000e4f4(*DAT_00020b54,*(undefined4 *)(param_1 + 0x120),0);
    bVar1 = 0;
    if (iVar2 != 0) {
      bVar1 = *(byte *)(iVar2 + 0x1a7);
    }
    if (iVar2 != 0 && (bVar1 & 0x20) != 0) {
      iVar2 = 0x44c;
      if ((*(byte *)(*(int *)(param_1 + 0xd8) + 0x224) & 0x10) != 0) {
        local_18 = 0;
        iVar3 = _launch_data_unpack(param_2,param_3,0,0,&local_18,0);
        iVar2 = 0x451;
        if ((iVar3 != 0) && (iVar2 = FUN_0000fe14(param_1), iVar2 == 0)) {
          _mig_deallocate(param_2,param_3);
          iVar2 = 0;
        }
      }
    }
    else {
      FUN_000075a8(param_1,3,"Attempt to add service to XPC domain by unprivileged job.");
      iVar2 = 0x44c;
    }
  }
  return iVar2;
}



// ---- FUN_000108dc @ 000108dc ----

undefined4 FUN_000108dc(int param_1,undefined4 param_2,undefined4 *param_3)

{
  ulonglong uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  
  iVar2 = _xpc_dictionary_get_string(param_2,"stream");
  uVar3 = 0x6b;
  if (iVar2 != 0) {
    lVar5 = _xpc_dictionary_get_uint64(param_2,"token");
    uVar1 = (ulonglong)lVar5 >> 0x20;
    uVar4 = (undefined4)lVar5;
    uVar3 = 0x6b;
    if (lVar5 != 0) {
      FUN_000075a8(param_1,7,"Getting entitlements for stream/token: %s/0x%llu",iVar2,lVar5);
      iVar2 = FUN_00010994(iVar2,uVar4,(int)uVar1);
      uVar3 = 3;
      if (iVar2 != 0) {
        uVar3 = 3;
        if ((*(byte *)(param_1 + 0x1a6) & 0x20) != 0) {
          uVar3 = _xpc_dictionary_create_reply(param_2);
          _xpc_dictionary_set_value(uVar3,"entitlements",*(undefined4 *)(iVar2 + 0x28));
          *param_3 = uVar3;
          FUN_000075a8(param_1,7,"Found: %s",iVar2 + 0x2c,lVar5);
          uVar3 = 0;
        }
      }
    }
  }
  return uVar3;
}



// ---- FUN_00010994 @ 00010994 ----

undefined4 * FUN_00010994(char *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00020d90;
  do {
    puVar2 = (undefined4 *)*puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      FUN_00017c94(3,"Could not find event system: %s",param_1);
      return (undefined4 *)0x0;
    }
    iVar1 = _strcmp(param_1,(char *)(puVar2 + 5));
  } while (iVar1 != 0);
  puVar2 = puVar2 + 2;
  do {
    puVar2 = (undefined4 *)*puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
  } while (puVar2[6] != param_3 || puVar2[5] != param_2);
  return puVar2;
}



// ---- FUN_000109f8 @ 000109f8 ----

undefined4 FUN_000109f8(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  longlong lVar5;
  undefined1 auStack_48 [40];
  
  lVar5 = _xpc_dictionary_get_uint64(param_2,"event-op");
  uVar1 = 0;
  if (lVar5 != 0) {
    _xpc_dictionary_get_audit_token(param_2,auStack_48);
    FUN_00006790(auStack_48);
    iVar2 = FUN_0000a43c(param_1);
    if (iVar2 == 0) {
      FUN_000075a8(0,7,"Incoming XPC event request: %llu",0xffffffff,0xffffffff);
      uVar1 = 1;
    }
    else if ((*(byte *)(iVar2 + 0x1a1) & 2) == 0) {
      FUN_000075a8(iVar2,7,"Incoming XPC event request: %llu",(int)lVar5,
                   (int)((ulonglong)lVar5 >> 0x20));
      uVar3 = (uint)(lVar5 + 1);
      if ((int)((ulonglong)(lVar5 + 1) >> 0x20) == 0 && uVar3 < 10) {
                    /* WARNING: Could not recover jumptable at 0x00010a98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar1 = (*(code *)(&DAT_00010a9c + (uint)*(ushort *)(&DAT_00010a9c + uVar3 * 2) * 2))();
        return uVar1;
      }
      FUN_000075a8(iVar2,3,"Bogus opcode.");
      uVar1 = 0x21;
    }
    else {
      FUN_000075a8(iVar2,7,"Incoming XPC event request: %llu",0xffffffff,0xffffffff);
      FUN_000075a8(iVar2,3,"Unmanaged jobs may not make XPC Events requests.");
      uVar1 = 1;
    }
    uVar4 = _xpc_dictionary_create_reply(param_2);
    _xpc_dictionary_set_uint64(uVar4,"error",uVar1,0);
    *param_3 = uVar4;
    uVar1 = 1;
  }
  return uVar1;
}



// ---- FUN_000112c4 @ 000112c4 ----

undefined8 FUN_000112c4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar1 = FUN_00006808();
  iVar1 = _xpc_copy_entitlements_for_pid(*(undefined4 *)(iVar1 + 0x10));
  if (iVar1 == 0) {
    uVar5 = 0;
  }
  else {
    uVar2 = _xpc_data_get_bytes_ptr(iVar1);
    uVar3 = _xpc_data_get_length(iVar1);
    iVar4 = _xpc_create_from_plist(uVar2,uVar3);
    if (iVar4 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = _xpc_dictionary_get_int64(iVar4,param_1);
      _xpc_release(iVar4);
    }
    _xpc_release(iVar1);
  }
  return uVar5;
}



// ---- FUN_00011328 @ 00011328 ----

undefined4 FUN_00011328(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint32_t command;
  int *piVar5;
  undefined4 uVar6;
  int32_t pid;
  uint flags;
  char *pcVar7;
  undefined4 *buffer;
  undefined4 uVar8;
  longlong lVar9;
  undefined8 uVar10;
  size_t buffersize;
  undefined1 auStack_4c [32];
  undefined4 local_2c;
  undefined8 local_28;
  
  lVar9 = _xpc_dictionary_get_uint64(param_2,"process-op");
  if (lVar9 == 0) {
    return 0;
  }
  _xpc_dictionary_get_audit_token(param_2,auStack_4c);
  FUN_00006790(auStack_4c);
  iVar1 = FUN_0000a43c(param_1);
  FUN_000075a8(iVar1,7,"Incoming XPC task request: %llu",(int)lVar9,(int)((ulonglong)lVar9 >> 0x20))
  ;
  if (lVar9 == 2) {
    if (iVar1 == 0) {
LAB_0001139e:
      uVar8 = 0x16;
      goto LAB_000115e0;
    }
    iVar2 = _xpc_dictionary_get_string(param_2,"label");
    if (iVar2 == 0) {
LAB_000113bc:
      uVar8 = 0x6b;
      goto LAB_000115e0;
    }
    flags = _xpc_dictionary_get_uint64(param_2,"memory-limit");
    iVar2 = FUN_0000a3a4(*DAT_00020b54,iVar2);
    if (iVar2 != 0) {
      if (((*(byte *)(iVar1 + 0x1a5) & 0x10) == 0) &&
         (uVar4 = FUN_000112c4("com.apple.private.jetsam.memory_limit"), (int)uVar4 < (int)flags)) {
        if ((*PTR_DAT_000204d0 & 1) == 0) {
          pcVar7 = "Job cannot set Jetsam memory limit (requested/maximum): %d/%d";
LAB_000114f2:
          FUN_000075a8(iVar1,3,pcVar7,flags,uVar4);
          uVar8 = 1;
          goto LAB_000115e0;
        }
        FUN_000075a8(iVar1,5,"Jetsam priority checks disabled; allowing job to set memory limit: %d"
                     ,flags);
      }
      FUN_000075a8(iVar1,6,"Setting Jetsam memory limit: %d.",flags);
      uVar10 = CONCAT44(local_28._4_4_,(undefined4)local_28);
      *(uint *)(iVar2 + 0x140) = flags;
      buffer = (undefined4 *)0x0;
      *(byte *)(iVar2 + 0x1a6) = *(byte *)(iVar2 + 0x1a6) | 2;
      pid = *(int32_t *)(iVar2 + 0x120);
      buffersize = 0;
      command = 5;
LAB_000114aa:
      local_28 = uVar10;
      iVar1 = _memorystatus_control(command,pid,flags,buffer,buffersize);
      if (iVar1 == -1) {
        piVar5 = ___error();
        if (*piVar5 != 3) {
          piVar5 = ___error();
          if (*piVar5 != 0) {
            __os_assumes_log_ctx(&FUN_000075d0_1,iVar2,*piVar5,0);
            __os_avoid_tail_call();
          }
        }
      }
      uVar8 = _xpc_dictionary_create_reply(param_2);
      *param_3 = uVar8;
      return 1;
    }
  }
  else {
    if (lVar9 != 1) {
      FUN_000075a8(iVar1,3,"Bogus task opcode.");
      uVar8 = 0x21;
      goto LAB_000115e0;
    }
    if (iVar1 == 0) goto LAB_0001139e;
    iVar2 = _xpc_dictionary_get_string(param_2,"label");
    if (iVar2 == 0) goto LAB_000113bc;
    uVar3 = _xpc_dictionary_get_uint64(param_2,"band");
    uVar8 = 0x6b;
    if ((uVar3 == 0) || (10 < uVar3)) goto LAB_000115e0;
    uVar10 = _xpc_dictionary_get_uint64(param_2,"rc-data");
    iVar2 = FUN_0000a3a4(*DAT_00020b54,iVar2);
    if (iVar2 != 0) {
      if (((*(byte *)(iVar1 + 0x1a5) & 0x10) == 0) &&
         (uVar4 = FUN_000112c4("com.apple.private.jetsam.modify-priority"), uVar4 < uVar3)) {
        if ((*PTR_DAT_000204d0 & 1) == 0) {
          pcVar7 = "Job cannot decrease Jetsam priority band (requested/maximum): %d/%d";
          flags = uVar3;
          goto LAB_000114f2;
        }
        FUN_000075a8(iVar1,5,"Jetsam priority checks disabled; allowing job to set priority: %d",
                     uVar3);
      }
      FUN_000075a8(iVar1,6,"Setting Jetsam band: %d.",uVar3);
      buffer = &local_2c;
      flags = 0;
      local_2c = *(undefined4 *)(&DAT_0001fb0c + uVar3 * 0xc);
      *(undefined4 *)(iVar2 + 0x13c) = local_2c;
      *(byte *)(iVar2 + 0x1a6) = *(byte *)(iVar2 + 0x1a6) | 2;
      pid = *(int32_t *)(iVar2 + 0x120);
      buffersize = 0xc;
      command = 2;
      goto LAB_000114aa;
    }
  }
  uVar8 = 0x6d;
LAB_000115e0:
  uVar6 = _xpc_dictionary_create_reply(param_2);
  _xpc_dictionary_set_uint64(uVar6,"error",uVar8,0);
  *param_3 = uVar6;
  return 1;
}



// ---- FUN_00011614 @ 00011614 ----

undefined4 FUN_00011614(int param_1,undefined4 param_2,int *param_3,byte param_4)

{
  uid_t *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uid_t uVar5;
  uid_t uVar6;
  bool bVar7;
  
  puVar1 = (uid_t *)FUN_00006808();
  uVar2 = 0x451;
  if (param_1 != 0) {
    iVar3 = FUN_0000a3a4(0,param_2);
    uVar2 = 0x44e;
    if (iVar3 != 0) {
      bVar7 = false;
      if (*(char **)(param_1 + 0xf0) != (char *)0x0) {
        bVar7 = false;
        if ((*(char **)(iVar3 + 0xf0) != (char *)0x0) &&
           (iVar4 = _strcmp(*(char **)(param_1 + 0xf0),*(char **)(iVar3 + 0xf0)), iVar4 == 0)) {
          bVar7 = true;
        }
      }
      uVar6 = *puVar1;
      if (uVar6 != 0) {
        uVar5 = _geteuid();
        if (uVar6 == uVar5) {
          bVar7 = true;
        }
        if (!bVar7) {
          return 0x44c;
        }
      }
      iVar4 = _sandbox_check(puVar1[4],"job-creation",0);
      uVar2 = 0x44c;
      if (iVar4 < 1) {
        bVar7 = *(int *)(iVar3 + 0x120) != 0;
        uVar2 = 0;
        if (bVar7) {
          uVar2 = 0x44f;
        }
        if (!bVar7 || (param_4 & 2) == 0) {
          *(byte *)(iVar3 + 0x1a2) = *(byte *)(iVar3 + 0x1a2) & 0xef | (param_4 & 2) << 3;
          iVar4 = FUN_00007ad4(iVar3,1);
          iVar3 = 0;
          if (iVar4 != 0) {
            iVar3 = *(int *)(iVar4 + 0x120);
          }
          if (iVar4 != 0 && iVar3 != 0) {
            *param_3 = iVar3;
            uVar2 = 0;
          }
          else {
            __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0);
            __os_avoid_tail_call();
            *(byte *)(iVar4 + 0x1a2) = *(byte *)(iVar4 + 0x1a2) & 0xef;
            uVar2 = 0x451;
          }
        }
      }
    }
  }
  return uVar2;
}



// ---- FUN_00011710 @ 00011710 ----

undefined4
FUN_00011710(int param_1,undefined4 param_2,vm_address_t param_3,vm_size_t param_4,
            undefined4 param_5,int *param_6,undefined4 *param_7)

{
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  launch_data_t p_Var4;
  launch_data_t p_Var5;
  char *pcVar6;
  launch_data_type_t lVar7;
  BOOL BVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 local_24;
  
  local_24 = 0;
  piVar2 = (int *)FUN_00006808();
  uVar10 = 0x451;
  if ((param_1 == 0) || (uVar10 = 0x44c, (*(byte *)(param_1 + 0x1a4) & 4) != 0)) goto LAB_000119e8;
  iVar3 = _sandbox_check(piVar2[4],"job-creation",0);
  puVar1 = PTR_DAT_000204a0;
  uVar10 = 0x44c;
  if (0 < iVar3) goto LAB_000119e8;
  if ((*PTR_DAT_000204a0 & 1) != 0) {
    iVar3 = 0;
    if (*piVar2 != 0) {
      iVar3 = piVar2[1];
    }
    if (*piVar2 != 0 && iVar3 != 0) {
      FUN_000075a8(param_1,7,"Punting spawn to per-user-context");
      uVar10 = 1099;
      goto LAB_000119e8;
    }
  }
  if (param_4 != 0) {
    FUN_00017c00(0x22000020);
    p_Var4 = (launch_data_t)_launch_data_unpack(param_3,param_4,0,0,&local_24,0);
    if (p_Var4 != (launch_data_t)0x0) {
      uVar10 = *(undefined4 *)(param_1 + 0xd8);
      iVar3 = FUN_0000ef60(uVar10,0);
      if (iVar3 == 0) {
        __os_assumes_log_ctx(&FUN_000085c4_1,uVar10,0,0);
        __os_avoid_tail_call();
        FUN_00007ab4(*(undefined4 *)(param_1 + 0xd8),3,
                     "This API can only be used by a process running within an Aqua session.");
        uVar10 = 1;
        goto LAB_000119e8;
      }
      iVar3 = FUN_00009e10(iVar3,p_Var4);
      if (iVar3 == 0) {
        piVar2 = ___error();
        uVar10 = 0x451;
        if (*piVar2 != 0x11) goto LAB_000119e8;
        p_Var5 = _launch_data_dict_lookup(p_Var4,"Label");
        pcVar6 = _launch_data_get_string(p_Var5);
        iVar3 = FUN_0000a3a4(0,pcVar6);
        if (iVar3 == 0) {
          __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0);
          __os_avoid_tail_call();
          piVar2 = (int *)&DAT_00000120;
        }
        else {
          piVar2 = (int *)(iVar3 + 0x120);
          if ((((*(int *)(iVar3 + 0x120) == 0) &&
               (p_Var4 = _launch_data_dict_lookup(p_Var4,"WaitForDebugger"),
               p_Var4 != (launch_data_t)0x0)) &&
              (lVar7 = _launch_data_get_type(p_Var4), lVar7 == LAUNCH_DATA_BOOL)) &&
             (BVar8 = _launch_data_get_bool(p_Var4), BVar8 == 1)) {
            *(byte *)(iVar3 + 0x1a2) = *(byte *)(iVar3 + 0x1a2) | 4;
          }
        }
        iVar11 = *piVar2;
        iVar9 = FUN_00007ad4(iVar3,1);
        if (iVar9 == 0) {
          FUN_000075a8(iVar3,3,"Failed to dispatch job, requestor: %s",param_1 + 0x1a9);
          uVar10 = 0x44e;
          goto LAB_000119e8;
        }
        if (iVar11 != 0) {
          uVar10 = 0;
          *param_7 = 0;
          *param_6 = *piVar2;
          goto LAB_000119e8;
        }
        FUN_000075a8(iVar3,7,"Job exists but is not running. Kick-starting.");
        iVar9 = FUN_000119fc(iVar3);
        uVar10 = 0x451;
        if (iVar9 != 0) goto LAB_000119e8;
LAB_000118f8:
        uVar10 = 0xfffffecf;
        *(undefined4 *)(iVar3 + 0xd0) = param_2;
      }
      else {
        if ((*puVar1 & 1) != 0) {
          *(int *)(iVar3 + 0xd4) = piVar2[1];
        }
        *(byte *)(iVar3 + 0x1a1) = *(byte *)(iVar3 + 0x1a1) | 0x10;
        uVar10 = *(undefined4 *)(iVar3 + 0x1a4);
        *(byte *)(iVar3 + 0x1a4) = (byte)uVar10 | 1;
        *(undefined4 *)(iVar3 + 0x188) = param_5;
        *(byte *)(iVar3 + 0x1a7) = (byte)((uint)uVar10 >> 0x18) | 0x40;
        _uuid_clear((uchar *)(iVar3 + 400));
        iVar3 = FUN_00007ad4(iVar3,1);
        if (iVar3 == 0) {
          __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0);
          __os_avoid_tail_call();
          iVar3 = 0;
        }
        else if (*(int *)(iVar3 + 0x120) == 0) {
          __os_assumes_log_ctx(&FUN_000075d0_1,iVar3,0,0);
          __os_avoid_tail_call();
        }
        else {
          FUN_000075a8(iVar3,7,"Spawned by PID %u: %s",*(undefined4 *)(param_1 + 0x120),
                       param_1 + 0x1a9);
          iVar9 = FUN_000119fc(iVar3);
          if (iVar9 == 0) goto LAB_000118f8;
        }
        FUN_00008850(iVar3);
        uVar10 = 0x451;
      }
      goto LAB_000119e8;
    }
  }
  __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0);
  __os_avoid_tail_call();
  uVar10 = 1;
LAB_000119e8:
  _mig_deallocate(param_3,param_4);
  return uVar10;
}



// ---- FUN_000119fc @ 000119fc ----

int FUN_000119fc(int param_1)

{
  int iVar1;
  kern_return_t kVar2;
  int iVar3;
  mach_port_name_t *pmVar4;
  integer_t local_1c;
  
  pmVar4 = (mach_port_name_t *)(param_1 + 0xcc);
  iVar1 = FUN_00005014(pmVar4);
  if (iVar1 == 0) {
    local_1c = 1;
    kVar2 = _mach_port_set_attributes
                      (*(ipc_space_t *)PTR__mach_task_self__0002049c,*pmVar4,1,&local_1c,4);
    if (kVar2 != 0) {
      __os_assumes_log_ctx(&FUN_000075d0_1,param_1,kVar2,0);
      __os_avoid_tail_call();
    }
    iVar3 = FUN_000064f0(*(undefined4 *)(param_1 + 0xcc),param_1 + 200);
    iVar1 = 0;
    if (iVar3 != 0) {
      __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar3,0);
      __os_avoid_tail_call();
      iVar1 = FUN_00006524(*(undefined4 *)(param_1 + 0xcc));
      if (iVar1 != 0) {
        __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar1,0);
        __os_avoid_tail_call();
      }
      *pmVar4 = 0;
      iVar1 = iVar3;
    }
  }
  else {
    __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar1,0);
    __os_avoid_tail_call();
    iVar1 = 0;
  }
  return iVar1;
}



// ---- FUN_00011acc @ 00011acc ----

void FUN_00011acc(int param_1,vm_address_t param_2,vm_size_t param_3,int param_4,uint param_5,
                 vm_address_t *param_6,vm_size_t *param_7,vm_address_t *param_8,vm_size_t *param_9,
                 undefined4 param_10)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  launch_data_t p_Var4;
  int *piVar5;
  launch_data_type_t lVar6;
  char *pcVar7;
  uint uVar8;
  launch_data_t p_Var9;
  uint uVar10;
  undefined4 local_434;
  uint local_430;
  undefined4 local_42c [128];
  undefined4 local_22c;
  undefined4 local_228;
  int local_224 [128];
  int iStack_24;
  
  puVar1 = PTR____stack_chk_guard_0002044c;
  iStack_24 = *(int *)PTR____stack_chk_guard_0002044c;
  uVar2 = 0x451;
  if (param_1 == 0) goto LAB_00011d38;
  uVar10 = param_5 >> 2;
  if (param_5 < 0x204) {
    if (uVar10 != 0) {
      uVar8 = 0;
      do {
        iVar3 = _fileport_makefd(*(undefined4 *)(param_4 + uVar8 * 4));
        local_224[uVar8] = iVar3;
        if (iVar3 == -1) {
          FUN_000075a8(param_1,3,"Bad descriptor passed in legacy IPC request at index: %lu",uVar8);
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar10);
    }
    *param_6 = 0;
    *param_8 = 0;
    local_228 = 0;
    local_22c = 0;
    p_Var4 = (launch_data_t)
             _launch_data_unpack(param_2,param_3,local_224,uVar10,&local_228,&local_22c);
    if (p_Var4 == (launch_data_t)0x0) {
      FUN_000075a8(param_1,3,"Invalid legacy IPC request passed.");
      p_Var9 = (launch_data_t)0x0;
    }
    else {
      piVar5 = ___error();
      *piVar5 = 0x2d;
      lVar6 = _launch_data_get_type(p_Var4);
      if (lVar6 == LAUNCH_DATA_STRING) {
        pcVar7 = _launch_data_get_string(p_Var4);
        iVar3 = _strcmp(pcVar7,"CheckIn");
        if (iVar3 != 0) goto LAB_00011c2e;
        p_Var4 = (launch_data_t)FUN_000075ec(param_1);
        *(byte *)(param_1 + 0x1a1) = *(byte *)(param_1 + 0x1a1) | 4;
        if (p_Var4 == (launch_data_t)0x0) goto LAB_00011c2e;
      }
      else {
LAB_00011c2e:
        piVar5 = ___error();
        p_Var4 = (launch_data_t)_launch_data_new_errno(*piVar5);
        p_Var9 = (launch_data_t)0x0;
        if (p_Var4 == (launch_data_t)0x0) goto LAB_00011b88;
      }
      *param_7 = 0xa00000;
      _mig_allocate(param_6,0xa00000);
      if (*param_6 != 0) {
        local_430 = 0;
        iVar3 = _launch_data_pack(p_Var4,*param_6,*param_7,local_42c,&local_430);
        if (iVar3 == 0) {
          FUN_000075a8(param_1,3,"Could not pack legacy IPC reply.");
        }
        else {
          if (local_430 == 0) {
            *param_9 = 0;
LAB_00011d22:
            _mig_deallocate(param_2,param_3);
            _launch_data_free(p_Var4);
            FUN_000062a4(param_10);
            uVar2 = 0;
            goto LAB_00011d38;
          }
          if (local_430 < 0x81) {
            *param_9 = local_430 << 2;
            _mig_allocate(param_8,local_430 << 2);
            if (*param_8 != 0) {
              if (local_430 != 0) {
                uVar10 = 0;
                do {
                  local_434 = 0;
                  iVar3 = _fileport_makeport(local_42c[uVar10],&local_434);
                  if (iVar3 != 0) {
                    piVar5 = ___error();
                    iVar3 = *piVar5;
                    piVar5 = ___error();
                    pcVar7 = _strerror(*piVar5);
                    FUN_000075a8(param_1,3,
                                 "Could not pack response descriptor at index: %lu: %d: %s",uVar10,
                                 iVar3,pcVar7);
                  }
                  *(undefined4 *)(*param_8 + uVar10 * 4) = local_434;
                  uVar10 = uVar10 + 1;
                } while (uVar10 < local_430);
              }
              goto LAB_00011d22;
            }
          }
          else {
            FUN_000075a8(param_1,3,"Too many outgoing descriptors: %lu");
          }
        }
      }
      p_Var9 = p_Var4;
    }
LAB_00011b88:
    if (uVar10 != 0) {
      uVar8 = 0;
      do {
        _close(local_224[uVar8]);
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar10);
    }
    if (local_430 != 0) {
      uVar10 = 0;
      do {
        FUN_000062a4(*(undefined4 *)(*param_8 + uVar10 * 4));
        uVar10 = uVar10 + 1;
      } while (uVar10 < local_430);
    }
    if (*param_6 != 0) {
      _mig_deallocate(*param_6,*param_7);
    }
    if (*param_8 != 0) {
      _mig_deallocate(*param_8,*param_9);
    }
    uVar2 = 0x451;
    if (p_Var9 == (launch_data_t)0x0) goto LAB_00011d38;
    _launch_data_free(p_Var9);
  }
  else {
    FUN_000075a8(param_1,3,"Too many incoming descriptors: %lu",uVar10);
  }
  uVar2 = 0x451;
LAB_00011d38:
  if (*(int *)puVar1 != iStack_24) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar2);
  }
  return;
}



// ---- FUN_00011d6c @ 00011d6c ----

void FUN_00011d6c(undefined4 param_1)

{
  code *pcVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  
  puVar2 = PTR_DAT_000204a0;
  pcVar5 = "Background";
  DAT_00020d80 = 0;
  DAT_00020d84 = 0;
  if ((*PTR_DAT_000204a0 & 1) != 0) {
    pcVar5 = "System";
  }
  iVar3 = FUN_0000e050(0,0,0,param_1,pcVar5,0,0);
  piVar4 = DAT_00020b54;
  *DAT_00020b54 = iVar3;
  if (iVar3 == 0) {
    __os_assert_log(0,0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xfe,0x11dd8);
    (*pcVar1)();
  }
  DAT_00020d88 = FUN_00011ee4(iVar3,"com.apple.xpc.system");
  if (DAT_00020d88 == 0) {
    __os_assert_log(0,0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xfe,0x11dfa);
    (*pcVar1)();
  }
  *(undefined4 *)(DAT_00020d88 + 0x254) = DAT_00020bb4;
  *(undefined4 *)(DAT_00020d88 + 0x244) = DAT_00020bb0;
  *(char **)(DAT_00020d88 + 0x238) = "system";
  if ((*puVar2 & 1) != 0) {
    *(uint *)(*piVar4 + 0x220) = *(uint *)(*piVar4 + 0x220) | 8;
  }
  DAT_00020b48 = _open("/dev/autofs_nowait",0x8004);
  if (DAT_00020b48 == -1) {
    DAT_00020b48 = _open("/dev",0x8004);
    iVar3 = *piVar4;
    if (DAT_00020b48 == -1) {
      piVar4 = ___error();
      iVar6 = *piVar4;
    }
    else {
      iVar3 = FUN_00004e94(DAT_00020b48,0xfffffffc,1,0x5e,0,iVar3);
      if (iVar3 != -1) goto LAB_00011ed8;
      iVar3 = *piVar4;
      piVar4 = ___error();
      iVar6 = *piVar4;
    }
    __os_assumes_log_ctx(&FUN_000085c4_1,iVar3,iVar6,0);
    __os_avoid_tail_call();
  }
LAB_00011ed8:
  DAT_00020b48 = FUN_000046f4(DAT_00020b48);
  return;
}



// ---- FUN_00011ee4 @ 00011ee4 ----

int FUN_00011ee4(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  piVar1 = DAT_00020b54;
  uVar4 = *(undefined4 *)(*DAT_00020b54 + 0x204);
  iVar2 = FUN_0000503c(uVar4);
  if (iVar2 == 0) {
    iVar3 = FUN_0000e050(*piVar1,uVar4,0,0,param_2,1,0);
    iVar2 = 0;
    if (iVar3 != 0) {
      *(uint *)(iVar3 + 0x224) = *(uint *)(iVar3 + 0x224) | 0x30;
      *(uint *)(iVar3 + 0x220) = *(uint *)(iVar3 + 0x220) | 0x40;
      iVar2 = iVar3;
    }
  }
  else {
    __os_assumes_log_ctx(&FUN_000085c4_1,param_1,iVar2,0);
    __os_avoid_tail_call();
    iVar2 = 0;
  }
  return iVar2;
}



// ---- FUN_00011f68 @ 00011f68 ----

void FUN_00011f68(void)

{
  undefined *puVar1;
  undefined4 *puVar2;
  int iVar3;
  char **__argv;
  pid_t pVar4;
  uint *puVar5;
  int *piVar6;
  char *pcVar7;
  uint uVar8;
  undefined4 uVar9;
  uint local_98;
  pid_t local_94;
  char *local_90;
  char *local_8c;
  undefined4 uStack_88;
  stat sStack_84;
  
  puVar1 = PTR____stack_chk_guard_0002044c;
  sStack_84.st_qspare[1]._4_4_ = *(int *)PTR____stack_chk_guard_0002044c;
  if ((*PTR_DAT_000204a0 & 1) == 0) goto LAB_000120e8;
  local_90 = DAT_00020ac0;
  local_8c = DAT_00020ac4;
  uStack_88 = DAT_00020ac8;
  iVar3 = _stat(DAT_00020ac4,&sStack_84);
  puVar2 = DAT_00020b54;
  if (iVar3 == -1) goto LAB_000120e8;
  FUN_00007ab4(*DAT_00020b54,0x80000007,"Going to run deferred install script.");
  local_94 = 0;
  __argv = &local_90;
  iVar3 = _posix_spawnp(&local_94,"/bin/sh",(posix_spawn_file_actions_t *)0x0,
                        (posix_spawnattr_t *)0x0,__argv,*(char ***)PTR__environ_00020458);
  if (iVar3 == -1) {
    uVar9 = *puVar2;
    __argv = (char **)_strerror(-1);
    pcVar7 = "Couldn\'t run deferred install script: %d: %s";
    uVar8 = 0xffffffff;
  }
  else {
    local_98 = 0;
    pVar4 = _waitpid(local_94,(int *)&local_98,0);
    if (pVar4 == -1) {
      uVar9 = *puVar2;
      puVar5 = (uint *)___error();
      uVar8 = *puVar5;
      piVar6 = ___error();
      __argv = (char **)_strerror(*piVar6);
      pcVar7 = "Failed to reap deferred install script: %d: %s";
    }
    else {
      if ((local_98 & 0x7f) == 0) {
        uVar9 = *puVar2;
        uVar8 = (local_98 & 0xffff) >> 8;
        if (uVar8 != 0) {
          pcVar7 = "Deferred install script failed with status: %d";
          goto LAB_000120e4;
        }
        FUN_00007ab4(uVar9,0x80000007,"Deferred install script completed successfully.");
      }
      else {
        FUN_00007ab4(*puVar2,0x80000004,"Weirdness with install script: %d");
        if (pVar4 != 0) goto LAB_000120e8;
      }
      iVar3 = _unlink(local_8c);
      if (iVar3 != -1) goto LAB_000120e8;
      uVar9 = *puVar2;
      puVar5 = (uint *)___error();
      uVar8 = *puVar5;
      piVar6 = ___error();
      __argv = (char **)_strerror(*piVar6);
      pcVar7 = "Failed to remove deferred install script: %d: %s";
    }
  }
LAB_000120e4:
  FUN_00007ab4(uVar9,0x80000004,pcVar7,uVar8,__argv);
LAB_000120e8:
  if (*(int *)puVar1 != sStack_84.st_qspare[1]._4_4_) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



// ---- FUN_000120f8 @ 000120f8 ----

int * FUN_000120f8(char *param_1)

{
  size_t sVar1;
  int *piVar2;
  int *piVar3;
  
  sVar1 = _strlen(param_1);
  piVar2 = _calloc(1,sVar1 + 0x15);
  if (piVar2 == (int *)0x0) {
    piVar3 = ___error();
    if (*piVar3 != 0) {
      __os_assumes_log(*piVar3,0);
      __os_avoid_tail_call();
    }
  }
  else {
    piVar2[3] = 1;
    piVar2[4] = 0;
    _strcpy((char *)(piVar2 + 5),param_1);
    *piVar2 = (int)DAT_00020d90;
    if (DAT_00020d90 != (int *)0x0) {
      DAT_00020d90[1] = (int)piVar2;
    }
    DAT_00020d90 = piVar2;
    piVar2[1] = (int)&DAT_00020d90;
  }
  return piVar2;
}



// ---- FUN_00012160 @ 00012160 ----

undefined4 FUN_00012160(int param_1,char *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 local_1c;
  
  piVar3 = (int *)(param_1 + 100);
  do {
    piVar3 = (int *)*piVar3;
    if (piVar3 == (int *)0x0) {
      local_1c = 0;
      piVar3 = (int *)FUN_0000c87c(param_1,param_2,&local_1c,0);
      if (piVar3 == (int *)0x0) {
        return 0x6c;
      }
      FUN_000075a8(param_1,7,"Creating new MachService for stream: %s",param_2);
      if ((*(byte *)(param_1 + 0x1a6) & 4) == 0) {
        uVar2 = 0;
        if (*(int *)((int)piVar3 + 8) != 0) {
          *(undefined4 *)(*(int *)((int)piVar3 + 8) + 0xc) = *(undefined4 *)((int)piVar3 + 0xc);
          uVar2 = *(undefined4 *)((int)piVar3 + 8);
        }
        **(undefined4 **)((int)piVar3 + 0xc) = uVar2;
      }
      *(uint *)((int)piVar3 + 0x28) = *(uint *)((int)piVar3 + 0x28) | 0x1000;
      if ((*(byte *)(param_1 + 0x1a2) & 0x40) == 0) {
        FUN_00012218(param_1,piVar3);
      }
      goto LAB_00012208;
    }
    iVar1 = _strcmp(param_2,(char *)(piVar3 + 0xb));
  } while (iVar1 != 0);
  if ((*(byte *)((int)piVar3 + 0x29) & 0x10) == 0) {
    FUN_000075a8(param_1,3,
                 "This job registered a MachService name identical to the requested event channel name: %s"
                 ,param_2);
    uVar2 = 0x11;
  }
  else {
LAB_00012208:
    uVar2 = 0;
    *param_3 = (int)piVar3;
  }
  return uVar2;
}



// ---- FUN_00012218 @ 00012218 ----

void FUN_00012218(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if ((*(byte *)(param_2 + 0x28) & 4) == 0) {
    return;
  }
  iVar1 = FUN_00005064(*(undefined4 *)(param_2 + 0x24),0);
  if (iVar1 == 0) {
    return;
  }
  __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar1,0);
                    /* WARNING: Could not recover jumptable at 0x00018596. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((int)&DAT_00018598 + DAT_00018598))();
  return;
}



// ---- FUN_00012254 @ 00012254 ----

undefined4 FUN_00012254(int param_1,int param_2,char *param_3,undefined4 param_4,uint param_5)

{
  int *piVar1;
  undefined4 uVar2;
  size_t sVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  if ((*(byte *)(param_1 + 0x1a6) & 0x20) == 0) {
    sVar3 = _strlen(param_3);
    piVar4 = _calloc(1,sVar3 + 0x2d);
    uVar2 = 0;
    if (piVar4 != (int *)0x0) {
      iVar5 = _xpc_retain(param_4);
      piVar4[9] = iVar5;
      _strcpy((char *)(piVar4 + 0xb),param_3);
      piVar4[7] = param_1;
      uVar6 = *(uint *)(param_2 + 0xc);
      iVar5 = *(int *)(param_2 + 0x10);
      piVar4[6] = iVar5;
      piVar4[5] = uVar6;
      piVar4[4] = param_2;
      *(undefined1 *)(piVar4 + 8) = 0;
      *(undefined1 *)((int)piVar4 + 0x21) = 1;
      *(uint *)(param_2 + 0xc) = uVar6 + 1;
      *(uint *)(param_2 + 0x10) = iVar5 + (uint)(0xfffffffe < uVar6);
      if (((param_5 & 1) != 0) && (iVar5 = FUN_00006808(), iVar5 != 0)) {
        iVar5 = _xpc_copy_entitlements_for_pid(*(undefined4 *)(iVar5 + 0x10));
        piVar4[10] = iVar5;
      }
      if (DAT_00020d8c == param_2) {
        *(undefined1 *)((int)piVar4 + 0x22) = 1;
      }
      piVar1 = (int *)(param_1 + 0x4c);
      iVar5 = *piVar1;
      piVar4[2] = iVar5;
      if (iVar5 != 0) {
        *(int **)(iVar5 + 0xc) = piVar4 + 2;
      }
      *piVar1 = (int)piVar4;
      piVar4[3] = (int)piVar1;
      piVar1 = (int *)(param_2 + 8);
      iVar5 = *piVar1;
      *piVar4 = iVar5;
      if (iVar5 != 0) {
        *(int **)(iVar5 + 4) = piVar4;
      }
      *piVar1 = (int)piVar4;
      piVar4[1] = (int)piVar1;
      FUN_000075a8(param_1,7,"New event: %s/%s",param_2 + 0x14,param_3);
      FUN_00012350();
      uVar2 = 1;
    }
  }
  else {
    FUN_000075a8(param_1,3,"The event monitor job cannot use LaunchEvents or XPC Events.");
    uVar2 = 0;
  }
  return uVar2;
}



// ---- FUN_00012350 @ 00012350 ----

void FUN_00012350(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (DAT_00020d68 != 0) {
    if (*(int *)(DAT_00020d68 + 0x120) == 0) {
      FUN_00007ad4(DAT_00020d68,1);
      return;
    }
    if ((*(byte *)(DAT_00020d68 + 0x1a6) & 0x40) == 0) {
      return;
    }
    iVar2 = _kill(*(int *)(DAT_00020d68 + 0x120),0x1e);
    iVar1 = DAT_00020d68;
    if (iVar2 == -1) {
      piVar3 = ___error();
      __os_assumes_log_ctx(&FUN_000075d0_1,iVar1,*piVar3,0);
                    /* WARNING: Could not recover jumptable at 0x00018596. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((int)&DAT_00018598 + DAT_00018598))();
      return;
    }
  }
  return;
}



// ---- FUN_000123b4 @ 000123b4 ----

void FUN_000123b4(void)

{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  size_t local_20 [5];
  
  puVar1 = PTR____stack_chk_guard_0002044c;
  local_20[4] = *(size_t *)PTR____stack_chk_guard_0002044c;
  local_20[3] = 6;
  local_20[2] = 1;
  local_20[1] = 100;
  local_20[0] = 4;
  iVar2 = _sysctl((int *)(local_20 + 2),2,local_20 + 1,local_20,(void *)0x0,0);
  if (iVar2 == -1) {
    piVar3 = ___error();
    __os_assumes_log(*piVar3,0);
    __os_avoid_tail_call();
  }
  if (*(int *)puVar1 != local_20[4]) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(*(int *)puVar1);
  }
  return;
}



// ---- FUN_00012414 @ 00012414 ----

void FUN_00012414(int param_1,char *param_2,char *param_3,int *param_4)

{
  char cVar1;
  undefined2 uVar2;
  undefined *puVar3;
  int *piVar4;
  char *pcVar5;
  size_t sVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  char cVar13;
  uint uVar14;
  char cVar15;
  char *pcVar16;
  char acStack_80c [1000];
  char acStack_424 [1024];
  int iStack_24;
  
  puVar3 = PTR____stack_chk_guard_0002044c;
  iStack_24 = *(int *)PTR____stack_chk_guard_0002044c;
  if (((*(byte *)(param_1 + 0x220) & 1) != 0) || (param_3 == (char *)0x0 && param_4 == (int *)0x0))
  {
    piVar4 = ___error();
    *piVar4 = 0x16;
    goto LAB_0001289c;
  }
  pcVar9 = "mach_init";
  if (param_2 == (char *)0xfffffffe) {
    pcVar9 = "anonymous";
  }
  if (param_2 == (char *)0xfffffffd) {
    pcVar5 = (char *)0x0;
    sVar6 = ___snprintf_chk(acStack_80c,1000,0,1000,"com.apple.xpc.domain-owner.%s",param_1 + 0x228)
    ;
    param_2 = (char *)0xfffffffd;
  }
  else if (param_2 + 2 < (char *)0x2) {
    pcVar5 = param_3;
    if (param_3 == (char *)0x0) {
      _strlcpy(acStack_424,(char *)*param_4,0x400);
      pcVar5 = _basename(acStack_424);
    }
    param_2 = acStack_80c;
    ___snprintf_chk(param_2,1000,0,1000,"%s.%s.%s","0xbabecafe",pcVar9,pcVar5);
    sVar6 = _strlen(param_2);
    sVar6 = sVar6 + 0x10;
  }
  else {
    sVar6 = _strlen(param_2);
    pcVar5 = (char *)0x0;
  }
  puVar7 = _calloc(1,sVar6 + 0x1ad);
  if (puVar7 == (undefined4 *)0x0) {
    piVar4 = ___error();
    if (*piVar4 != 0) {
      __os_assumes_log(*piVar4,0);
      __os_avoid_tail_call();
    }
    goto LAB_0001289c;
  }
  pcVar16 = (char *)((int)puVar7 + 0x1a9);
  if (param_2 == acStack_80c) {
    sVar6 = _strlen(param_2);
    ___snprintf_chk(pcVar16,sVar6 + 1,0,0xffffffff,"%p.%s.%s",puVar7,pcVar9,pcVar5);
  }
  else {
    pcVar9 = acStack_80c;
    if (param_2 != (char *)0xfffffffd) {
      pcVar9 = param_2;
    }
    _strcpy(pcVar16,pcVar9);
  }
  *puVar7 = &LAB_000129d4_1;
  puVar7[0x36] = param_1;
  puVar7[0x58] = 10;
  puVar7[0x52] = 0x1e;
  puVar7[0x53] = 0x14;
  *(byte *)((int)puVar7 + 0x1a2) = *(byte *)((int)puVar7 + 0x1a2) | 0x40;
  uVar2 = *(undefined2 *)(puVar7 + 0x68);
  *(byte *)(puVar7 + 0x68) = (byte)uVar2 | 2;
  *(byte *)((int)puVar7 + 0x1a1) = (byte)((ushort)uVar2 >> 8) | 4;
  puVar7[0x4f] = 0xffffff9c;
  puVar7[0x50] = 0xffffffff;
  _uuid_clear((uchar *)(puVar7 + 100));
  if ((DAT_00020bbc & 1) == 0) {
    puVar7[0x4e] = 1;
    puVar7[0x50] = 0x44c;
  }
  else {
    puVar7[0x4e] = 2;
    *(byte *)((int)puVar7 + 0x1a7) = *(byte *)((int)puVar7 + 0x1a7) | 0x40;
  }
  if (param_3 == (char *)0x0) {
LAB_00012662:
    if (param_4 != (int *)0x0) {
      uVar14 = puVar7[0x37];
      pcVar5 = (char *)*param_4;
      piVar4 = param_4;
      pcVar9 = pcVar5;
      while (pcVar9 != (char *)0x0) {
        piVar4 = piVar4 + 1;
        uVar14 = uVar14 + 1;
        puVar7[0x37] = uVar14;
        pcVar9 = (char *)*piVar4;
      }
      iVar10 = 4;
      if (uVar14 != 0) {
        iVar10 = 1;
        uVar12 = 1;
        while( true ) {
          sVar6 = _strlen(pcVar5);
          if (uVar14 <= uVar12) break;
          pcVar5 = (char *)param_4[uVar12];
          uVar12 = uVar12 + 1;
          iVar10 = iVar10 + sVar6 + 1;
        }
        iVar10 = iVar10 + sVar6 + 4;
      }
      puVar8 = _malloc(iVar10 + uVar14 * 4);
      puVar7[0x38] = puVar8;
      if (puVar8 == (undefined4 *)0x0) {
        piVar4 = ___error();
        if (*piVar4 != 0) {
          __os_assumes_log_ctx(&FUN_000075d0_1,puVar7,*piVar4,0);
          goto LAB_00012646;
        }
        goto LAB_0001264a;
      }
      if (uVar14 != 0) {
        iVar10 = 0;
        uVar12 = 0;
        pcVar9 = (char *)(puVar8 + uVar14 + 1);
        do {
          *puVar8 = pcVar9;
          _strcpy(pcVar9,(char *)param_4[uVar12]);
          sVar6 = _strlen((char *)param_4[uVar12]);
          uVar12 = uVar12 + 1;
          puVar8 = (undefined4 *)(puVar7[0x38] + uVar12 * 4);
          pcVar9 = pcVar9 + sVar6 + 1;
          iVar10 = iVar10 + 4;
        } while (uVar12 < (uint)puVar7[0x37]);
        puVar8 = (undefined4 *)(puVar7[0x38] + iVar10);
      }
      *puVar8 = 0;
    }
    iVar10 = _strcmp(pcVar16,"com.apple.WindowServer");
    if (iVar10 == 0) {
      *(byte *)((int)puVar7 + 0x1a5) = *(byte *)((int)puVar7 + 0x1a5) | 8;
    }
    piVar4 = (int *)(param_1 + 0x14);
    iVar10 = *piVar4;
    puVar7[1] = iVar10;
    if (iVar10 != 0) {
      *(undefined4 **)(iVar10 + 8) = puVar7 + 1;
    }
    *piVar4 = (int)puVar7;
    puVar7[2] = piVar4;
    cVar13 = *(char *)((int)puVar7 + 0x1a9);
    iVar10 = *DAT_00020b54;
    if ((*(byte *)(puVar7[0x36] + 0x224) & 0x10) != 0) {
      iVar10 = puVar7[0x36];
    }
    uVar14 = 0x1c;
    if (cVar13 != '\0') {
      uVar14 = 0x1505;
      pcVar9 = (char *)((int)puVar7 + 0x1aa);
      cVar15 = cVar13;
      do {
        cVar1 = *pcVar9;
        uVar14 = (int)cVar15 + uVar14 * 0x21;
        pcVar9 = pcVar9 + 1;
        cVar15 = cVar1;
      } while (cVar1 != '\0');
      uVar14 = uVar14 % 0x35;
    }
    iVar11 = *(int *)(iVar10 + uVar14 * 4 + 0x18);
    puVar7[0xb] = iVar11;
    if (iVar11 != 0) {
      uVar14 = 0x1c;
      if (cVar13 != '\0') {
        uVar14 = 0x1505;
        pcVar9 = (char *)((int)puVar7 + 0x1aa);
        do {
          cVar15 = *pcVar9;
          uVar14 = (int)cVar13 + uVar14 * 0x21;
          pcVar9 = pcVar9 + 1;
          cVar13 = cVar15;
        } while (cVar15 != '\0');
        uVar14 = uVar14 % 0x35;
      }
      *(undefined4 **)(*(int *)(iVar10 + uVar14 * 4 + 0x18) + 0x30) = puVar7 + 0xb;
      cVar13 = *pcVar16;
    }
    uVar14 = 0x1c;
    if (cVar13 != '\0') {
      uVar14 = 0x1505;
      pcVar9 = (char *)((int)puVar7 + 0x1aa);
      do {
        cVar15 = *pcVar9;
        uVar14 = (int)cVar13 + uVar14 * 0x21;
        pcVar9 = pcVar9 + 1;
        cVar13 = cVar15;
      } while (cVar15 != '\0');
      uVar14 = uVar14 % 0x35;
    }
    uVar12 = 0x1c;
    *(undefined4 **)(iVar10 + uVar14 * 4 + 0x18) = puVar7;
    if (*(char *)((int)puVar7 + 0x1a9) != '\0') {
      uVar12 = 0x1505;
      pcVar9 = (char *)((int)puVar7 + 0x1aa);
      cVar13 = *(char *)((int)puVar7 + 0x1a9);
      do {
        cVar15 = *pcVar9;
        uVar12 = (int)cVar13 + uVar12 * 0x21;
        pcVar9 = pcVar9 + 1;
        cVar13 = cVar15;
      } while (cVar15 != '\0');
      uVar12 = uVar12 % 0x35;
    }
    puVar7[0xc] = iVar10 + uVar12 * 4 + 0x18;
    _uuid_clear((uchar *)(puVar7 + 100));
    FUN_000075a8(puVar7,7,"Conceived");
  }
  else {
    pcVar9 = _strdup(param_3);
    puVar7[0x39] = pcVar9;
    if (pcVar9 != (char *)0x0) goto LAB_00012662;
    piVar4 = ___error();
    if (*piVar4 != 0) {
      __os_assumes_log(*piVar4,0);
LAB_00012646:
      __os_avoid_tail_call();
    }
LAB_0001264a:
    if ((void *)puVar7[0x39] != (void *)0x0) {
      _free((void *)puVar7[0x39]);
    }
    _free(puVar7);
  }
LAB_0001289c:
  if (*(int *)puVar3 != iStack_24) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(*(int *)puVar3);
  }
  return;
}



// ---- FUN_000128bc @ 000128bc ----

undefined4 FUN_000128bc(int param_1,char *param_2,char *param_3,int param_4)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  
  if (((param_4 == 1) && ((*PTR_DAT_0002045c & 1) == 0)) &&
     (iVar1 = _strncmp("DYLD_",param_2,5), iVar1 == 0)) {
    FUN_000075a8(param_1,3,
                 "Ignoring global environment variable submitted by job (variable=value): %s=%s",
                 param_2,param_3);
    uVar8 = 0;
  }
  else {
    sVar2 = _strlen(param_2);
    sVar3 = _strlen(param_3);
    piVar4 = _calloc(1,sVar3 + sVar2 + 10);
    if (piVar4 == (int *)0x0) {
      uVar8 = 0;
      __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0);
      __os_avoid_tail_call();
    }
    else {
      _strcpy((char *)(piVar4 + 2),param_2);
      sVar2 = _strlen(param_2);
      pcVar5 = (char *)((int)piVar4 + sVar2 + 9);
      piVar4[1] = (int)pcVar5;
      _strcpy(pcVar5,param_3);
      if (param_4 == 1) {
        iVar1 = *(int *)(param_1 + 0x58);
        if (iVar1 == 0) {
          iVar6 = *(int *)(param_1 + 0xd8);
          iVar7 = *(int *)(iVar6 + 0x200);
          *(int *)(param_1 + 0x34) = iVar7;
          iVar1 = 0;
          if (iVar7 != 0) {
            iVar1 = param_1 + 0x34;
            iVar6 = *(int *)(iVar6 + 0x200);
          }
          if (iVar7 != 0) {
            *(int *)(iVar6 + 0x38) = iVar1;
            iVar6 = *(int *)(param_1 + 0xd8);
          }
          *(int *)(iVar6 + 0x200) = param_1;
          *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0xd8) + 0x200;
          iVar1 = *(int *)(param_1 + 0x58);
        }
        *piVar4 = iVar1;
        *(int **)(param_1 + 0x58) = piVar4;
      }
      else {
        *piVar4 = *(int *)(param_1 + 0x5c);
        *(int **)(param_1 + 0x5c) = piVar4;
      }
      FUN_000075a8(param_1,7,"Added environmental variable: %s=%s",param_2,param_3);
      uVar8 = 1;
    }
  }
  return uVar8;
}



// ---- FUN_000131dc @ 000131dc ----

void FUN_000131dc(undefined4 *param_1,int *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  FILE *pFVar8;
  char *pcVar9;
  int iVar10;
  undefined4 uVar11;
  undefined1 auStack_84 [4];
  byte local_80;
  
  puVar4 = PTR_DAT_000204cc;
  puVar3 = PTR_DAT_00020490;
  puVar2 = PTR_DAT_00020478;
  puVar1 = PTR_DAT_00020470;
  iVar10 = (int)(short)param_2[1];
  switch(iVar10) {
  case -9:
    if (((((*(byte *)(param_2 + 2) & 8) != 0) && ((*PTR_DAT_00020490 & 1) == 0)) &&
        (iVar10 = _stat("/var/log",(stat *)auStack_84), iVar10 == 0)) && ((local_80 & 0x80) != 0)) {
      *puVar3 = 1;
    }
    FUN_0000add8(param_1);
    return;
  default:
    pcVar9 = "Unrecognized kevent filter: %hd";
    break;
  case -7:
    puVar5 = (undefined4 *)*param_2;
    if (puVar5 == &DAT_00020d9c) {
LAB_000132ee:
      FUN_0001355c();
      return;
    }
    if (puVar5 == param_1) {
      FUN_00007ab4(param_1,7,"Shutdown timer firing.");
      uVar11 = 0x80000007;
      if ((*PTR_DAT_000204a0 & 1) == 0) {
        uVar11 = 7;
      }
      FUN_00007ab4(param_1,uVar11,"Still alive with %lu/%lu (normal/anonymous) children.",
                   DAT_00020da0,DAT_00020da4);
      FUN_000136bc(param_1);
      FUN_00018214();
      return;
    }
    if (puVar5 == param_1 + 0x84) {
      FUN_000085e0(param_1);
      return;
    }
    if (puVar5 != (undefined4 *)&DAT_00020bbd) {
      return;
    }
    FUN_00007ab4(param_1,7,"Idle exit timer fired. Shutting down.");
    iVar10 = *(int *)PTR_DAT_000204e4;
    if (iVar10 == 0) {
LAB_00013242:
      FUN_000047c8();
      return;
    }
    goto LAB_0001339a;
  case -6:
    iVar10 = *param_2;
    if (iVar10 == 0x1f) {
      *PTR_DAT_00020474 = 1;
      *puVar2 = 1;
      *puVar1 = 1;
      FUN_000135b0(param_1);
      return;
    }
    if (iVar10 == 0x1e) goto LAB_000132ee;
    if (iVar10 == 0xf) {
      FUN_00007ab4(param_1,7,"Got SIGTERM. Shutting down.");
      goto LAB_00013242;
    }
    _strsignal(iVar10);
    pcVar9 = "Unrecognized signal: %lu: %s";
    break;
  case -5:
    FUN_00013524(param_1);
    puVar5 = DAT_00020b54;
    uVar11 = FUN_000085e0(*DAT_00020b54);
    *puVar5 = uVar11;
    return;
  case -4:
    iVar10 = *param_2;
    if (iVar10 == DAT_00020b48) {
      iVar10 = _open("/dev/autofs_nowait",0x8004);
      puVar5 = DAT_00020b54;
      if (iVar10 == -1) {
        return;
      }
      FUN_00007ab4(*DAT_00020b54,7,"/dev/autofs_nowait has appeared!");
      iVar6 = FUN_00004e94(DAT_00020b48,0xfffffffc,2,0,0,0);
      if (iVar6 == -1) {
        uVar11 = *puVar5;
        piVar7 = ___error();
        __os_assumes_log_ctx(&FUN_000085c4_1,uVar11,*piVar7,0);
        __os_avoid_tail_call();
      }
      iVar6 = FUN_00006818(DAT_00020b48);
      if (iVar6 == -1) {
        uVar11 = *puVar5;
        piVar7 = ___error();
        __os_assumes_log_ctx(&FUN_000085c4_1,uVar11,*piVar7,0);
        __os_avoid_tail_call();
      }
      DAT_00020b48 = FUN_000046f4(iVar10);
      return;
    }
    if ((*PTR_DAT_000204a0 & 1) == 0) {
      return;
    }
    if (*(FILE **)PTR_DAT_000204cc == (FILE *)0x0) {
      return;
    }
    iVar6 = _fileno(*(FILE **)PTR_DAT_000204cc);
    if (iVar10 != iVar6) {
      return;
    }
    iVar10 = _open("/dev/console",0x20001);
    if (iVar10 != -1) {
      FUN_000046f4(iVar10);
      pFVar8 = _fdopen(iVar10,"w");
      *(FILE **)puVar4 = pFVar8;
      if (pFVar8 != (FILE *)0x0) {
        return;
      }
      piVar7 = ___error();
      if (*piVar7 != 0) {
        __os_assumes_log_ctx(&FUN_000085c4_1,param_1,*piVar7,0);
        __os_avoid_tail_call();
      }
      _close(iVar10);
      return;
    }
    piVar7 = ___error();
    iVar10 = *piVar7;
LAB_0001339a:
    __os_assumes_log_ctx(&FUN_000085c4_1,param_1,iVar10,0);
    __os_avoid_tail_call();
    return;
  }
  FUN_00007ab4(param_1,3,pcVar9,iVar10);
  return;
}



// ---- FUN_00013524 @ 00013524 ----

void FUN_00013524(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  byte bVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  mach_port_t mVar8;
  kern_return_t kVar9;
  int *piVar10;
  uint *puVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  char *pcVar15;
  uint *puVar16;
  uint uVar17;
  char cVar18;
  uint uVar19;
  char cVar20;
  int iVar21;
  undefined8 uVar22;
  undefined1 auStack_4a0 [16];
  undefined1 auStack_490 [48];
  undefined1 auStack_460 [33];
  byte bStack_43f;
  uint uStack_420;
  undefined2 uStack_41c;
  undefined2 uStack_41a;
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  char acStack_40c [1000];
  int iStack_24;
  
  for (iVar21 = *(int *)(param_1 + 0x10); iVar21 != 0; iVar21 = *(int *)(iVar21 + 0xc)) {
    FUN_00013524(iVar21,param_2);
  }
  puVar11 = (uint *)FUN_0000e4f4(param_1,*param_2,0);
  if (puVar11 == (uint *)0x0) {
    return;
  }
  param_2[4] = puVar11;
  puVar2 = PTR____stack_chk_guard_0002044c;
  iStack_24 = *(int *)PTR____stack_chk_guard_0002044c;
  FUN_000075a8(puVar11,7,"Dispatching kevent callback.");
  puVar16 = (uint *)(int)*(short *)(param_2 + 1);
  switch(puVar16) {
  case (uint *)0xfffffff9:
    puVar16 = (uint *)*param_2;
    if (puVar16 != puVar11) {
      if (puVar11 + 0x1a == puVar16) {
        FUN_000075a8(puVar11,7,"&j->semaphores == ident (%p)",puVar16);
      }
      else {
        if (puVar11 + 0x5a != puVar16) {
          if (puVar11 + 0x53 == puVar16) {
            if (puVar11[0x48] == 0) {
              __os_assumes_log_ctx(&FUN_000075d0_1,puVar11,0,0);
              __os_avoid_tail_call();
            }
            else if ((*(byte *)((int)puVar11 + 0x1a3) & 4) == 0) {
              if ((*(byte *)((int)puVar11 + 0x1a3) & 8) != 0) {
                FUN_000075a8(puVar11,5,"Exit timeout elapsed. Entering the kernel debugger");
                mVar8 = _mach_host_self();
                kVar9 = _host_reboot(mVar8,0x1000);
                if (kVar9 != 0) {
                  __os_assumes_log_ctx(&FUN_000075d0_1,puVar11,kVar9,0);
                  __os_avoid_tail_call();
                }
              }
              FUN_000075a8(puVar11,0x80000004,"Exit timeout elapsed (%u seconds). Killing",*puVar16)
              ;
              if ((puVar11[0x48] != 0) && ((*(byte *)((int)puVar11 + 0x1a1) & 2) == 0)) {
                iVar21 = FUN_0000735c(puVar11[0x48],9);
                if (iVar21 == -1) {
                  piVar5 = ___error();
                  __os_assumes_log_ctx(&FUN_000075d0_1,puVar11,*piVar5,0);
                  __os_avoid_tail_call();
                }
                *(byte *)((int)puVar11 + 0x1a3) = *(byte *)((int)puVar11 + 0x1a3) | 4;
                iVar21 = FUN_00004e94(puVar11 + 0x53,0xfffffff9,0x11,1,4,puVar11);
                if (iVar21 == -1) {
                  piVar5 = ___error();
                  __os_assumes_log_ctx(&FUN_000075d0_1,puVar11,*piVar5,0);
                  __os_avoid_tail_call();
                }
                FUN_000075a8(puVar11,7,"Sent SIGKILL signal");
              }
            }
            else {
              uVar22 = FUN_00006de4(puVar11[0x54],puVar11[0x55]);
              uVar17 = 0;
              uVar22 = ___udivdi3((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),1000000000,0);
              if ((puVar11[0x69] & 0x10) == 0) {
                uVar17 = *puVar16;
              }
              pcVar15 = "";
              if ((puVar11[0x69] & 0x10) != 0) {
                pcVar15 = "cleanly ";
              }
              FUN_000075a8(puVar11,0x80000004,
                           "Job has not died after being %skilled %llu seconds ago. Simulating exit."
                           ,pcVar15,(uint)uVar22 - uVar17,
                           (int)((ulonglong)uVar22 >> 0x20) - (uint)((uint)uVar22 < uVar17));
              *(byte *)((int)puVar11 + 0x1a7) = *(byte *)((int)puVar11 + 0x1a7) | 0x10;
              if ((*PTR_DAT_000204d4 & 1) != 0) {
                FUN_000075a8(puVar11,0x80000005,
                             "Trapping into kernel debugger. You can continue the machine after it has been debugged, and shutdown will proceed normally."
                            );
                mVar8 = _mach_host_self();
                kVar9 = _host_reboot(mVar8,0x1000);
                if (kVar9 != 0) {
                  __os_assumes_log_ctx(&FUN_000075d0_1,puVar11,kVar9,0);
                  __os_avoid_tail_call();
                }
              }
              FUN_00004e94(puVar11[0x48],0xfffffffb,2,0,0,0);
              if (puVar11[0x61] != 0) {
                FUN_00004e94(puVar11[0x61],0xfffffffb,2,0,0,0);
              }
              uStack_420 = puVar11[0x48];
              uStack_41c = 0xfffb;
              uStack_41a = 0;
              uStack_418 = 0x80000000;
              uStack_414 = 0;
              uStack_410 = 0;
              FUN_000131dc(puVar11[0x36],&uStack_420);
            }
            break;
          }
          pcVar15 = "Unrecognized job timer callback: %p";
          goto LAB_0001319a;
        }
        FUN_000075a8(puVar11,7,"&j->start_interval == ident (%p)",puVar16);
        *(byte *)((int)puVar11 + 0x1a1) = *(byte *)((int)puVar11 + 0x1a1) | 0x80;
      }
      goto LAB_00012f3e;
    }
    FUN_000075a8(puVar11,7,"j == ident (%p)",puVar16);
  case (uint *)0xfffffff8:
  case (uint *)0xffffffff:
    FUN_00007ad4(puVar11,1);
    break;
  default:
    pcVar15 = "Unrecognized job callback filter: %hd";
LAB_0001319a:
    FUN_000075a8(puVar11,3,pcVar15,puVar16);
    break;
  case (uint *)0xfffffffb:
    uVar17 = param_2[2];
    FUN_000075a8(puVar11,7,"EVFILT_PROC event for job.");
    FUN_000055f4(7,param_2,0);
    pcVar15 = "";
    if ((uVar17 & 0x20000000) != 0) {
      if ((*(byte *)((int)puVar11 + 0x1a1) & 2) == 0) {
        if (puVar11[0x34] != 0) {
          iVar21 = FUN_000037c0(puVar11[0x34],0,puVar11[0x48],puVar11[0x33]);
          piVar5 = ___error();
          *piVar5 = iVar21;
          piVar5 = ___error();
          if (*piVar5 != 0) {
            piVar5 = ___error();
            if (*piVar5 != 0x10000003) {
              piVar5 = ___error();
              if (*piVar5 != 0) {
                __os_assumes_log_ctx(&FUN_000075d0_1,puVar11,*piVar5,0);
                __os_avoid_tail_call();
              }
            }
            iVar21 = FUN_00006524(puVar11[0x33]);
            if (iVar21 != 0) {
              __os_assumes_log_ctx(&FUN_000075d0_1,puVar11,iVar21,0);
              __os_avoid_tail_call();
            }
          }
          puVar11[0x33] = 0;
          puVar11[0x34] = 0;
        }
        bVar4 = *(byte *)((int)puVar11 + 0x1a5);
        if (((*(byte *)((int)puVar11 + 0x1a7) & 2) != 0) && ((bVar4 & 0x40) != 0)) {
          bVar4 = bVar4 | 0x80;
          *(byte *)((int)puVar11 + 0x1a5) = bVar4;
        }
        *(byte *)((int)puVar11 + 0x1a5) = bVar4 | 0x40;
        FUN_000075a8(puVar11,7,"Program changed");
LAB_00012d2a:
        pcVar15 = 
        ". For this message only: We don\'t know whether this event happened before or after execve()."
        ;
      }
      else {
        iVar21 = _proc_pidinfo(puVar11[0x48],0xd,1,auStack_4a0,0x40);
        if (iVar21 < 1) {
          piVar5 = ___error();
          pcVar15 = 
          ". For this message only: We don\'t know whether this event happened before or after execve()."
          ;
          if (*piVar5 != 3) {
            piVar5 = ___error();
            pcVar15 = 
            ". For this message only: We don\'t know whether this event happened before or after execve()."
            ;
            if (*piVar5 != 0) {
              __os_assumes_log_ctx(&FUN_000075d0_1,puVar11,*piVar5,0);
              __os_avoid_tail_call();
              goto LAB_00012d2a;
            }
          }
        }
        else {
          uVar19 = 0;
          ___snprintf_chk(acStack_40c,1000,0,1000,"%p.anonymous.%s",puVar11,auStack_490);
          FUN_000075a8(puVar11,6,"Program changed. Updating the label to: %s",acStack_40c);
          puVar16 = puVar11 + 0xb;
          if (*puVar16 != 0) {
            *(uint *)(*puVar16 + 0x30) = puVar11[0xc];
            uVar19 = puVar11[0xb];
          }
          *(uint *)puVar11[0xc] = uVar19;
          _strcpy((char *)((int)puVar11 + 0x1a9),acStack_40c);
          cVar18 = *(char *)((int)puVar11 + 0x1a9);
          uVar19 = *DAT_00020b54;
          if ((*(byte *)(puVar11[0x36] + 0x224) & 0x10) != 0) {
            uVar19 = puVar11[0x36];
          }
          uVar13 = 0x1c;
          if (cVar18 != '\0') {
            uVar13 = 0x1505;
            pcVar15 = (char *)((int)puVar11 + 0x1aa);
            cVar20 = cVar18;
            do {
              cVar1 = *pcVar15;
              uVar13 = (int)cVar20 + uVar13 * 0x21;
              pcVar15 = pcVar15 + 1;
              cVar20 = cVar1;
            } while (cVar1 != '\0');
            uVar13 = uVar13 % 0x35;
          }
          uVar13 = *(uint *)(uVar19 + uVar13 * 4 + 0x18);
          *puVar16 = uVar13;
          if (uVar13 != 0) {
            uVar13 = 0x1c;
            if (cVar18 != '\0') {
              uVar13 = 0x1505;
              pcVar15 = (char *)((int)puVar11 + 0x1aa);
              do {
                cVar20 = *pcVar15;
                uVar13 = (int)cVar18 + uVar13 * 0x21;
                pcVar15 = pcVar15 + 1;
                cVar18 = cVar20;
              } while (cVar20 != '\0');
              uVar13 = uVar13 % 0x35;
            }
            *(uint **)(*(int *)(uVar19 + uVar13 * 4 + 0x18) + 0x30) = puVar16;
            cVar18 = *(char *)((int)puVar11 + 0x1a9);
          }
          uVar13 = 0x1c;
          if (cVar18 != '\0') {
            uVar13 = 0x1505;
            pcVar15 = (char *)((int)puVar11 + 0x1aa);
            do {
              cVar20 = *pcVar15;
              uVar13 = (int)cVar18 + uVar13 * 0x21;
              pcVar15 = pcVar15 + 1;
              cVar18 = cVar20;
            } while (cVar20 != '\0');
            uVar13 = uVar13 % 0x35;
          }
          uVar14 = 0x1c;
          *(uint **)(uVar19 + uVar13 * 4 + 0x18) = puVar11;
          if (*(char *)((int)puVar11 + 0x1a9) != '\0') {
            uVar14 = 0x1505;
            pcVar15 = (char *)((int)puVar11 + 0x1aa);
            cVar18 = *(char *)((int)puVar11 + 0x1a9);
            do {
              cVar20 = *pcVar15;
              uVar14 = (int)cVar18 + uVar14 * 0x21;
              pcVar15 = pcVar15 + 1;
              cVar18 = cVar20;
            } while (cVar20 != '\0');
            uVar14 = uVar14 % 0x35;
          }
          pcVar15 = 
          ". For this message only: We don\'t know whether this event happened before or after execve()."
          ;
          puVar11[0xc] = uVar19 + uVar14 * 4 + 0x18;
        }
      }
    }
    if ((uVar17 & 0x40000000) != 0) {
      FUN_000075a8(puVar11,7,"fork()ed%s",pcVar15);
      puVar3 = PTR_DAT_000204c4;
      iVar21 = FUN_000123b4();
      if ((((*puVar3 & 1) != 0) && ((*(byte *)((int)puVar11 + 0x1a1) & 2) == 0)) &&
         ((*(byte *)((int)puVar11 + 0x1a3) & 0x40) == 0)) {
        piVar5 = _malloc(iVar21 << 2);
        if (piVar5 == (int *)0x0) {
          __os_assumes_log_ctx(&FUN_000075d0_1,puVar11,0,0);
          __os_avoid_tail_call();
        }
        else {
          iVar21 = _proc_listchildpids(puVar11[0x48],piVar5,iVar21 << 2);
          if (iVar21 == -1) {
            piVar10 = ___error();
            __os_assumes_log_ctx(&FUN_000075d0_1,puVar11,*piVar10,0);
            __os_avoid_tail_call();
          }
          else if (0 < iVar21) {
            piVar10 = piVar5;
            do {
              iVar6 = _proc_pidinfo(*piVar10,0xd,1,auStack_460,0x40);
              if (iVar6 == 0) {
                piVar7 = ___error();
                if (*piVar7 != 3) {
                  piVar7 = ___error();
                  if (*piVar7 != 0) {
                    __os_assumes_log_ctx(&FUN_000075d0_1,puVar11,*piVar7,0);
                    __os_avoid_tail_call();
                  }
                }
              }
              else if ((bStack_43f & 0x40) == 0) {
                FUN_000075a8(puVar11,7,
                             "Called *fork(). Please switch to posix_spawn*(), pthreads or launchd. Child PID %u"
                             ,*piVar10);
              }
              piVar10 = piVar10 + 1;
              iVar21 = iVar21 + -1;
            } while (iVar21 != 0);
          }
          _free(piVar5);
        }
      }
    }
    if (uVar17 < 0x80000000) break;
    if ((param_2[3] & 0x10000) == 0) {
      if ((param_2[3] & 0x20000) != 0) {
        uVar12 = 6;
        pcVar15 = "Job was killed due to memory pressure.";
        *(byte *)(puVar11 + 0x6a) = (byte)puVar11[0x6a] | 2;
        goto LAB_00012e8a;
      }
    }
    else {
      uVar12 = 4;
      *(byte *)((int)puVar11 + 0x1a7) = *(byte *)((int)puVar11 + 0x1a7) | 0x80;
      pcVar15 = "FairPlay decryption failed on binary for job.";
LAB_00012e8a:
      FUN_000075a8(puVar11,uVar12,pcVar15);
    }
    if ((*(byte *)((int)param_2 + 0xe) & 8) != 0) {
      *(byte *)(puVar11 + 0x6a) = (byte)puVar11[0x6a] | 8;
      puVar11[0x49] = param_2[3] & 0xffff;
      FUN_000075a8(puVar11,6,"Job was implicitly reaped by the kernel.");
    }
    FUN_00008f80(puVar11);
    if ((*(byte *)((int)puVar11 + 0x1a1) & 2) != 0) {
      FUN_00008850(puVar11);
      break;
    }
LAB_00012f3e:
    FUN_00007ad4(puVar11,0);
  }
  if (*(int *)puVar2 != iStack_24) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



// ---- FUN_0001355c @ 0001355c ----

void FUN_0001355c(void)

{
  time_t tVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  tVar1 = _time((time_t *)0x0);
  puVar3 = DAT_00020d9c;
  while ((puVar3 != (undefined4 *)0x0 && ((int)puVar3[0xf] <= tVar1))) {
    puVar5 = (undefined4 *)*puVar3;
    uVar2 = 0;
    iVar4 = puVar3[3];
    if (puVar5 != (undefined4 *)0x0) {
      puVar5[1] = puVar3[1];
      uVar2 = *puVar3;
    }
    *(undefined4 *)puVar3[1] = uVar2;
    FUN_00013c68(iVar4);
    *(byte *)(iVar4 + 0x1a1) = *(byte *)(iVar4 + 0x1a1) | 0x80;
    FUN_00007ad4(iVar4,0);
    puVar3 = puVar5;
  }
  return;
}



// ---- FUN_000135b0 @ 000135b0 ----

void FUN_000135b0(int param_1)

{
  char *pcVar1;
  int iVar2;
  
  for (iVar2 = *(int *)(param_1 + 0x10); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
    FUN_000135b0(iVar2);
  }
  if ((*(byte *)(param_1 + 0x220) & 0x40) == 0) {
    if ((*(uint *)(param_1 + 0x224) & 0x10) == 0) {
      if ((*(uint *)(param_1 + 0x224) & 1) != 0) {
        FUN_00007ab4(param_1,0x5252615d,"Created via bootstrap_subset()");
      }
      goto LAB_00013626;
    }
    iVar2 = param_1 + 0x228;
    pcVar1 = "XPC Private Domain: %s";
  }
  else {
    iVar2 = *(int *)(param_1 + 0x238);
    pcVar1 = "XPC Singleton Domain: %s";
  }
  FUN_00007ab4(param_1,0x5252615d,pcVar1,iVar2);
LAB_00013626:
  FUN_00007ab4(param_1,0x5252615d,"Jobs in job manager:");
  for (iVar2 = *(int *)(param_1 + 0x14); iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
    FUN_00013798(iVar2);
  }
  FUN_00007ab4(param_1,0x5252615d,"End of job list.");
  return;
}



// ---- FUN_00013668 @ 00013668 ----

void FUN_00013668(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if ((*(byte *)(param_1 + 0x220) & 1) != 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x10);
  while (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0xc);
    FUN_00013668(iVar1,param_2);
    iVar1 = iVar2;
  }
  iVar1 = *(int *)(param_1 + 0x14);
  while (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 4);
    if ((param_2 == 1) && ((*(byte *)(iVar1 + 0x1a3) & 0x20) != 0)) {
      *(byte *)(iVar1 + 0x1a1) = *(byte *)(iVar1 + 0x1a1) | 0x80;
    }
    FUN_00007ad4(iVar1,0);
    iVar1 = iVar2;
  }
  return;
}



// ---- FUN_000136bc @ 000136bc ----

void FUN_000136bc(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  uint32_t local_24;
  
  for (iVar5 = *(int *)(param_1 + 0x10); iVar5 != 0; iVar5 = *(int *)(iVar5 + 0xc)) {
    FUN_000136bc(iVar5);
  }
  uVar6 = 0x80000007;
  iVar5 = *(int *)(param_1 + 0x14);
  if ((*PTR_DAT_000204a0 & 1) == 0) {
    uVar6 = 7;
  }
  for (; iVar5 != 0; iVar5 = *(int *)(iVar5 + 4)) {
    iVar1 = FUN_0000a6a4(iVar5);
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar5 + 0x120);
    }
    if (iVar1 != 0 && iVar2 != 1) {
      FUN_000075a8(iVar5,uVar6,"%s");
      local_24 = 0;
      _proc_get_dirty(*(pid_t *)(iVar5 + 0x120),&local_24);
      if ((local_24 & 1) != 0) {
        pcVar3 = "idle-exit supported";
        pcVar4 = "dirty";
        if ((local_24 & 2) == 0) {
          pcVar3 = "idle-exit unsupported";
        }
        if ((local_24 & 4) == 0) {
          pcVar4 = "clean";
        }
        FUN_000075a8(iVar5,uVar6,"Killability: %s/%s",pcVar4,pcVar3);
      }
    }
  }
  return;
}



// ---- FUN_00013798 @ 00013798 ----

void FUN_00013798(int param_1)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 uVar5;
  int *piVar6;
  double dVar7;
  double dVar8;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  int local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  if (((*(byte *)(param_1 + 0x1a1) & 2) == 0) && ((*PTR_DAT_00020474 & 1) != 0)) {
    pcVar4 = "not ";
    if (*(int *)(param_1 + 0x120) != 0) {
      pcVar4 = "";
    }
    FUN_000075a8(param_1,0x5252615d,"Job is currently %srunning.",pcVar4);
    FUN_000075a8(param_1,0x5252615d,"Number of runs: %u",*(undefined4 *)(param_1 + 0x108));
    if (*(int *)(param_1 + 0x108) != 0) {
      dVar8 = (double)___floatundidf(*(undefined4 *)(param_1 + 0x10c),
                                     *(undefined4 *)(param_1 + 0x110));
      FUN_000075a8(param_1,0x5252615d,"Total runtime: %06f.",SUB84(dVar8 / DAT_00013b88,0),
                   (int)((ulonglong)(dVar8 / DAT_00013b88) >> 0x20));
      FUN_000075a8(param_1,0x5252615d,"Total user time: %ld.%06u",*(undefined4 *)(param_1 + 0x74),
                   *(undefined4 *)(param_1 + 0x78));
      FUN_000075a8(param_1,0x5252615d,"Total system time: %ld.%06u",*(undefined4 *)(param_1 + 0x7c),
                   *(undefined4 *)(param_1 + 0x80));
      FUN_000075a8(param_1,0x5252615d,"Largest maximum resident size: %lu",
                   *(undefined4 *)(param_1 + 0x84));
      FUN_000075a8(param_1,0x5252615d,"Total integral shared memory size: %lu",
                   *(undefined4 *)(param_1 + 0x88));
      FUN_000075a8(param_1,0x5252615d,"Total integral unshared data size: %lu",
                   *(undefined4 *)(param_1 + 0x8c));
      FUN_000075a8(param_1,0x5252615d,"Total integral unshared stack size: %lu",
                   *(undefined4 *)(param_1 + 0x90));
      FUN_000075a8(param_1,0x5252615d,"Total page reclaims: %lu",*(undefined4 *)(param_1 + 0x94));
      FUN_000075a8(param_1,0x5252615d,"Total page faults: %lu",*(undefined4 *)(param_1 + 0x98));
      FUN_000075a8(param_1,0x5252615d,"Total swaps: %lu",*(undefined4 *)(param_1 + 0x9c));
      FUN_000075a8(param_1,0x5252615d,"Total input ops: %lu",*(undefined4 *)(param_1 + 0xa0));
      FUN_000075a8(param_1,0x5252615d,"Total output ops: %lu",*(undefined4 *)(param_1 + 0xa4));
      FUN_000075a8(param_1,0x5252615d,"Total messages sent: %lu",*(undefined4 *)(param_1 + 0xa8));
      FUN_000075a8(param_1,0x5252615d,"Total messages received: %lu",*(undefined4 *)(param_1 + 0xac)
                  );
      FUN_000075a8(param_1,0x5252615d,"Total signals received: %lu",*(undefined4 *)(param_1 + 0xb0))
      ;
      FUN_000075a8(param_1,0x5252615d,"Total voluntary context switches: %lu",
                   *(undefined4 *)(param_1 + 0xb4));
      FUN_000075a8(param_1,0x5252615d,"Total involuntary context switches: %lu",
                   *(undefined4 *)(param_1 + 0xb8));
    }
    if (*(int *)(param_1 + 0x120) != 0) {
      FUN_00006de4(*(undefined4 *)(param_1 + 0x158),*(undefined4 *)(param_1 + 0x15c));
      dVar7 = (double)___floatundidf();
      dVar8 = DAT_00013c60;
      FUN_000075a8(param_1,0x5252615d,"Current instance wall time: %06f",
                   SUB84(dVar7 / DAT_00013c60,0),(int)((ulonglong)(dVar7 / DAT_00013c60) >> 0x20));
      pcVar4 = (char *)0x60;
      iVar1 = _proc_pidinfo(*(int *)(param_1 + 0x120),4,1,&local_88,0x60);
      if (iVar1 < 1) {
        uVar5 = *(undefined4 *)(param_1 + 0x120);
        piVar6 = ___error();
        iVar1 = *piVar6;
        piVar6 = ___error();
        pcVar4 = _strerror(*piVar6);
        pcVar3 = "proc_pidinfo(%d): %d: %s";
      }
      else {
        FUN_000075a8(param_1,0x5252615d,"Current instance virtual size: %llu",local_88,local_84);
        FUN_000075a8(param_1,0x5252615d,"Current instance resident size: %llu",local_80,local_7c);
        dVar7 = (double)___floatundidf(local_78,local_74);
        dVar7 = dVar7 / dVar8;
        FUN_000075a8(param_1,0x5252615d,"Current instance user time: %06f",SUB84(dVar7,0),
                     (int)((ulonglong)dVar7 >> 0x20));
        dVar7 = (double)___floatundidf(local_70,local_6c);
        dVar7 = dVar7 / dVar8;
        FUN_000075a8(param_1,0x5252615d,"Current instance system time: %06f",SUB84(dVar7,0),
                     (int)((ulonglong)dVar7 >> 0x20));
        FUN_000075a8(param_1,0x5252615d,"Current instance number of user threads: %llu",local_68,
                     local_64);
        FUN_000075a8(param_1,0x5252615d,"Current instance number of system threads: %llu",local_60,
                     local_5c);
        FUN_000075a8(param_1,0x5252615d,"Current instance default thread policy: %d",local_58);
        FUN_000075a8(param_1,0x5252615d,"Current instance number of page faults: %d",local_54);
        FUN_000075a8(param_1,0x5252615d,"Current instance number of page-ins: %d",local_50);
        FUN_000075a8(param_1,0x5252615d,"Current instance number of COW faults: %d",local_4c);
        FUN_000075a8(param_1,0x5252615d,"Current instance number of Mach syscalls: %d",local_40);
        FUN_000075a8(param_1,0x5252615d,"Current instance number of Unix syscalls: %d",local_3c);
        FUN_000075a8(param_1,0x5252615d,"Current instance number of threads: %d",local_34);
        FUN_000075a8(param_1,0x5252615d,"Current instance number of running threads: %d",local_30);
        pcVar3 = "Current instance task priority: %d";
        uVar5 = local_2c;
        iVar1 = local_5c;
      }
      FUN_000075a8(param_1,0x5252615d,pcVar3,uVar5,iVar1,pcVar4);
    }
    if ((*(byte *)(param_1 + 0x1a0) & 2) == 0) {
      FUN_000075a8(param_1,0x5252615d,"Job is configured to always run.");
    }
    for (piVar6 = *(int **)(param_1 + 100); piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
      uVar2 = piVar6[10];
      if ((uVar2 & 0x800) == 0) {
        if ((uVar2 & 0x1080) == 0) {
          pcVar4 = "Job has dynamically registered service: %s";
          goto LAB_00013c46;
        }
        if ((uVar2 & 0x80) != 0) {
          pcVar4 = "Job advertises per-PID service: %s";
          goto LAB_00013c46;
        }
      }
      else {
        pcVar4 = "Job advertises service in plist: %s";
LAB_00013c46:
        FUN_000075a8(param_1,0x5252615d,pcVar4,piVar6 + 0xb);
      }
    }
  }
  return;
}



// ---- FUN_00013c68 @ 00013c68 ----

void FUN_00013c68(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  int iVar2;
  tm *ptVar3;
  int iVar4;
  time_t tVar5;
  int *piVar6;
  size_t sVar7;
  char cVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  time_t local_118;
  time_t local_114;
  tm local_110;
  tm local_e4;
  time_t local_b8;
  tm local_b4;
  char acStack_88 [100];
  int local_24;
  
  puVar1 = PTR____stack_chk_guard_0002044c;
  local_24 = *(int *)PTR____stack_chk_guard_0002044c;
  iVar2 = param_2[8];
  iVar12 = param_2[5];
  iVar10 = param_2[6];
  iVar11 = param_2[7];
  local_114 = _time((time_t *)0x0);
  ptVar3 = _localtime(&local_114);
  local_110.tm_mday = ptVar3->tm_mday;
  local_110.tm_mon = ptVar3->tm_mon;
  local_110.tm_year = ptVar3->tm_year;
  local_110.tm_hour = ptVar3->tm_hour;
  local_110.tm_wday = ptVar3->tm_wday;
  local_110.tm_yday = ptVar3->tm_yday;
  local_110.tm_gmtoff = ptVar3->tm_gmtoff;
  local_110.tm_zone = ptVar3->tm_zone;
  local_110.tm_isdst = -1;
  local_110.tm_sec = 0;
  local_110.tm_min = ptVar3->tm_min + 1;
  do {
    if (iVar2 == -1) {
      local_e4.tm_year = local_110.tm_year;
      local_e4.tm_mon = local_110.tm_mon;
      local_e4.tm_mday = local_110.tm_mday;
      local_e4.tm_hour = local_110.tm_hour;
      local_e4.tm_min = local_110.tm_min;
      local_e4.tm_sec = local_110.tm_sec;
      local_e4.tm_zone = local_110.tm_zone;
      local_e4.tm_yday = local_110.tm_yday;
      local_e4.tm_isdst = local_110.tm_isdst;
      local_e4.tm_gmtoff = local_110.tm_gmtoff;
      local_e4.tm_wday = local_110.tm_wday;
      do {
        iVar4 = FUN_0001401c(&local_e4,iVar11,iVar10,iVar12);
        if (iVar4 != 0) {
          local_110.tm_year = local_e4.tm_year;
          local_110.tm_sec = local_e4.tm_sec;
          local_110.tm_min = local_e4.tm_min;
          local_110.tm_hour = local_e4.tm_hour;
          local_110.tm_mday = local_e4.tm_mday;
          local_110.tm_mon = local_e4.tm_mon;
          local_110.tm_wday = local_e4.tm_wday;
          local_110.tm_yday = local_e4.tm_yday;
          local_110.tm_isdst = local_e4.tm_isdst;
          local_110.tm_gmtoff = local_e4.tm_gmtoff;
          local_110.tm_zone = local_e4.tm_zone;
          goto LAB_00013dbe;
        }
        iVar4 = local_e4.tm_mon + 1;
        local_e4.tm_mday = 1;
        local_e4.tm_hour = 0;
        local_e4.tm_min = 0;
        local_e4.tm_mon = iVar4;
        _mktime(&local_e4);
      } while (iVar4 == local_e4.tm_mon);
    }
    else if (local_110.tm_mon <= iVar2) {
      if (local_110.tm_mon < iVar2) {
        local_110.tm_mday = 1;
        local_110.tm_hour = 0;
        local_110.tm_min = 0;
        local_110.tm_mon = iVar2;
      }
      iVar4 = FUN_0001401c(&local_110,iVar11,iVar10,iVar12);
      if (iVar4 != 0) break;
    }
    local_110.tm_year = local_110.tm_year + 1;
    local_110.tm_mon = 0;
    local_110.tm_mday = 1;
    local_110.tm_hour = 0;
    local_110.tm_min = 0;
    _mktime(&local_110);
  } while( true );
LAB_00013dbe:
  local_118 = _mktime(&local_110);
  iVar2 = param_2[10];
  if (iVar2 != -1) {
    iVar11 = param_2[5];
    iVar10 = param_2[6];
    local_b8 = _time((time_t *)0x0);
    ptVar3 = _localtime(&local_b8);
    local_b4.tm_mday = ptVar3->tm_mday;
    local_b4.tm_mon = ptVar3->tm_mon;
    local_b4.tm_year = ptVar3->tm_year;
    local_b4.tm_hour = ptVar3->tm_hour;
    local_b4.tm_wday = ptVar3->tm_wday;
    local_b4.tm_yday = ptVar3->tm_yday;
    local_b4.tm_gmtoff = ptVar3->tm_gmtoff;
    local_b4.tm_zone = ptVar3->tm_zone;
    local_b4.tm_isdst = -1;
    local_b4.tm_sec = 0;
    local_b4.tm_min = ptVar3->tm_min + 1;
    if (iVar2 == 7) {
      iVar2 = 0;
    }
    while ((local_b4.tm_wday != iVar2 ||
           (iVar12 = FUN_00013f6c(&local_b4,iVar10,iVar11), iVar12 == 0))) {
      local_b4.tm_mday = local_b4.tm_mday + 1;
      local_b4.tm_hour = 0;
      local_b4.tm_min = 0;
      _mktime(&local_b4);
    }
    tVar5 = _mktime(&local_b4);
    if ((param_2[7] != -1) && (local_118 < tVar5)) {
      tVar5 = local_118;
    }
    local_118 = tVar5;
  }
  param_2[0xf] = local_118;
  piVar9 = (int *)&DAT_00020d9c;
  piVar6 = (int *)0x0;
  do {
    piVar9 = (int *)*piVar9;
    if (piVar9 == (int *)0x0) {
      if (DAT_00020d9c == (int *)0x0) {
        *param_2 = 0;
        DAT_00020d9c = param_2;
        param_2[1] = (int)&DAT_00020d9c;
      }
      else {
        iVar2 = *piVar6;
        *param_2 = iVar2;
        if (iVar2 != 0) {
          *(int **)(*piVar6 + 4) = param_2;
        }
        *piVar6 = (int)param_2;
        param_2[1] = (int)piVar6;
      }
LAB_00013ed8:
      iVar2 = FUN_00004e94(&DAT_00020d9c,0xfffffff9,1,9,DAT_00020d9c[0xf],*DAT_00020b54);
      if (iVar2 == -1) {
        piVar6 = ___error();
        __os_assumes_log_ctx(&FUN_000075d0_1,param_1,*piVar6,0);
        __os_avoid_tail_call();
      }
      else {
        _ctime_r(&local_118,acStack_88);
        sVar7 = _strlen(acStack_88);
        if (sVar7 != 0) {
          cVar8 = acStack_88[sVar7 - 1];
          bVar13 = cVar8 == '\n';
          if (bVar13) {
            cVar8 = '\0';
          }
          if (bVar13) {
            acStack_88[sVar7 - 1] = cVar8;
          }
        }
        FUN_000075a8(param_1,6,"Scheduled to run again at %s",acStack_88);
      }
      if (*(int *)puVar1 != local_24) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      return;
    }
    if (local_118 < piVar9[0xf]) {
      iVar2 = piVar9[1];
      *param_2 = (int)piVar9;
      param_2[1] = iVar2;
      *(int **)piVar9[1] = param_2;
      piVar9[1] = (int)param_2;
      goto LAB_00013ed8;
    }
    piVar6 = piVar9;
  } while( true );
}



// ---- FUN_00013f6c @ 00013f6c ----

bool FUN_00013f6c(int *param_1,int param_2,int param_3)

{
  int iVar1;
  tm local_48;
  
  if (param_2 == -1) {
    local_48.tm_sec = *param_1;
    local_48.tm_min = param_1[1];
    local_48.tm_hour = param_1[2];
    local_48.tm_mday = param_1[3];
    local_48.tm_mon = param_1[4];
    local_48.tm_year = param_1[5];
    local_48.tm_wday = param_1[6];
    local_48.tm_yday = param_1[7];
    local_48.tm_isdst = param_1[8];
    local_48.tm_gmtoff = param_1[9];
    local_48.tm_zone = (char *)param_1[10];
    if (param_3 != -1) {
      while (param_3 < local_48.tm_min) {
        iVar1 = local_48.tm_hour + 1;
        local_48.tm_min = 0;
        local_48.tm_hour = iVar1;
        _mktime(&local_48);
        if (iVar1 != local_48.tm_hour) {
          return false;
        }
      }
      if (local_48.tm_min < param_3) {
        local_48.tm_min = param_3;
      }
    }
    param_1[5] = local_48.tm_year;
    *param_1 = local_48.tm_sec;
    param_1[1] = local_48.tm_min;
    param_1[2] = local_48.tm_hour;
    param_1[3] = local_48.tm_mday;
    param_1[4] = local_48.tm_mon;
    param_1[9] = local_48.tm_gmtoff;
    param_1[10] = (int)local_48.tm_zone;
    param_1[6] = local_48.tm_wday;
    param_1[7] = local_48.tm_yday;
    param_1[8] = local_48.tm_isdst;
  }
  else {
    if (param_2 < param_1[2]) {
      return false;
    }
    if (param_1[2] < param_2) {
      param_1[1] = 0;
      param_1[2] = param_2;
    }
    if (param_3 == -1) {
      return true;
    }
    if (param_3 <= param_1[1]) {
      return param_1[1] <= param_3;
    }
    param_1[1] = param_3;
  }
  return true;
}



// ---- FUN_0001401c @ 0001401c ----

undefined4 FUN_0001401c(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  tm local_4c;
  
  if (param_2 == -1) {
    local_4c.tm_sec = *param_1;
    local_4c.tm_min = param_1[1];
    local_4c.tm_hour = param_1[2];
    local_4c.tm_mday = param_1[3];
    local_4c.tm_mon = param_1[4];
    local_4c.tm_year = param_1[5];
    local_4c.tm_wday = param_1[6];
    local_4c.tm_yday = param_1[7];
    local_4c.tm_isdst = param_1[8];
    local_4c.tm_gmtoff = param_1[9];
    local_4c.tm_zone = (char *)param_1[10];
    uVar2 = 0;
    do {
      iVar1 = FUN_00013f6c(&local_4c,param_3,param_4);
      if (iVar1 != 0) {
        param_1[5] = local_4c.tm_year;
        *param_1 = local_4c.tm_sec;
        param_1[1] = local_4c.tm_min;
        param_1[2] = local_4c.tm_hour;
        param_1[3] = local_4c.tm_mday;
        param_1[4] = local_4c.tm_mon;
        param_1[9] = local_4c.tm_gmtoff;
        param_1[10] = (int)local_4c.tm_zone;
        param_1[6] = local_4c.tm_wday;
        param_1[7] = local_4c.tm_yday;
        param_1[8] = local_4c.tm_isdst;
        return 1;
      }
      iVar1 = local_4c.tm_mday + 1;
      local_4c.tm_hour = 0;
      local_4c.tm_min = 0;
      local_4c.tm_mday = iVar1;
      _mktime(&local_4c);
    } while (iVar1 == local_4c.tm_mday);
  }
  else {
    uVar2 = 0;
    if (param_1[3] <= param_2) {
      if (param_1[3] < param_2) {
        param_1[1] = 0;
        param_1[2] = 0;
        param_1[3] = param_2;
      }
      uVar2 = FUN_00013f6c(param_1,param_3,param_4);
    }
  }
  return uVar2;
}



// ---- FUN_000140c0 @ 000140c0 ----

void FUN_000140c0(undefined4 param_1,uid_t param_2,char *param_3)

{
  char *pcVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  stat asStack_48c [10];
  int iStack_20;
  
  puVar2 = PTR____stack_chk_guard_0002044c;
  iStack_20 = *(int *)PTR____stack_chk_guard_0002044c;
  iVar3 = _stat(param_3,asStack_48c);
  if (iVar3 == 0) {
    if ((asStack_48c[0].st_mode & 0xf000) == 0x4000) goto LAB_00014106;
    FUN_000075a8(param_1,5,
                 "File at location of per-user launchd directory is not a directory. Moving aside: %s"
                 ,param_3);
    pcVar1 = (char *)((int)asStack_48c[0].st_qspare + 0xc);
    ___snprintf_chk(pcVar1,0x400,0,0x400,"%s.movedaside",param_3);
    iVar3 = _rename(param_3,pcVar1);
    if (iVar3 == -1) {
      piVar4 = ___error();
      __os_assumes_log_ctx(&FUN_000075d0_1,param_1,*piVar4,0);
      __os_avoid_tail_call();
    }
LAB_0001422e:
    iVar3 = _mkdir(param_3,0x1c0);
    if (iVar3 == -1) {
      piVar4 = ___error();
      __os_assumes_log_ctx(&FUN_000075d0_1,param_1,*piVar4,0);
      __os_avoid_tail_call();
    }
    iVar3 = _chown(param_3,param_2,0);
  }
  else {
    if ((iVar3 == -1) && (piVar4 = ___error(), *piVar4 == 2)) goto LAB_0001422e;
LAB_00014106:
    if (asStack_48c[0].st_uid != param_2) {
      FUN_000075a8(param_1,5,"Per-user launchd directory has improper user ownership. Repairing: %s"
                   ,param_3);
      iVar3 = _chown(param_3,param_2,0);
      if (iVar3 == -1) {
        piVar4 = ___error();
        __os_assumes_log_ctx(&FUN_000075d0_1,param_1,*piVar4,0);
        __os_avoid_tail_call();
      }
    }
    if (asStack_48c[0].st_gid != 0) {
      FUN_000075a8(param_1,5,
                   "Per-user launchd directory has improper group ownership. Repairing: %s",param_3)
      ;
      iVar3 = _chown(param_3,param_2,0);
      if (iVar3 == -1) {
        piVar4 = ___error();
        __os_assumes_log_ctx(&FUN_000075d0_1,param_1,*piVar4,0);
        __os_avoid_tail_call();
      }
    }
    if (asStack_48c[0].st_mode == 0x41c0) goto LAB_0001428a;
    FUN_000075a8(param_1,5,"Per-user launchd directory has improper mode. Repairing: %s",param_3);
    iVar3 = _chmod(param_3,0x1c0);
  }
  if (iVar3 == -1) {
    piVar4 = ___error();
    __os_assumes_log_ctx(&FUN_000075d0_1,param_1,*piVar4,0);
    __os_avoid_tail_call();
  }
LAB_0001428a:
  if (*(int *)puVar2 != iStack_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



// ---- FUN_000142a4 @ 000142a4 ----

void FUN_000142a4(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int aiStack_2754 [2];
  int *local_274c;
  int local_2748;
  int *local_2744;
  int local_2740;
  undefined4 local_273c;
  undefined1 auStack_2738 [10000];
  int iStack_28;
  
  local_274c = (int *)PTR____stack_chk_guard_0002044c;
  iStack_28 = *(int *)PTR____stack_chk_guard_0002044c;
  iVar1 = *(int *)(param_2 + 8);
  local_2744 = aiStack_2754 + iVar1 * -5 + 2;
  local_2748 = param_3;
  local_2740 = param_2;
  if (iVar1 != 0) {
    local_273c = 2;
    iVar6 = 0;
    uVar7 = 0;
    if (param_3 != 0) {
      local_273c = 1;
    }
    puVar5 = (undefined4 *)(auStack_2738 + iVar1 * -0x14 + -0xc);
    do {
      iVar2 = *(int *)(param_2 + 4);
      puVar5[-2] = *(undefined4 *)(iVar2 + uVar7 * 4);
      *(undefined2 *)(puVar5 + -1) = 0xffff;
      *(short *)((int)puVar5 + -2) = (short)local_273c;
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = param_1;
      iVar2 = *(int *)(iVar2 + uVar7 * 4);
      aiStack_2754[iVar1 * -5] = (int)" %d";
      aiStack_2754[iVar1 * -5 + 1] = iVar2;
      iVar2 = ___snprintf_chk(auStack_2738 + iVar6,10000 - iVar6,0,0xffffffff);
      iVar6 = iVar6 + iVar2;
      uVar7 = uVar7 + 1;
      puVar5 = puVar5 + 5;
    } while (uVar7 < *(uint *)(param_2 + 8));
  }
  pcVar4 = "Ignoring";
  aiStack_2754[iVar1 * -5 + 1] = (int)auStack_2738;
  if (local_2748 != 0) {
    pcVar4 = "Watching";
  }
  FUN_000075a8(param_1,7,"%s Sockets:%s",pcVar4);
  iVar1 = FUN_00006550(local_2744,*(undefined4 *)(param_2 + 8));
  if (iVar1 == -1) {
    piVar3 = ___error();
    __os_assumes_log_ctx(&FUN_000075d0_1,param_1,*piVar3,0);
    __os_avoid_tail_call();
  }
  if (*(int *)(param_2 + 8) != 0) {
    uVar7 = 0;
    iVar1 = (int)local_2744 + 6;
    do {
      if ((*(byte *)(iVar1 + 1) & 0x40) == 0) {
        __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0);
        __os_avoid_tail_call();
      }
      iVar6 = *(int *)(iVar1 + 6);
      piVar3 = ___error();
      *piVar3 = iVar6;
      if (*(int *)(iVar1 + 6) != 0) {
        __os_assumes_log_ctx(&FUN_000075d0_1,param_1,*(int *)(iVar1 + 6),0);
        __os_avoid_tail_call();
      }
      iVar1 = iVar1 + 0x14;
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(local_2740 + 8));
  }
  if (*local_274c != iStack_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



// ---- FUN_00014448 @ 00014448 ----

void FUN_00014448(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  size_t sVar3;
  size_t sVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int aiStack_60 [3];
  char *pcStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  char *pcStack_3c;
  undefined4 uStack_38;
  uid_t uStack_34;
  pid_t pStack_30;
  pid_t pStack_2c;
  int iStack_28;
  
  piStack_48 = (int *)PTR____stack_chk_guard_0002044c;
  iStack_28 = *(int *)PTR____stack_chk_guard_0002044c;
  iVar9 = *DAT_00020b54;
  if (param_1 != 0) {
    iVar9 = param_1;
  }
  pcStack_54 = (char *)(iVar9 + 0x268);
  uStack_50 = param_2;
  uStack_4c = param_4;
  sVar3 = _strlen(pcStack_54);
  iVar10 = (int)aiStack_60 + (0xc - (sVar3 * 2 + 5 & 0xfffffffc));
  sVar4 = _strlen(param_3);
  iVar5 = sVar4 + sVar3 * 2;
  iVar8 = iVar10 - (iVar5 + 0x69U & 0xfffffffc);
  iVar7 = 0;
  if (sVar3 != 0) {
    pcVar6 = (char *)(iVar9 + 0x268);
    iVar7 = 0;
    do {
      cVar1 = *pcVar6;
      if (cVar1 == '%') {
        *(undefined1 *)(iVar10 + iVar7) = 0x25;
        cVar1 = *pcVar6;
        iVar7 = iVar7 + 1;
      }
      sVar3 = sVar3 - 1;
      pcVar6 = pcVar6 + 1;
      *(char *)(iVar10 + iVar7) = cVar1;
      iVar7 = iVar7 + 1;
    } while (sVar3 != 0);
  }
  *(undefined1 *)(iVar10 + iVar7) = 0;
  *(char **)(iVar8 + -4) = param_3;
  *(int *)(iVar8 + -8) = iVar10;
  *(char **)(iVar8 + -0xc) = "%s: %s";
  ___snprintf_chk(iVar8,iVar5 + 0x66,0,0xffffffff);
  uVar2 = uStack_4c;
  if (*(int *)(iVar9 + 0x20c) == 0) {
    uStack_44 = *(undefined4 *)PTR_DAT_0002046c;
    pcStack_3c = pcStack_54;
    uStack_38 = uStack_50;
    uStack_40 = uStack_44;
    uStack_34 = _getuid();
    pStack_30 = _getpid();
    pStack_2c = _getpid();
    FUN_00017d14(&uStack_44,iVar8,uVar2);
  }
  else {
    FUN_00014448(*(int *)(iVar9 + 0x20c),uStack_50,iVar8,uStack_4c);
  }
  if (*piStack_48 != iStack_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



// ---- FUN_000150c4 @ 000150c4 ----

void FUN_000150c4(undefined4 param_1,int param_2,char *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (param_3 != (char *)0x0) {
    iVar1 = _open(param_3,param_4 | 0x20000,0x1b6);
    if (iVar1 == -1) {
      FUN_0000c498(param_1,4,"open(\"%s\", ...)",param_3);
    }
    else {
      iVar2 = _dup2(iVar1,param_2);
      if (iVar2 == -1) {
        piVar3 = ___error();
        __os_assumes_log_ctx(&FUN_000075d0_1,param_1,*piVar3,0);
        __os_avoid_tail_call();
      }
      iVar1 = FUN_00006818(iVar1);
      if (iVar1 != 0) {
        __os_assumes_log_ctx(&FUN_000075d0_1,param_1,iVar1,0);
                    /* WARNING: Could not recover jumptable at 0x00018596. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)((int)&DAT_00018598 + DAT_00018598))();
        return;
      }
    }
  }
  return;
}



// ---- FUN_0001515c @ 0001515c ----

void FUN_0001515c(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)(param_1 + 0x20c) != 0) {
    FUN_0001515c();
  }
  for (iVar1 = *(int *)(param_1 + 0x200); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x34)) {
    for (puVar2 = *(undefined4 **)(iVar1 + 0x58); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)*puVar2) {
      _setenv((char *)(puVar2 + 2),(char *)puVar2[1],1);
    }
  }
  return;
}



// ---- FUN_00015194 @ 00015194 ----

void FUN_00015194(launch_data_t param_1,char *param_2,void *param_3)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  char *pcVar4;
  BOOL BVar5;
  uid_t uVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  launch_data_t p_Var10;
  int iVar11;
  size_t sVar12;
  void *pvVar13;
  uint uVar14;
  undefined4 uVar15;
  code *pcVar16;
  char *pcVar17;
  size_t sVar18;
  ulonglong uVar19;
  longlong lVar20;
  
  if (param_1 == (launch_data_t)0x0) {
    FUN_00017c94(3,"NULL object given to job_import_keys().");
    return;
  }
  pcVar4 = (char *)_launch_data_get_type(param_1);
  switch(pcVar4) {
  case (char *)0x1:
    switch(*param_2) {
    default:
      pcVar17 = "Unknown key for dictionary: %s";
      goto LAB_00015532;
    case 'H':
    case 'h':
      iVar11 = _strcasecmp(param_2,"HardResourceLimits");
      if (iVar11 == 0) {
        *(byte *)((int)param_3 + 0x1a0) = *(byte *)((int)param_3 + 0x1a0) | 0x80;
        _launch_data_dict_iterate(param_1,FUN_000169c8 + 1,param_3);
        *(byte *)((int)param_3 + 0x1a0) = *(byte *)((int)param_3 + 0x1a0) & 0x7f;
        return;
      }
      return;
    case 'I':
    case 'i':
      iVar11 = _strcasecmp(param_2,"inetdCompatibility");
      if (iVar11 != 0) {
        return;
      }
      bVar1 = *(byte *)((int)param_3 + 0x1a1);
      *(byte *)((int)param_3 + 0x1a1) = bVar1 | 0x20;
      *(byte *)((int)param_3 + 0x1a4) = *(byte *)((int)param_3 + 0x1a4) | 1;
      p_Var10 = _launch_data_dict_lookup(param_1,"Wait");
      if (p_Var10 == (launch_data_t)0x0) {
        return;
      }
      BVar5 = _launch_data_get_bool(p_Var10);
      *(byte *)((int)param_3 + 0x1a1) = bVar1 & 0xbf | 0x20 | (byte)(BVar5 << 6);
      return;
    case 'J':
    case 'j':
      iVar11 = _strcasecmp(param_2,"JetsamProperties");
      if (iVar11 == 0) {
        _launch_data_dict_iterate(param_1,&FUN_00016724_1,param_3);
      }
    case 'E':
    case 'e':
      iVar11 = _strcasecmp(param_2,"EnvironmentVariables");
      if (iVar11 != 0) {
        return;
      }
      pcVar16 = FUN_00016830 + 1;
      break;
    case 'K':
    case 'k':
      iVar11 = _strcasecmp(param_2,"KeepAlive");
      if (iVar11 != 0) {
        return;
      }
      pcVar16 = (code *)&FUN_000165e0_1;
      break;
    case 'L':
    case 'l':
      iVar11 = _strcasecmp(param_2,"LaunchEvents");
      if (iVar11 != 0) {
        return;
      }
      pcVar16 = (code *)&FUN_00016bb4_1;
      break;
    case 'M':
    case 'm':
      iVar11 = _strcasecmp(param_2,"MachServices");
      if (iVar11 != 0) {
        return;
      }
      pcVar16 = (code *)&FUN_00016af0_1;
      break;
    case 'P':
    case 'p':
      iVar11 = _strcasecmp(param_2,"Policies");
      if (iVar11 != 0) {
        return;
      }
      pcVar16 = FUN_00016588 + 1;
      break;
    case 'S':
    case 's':
      iVar11 = _strcasecmp(param_2,"Sockets");
      if (iVar11 == 0) {
        pcVar16 = (code *)&FUN_0001688c_1;
      }
      else {
        iVar11 = _strcasecmp(param_2,"StartCalendarInterval");
        if (iVar11 == 0) {
          FUN_00016348(param_3,param_1);
          return;
        }
        iVar11 = _strcasecmp(param_2,"SoftResourceLimits");
        if (iVar11 == 0) {
          pcVar16 = FUN_000169c8 + 1;
        }
        else {
          iVar11 = _strcasecmp(param_2,"SandboxFlags");
          if (iVar11 != 0) {
            return;
          }
          pcVar16 = (code *)&FUN_00016a98_1;
        }
      }
      break;
    case 'U':
    case 'u':
      iVar11 = _strcasecmp(param_2,"UserEnvironmentVariables");
      if (iVar11 == 0) {
        *(byte *)((int)param_3 + 0x1a0) = *(byte *)((int)param_3 + 0x1a0) | 0x40;
        _launch_data_dict_iterate(param_1,FUN_00016830 + 1,param_3);
        *(byte *)((int)param_3 + 0x1a0) = *(byte *)((int)param_3 + 0x1a0) & 0xbf;
        return;
      }
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x000185d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)&DAT_000185d4 + DAT_000185d4))(param_1,pcVar16,param_3);
    return;
  case (char *)0x2:
    sVar12 = _launch_data_array_get_count(param_1);
    cVar2 = *param_2;
    if (cVar2 < 'L') {
      if (cVar2 == 'B') {
LAB_000161f8:
        iVar11 = _strcasecmp(param_2,"BinaryOrderPreference");
        if (iVar11 != 0) {
          return;
        }
        puVar9 = _malloc(sVar12 << 2);
        *(undefined4 **)((int)param_3 + 0xbc) = puVar9;
        if (puVar9 != (undefined4 *)0x0) {
          *(size_t *)((int)param_3 + 0xc0) = sVar12;
          if (sVar12 == 0) {
            return;
          }
          p_Var10 = _launch_data_array_get_index(param_1,0);
          lVar20 = _launch_data_get_integer(p_Var10);
          *puVar9 = (int)lVar20;
          if (sVar12 == 1) {
            return;
          }
          sVar18 = 1;
          while( true ) {
            p_Var10 = _launch_data_array_get_index(param_1,sVar18);
            lVar20 = _launch_data_get_integer(p_Var10);
            puVar9[sVar18] = (int)lVar20;
            if ((2 - sVar12) + sVar18 == 1) break;
            sVar18 = sVar18 + 1;
            puVar9 = *(undefined4 **)((int)param_3 + 0xbc);
          }
          return;
        }
        goto LAB_00015350;
      }
    }
    else if (cVar2 < 'b') {
      if (cVar2 == 'L') {
LAB_0001626e:
        iVar11 = _strcasecmp(param_2,"LimitLoadToHosts");
        if (iVar11 == 0) {
          return;
        }
        iVar11 = _strcasecmp(param_2,"LimitLoadFromHosts");
        if (iVar11 == 0) {
          return;
        }
        iVar11 = _strcasecmp(param_2,"LimitLoadToSessionType");
        if (iVar11 != 0) {
          return;
        }
        pcVar17 = "launchctl should have transformed the \"%s\" array to a string";
        param_2 = "LimitLoadToSessionType";
LAB_000156f2:
        uVar15 = 5;
        goto LAB_00015538;
      }
      if (cVar2 == 'P') {
        return;
      }
      if (cVar2 == 'S') goto LAB_000161ba;
    }
    else if (cVar2 < 'l') {
      if (cVar2 == 'b') goto LAB_000161f8;
    }
    else {
      if (cVar2 == 's') {
LAB_000161ba:
        iVar11 = _strcasecmp(param_2,"StartCalendarInterval");
        if (iVar11 != 0) {
          return;
        }
        if (sVar12 == 0) {
          return;
        }
        sVar18 = 0;
        do {
          p_Var10 = _launch_data_array_get_index(param_1,sVar18);
          FUN_00016348(param_3,p_Var10);
          sVar18 = sVar18 + 1;
        } while (sVar12 != sVar18);
        return;
      }
      if (cVar2 == 'p') {
        return;
      }
      if (cVar2 == 'l') goto LAB_0001626e;
    }
    pcVar17 = "Unknown key for array: %s";
    goto LAB_00015532;
  default:
    pcVar17 = "Unknown value type \'%d\' for key: %s";
    goto LAB_00015bea;
  case (char *)0x4:
    uVar19 = _launch_data_get_integer(param_1);
    uVar14 = (uint)(uVar19 >> 0x20);
    uVar8 = (uint)uVar19;
    iVar11 = (int)*param_2;
    if (100 < iVar11) {
      if (iVar11 < 0x6a) {
        if (iVar11 == 0x65) goto LAB_00015bbc;
      }
      else {
        switch(iVar11) {
        case 0x6a:
          goto switchD_00015bf6_caseD_4a;
        case 0x6e:
          goto switchD_00015bf6_caseD_4e;
        case 0x73:
          goto switchD_00015bf6_caseD_53;
        case 0x74:
          goto switchD_00015bf6_caseD_54;
        case 0x75:
          goto switchD_00015bf6_caseD_55;
        }
      }
switchD_00015bf6_caseD_4b:
      pcVar17 = "Unknown key for integer: %s";
      goto LAB_00015532;
    }
    if (iVar11 < 0x4a) {
      if (iVar11 != 0x45) goto switchD_00015bf6_caseD_4b;
LAB_00015bbc:
      iVar11 = _strcasecmp(param_2,"ExitTimeOut");
      if (iVar11 != 0) {
        iVar11 = _strcasecmp(param_2,"EmbeddedMainThreadPriority");
        if (iVar11 == 0) {
          *(uint *)((int)param_3 + 0x144) = uVar8;
          return;
        }
        return;
      }
      if (uVar19 < 0x8000000000000000) {
        if ((longlong)uVar19 < 0x100000000) {
          *(uint *)((int)param_3 + 0x14c) = uVar8;
          return;
        }
        pcVar17 = "%s is too large. Ignoring.";
      }
      else {
        pcVar17 = "%s less than zero. Ignoring.";
      }
      pcVar4 = "ExitTimeOut";
    }
    else {
      switch(iVar11) {
      case 0x4a:
switchD_00015bf6_caseD_4a:
        iVar11 = _strcasecmp(param_2,"JetsamPriority");
        if (iVar11 == 0) {
          FUN_000075a8(param_3,0x80000004,
                       "Please change the JetsamPriority key to be in a dictionary named JetsamProperties."
                      );
          p_Var10 = _launch_data_new_integer(uVar19);
          if (p_Var10 == (launch_data_t)0x0) {
            __os_assumes_log_ctx(&FUN_000075d0_1,param_3,0,0);
            __os_avoid_tail_call();
          }
          else {
            FUN_00016724(p_Var10,"JetsamPriority",param_3);
            _launch_data_free(p_Var10);
          }
        }
      case 0x4e:
switchD_00015bf6_caseD_4e:
        iVar11 = _strcasecmp(param_2,"Nice");
        if (iVar11 != 0) {
          return;
        }
        bVar3 = uVar14 < 0x80000000;
        if (uVar14 == 0xffffffff) {
          bVar3 = 0xffffffeb < uVar8;
        }
        if (bVar3) {
          bVar3 = -1 < (longlong)uVar19;
          if (uVar14 == 0) {
            bVar3 = 0x14 < uVar8;
          }
          if (!bVar3) {
            *(uint *)((int)param_3 + 0x130) = uVar8;
            *(byte *)((int)param_3 + 0x1a3) = *(byte *)((int)param_3 + 0x1a3) | 1;
            return;
          }
          pcVar17 = "%s is greater than %d. Ignoring.";
        }
        else {
          pcVar17 = "%s less than %d. Ignoring.";
        }
        pcVar4 = "Nice";
        break;
      default:
        goto switchD_00015bf6_caseD_4b;
      case 0x53:
switchD_00015bf6_caseD_53:
        iVar11 = _strcasecmp(param_2,"StartInterval");
        if (iVar11 != 0) {
          iVar11 = _strcasecmp(param_2,"SandboxFlags");
          if (iVar11 == 0) {
            *(ulonglong *)((int)param_3 + 0x118) = uVar19;
            return;
          }
          return;
        }
        bVar3 = uVar8 != 0;
        if (uVar14 != 0) {
          bVar3 = uVar14 != 0 && -1 < (longlong)uVar19;
        }
        if (bVar3) {
          if ((longlong)uVar19 < 0x100000000) {
            FUN_00006a10();
            *(uint *)((int)param_3 + 0x168) = uVar8;
            iVar11 = FUN_00004e94((int)param_3 + 0x168,0xfffffff9,1,1,uVar8,param_3);
            if (iVar11 != -1) {
              return;
            }
            piVar7 = ___error();
            iVar11 = *piVar7;
            goto LAB_00015b0e;
          }
          pcVar17 = "%s is too large. Ignoring.";
        }
        else {
          pcVar17 = "%s is not greater than zero. Ignoring.";
        }
        pcVar4 = "StartInterval";
        break;
      case 0x54:
switchD_00015bf6_caseD_54:
        iVar11 = _strcasecmp(param_2,"TimeOut");
        if (iVar11 == 0) {
          if (uVar19 < 0x8000000000000000) {
            if ((longlong)uVar19 < 0x100000000) {
              *(uint *)((int)param_3 + 0x148) = uVar8;
              return;
            }
            pcVar17 = "%s is too large. Ignoring.";
          }
          else {
            pcVar17 = "%s less than zero. Ignoring.";
          }
          pcVar4 = "TimeOut";
        }
        else {
          iVar11 = _strcasecmp(param_2,"ThrottleInterval");
          if (iVar11 != 0) {
            return;
          }
          if (uVar19 < 0x8000000000000000) {
            if ((longlong)uVar19 < 0x100000000) {
              *(uint *)((int)param_3 + 0x160) = uVar8;
              return;
            }
            pcVar17 = "%s is too large. Ignoring.";
          }
          else {
            pcVar17 = "%s less than zero. Ignoring.";
          }
          pcVar4 = "ThrottleInterval";
        }
        break;
      case 0x55:
switchD_00015bf6_caseD_55:
        iVar11 = _strcasecmp(param_2,"Umask");
        if (iVar11 == 0) {
          *(short *)((int)param_3 + 0x180) = (short)uVar19;
          *(byte *)((int)param_3 + 0x1a1) = *(byte *)((int)param_3 + 0x1a1) | 1;
          return;
        }
        return;
      }
    }
LAB_00015bea:
    uVar15 = 4;
    param_2 = pcVar4;
    goto LAB_00015538;
  case (char *)0x6:
    BVar5 = _launch_data_get_bool(param_1);
    bVar1 = (byte)BVar5;
    switch(*param_2) {
    case 'A':
    case 'a':
      iVar11 = _strcasecmp(param_2,"AbandonProcessGroup");
      if (iVar11 == 0) {
        *(byte *)((int)param_3 + 0x1a4) = *(byte *)((int)param_3 + 0x1a4) & 0xfe | bVar1;
        return;
      }
      break;
    case 'B':
    case 'b':
      iVar11 = _strcasecmp(param_2,"BeginTransactionAtShutdown");
      if (iVar11 == 0) {
LAB_000152a8:
        *(byte *)((int)param_3 + 0x1a7) =
             *(byte *)((int)param_3 + 0x1a7) & 0xf7 | (byte)(BVar5 << 3);
        return;
      }
      break;
    case 'D':
    case 'd':
      iVar11 = _strcasecmp(param_2,"Debug");
      if (iVar11 == 0) {
        *(byte *)((int)param_3 + 0x1a0) = *(byte *)((int)param_3 + 0x1a0) & 0xfe | bVar1;
        return;
      }
      iVar11 = _strcasecmp(param_2,"Disabled");
      if (iVar11 == 0) {
        if (BVar5 != 1) {
          return;
        }
        goto LAB_00015350;
      }
      iVar11 = _strcasecmp(param_2,"DisableASLR");
      if (iVar11 == 0) {
        *(byte *)((int)param_3 + 0x1a7) = *(byte *)((int)param_3 + 0x1a7) & 0xfe | bVar1;
        return;
      }
      break;
    case 'E':
    case 'e':
      iVar11 = _strcasecmp(param_2,"EnableGlobbing");
      if (iVar11 == 0) {
        *(byte *)((int)param_3 + 0x1a2) = *(byte *)((int)param_3 + 0x1a2) & 0xfe | bVar1;
        return;
      }
      iVar11 = _strcasecmp(param_2,"EnableTransactions");
      if (iVar11 == 0) {
        *(byte *)((int)param_3 + 0x1a4) =
             *(byte *)((int)param_3 + 0x1a4) & 0xf7 | (byte)(BVar5 << 3);
        return;
      }
      iVar11 = _strcasecmp(param_2,"EnterKernelDebuggerBeforeKill");
      if (iVar11 == 0) {
        *(byte *)((int)param_3 + 0x1a3) =
             *(byte *)((int)param_3 + 0x1a3) & 0xf7 | (byte)(BVar5 << 3);
        return;
      }
      iVar11 = _strcasecmp(param_2,"EmbeddedPrivilegeDispensation");
      if (iVar11 == 0) {
        if (DAT_00020d60 == (void *)0x0) {
          *(byte *)((int)param_3 + 0x1a5) =
               *(byte *)((int)param_3 + 0x1a5) & 0xef | (byte)(BVar5 << 4);
          if (BVar5 == 1) {
            DAT_00020d60 = param_3;
            return;
          }
          return;
        }
        pcVar17 = "Job tried to claim %s after it has already been claimed.";
LAB_00015662:
        uVar15 = 3;
        goto LAB_00015538;
      }
      iVar11 = _strcasecmp(param_2,"EmbeddedHomeScreen");
      if (iVar11 == 0) {
        if (DAT_00020d70 == (void *)0x0) {
          *(byte *)((int)param_3 + 0x1a5) =
               *(byte *)((int)param_3 + 0x1a5) & 0xdf | (byte)(BVar5 << 5);
          if (BVar5 == 1) {
            DAT_00020d70 = param_3;
          }
        }
        else {
          FUN_000075a8(param_3,3,"Job tried to claim %s after it has already been claimed.",param_2)
          ;
        }
      }
      else {
        iVar11 = _strcasecmp(param_2,"EventMonitor");
        if (iVar11 == 0) {
          if (DAT_00020d68 == (void *)0x0) {
            *(byte *)((int)param_3 + 0x1a6) =
                 *(byte *)((int)param_3 + 0x1a6) & 0xdf | (byte)(BVar5 << 5);
            if (BVar5 == 1) {
              DAT_00020d68 = param_3;
              return;
            }
            return;
          }
          param_2 = (char *)((int)DAT_00020d68 + 0x1a9);
          pcVar17 = "Job tried to steal event monitoring responsibility from: %s";
          goto LAB_000156f2;
        }
      }
      break;
    case 'H':
    case 'h':
      iVar11 = _strcasecmp(param_2,"HopefullyExitsLast");
      if (iVar11 == 0) {
        FUN_000075a8(param_3,0x5252615d,
                     "%s has been deprecated. Please use the new %s key instead and add EnableTransactions to your launchd.plist."
                     ,"HopefullyExitsLast","BeginTransactionAtShutdown");
        goto LAB_000152a8;
      }
      break;
    case 'I':
    case 'i':
      iVar11 = _strcasecmp(param_2,"InitGroups");
      if (iVar11 == 0) {
        uVar6 = _getuid();
        if (uVar6 == 0) {
          *(byte *)((int)param_3 + 0x1a0) =
               (*(byte *)((int)param_3 + 0x1a0) & 0xef | (byte)(BVar5 << 4)) ^ 0x10;
          return;
        }
LAB_00015528:
        pcVar17 = "Ignored this key: %s";
        goto LAB_00015532;
      }
      iVar11 = _strcasecmp(param_2,"IgnoreProcessGroupAtShutdown");
      if (iVar11 == 0) {
        *(byte *)((int)param_3 + 0x1a4) =
             *(byte *)((int)param_3 + 0x1a4) & 0xfd | (byte)(BVar5 << 1);
        return;
      }
      break;
    case 'K':
    case 'k':
      iVar11 = _strcasecmp(param_2,"KeepAlive");
      if (iVar11 == 0) {
        *(byte *)((int)param_3 + 0x1a0) =
             (*(byte *)((int)param_3 + 0x1a0) & 0xfd | (byte)(BVar5 << 1)) ^ 2;
        return;
      }
      break;
    case 'L':
    case 'l':
      iVar11 = _strcasecmp(param_2,"LowPriorityIO");
      if (iVar11 == 0) {
        *(byte *)((int)param_3 + 0x1a0) =
             *(byte *)((int)param_3 + 0x1a0) & 0xf7 | (byte)(BVar5 << 3);
        return;
      }
      iVar11 = _strcasecmp(param_2,"LaunchOnlyOnce");
      if (iVar11 == 0) {
        *(byte *)((int)param_3 + 0x1a2) =
             *(byte *)((int)param_3 + 0x1a2) & 0xdf | (byte)(BVar5 << 5);
        return;
      }
      break;
    case 'M':
    case 'm':
      iVar11 = _strcasecmp(param_2,"MachExceptionHandler");
      if (iVar11 == 0) {
        *(byte *)((int)param_3 + 0x1a2) =
             *(byte *)((int)param_3 + 0x1a2) & 0xf7 | (byte)(BVar5 << 3);
        return;
      }
      iVar11 = _strcasecmp(param_2,"MultipleInstances");
      if (iVar11 == 0) {
        *(byte *)((int)param_3 + 0x1a6) =
             *(byte *)((int)param_3 + 0x1a6) & 0xf7 | (byte)(BVar5 << 3);
        return;
      }
      break;
    case 'O':
    case 'o':
      iVar11 = _strcasecmp(param_2,"OnDemand");
      if (iVar11 == 0) {
        *(byte *)((int)param_3 + 0x1a0) =
             *(byte *)((int)param_3 + 0x1a0) & 0xfd | (byte)(BVar5 << 1);
        return;
      }
      break;
    case 'R':
    case 'r':
      iVar11 = _strcasecmp(param_2,"RunAtLoad");
      if (iVar11 == 0) {
        if (BVar5 == 1) {
          *(byte *)((int)param_3 + 0x1a1) = *(byte *)((int)param_3 + 0x1a1) | 0x80;
          return;
        }
        return;
      }
      break;
    case 'S':
    case 's':
      iVar11 = _strcasecmp(param_2,"SessionCreate");
      if (iVar11 == 0) {
        *(byte *)((int)param_3 + 0x1a0) =
             *(byte *)((int)param_3 + 0x1a0) & 0xfb | (byte)(BVar5 << 2);
        return;
      }
      iVar11 = _strcasecmp(param_2,"StartOnMount");
      if (iVar11 == 0) {
        *(byte *)((int)param_3 + 0x1a3) =
             *(byte *)((int)param_3 + 0x1a3) & 0xdf | (byte)(BVar5 << 5);
        return;
      }
      iVar11 = _strcasecmp(param_2,"ServiceIPC");
      if (iVar11 == 0) {
        return;
      }
      iVar11 = _strcasecmp(param_2,"ShutdownMonitor");
      if (iVar11 == 0) {
        if (DAT_00020d64 == (void *)0x0) {
          *(byte *)((int)param_3 + 0x1a7) = *(byte *)((int)param_3 + 0x1a7) | 4;
          DAT_00020d64 = param_3;
          return;
        }
        pcVar4 = "Only one job may monitor shutdown.";
LAB_00015464:
        FUN_000075a8(param_3,3,pcVar4);
        return;
      }
      break;
    case 'W':
    case 'w':
      iVar11 = _strcasecmp(param_2,"WaitForDebugger");
      if (iVar11 == 0) {
        *(byte *)((int)param_3 + 0x1a2) =
             *(byte *)((int)param_3 + 0x1a2) & 0xfd | (byte)(BVar5 << 1);
        return;
      }
      break;
    case 'X':
    case 'x':
      iVar11 = _strcasecmp(param_2,"XPCDomainBootstrapper");
      if (iVar11 != 0) {
        return;
      }
      if ((*PTR_DAT_000204a0 & 1) == 0) {
        pcVar4 = "Non-daemon tried to claim XPC bootstrapper property.";
        goto LAB_00015464;
      }
      if (DAT_00020d6c == (void *)0x0) {
        DAT_00020d6c = param_3;
        *(byte *)((int)param_3 + 0x1a7) =
             *(byte *)((int)param_3 + 0x1a7) & 0xdf | (byte)(BVar5 << 5);
        return;
      }
      param_2 = (char *)((int)DAT_00020d6c + 0x1a9);
      pcVar17 = 
      "This job tried to steal the XPC domain bootstrapper property from the following job: %s";
      uVar15 = 3;
      goto LAB_00015538;
    }
    pcVar17 = "Unknown key for boolean: %s";
    goto LAB_00015532;
  case (char *)0x7:
    pcVar4 = _launch_data_get_string(param_1);
    iVar11 = (int)*param_2;
    if (0x66 < iVar11) {
      switch(iVar11) {
      case 0x67:
        goto switchD_000157c8_caseD_47;
      default:
        goto switchD_000157c8_caseD_48;
      case 0x6c:
        goto switchD_000157c8_caseD_4c;
      case 0x6d:
        goto switchD_000157c8_caseD_4d;
      case 0x70:
        goto switchD_000157c8_caseD_50;
      case 0x72:
        goto switchD_000157c8_caseD_52;
      case 0x73:
        goto switchD_000157c8_caseD_53;
      case 0x75:
        goto switchD_000157c8_caseD_55;
      case 0x77:
        goto switchD_000157c8_caseD_57;
      case 0x78:
        goto switchD_000157c8_caseD_58;
      }
    }
    break;
  case (char *)0x8:
    cVar2 = *param_2;
    if (cVar2 < 'q') {
      if ((cVar2 != 'Q') && (cVar2 != 'S')) {
        return;
      }
    }
    else if (cVar2 != 'q' && cVar2 != 's') {
      return;
    }
    iVar11 = _strcasecmp(param_2,"SecuritySessionUUID");
    if (iVar11 != 0) {
      return;
    }
    sVar12 = _launch_data_get_opaque_size(param_1);
    if (sVar12 == 0x10) {
      pvVar13 = _launch_data_get_opaque(param_1);
      _memcpy((void *)((int)param_3 + 400),pvVar13,0x10);
      return;
    }
LAB_00015350:
    iVar11 = 0;
    goto LAB_00015b0e;
  }
  switch(iVar11) {
  case 0x47:
    goto switchD_000157c8_caseD_47;
  default:
switchD_000157c8_caseD_48:
    FUN_000075a8(param_3,4,"Unknown key for string: %s",param_2);
    break;
  case 0x4c:
switchD_000157c8_caseD_4c:
    iVar11 = _strcasecmp(param_2,"Label");
    if (iVar11 == 0) {
      return;
    }
    iVar11 = _strcasecmp(param_2,"LimitLoadToHosts");
    if (iVar11 == 0) {
      return;
    }
    iVar11 = _strcasecmp(param_2,"LimitLoadFromHosts");
    if (iVar11 == 0) {
      return;
    }
    pcVar4 = "LimitLoadToSessionType";
    goto LAB_00015928;
  case 0x4d:
switchD_000157c8_caseD_4d:
    iVar11 = _strcasecmp(param_2,"MachExceptionHandler");
    puVar9 = (undefined4 *)((int)param_3 + 0x104);
    goto LAB_00015834;
  case 0x50:
switchD_000157c8_caseD_50:
    iVar11 = _strcasecmp(param_2,"Program");
    if (iVar11 == 0) {
      return;
    }
    iVar11 = _strcasecmp(param_2,"POSIXSpawnType");
    if (iVar11 == 0) {
      iVar11 = _strcasecmp(pcVar4,"Interactive");
      if (iVar11 == 0) {
        *(undefined4 *)((int)param_3 + 0x138) = 0;
        return;
      }
      iVar11 = _strcasecmp(pcVar4,"Adaptive");
      if (iVar11 == 0) {
        *(undefined4 *)((int)param_3 + 0x138) = 4;
        return;
      }
      iVar11 = _strcasecmp(pcVar4,"TALApp");
      if (iVar11 == 0) {
        return;
      }
      iVar11 = _strcasecmp(pcVar4,"Widget");
      if (iVar11 == 0) {
        return;
      }
      pcVar17 = "Unknown value for key %s: %s";
      goto LAB_00015662;
    }
    break;
  case 0x52:
switchD_000157c8_caseD_52:
    iVar11 = _strcasecmp(param_2,"RootDirectory");
    if (iVar11 == 0) {
      uVar6 = _getuid();
      if (uVar6 != 0) goto LAB_00015528;
      puVar9 = (undefined4 *)((int)param_3 + 0xe8);
      goto LAB_00015ae6;
    }
    break;
  case 0x53:
switchD_000157c8_caseD_53:
    iVar11 = _strcasecmp(param_2,"StandardOutPath");
    if (iVar11 == 0) {
      puVar9 = (undefined4 *)((int)param_3 + 0xfc);
    }
    else {
      iVar11 = _strcasecmp(param_2,"StandardErrorPath");
      if (iVar11 == 0) {
        puVar9 = (undefined4 *)((int)param_3 + 0x100);
      }
      else {
        iVar11 = _strcasecmp(param_2,"StandardInPath");
        if (iVar11 != 0) {
          iVar11 = _strcasecmp(param_2,"SandboxProfile");
          puVar9 = (undefined4 *)((int)param_3 + 0x114);
          goto LAB_00015834;
        }
        _open(pcVar4,0x20204,0x1b6);
        iVar11 = FUN_000046f4();
        puVar9 = (undefined4 *)((int)param_3 + 0xf8);
        *(int *)((int)param_3 + 0x128) = iVar11;
        if (iVar11 == -1) {
          piVar7 = ___error();
          __os_assumes_log_ctx(&FUN_000075d0_1,param_3,*piVar7,0);
          __os_avoid_tail_call();
          *(undefined4 *)((int)param_3 + 0x128) = 0;
        }
        else {
          iVar11 = _fcntl(iVar11,4,0);
          if (iVar11 == -1) {
            piVar7 = ___error();
            __os_assumes_log_ctx(&FUN_000075d0_1,param_3,*piVar7,0);
            __os_avoid_tail_call();
          }
          iVar11 = FUN_00004e94(*(undefined4 *)((int)param_3 + 0x128),0xffffffff,0x21,0,0,param_3);
          if (iVar11 == -1) {
            piVar7 = ___error();
            __os_assumes_log_ctx(&FUN_000075d0_1,param_3,*piVar7,0);
            __os_avoid_tail_call();
          }
        }
      }
    }
    goto LAB_00015ae6;
  case 0x55:
switchD_000157c8_caseD_55:
    iVar11 = _strcasecmp(param_2,"UserName");
    if (iVar11 != 0) break;
    uVar6 = _getuid();
    if (uVar6 != 0) goto LAB_00015528;
    iVar11 = _strcmp(pcVar4,"root");
    if (iVar11 == 0) {
      return;
    }
    puVar9 = (undefined4 *)((int)param_3 + 0xf0);
    goto LAB_00015ae6;
  case 0x57:
switchD_000157c8_caseD_57:
    iVar11 = _strcasecmp(param_2,"WorkingDirectory");
    puVar9 = (undefined4 *)((int)param_3 + 0xec);
LAB_00015834:
    if (iVar11 != 0) {
      puVar9 = (undefined4 *)0x0;
    }
LAB_00015ae6:
    if (puVar9 != (undefined4 *)0x0) {
      pcVar4 = _strdup(pcVar4);
      *puVar9 = pcVar4;
      if (pcVar4 != (char *)0x0) {
        return;
      }
      piVar7 = ___error();
      iVar11 = *piVar7;
      if (iVar11 == 0) {
        return;
      }
LAB_00015b0e:
      __os_assumes_log_ctx(&FUN_000075d0_1,param_3,iVar11,0);
                    /* WARNING: Could not recover jumptable at 0x00018596. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((int)&DAT_00018598 + DAT_00018598))();
      return;
    }
    break;
  case 0x58:
switchD_000157c8_caseD_58:
    pcVar4 = "XPCDomain";
LAB_00015928:
    iVar11 = _strcasecmp(param_2,pcVar4);
    if (iVar11 == 0) {
      return;
    }
  }
LAB_00015b58:
  iVar11 = _strncmp(param_2,"SHAuthorizationRight",0x15);
  if ((iVar11 == 0) || (iVar11 = _strncmp(param_2,"ServiceDescription",0x13), iVar11 == 0)) {
    uVar15 = 0x4141504c;
    pcVar17 = "This key is no longer relevant and should be removed: %s";
  }
  else {
    pcVar17 = "Unknown key: %s";
LAB_00015532:
    uVar15 = 4;
  }
LAB_00015538:
  FUN_000075a8(param_3,uVar15,pcVar17,param_2);
  return;
switchD_000157c8_caseD_47:
  iVar11 = _strcasecmp(param_2,"GroupName");
  if (iVar11 == 0) {
    uVar6 = _getuid();
    if (uVar6 != 0) goto LAB_00015528;
    iVar11 = _strcmp(pcVar4,"wheel");
    if (iVar11 == 0) {
      return;
    }
    puVar9 = (undefined4 *)((int)param_3 + 0xf4);
    goto LAB_00015ae6;
  }
  goto LAB_00015b58;
}



// ---- FUN_00016348 @ 00016348 ----

void FUN_00016348(int param_1,launch_data_t param_2)

{
  launch_data_type_t lVar1;
  void *pvVar2;
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_3c = 0;
  local_24 = 0xffffffff;
  local_2c = 0xffffffff;
  local_30 = 0xffffffff;
  local_34 = 0xffffffff;
  local_38 = 0xffffffff;
  local_40 = param_1;
  if (param_2 != (launch_data_t)0x0) {
    lVar1 = _launch_data_get_type(param_2);
    if (lVar1 != LAUNCH_DATA_DICTIONARY) {
      return;
    }
    _launch_data_dict_iterate(param_2,&FUN_00016404_1,&local_40);
    if (local_3c == -1) {
      return;
    }
    pvVar2 = _calloc(1,0x40);
    if (pvVar2 != (void *)0x0) {
      *(undefined4 *)((int)pvVar2 + 0x24) = uStack_28;
      *(undefined4 *)((int)pvVar2 + 0x20) = local_2c;
      *(undefined4 *)((int)pvVar2 + 0x1c) = local_30;
      *(undefined4 *)((int)pvVar2 + 0x18) = local_34;
      *(undefined4 *)((int)pvVar2 + 0x14) = local_38;
      *(int *)((int)pvVar2 + 0x10) = local_3c;
      *(undefined4 *)((int)pvVar2 + 0x28) = local_24;
      *(undefined4 *)((int)pvVar2 + 0x2c) = local_20;
      *(undefined4 *)((int)pvVar2 + 0x30) = local_1c;
      *(undefined4 *)((int)pvVar2 + 0x34) = local_18;
      *(undefined4 *)((int)pvVar2 + 0x38) = local_14;
      *(int *)((int)pvVar2 + 0xc) = param_1;
      *(undefined4 *)((int)pvVar2 + 8) = *(undefined4 *)(param_1 + 0x54);
      *(void **)(param_1 + 0x54) = pvVar2;
      FUN_00013c68(param_1);
      FUN_00006a10();
      return;
    }
  }
  __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0);
  __os_avoid_tail_call();
  return;
}



// ---- FUN_00016404 @ 00016404 ----

void FUN_00016404(launch_data_t param_1,char *param_2,undefined4 *param_3)

{
  bool bVar1;
  launch_data_type_t lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  
  uVar7 = *param_3;
  lVar2 = _launch_data_get_type(param_1);
  if (lVar2 == LAUNCH_DATA_INTEGER) {
    uVar8 = _launch_data_get_integer(param_1);
    uVar5 = (uint)(uVar8 >> 0x20);
    uVar3 = (uint)uVar8;
    if (0x7fffffffffffffff < uVar8) {
      FUN_000075a8(uVar7,4,"The interval for key \"%s\" is less than zero.",param_2);
      return;
    }
    iVar4 = _strcasecmp(param_2,"Minute");
    if (iVar4 == 0) {
      bVar1 = -1 < (longlong)uVar8;
      if (uVar5 == 0) {
        bVar1 = 0x3b < uVar3;
      }
      if (!bVar1) {
        param_3[2] = uVar3;
        return;
      }
      pcVar6 = "The interval for key \"%s\" is not between 0 and 59 (inclusive).";
    }
    else {
      iVar4 = _strcasecmp(param_2,"Hour");
      if (iVar4 == 0) {
        bVar1 = -1 < (longlong)uVar8;
        if (uVar5 == 0) {
          bVar1 = 0x17 < uVar3;
        }
        if (!bVar1) {
          param_3[3] = uVar3;
          return;
        }
        pcVar6 = "The interval for key \"%s\" is not between 0 and 23 (inclusive).";
      }
      else {
        iVar4 = _strcasecmp(param_2,"Day");
        if (iVar4 == 0) {
          if (uVar5 == (uVar3 == 0) && uVar3 - 1 < 0x1f) {
            param_3[4] = uVar3;
            return;
          }
          pcVar6 = "The interval for key \"%s\" is not between 1 and 31 (inclusive).";
        }
        else {
          iVar4 = _strcasecmp(param_2,"Weekday");
          if (iVar4 == 0) {
            bVar1 = -1 < (longlong)uVar8;
            if (uVar5 == 0) {
              bVar1 = 7 < uVar3;
            }
            if (!bVar1) {
              param_3[7] = uVar3;
              return;
            }
            pcVar6 = "The interval for key \"%s\" is not between 0 and 7 (inclusive).";
          }
          else {
            iVar4 = _strcasecmp(param_2,"Month");
            if (iVar4 != 0) {
              return;
            }
            bVar1 = -1 < (longlong)uVar8;
            if (uVar5 == 0) {
              bVar1 = 0xc < uVar3;
            }
            if (!bVar1) {
              param_3[5] = uVar3 - 1;
              return;
            }
            pcVar6 = "The interval for key \"%s\" is not between 0 and 12 (inclusive).";
          }
        }
      }
    }
    FUN_000075a8(uVar7,4,pcVar6,param_2);
  }
  param_3[1] = 0xffffffff;
  return;
}



// ---- FUN_00016588 @ 00016588 ----

void FUN_00016588(launch_data_t param_1,byte *param_2,int param_3)

{
  int iVar1;
  BOOL BVar2;
  
  if (((*param_2 | 0x20) == 100) &&
     (iVar1 = _strcasecmp((char *)param_2,"DenyCreatingOtherJobs"), iVar1 == 0)) {
    BVar2 = _launch_data_get_bool(param_1);
    *(byte *)(param_3 + 0x1a4) = *(byte *)(param_3 + 0x1a4) & 0xfb | (byte)(BVar2 << 2);
    return;
  }
  FUN_000075a8(param_3,4,"Unknown policy: %s",param_2);
  return;
}



// ---- FUN_000165e0 @ 000165e0 ----

void FUN_000165e0(launch_data_t param_1,char *param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  BOOL BVar3;
  undefined4 uVar4;
  char *pcVar5;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_1c = 0;
  local_18 = 0;
  local_20 = param_3;
  pcVar1 = (char *)_launch_data_get_type(param_1);
  if (pcVar1 == (char *)0x1) {
    iVar2 = _strcasecmp(param_2,"OtherJobActive");
    if (iVar2 == 0) {
      local_1c = 9;
      local_18 = 10;
    }
    else {
      iVar2 = _strcasecmp(param_2,"OtherJobEnabled");
      if (iVar2 != 0) goto LAB_00016710;
      local_1c = 7;
      local_18 = 8;
    }
    _launch_data_dict_iterate(param_1,FUN_00016ff4 + 1,&local_20);
  }
  else {
    if (pcVar1 == (char *)0x6) {
      iVar2 = _strcasecmp(param_2,"NetworkState");
      if (iVar2 == 0) {
        BVar3 = _launch_data_get_bool(param_1);
        uVar4 = 2;
        if (BVar3 != 0) {
          uVar4 = 1;
        }
        FUN_00016f30(param_3,uVar4,0);
        return;
      }
      iVar2 = _strcasecmp(param_2,"SuccessfulExit");
      if (iVar2 == 0) {
        BVar3 = _launch_data_get_bool(param_1);
        uVar4 = 4;
        if (BVar3 != 0) {
          uVar4 = 3;
        }
LAB_00016650:
        FUN_00016f30(param_3,uVar4,0);
        *(byte *)(param_3 + 0x1a1) = *(byte *)(param_3 + 0x1a1) | 0x80;
        return;
      }
      iVar2 = _strcasecmp(param_2,"AfterInitialDemand");
      if (iVar2 == 0) {
        BVar3 = _launch_data_get_bool(param_1);
        *(byte *)(param_3 + 0x1a5) = *(byte *)(param_3 + 0x1a5) & 0xfd | (byte)(BVar3 << 1);
        return;
      }
      iVar2 = _strcasecmp(param_2,"Crashed");
      if (iVar2 == 0) {
        BVar3 = _launch_data_get_bool(param_1);
        uVar4 = 6;
        if (BVar3 != 0) {
          uVar4 = 5;
        }
        goto LAB_00016650;
      }
LAB_00016710:
      pcVar5 = "Unrecognized KeepAlive attribute: %s";
      pcVar1 = param_2;
    }
    else {
      pcVar5 = "Unrecognized KeepAlive type: %u";
    }
    FUN_000075a8(param_3,3,pcVar5,pcVar1);
  }
  return;
}



// ---- FUN_00016724 @ 00016724 ----

void FUN_00016724(launch_data_t param_1,char *param_2,int param_3)

{
  int iVar1;
  launch_data_type_t lVar2;
  undefined4 uVar3;
  char *pcVar4;
  longlong lVar5;
  
  FUN_000075a8(param_3,7,"Setting Jetsam properties for job...");
  iVar1 = _strcasecmp(param_2,"JetsamPriority");
  if ((iVar1 == 0) && (lVar2 = _launch_data_get_type(param_1), lVar2 == LAUNCH_DATA_INTEGER)) {
    lVar5 = _launch_data_get_integer(param_1);
    param_2 = (char *)lVar5;
    *(char **)(param_3 + 0x13c) = param_2;
    if (param_2 + -0x6acfc1 < (char *)0xa) {
      param_2 = *(char **)(&DAT_0001fb18 + (int)(param_2 + -0x6acfc1) * 0xc);
      *(char **)(param_3 + 0x13c) = param_2;
    }
    pcVar4 = "Priority: %d";
LAB_00016798:
    uVar3 = 7;
  }
  else {
    iVar1 = _strcasecmp(param_2,"JetsamMemoryLimit");
    if ((iVar1 == 0) && (lVar2 = _launch_data_get_type(param_1), lVar2 == LAUNCH_DATA_INTEGER)) {
      lVar5 = _launch_data_get_integer(param_1);
      param_2 = (char *)lVar5;
      *(char **)(param_3 + 0x140) = param_2;
      pcVar4 = "Memory limit: %d";
      goto LAB_00016798;
    }
    iVar1 = _strcasecmp(param_2,"JetsamFrontmost");
    if (((iVar1 == 0) || (iVar1 = _strcasecmp(param_2,"JetsamActive"), iVar1 == 0)) ||
       (iVar1 = _strcasecmp(param_2,"JetsamLabel"), iVar1 == 0)) goto LAB_0001681c;
    uVar3 = 3;
    pcVar4 = "Unknown Jetsam key: %s";
  }
  FUN_000075a8(param_3,uVar3,pcVar4,param_2);
LAB_0001681c:
  if ((*(byte *)(param_3 + 0x1a6) & 2) == 0) {
    *(byte *)(param_3 + 0x1a6) = *(byte *)(param_3 + 0x1a6) | 2;
  }
  return;
}



// ---- FUN_00016830 @ 00016830 ----

void FUN_00016830(launch_data_t param_1,char *param_2,int param_3)

{
  launch_data_type_t lVar1;
  int iVar2;
  char *pcVar3;
  
  lVar1 = _launch_data_get_type(param_1);
  if (lVar1 != LAUNCH_DATA_STRING) {
    return;
  }
  iVar2 = _strncmp("__LAUNCHD_FD",param_2,0xc);
  if (iVar2 == 0) {
    FUN_000075a8(param_3,7,"Ignoring reserved environmental variable: %s",param_2);
    return;
  }
  pcVar3 = _launch_data_get_string(param_1);
  FUN_000128bc(param_3,param_2,pcVar3,(*(byte *)(param_3 + 0x1a0) & 0x40) >> 6);
  return;
}



// ---- FUN_0001688c @ 0001688c ----

void FUN_0001688c(launch_data_t param_1,char *param_2,int param_3)

{
  launch_data_type_t lVar1;
  launch_data_t p_Var2;
  int iVar3;
  undefined4 *puVar4;
  void *pvVar5;
  size_t sVar6;
  size_t sVar7;
  size_t sVar8;
  undefined1 *puVar9;
  undefined1 local_38 [4];
  int *piStack_34;
  char *pcStack_30;
  int iStack_2c;
  int iStack_28;
  
  piStack_34 = (int *)PTR____stack_chk_guard_0002044c;
  iStack_28 = *(int *)PTR____stack_chk_guard_0002044c;
  pcStack_30 = param_2;
  iStack_2c = param_3;
  lVar1 = _launch_data_get_type(param_1);
  if (lVar1 == LAUNCH_DATA_ARRAY) {
    sVar6 = _launch_data_array_get_count(param_1);
    puVar9 = local_38 + sVar6 * -4 + 4;
    sVar8 = sVar6 << 2;
    sVar7 = 0;
    if (sVar6 == 0) goto LAB_00016916;
  }
  else {
    puVar9 = local_38;
    sVar6 = 1;
    sVar8 = 4;
  }
  sVar7 = 0;
  do {
    lVar1 = _launch_data_get_type(param_1);
    p_Var2 = param_1;
    if (lVar1 == LAUNCH_DATA_ARRAY) {
      p_Var2 = _launch_data_array_get_index(param_1,sVar7);
    }
    iVar3 = _launch_data_get_fd(p_Var2);
    *(int *)(puVar9 + sVar7 * 4) = iVar3;
    sVar7 = sVar7 + 1;
  } while (sVar6 != sVar7);
  sVar7 = sVar6;
LAB_00016916:
  sVar6 = _strlen(pcStack_30);
  puVar4 = _calloc(1,sVar6 + 0xd);
  if (puVar4 == (undefined4 *)0x0) {
    __os_assumes_log_ctx(&FUN_000075d0_1,iStack_2c,0,0);
    __os_avoid_tail_call();
  }
  else {
    pvVar5 = _calloc(1,sVar8);
    puVar4[1] = pvVar5;
    puVar4[2] = sVar7;
    if (pvVar5 == (void *)0x0) {
      __os_assumes_log_ctx(&FUN_000075d0_1,iStack_2c,0,0);
      __os_avoid_tail_call();
      _free(puVar4);
    }
    else {
      _memcpy(pvVar5,puVar9,sVar8);
      _strcpy((char *)(puVar4 + 3),pcStack_30);
      *puVar4 = *(undefined4 *)(iStack_2c + 0x50);
      *(undefined4 **)(iStack_2c + 0x50) = puVar4;
      FUN_00006a10();
    }
  }
  FUN_00017678(param_1);
  if (*piStack_34 != iStack_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



// ---- FUN_000169c8 @ 000169c8 ----

void FUN_000169c8(launch_data_t param_1,char *param_2,int param_3)

{
  launch_data_type_t lVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  longlong lVar6;
  
  lVar1 = _launch_data_get_type(param_1);
  if (lVar1 == LAUNCH_DATA_INTEGER) {
    lVar6 = _launch_data_get_integer(param_1);
    uVar4 = 0;
    while ((uVar4 < 9 &&
           (iVar2 = _strcasecmp((char *)(&DAT_00020acc)[uVar4 * 2],param_2), iVar2 != 0))) {
      uVar4 = uVar4 + 1;
    }
    if (uVar4 != 9) {
      piVar5 = (int *)(param_3 + 0x60);
      uVar4 = (&DAT_00020ad0)[uVar4 * 2];
      piVar3 = piVar5;
      do {
        piVar3 = (int *)*piVar3;
        if (piVar3 == (int *)0x0) {
          piVar3 = _calloc(1,0x18);
          if (piVar3 == (int *)0x0) {
            __os_assumes_log_ctx(&FUN_000075d0_1,param_3,0,0);
                    /* WARNING: Could not recover jumptable at 0x00018596. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(code *)((int)&DAT_00018598 + DAT_00018598))();
            return;
          }
          *piVar3 = *piVar5;
          *piVar5 = (int)piVar3;
          piVar3[5] = piVar3[5] & 3U | uVar4 << 2;
          break;
        }
      } while (uVar4 != (uint)piVar3[5] >> 2);
      if ((uint)(int)*(char *)(param_3 + 0x1a0) < 0x80000000) {
        *(longlong *)(piVar3 + 1) = lVar6;
        uVar4 = piVar3[5] | 1;
      }
      else {
        *(longlong *)(piVar3 + 3) = lVar6;
        uVar4 = piVar3[5] | 2;
      }
      piVar3[5] = uVar4;
    }
  }
  return;
}



// ---- FUN_00016a98 @ 00016a98 ----

void FUN_00016a98(launch_data_t param_1,char *param_2,int param_3)

{
  launch_data_type_t lVar1;
  BOOL BVar2;
  int iVar3;
  
  lVar1 = _launch_data_get_type(param_1);
  if (lVar1 != LAUNCH_DATA_BOOL) {
    FUN_000075a8(param_3,4,"Sandbox flag value must be boolean: %s",param_2);
    return;
  }
  BVar2 = _launch_data_get_bool(param_1);
  if (BVar2 != 1) {
    return;
  }
  iVar3 = _strcasecmp(param_2,"Named");
  if (iVar3 == 0) {
    *(uint *)(param_3 + 0x118) = *(uint *)(param_3 + 0x118) | 1;
    *(undefined4 *)(param_3 + 0x11c) = *(undefined4 *)(param_3 + 0x11c);
  }
  return;
}



// ---- FUN_00016af0 @ 00016af0 ----

void FUN_00016af0(launch_data_t param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  void *pvVar2;
  launch_data_type_t lVar3;
  kern_return_t kVar4;
  undefined4 local_18;
  
  local_18 = 0;
  iVar1 = FUN_0000c6f0(*(undefined4 *)(param_3 + 0xd8),param_2,0,0);
  if (iVar1 == 0) {
    pvVar2 = (void *)FUN_0000c87c(param_3,param_2,&local_18,0);
    if (pvVar2 == (void *)0x0) {
      kVar4 = 0;
    }
    else {
      *(uint *)((int)pvVar2 + 0x28) = *(uint *)((int)pvVar2 + 0x28) & 0xfffff7fe | 0x800;
      lVar3 = _launch_data_get_type(param_1);
      if (lVar3 == LAUNCH_DATA_DICTIONARY) {
        _launch_data_dict_iterate(param_1,&DAT_00016cb9,pvVar2);
      }
      kVar4 = _mach_port_set_attributes
                        (*(ipc_space_t *)PTR__mach_task_self__0002049c,
                         *(mach_port_name_t *)((int)pvVar2 + 0x24),4,(mach_port_info_t)0x0,0);
      if (kVar4 == 0) {
        return;
      }
    }
    __os_assumes_log_ctx(&FUN_000075d0_1,param_3,kVar4,0);
    __os_avoid_tail_call();
  }
  else {
    FUN_000075a8(param_3,4,"Conflict with job: %s over Mach service: %s",
                 *(int *)(iVar1 + 0x1c) + 0x1a9,param_2);
  }
  return;
}



// ---- FUN_00016bb4 @ 00016bb4 ----

void FUN_00016bb4(launch_data_t param_1,char *param_2,undefined4 param_3)

{
  launch_data_type_t lVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_20;
  undefined4 *puStack_1c;
  
  lVar1 = _launch_data_get_type(param_1);
  if (lVar1 == LAUNCH_DATA_DICTIONARY) {
    puVar3 = &DAT_00020d90;
    do {
      puVar3 = (undefined4 *)*puVar3;
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)FUN_000120f8(param_2);
        FUN_000075a8(param_3,7,"New event system: %s",param_2);
        if (puVar3 == (undefined4 *)0x0) goto LAB_00016c38;
        break;
      }
      iVar2 = _strcmp(param_2,(char *)(puVar3 + 5));
    } while (iVar2 != 0);
    local_20 = param_3;
    puStack_1c = puVar3;
    FUN_000075a8(param_3,7,"Importing events for stream: %s",param_2);
    _launch_data_dict_iterate(param_1,FUN_00016c58 + 1,&local_20);
  }
  else {
LAB_00016c38:
    __os_assumes_log_ctx(&FUN_000075d0_1,param_3,0,0);
    __os_avoid_tail_call();
  }
  return;
}



// ---- FUN_00016c58 @ 00016c58 ----

void FUN_00016c58(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = _ld2xpc();
  if (iVar1 == 0) {
    FUN_000075a8(*param_3,3,"Could not import event for job: %s",param_2);
    return;
  }
  FUN_000075a8(*param_3,7,"Importing stream/event: %s/%s",param_3[1] + 0x14,param_2);
  FUN_00012254(*param_3,param_3[1],param_2,iVar1,0,0);
                    /* WARNING: Could not recover jumptable at 0x000185de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((int)&DAT_000185e0 + DAT_000185e0))(iVar1);
  return;
}



// ---- FUN_00016f30 @ 00016f30 ----

void FUN_00016f30(int param_1,int param_2,char *param_3)

{
  undefined4 *puVar1;
  size_t sVar2;
  
  sVar2 = 8;
  if (param_3 != (char *)0x0) {
    sVar2 = _strlen(param_3);
    sVar2 = sVar2 + 9;
  }
  puVar1 = _calloc(1,sVar2);
  if (puVar1 == (undefined4 *)0x0) {
    __os_assumes_log_ctx(&FUN_000075d0_1,param_1,0,0);
                    /* WARNING: Could not recover jumptable at 0x00018596. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)&DAT_00018598 + DAT_00018598))();
    return;
  }
  puVar1[1] = param_2;
  if (param_3 != (char *)0x0) {
    _strcpy((char *)(puVar1 + 2),param_3);
  }
  *puVar1 = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 **)(param_1 + 0x68) = puVar1;
  if ((param_2 - 7U < 2) && ((*(byte *)(param_1 + 0x1a4) & 0x20) == 0)) {
    FUN_000075a8(param_1,7,"Job is interested in \"%s\".",param_3);
    *(int *)(param_1 + 0x3c) = DAT_00020d80;
    DAT_00020d80 = param_1;
    *(byte *)(param_1 + 0x1a4) = *(byte *)(param_1 + 0x1a4) | 0x20;
  }
  if (((uint)puVar1[1] < 0xb) && ((1 << (puVar1[1] & 0xff) & 0x798U) != 0)) {
    return;
  }
  FUN_00006a10();
  return;
}



// ---- FUN_00016ff4 @ 00016ff4 ----

void FUN_00016ff4(launch_data_t param_1,undefined4 param_2,undefined4 *param_3)

{
  BOOL BVar1;
  undefined4 *puVar2;
  
  BVar1 = _launch_data_get_bool(param_1);
  puVar2 = param_3 + 2;
  if (BVar1 != 0) {
    puVar2 = param_3 + 1;
  }
  FUN_00016f30(*param_3,*puVar2,param_2);
  return;
}



// ---- FUN_0001701c @ 0001701c ----

void FUN_0001701c(void)

{
  undefined1 *puVar1;
  undefined *puVar2;
  mode_t mVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  pid_t pVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  undefined1 auStack_4fc [109];
  undefined1 local_48f;
  char acStack_424 [1024];
  int iStack_24;
  
  puVar2 = PTR____stack_chk_guard_0002044c;
  iStack_24 = *(int *)PTR____stack_chk_guard_0002044c;
  if (DAT_00020e2c != '\0') goto LAB_000172f4;
  puVar1 = auStack_4fc + 0x6c;
  _memset(puVar1,0,0x6a);
  local_48f = 1;
  if ((*PTR_DAT_000204a0 & 1) == 0) {
    pVar7 = _getpid();
    ___snprintf_chk(acStack_424,0x400,0,0x400,"/tmp/launchd-%u.XXXXXX",pVar7);
    pcVar6 = _mkdtemp(acStack_424);
    if (pcVar6 == (char *)0x0) {
      piVar5 = ___error();
      pcVar6 = _strerror(*piVar5);
      pcVar9 = "Could not create critical directory \"%s\": %s";
LAB_00017124:
      pcVar10 = acStack_424;
LAB_00017126:
      FUN_00017c94(3,pcVar9,pcVar10,pcVar6);
      goto LAB_000172f4;
    }
    ___snprintf_chk((uint)puVar1 | 2,0x68,0,0x68,"%s/sock",acStack_424);
  }
  else {
    _memcpy(acStack_424,"/var/tmp/launchd",0x11);
    _strncpy((char *)((uint)puVar1 | 2),"/var/tmp/launchd/sock",0x68);
    _unlink(acStack_424);
    iVar4 = _mkdir(acStack_424,0x1c0);
    if (iVar4 == -1) {
      piVar5 = ___error();
      if (*piVar5 == 0x1e) goto LAB_000172f4;
      piVar5 = ___error();
      if (*piVar5 != 0x11) {
        piVar5 = ___error();
        pcVar6 = _strerror(*piVar5);
        pcVar9 = "mkdir(\"%s\"): %s";
        goto LAB_00017124;
      }
      _stat(acStack_424,(stat *)auStack_4fc);
      if ((auStack_4fc._4_2_ & 0xf000) != 0x4000) {
        piVar5 = ___error();
        *piVar5 = 0x11;
        piVar5 = ___error();
        pcVar6 = _strerror(*piVar5);
        pcVar9 = "mkdir(\"%s\"): %s";
        pcVar10 = "/var/tmp/launchd";
        goto LAB_00017126;
      }
    }
  }
  iVar4 = _unlink((char *)((uint)puVar1 | 2));
  if ((iVar4 == -1) && (piVar5 = ___error(), *piVar5 != 2)) {
    piVar5 = ___error();
    if (*piVar5 != 0x1e) {
      piVar5 = ___error();
      pcVar6 = _strerror(*piVar5);
      FUN_00017c94(3,"unlink(\"thesocket\"): %s",pcVar6);
    }
    goto LAB_000172f4;
  }
  _socket(1,1,0);
  iVar4 = FUN_000046f4();
  if (iVar4 == -1) {
    piVar5 = ___error();
    __os_assumes_log(*piVar5,0);
    __os_avoid_tail_call();
    goto LAB_000172f4;
  }
  mVar3 = _umask(0x3f);
  iVar8 = _bind(iVar4,(sockaddr *)(auStack_4fc + 0x6c),0x6a);
  _umask(mVar3);
  if (iVar8 == -1) {
    piVar5 = ___error();
    if (*piVar5 != 0x1e) {
      piVar5 = ___error();
      pcVar6 = _strerror(*piVar5);
      pcVar9 = "bind(\"thesocket\"): %s";
      goto LAB_0001723c;
    }
  }
  else {
    iVar8 = _listen(iVar4,0x80);
    if (iVar8 == -1) {
      piVar5 = ___error();
      pcVar6 = _strerror(*piVar5);
      pcVar9 = "listen(\"thesocket\"): %s";
    }
    else {
      iVar8 = FUN_00004e94(iVar4,0xffffffff,1,0,0,&DAT_00020b58);
      if (iVar8 != -1) {
        DAT_00020e2c = '\x01';
        DAT_00020e30 = _strdup(acStack_424);
        DAT_00020bc0 = _strdup((char *)((uint)puVar1 | 2));
        DAT_00020e34 = _getpid();
        _atexit(&LAB_00017310_1);
        goto LAB_000172e6;
      }
      piVar5 = ___error();
      pcVar6 = _strerror(*piVar5);
      pcVar9 = "kevent_mod(\"thesocket\", EVFILT_READ): %s";
    }
LAB_0001723c:
    FUN_00017c94(3,pcVar9,pcVar6);
  }
LAB_000172e6:
  if (DAT_00020e2c == '\0') {
    FUN_00006818(iVar4);
  }
LAB_000172f4:
  if (*(int *)puVar2 != iStack_24) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



// ---- FUN_0001738c @ 0001738c ----

void FUN_0001738c(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar3;
  undefined4 uVar2;
  int iVar4;
  
  puVar1 = _calloc(1,0x14);
  _fcntl(param_1,4,4);
  *puVar1 = &FUN_00017404_1;
  if (param_2 == 0) {
    iVar4 = -1;
    iVar3 = param_1;
  }
  else {
    iVar3 = -1;
    iVar4 = param_1;
  }
  uVar2 = _launchd_fdopen(iVar3,iVar4);
  puVar1[3] = uVar2;
  puVar1[4] = param_2;
  puVar1[1] = DAT_00020e38;
  if (DAT_00020e38 != (undefined4 *)0x0) {
    *(undefined4 **)((int)DAT_00020e38 + 8) = puVar1 + 1;
  }
  DAT_00020e38 = puVar1;
  puVar1[2] = &DAT_00020e38;
  FUN_00004e94(param_1,0xffffffff,1,0,0,puVar1);
  return;
}



// ---- FUN_00017404 @ 00017404 ----

void FUN_00017404(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  char *pcVar5;
  
  if (*(short *)(param_2 + 4) == -2) {
    iVar1 = _launchd_msg_send(*(undefined4 *)(param_1 + 0xc),0);
    if (iVar1 == 0) {
      uVar4 = _launchd_getfd(*(undefined4 *)(param_1 + 0xc));
      FUN_00004e94(uVar4,0xfffffffe,2,0,0,0);
      return;
    }
    if (iVar1 != -1) {
      return;
    }
    piVar2 = ___error();
    if (*piVar2 == 0x23) {
      return;
    }
    piVar2 = ___error();
    pcVar3 = _strerror(*piVar2);
    pcVar5 = "%s(): send: %s";
  }
  else {
    if (*(short *)(param_2 + 4) != -1) {
      FUN_00017c94(7,"%s(): unknown filter type!","ipc_callback");
      goto LAB_00017470;
    }
    iVar1 = _launchd_msg_recv(*(undefined4 *)(param_1 + 0xc),&FUN_000174e8_1,param_1);
    if (iVar1 != -1) {
      return;
    }
    piVar2 = ___error();
    if (*piVar2 == 0x23) {
      return;
    }
    piVar2 = ___error();
    if (*piVar2 == 0x36) goto LAB_00017470;
    piVar2 = ___error();
    pcVar3 = _strerror(*piVar2);
    pcVar5 = "%s(): recv: %s";
  }
  FUN_00017c94(7,pcVar5,"ipc_callback",pcVar3);
LAB_00017470:
  FUN_000175a8(param_1);
  return;
}



// ---- FUN_000174e8 @ 000174e8 ----

void FUN_000174e8(launch_data_t param_1,int param_2)

{
  launch_data_type_t lVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  char *pcVar5;
  int local_14;
  launch_data_t local_10;
  
  local_10 = (launch_data_t)0x0;
  local_14 = param_2;
  lVar1 = _launch_data_get_type(param_1);
  if (lVar1 == LAUNCH_DATA_STRING) {
    pcVar5 = _launch_data_get_string(param_1);
    FUN_000176dc(0,pcVar5,&local_14);
  }
  else if (lVar1 == LAUNCH_DATA_DICTIONARY) {
    _launch_data_dict_iterate(param_1,&FUN_000176dc_1,&local_14);
  }
  else {
    local_10 = (launch_data_t)_launch_data_new_errno(0x16);
  }
  if (local_10 == (launch_data_t)0x0) {
    local_10 = (launch_data_t)_launch_data_new_errno(0x4e);
  }
  FUN_0001760c(param_1);
  iVar2 = _launchd_msg_send(*(undefined4 *)(local_14 + 0xc),local_10);
  if (iVar2 == -1) {
    piVar3 = ___error();
    if (*piVar3 == 0x23) {
      uVar4 = _launchd_getfd(*(undefined4 *)(local_14 + 0xc));
      FUN_00004e94(uVar4,0xfffffffe,1,0,0,local_14);
    }
    else {
      piVar3 = ___error();
      pcVar5 = _strerror(*piVar3);
      FUN_00017c94(7,"launchd_msg_send() == -1: %s",pcVar5);
      FUN_000175a8(local_14);
    }
  }
  _launch_data_free(local_10);
  return;
}



// ---- FUN_000175a8 @ 000175a8 ----

void FUN_000175a8(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 8) = *(undefined4 *)(param_1 + 8);
    uVar1 = *(undefined4 *)(param_1 + 4);
  }
  **(undefined4 **)(param_1 + 8) = uVar1;
  _launchd_close(*(undefined4 *)(param_1 + 0xc),&LAB_000176d8_1);
                    /* WARNING: Could not recover jumptable at 0x000185a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((int)&DAT_000185a4 + DAT_000185a4))(param_1);
  return;
}



// ---- FUN_000175dc @ 000175dc ----

void FUN_000175dc(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = DAT_00020e38;
  if (DAT_00020e38 == 0) {
    return;
  }
  do {
    piVar1 = (int *)(iVar2 + 0x10);
    iVar2 = *(int *)(iVar2 + 4);
    if (*piVar1 == param_1) {
      FUN_000175a8();
    }
  } while (iVar2 != 0);
  return;
}



// ---- FUN_0001760c @ 0001760c ----

void FUN_0001760c(launch_data_t param_1)

{
  launch_data_type_t lVar1;
  size_t sVar2;
  size_t sVar3;
  int iVar4;
  
  lVar1 = _launch_data_get_type(param_1);
  if (lVar1 == LAUNCH_DATA_DICTIONARY) {
                    /* WARNING: Could not recover jumptable at 0x000185d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)&DAT_000185d4 + DAT_000185d4))(param_1,0x1760d,0);
    return;
  }
  if (lVar1 == LAUNCH_DATA_FD) {
    iVar4 = _launch_data_get_fd(param_1);
    if (iVar4 != -1) {
      FUN_00006818();
      return;
    }
  }
  else if (lVar1 == LAUNCH_DATA_ARRAY) {
    sVar2 = _launch_data_array_get_count(param_1);
    if (sVar2 == 0) {
      return;
    }
    sVar2 = 0;
    do {
      _launch_data_array_get_index(param_1,sVar2);
      FUN_0001760c();
      sVar2 = sVar2 + 1;
      sVar3 = _launch_data_array_get_count(param_1);
    } while (sVar2 < sVar3);
  }
  return;
}



// ---- FUN_00017678 @ 00017678 ----

void FUN_00017678(launch_data_t param_1)

{
  launch_data_type_t lVar1;
  size_t sVar2;
  size_t sVar3;
  
  lVar1 = _launch_data_get_type(param_1);
  if (lVar1 == LAUNCH_DATA_DICTIONARY) {
                    /* WARNING: Could not recover jumptable at 0x000185d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)&DAT_000185d4 + DAT_000185d4))(param_1,0x17679,0);
    return;
  }
  if (lVar1 == LAUNCH_DATA_FD) {
    _launch_data_set_fd(param_1,-1);
  }
  else if (lVar1 == LAUNCH_DATA_ARRAY) {
    sVar2 = _launch_data_array_get_count(param_1);
    if (sVar2 == 0) {
      return;
    }
    sVar2 = 0;
    do {
      _launch_data_array_get_index(param_1,sVar2);
      FUN_00017678();
      sVar2 = sVar2 + 1;
      sVar3 = _launch_data_array_get_count(param_1);
    } while (sVar2 < sVar3);
  }
  return;
}



// ---- FUN_000176dc @ 000176dc ----

void FUN_000176dc(launch_data_t param_1,char *param_2,int *param_3)

{
  undefined *puVar1;
  undefined1 uVar2;
  int iVar3;
  launch_data_t p_Var4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  launch_data_type_t lVar8;
  bool bVar9;
  int iVar10;
  rusage *prVar11;
  rusage rStack_ac;
  rusage rStack_64;
  
  prVar11 = &rStack_ac;
  if (param_3[1] != 0) {
    return;
  }
  uVar2 = 0;
  if (*(int *)(*param_3 + 0x10) != 0) {
    iVar3 = FUN_0000aae0(*(int *)(*param_3 + 0x10));
    iVar10 = *(int *)(*param_3 + 0x10);
    if (iVar10 == 0) {
      bVar9 = true;
    }
    else {
      iVar5 = _strcmp(param_2,"CheckIn");
      bVar9 = false;
      if (iVar5 == 0) {
        p_Var4 = (launch_data_t)FUN_000075ec(iVar10);
        FUN_0000aad0(*(undefined4 *)(*param_3 + 0x10));
        goto LAB_00017986;
      }
    }
    if (iVar3 != 1) {
      p_Var4 = (launch_data_t)_launch_data_new_errno(0xd);
      goto LAB_00017986;
    }
    uVar2 = 0;
    if (!bVar9) {
      uVar2 = FUN_0000aae0();
    }
  }
  puVar1 = PTR_DAT_000204ec;
  *PTR_DAT_000204ec = uVar2;
  if (param_1 == (launch_data_t)0x0) {
    iVar3 = _strcmp(param_2,"Shutdown");
    if (iVar3 == 0) {
      FUN_000047c8();
      goto LAB_00017754;
    }
    iVar3 = _strcmp(param_2,"GetJobs");
    if (iVar3 == 0) {
      p_Var4 = (launch_data_t)FUN_0000a608();
LAB_00017970:
      FUN_00017678();
    }
    else {
      iVar3 = _strcmp(param_2,"GetResourceLimits");
      if (iVar3 == 0) {
        param_1 = (launch_data_t)0x0;
LAB_000177b4:
        p_Var4 = (launch_data_t)FUN_00017994(param_1);
      }
      else {
        iVar3 = _strcmp(param_2,"GetResourceUsageSelf");
        if (iVar3 == 0) {
          prVar11 = &rStack_64;
          iVar3 = 0;
        }
        else {
          iVar3 = _strcmp(param_2,"GetResourceUsageChildren");
          p_Var4 = (launch_data_t)0x0;
          if (iVar3 != 0) goto LAB_00017976;
          iVar3 = -1;
        }
        _getrusage(iVar3,prVar11);
        p_Var4 = _launch_data_new_opaque(prVar11,0x48);
      }
    }
  }
  else {
    iVar3 = _strcmp(param_2,"StartJob");
    if (iVar3 == 0) {
      pcVar6 = _launch_data_get_string(param_1);
      iVar3 = FUN_0000a3a4(0,pcVar6);
      if (iVar3 != 0) {
        iVar3 = FUN_00007ad4(iVar3,1);
        iVar10 = 0;
        if (iVar3 == 0) {
          piVar7 = ___error();
          iVar10 = *piVar7;
        }
        piVar7 = ___error();
        *piVar7 = iVar10;
      }
LAB_0001783c:
      piVar7 = ___error();
      iVar3 = *piVar7;
    }
    else {
      iVar3 = _strcmp(param_2,"StopJob");
      if (iVar3 == 0) {
        pcVar6 = _launch_data_get_string(param_1);
        iVar3 = FUN_0000a3a4(0,pcVar6);
        if (iVar3 != 0) {
          piVar7 = ___error();
          *piVar7 = 0;
          FUN_00007388(iVar3);
        }
        goto LAB_0001783c;
      }
      iVar3 = _strcmp(param_2,"RemoveJob");
      if (iVar3 == 0) {
        pcVar6 = _launch_data_get_string(param_1);
        iVar3 = FUN_0000a3a4(0,pcVar6);
        if (iVar3 != 0) {
          piVar7 = ___error();
          *piVar7 = 0;
          FUN_00008850(iVar3);
        }
        goto LAB_0001783c;
      }
      iVar3 = _strcmp(param_2,"SubmitJob");
      if (iVar3 == 0) {
        lVar8 = _launch_data_get_type(param_1);
        if (lVar8 == LAUNCH_DATA_ARRAY) {
          p_Var4 = (launch_data_t)FUN_0000a2cc(param_1);
          goto LAB_00017976;
        }
        iVar3 = FUN_00009ddc(param_1);
        if (iVar3 != 0) {
          piVar7 = ___error();
          *piVar7 = 0;
        }
        goto LAB_0001783c;
      }
      iVar3 = _strcmp(param_2,"UnsetUserEnvironment");
      if (iVar3 == 0) {
        pcVar6 = _launch_data_get_string(param_1);
        _unsetenv(pcVar6);
      }
      else {
        iVar3 = _strcmp(param_2,"SetUserEnvironment");
        if (iVar3 != 0) {
          iVar3 = _strcmp(param_2,"SetResourceLimits");
          if (iVar3 == 0) goto LAB_000177b4;
          iVar3 = _strcmp(param_2,"GetJob");
          p_Var4 = (launch_data_t)0x0;
          if (iVar3 == 0) {
            pcVar6 = _launch_data_get_string(param_1);
            iVar3 = FUN_0000a3a4(0,pcVar6);
            if (iVar3 != 0) {
              p_Var4 = (launch_data_t)FUN_000075ec();
              goto LAB_00017970;
            }
            goto LAB_0001783c;
          }
          goto LAB_00017976;
        }
        _launch_data_dict_iterate(param_1,FUN_00017ba0 + 1,(void *)0x0);
      }
LAB_00017754:
      iVar3 = 0;
    }
    p_Var4 = (launch_data_t)_launch_data_new_errno(iVar3);
  }
LAB_00017976:
  *puVar1 = 0;
LAB_00017986:
  param_3[1] = (int)p_Var4;
  return;
}



// ---- FUN_00017994 @ 00017994 ----

void FUN_00017994(launch_data_t param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  rlimit *prVar5;
  size_t sVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  rlimit *prVar10;
  char *pcVar11;
  uint uVar12;
  int local_cc;
  int local_c8 [5];
  rlimit local_b4 [9];
  int local_24;
  
  puVar1 = PTR____stack_chk_guard_0002044c;
  prVar5 = local_b4;
  iVar9 = 0;
  local_24 = *(int *)PTR____stack_chk_guard_0002044c;
  do {
    iVar3 = _getrlimit(iVar9,prVar5);
    if (iVar3 == -1) {
      piVar4 = ___error();
      __os_assumes_log(*piVar4,0);
      __os_avoid_tail_call();
    }
    iVar9 = iVar9 + 1;
    prVar5 = prVar5 + 1;
  } while (iVar9 != 9);
  if (param_1 != (launch_data_t)0x0) {
    prVar5 = _launch_data_get_opaque(param_1);
    sVar6 = _launch_data_get_opaque_size(param_1);
    if (sVar6 < 0x91) {
      uVar12 = sVar6 >> 4;
      if (sVar6 >> 4 == 0) goto LAB_00017b80;
    }
    else {
      FUN_00017c94(4,"Too much rlimit data sent!");
      uVar12 = 9;
    }
    puVar2 = PTR_DAT_000204a0;
    prVar10 = local_b4;
    iVar9 = -8;
    do {
      if (((int)prVar10->rlim_cur != (int)prVar5->rlim_cur ||
           *(int *)((int)&prVar10->rlim_cur + 4) != *(int *)((int)&prVar5->rlim_cur + 4)) ||
         ((int)prVar10->rlim_max != (int)prVar5->rlim_max ||
          *(int *)((int)&prVar10->rlim_max + 4) != *(int *)((int)&prVar5->rlim_max + 4))) {
        if (((*puVar2 & 1) != 0) && (iVar9 + 1U < 2)) {
          local_c8[4] = 6;
          local_c8[2] = 0x1e;
          local_c8[3] = 1;
          local_c8[1] = 1;
          local_c8[0] = (int)prVar5->rlim_max;
          local_cc = (int)prVar5->rlim_cur;
          if (iVar9 == 0) {
            local_c8[4] = 7;
            local_c8[2] = 0x1d;
            pcVar8 = "kern.maxfiles";
            pcVar11 = "kern.maxfilesperproc";
          }
          else {
            pcVar8 = "kern.maxproc";
            pcVar11 = "kern.maxprocperuid";
          }
          if (local_c8[0] < 1) {
            FUN_00017c94(4,"sysctl(\"%s\"): can\'t be zero",pcVar8);
          }
          else {
            iVar3 = _sysctl(local_c8 + 3,2,(void *)0x0,(size_t *)0x0,local_c8,4);
            if (iVar3 == -1) {
              piVar4 = ___error();
              __os_assumes_log(*piVar4,0);
              __os_avoid_tail_call();
            }
          }
          if (local_cc < 1) {
            FUN_00017c94(4,"sysctl(\"%s\"): can\'t be zero",pcVar11);
          }
          else {
            iVar3 = _sysctl(local_c8 + 1,2,(void *)0x0,(size_t *)0x0,&local_cc,4);
            if (iVar3 == -1) {
              piVar4 = ___error();
              __os_assumes_log(*piVar4,0);
              __os_avoid_tail_call();
            }
          }
        }
        iVar3 = _setrlimit(iVar9 + 8,prVar5);
        if (iVar3 == -1) {
          piVar4 = ___error();
          __os_assumes_log(*piVar4,0);
          __os_avoid_tail_call();
        }
        iVar3 = _getrlimit(iVar9 + 8,prVar10);
        if (iVar3 == -1) {
          piVar4 = ___error();
          __os_assumes_log(*piVar4,0);
          __os_avoid_tail_call();
        }
      }
      uVar7 = iVar9 + 9;
      prVar10 = prVar10 + 1;
      iVar9 = iVar9 + 1;
      prVar5 = prVar5 + 1;
    } while (uVar7 < uVar12);
  }
LAB_00017b80:
  _launch_data_new_opaque(local_b4,0x90);
  if (*(int *)puVar1 != local_24) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



// ---- FUN_00017ba0 @ 00017ba0 ----

void FUN_00017ba0(launch_data_t param_1,undefined4 param_2)

{
  char *pcVar1;
  launch_data_type_t lVar2;
  
  pcVar1 = _launch_data_get_string(param_1);
  if (pcVar1 == (char *)0x0) {
    lVar2 = _launch_data_get_type(param_1);
    FUN_00017c94(4,"Attempt to set NULL environment variable: %s (type = %d)",param_2,lVar2);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000185ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((int)&DAT_000185ec + DAT_000185ec))(param_2,pcVar1,1);
  return;
}



// ---- FUN_00017bd8 @ 00017bd8 ----

void FUN_00017bd8(undefined4 param_1,int *param_2)

{
  int iVar1;
  socklen_t local_78;
  sockaddr asStack_74 [6];
  
  local_78 = 0x6a;
  _accept(*param_2,asStack_74,&local_78);
  iVar1 = FUN_000046f4();
  if (iVar1 != -1) {
    FUN_0001738c(iVar1,0);
  }
  return;
}



// ---- FUN_00017c00 @ 00017c00 ----

void FUN_00017c00(undefined4 param_1)

{
  if ((*PTR_DAT_000204c4 & 1) != 0) {
    _syscall(0xb4,param_1,0,0,0);
  }
  return;
}



// ---- FUN_00017c34 @ 00017c34 ----

void FUN_00017c34(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((*PTR_DAT_000204c4 & 1) != 0) {
    _syscall(0xb4,param_1,param_2,param_3,param_4);
  }
  return;
}



// ---- __launchd_os_redirect @ 00017c68 ----

undefined4 __launchd_os_redirect(undefined4 param_1)

{
  FUN_00017c94(3,"%s",param_1);
  return 1;
}



// ---- FUN_00017c84 @ 00017c84 ----

void FUN_00017c84(undefined4 param_1)

{
  DAT_00020b64 = param_1;
  return;
}



// ---- FUN_00017c94 @ 00017c94 ----

void FUN_00017c94(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_38;
  undefined4 local_34;
  char *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  pid_t local_24;
  pid_t local_20;
  
  local_30 = "Background";
  local_38 = DAT_00020b60;
  local_34 = DAT_00020b60;
  if ((*PTR_DAT_000204a0 & 1) != 0) {
    local_30 = "System";
  }
  local_28 = *(undefined4 *)PTR_DAT_000204f8;
  local_2c = param_1;
  local_24 = _getpid();
  local_20 = _getpid();
  FUN_00017d14(&local_38,param_2);
  return;
}



// ---- FUN_00017d14 @ 00017d14 ----

void FUN_00017d14(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  size_t sVar7;
  size_t sVar8;
  size_t sVar9;
  size_t sVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  longlong *plVar14;
  FILE *param0;
  longlong lVar15;
  undefined8 uVar16;
  undefined1 *local_c3c;
  undefined4 *local_c38;
  undefined1 *local_c34;
  undefined4 *local_c30;
  undefined1 *local_c2c;
  undefined4 *local_c28;
  undefined1 auStack_c24 [1024];
  char acStack_824 [2052];
  
  puVar1 = PTR____stack_chk_guard_0002044c;
  iVar2 = *(int *)PTR____stack_chk_guard_0002044c;
  piVar3 = ___error();
  uVar13 = param_1[3];
  iVar4 = *piVar3;
  uVar5 = uVar13 & 0x7fffffff;
  param_1[3] = uVar5;
  if ((uVar5 == 0x4141504c) && ((*PTR_DAT_000204c4 & 1) != 0)) {
    param_1[3] = 5;
  }
  param0 = (FILE *)0x0;
  if ((DAT_00020bc4 & 1) != 0) {
    pvVar6 = (void *)FUN_00004778(1,0);
    if (param_1[3] == 0x5252615d) {
      param0 = (FILE *)0x0;
      if ((*PTR_DAT_00020474 & 1) != 0) {
        ___snprintf_chk(auStack_c24,0x400,0,0x400,"%slaunchd-perf.%s.log",pvVar6,DAT_00020b5c);
        local_c28 = &DAT_00020e60;
        local_c2c = auStack_c24;
        if (DAT_00020e50 != -1) {
          _dispatch_once_f(&DAT_00020e50,&local_c2c,(dispatch_function_t)&FUN_00018138_1);
        }
        param0 = DAT_00020e60;
      }
      param_1[3] = 8;
    }
    else if (((*PTR_DAT_000204f4 & 1) == 0) || ((*PTR_DAT_00020478 & 1) == 0)) {
      param0 = (FILE *)0x0;
      if ((*PTR_DAT_00020470 & 1) != 0) {
        ___snprintf_chk(auStack_c24,0x400,0,0x400,"%slaunchd-debug.%s.log",pvVar6,DAT_00020b5c);
        local_c38 = &DAT_00020e68;
        local_c3c = auStack_c24;
        if (DAT_00020e5c != -1) {
          _dispatch_once_f(&DAT_00020e5c,&local_c3c,(dispatch_function_t)&FUN_00018138_1);
        }
        param0 = DAT_00020e68;
      }
    }
    else {
      if (DAT_00020e58 != -1) {
        _dispatch_once_f(&DAT_00020e58,(void *)0x0,FUN_000181fc + 1);
      }
      ___snprintf_chk(auStack_c24,0x400,0,0x400,"%slaunchd-shutdown.%s.log",pvVar6,DAT_00020b5c);
      local_c30 = &DAT_00020e64;
      local_c34 = auStack_c24;
      if (DAT_00020e54 != -1) {
        _dispatch_once_f(&DAT_00020e54,&local_c34,(dispatch_function_t)&FUN_00018138_1);
      }
      param0 = DAT_00020e64;
    }
    _free(pvVar6);
  }
  ___vsnprintf_chk(acStack_824,0x800,0,0x800,param_2,param_3);
  if ((0x7fffffff < uVar13) && (*(FILE **)PTR_DAT_000204cc != (FILE *)0x0)) {
    _fprintf(*(FILE **)PTR_DAT_000204cc,"%-32s %-8u %-64s %-8u  %s\n",(char *)*param_1,param_1[5],
             (char *)param_1[1],param_1[6],acStack_824);
  }
  if (param0 != (FILE *)0x0) {
    plVar14 = DAT_00020b74;
    if (param0 == DAT_00020e64) {
      plVar14 = (longlong *)&DAT_00020e40;
    }
    lVar15 = FUN_00006da0();
    _fprintf(param0,"%-8lld %-32s %-8u %-24s %-8u  %s\n",lVar15 - *plVar14,(char *)*param_1,
             param_1[5],(char *)param_1[1],param_1[6],acStack_824);
  }
  if ((1 << (param_1[3] & 0xff) & DAT_00020b64) != 0) {
    sVar7 = _strlen(acStack_824);
    sVar8 = _strlen((char *)*param_1);
    sVar9 = _strlen((char *)param_1[1]);
    sVar10 = _strlen((char *)param_1[2]);
    uVar5 = sVar10 + sVar7 + sVar8 + sVar9 + 0x5b & 0xfffffff8;
    puVar11 = _calloc(1,uVar5);
    if (puVar11 != (undefined4 *)0x0) {
      uVar16 = FUN_00006da0();
      *(undefined8 *)(puVar11 + 2) = uVar16;
      puVar11[4] = param_1[5];
      puVar11[5] = param_1[6];
      puVar11[8] = iVar4;
      puVar11[9] = param_1[3];
      puVar11[0x12] = uVar5;
      puVar11[0x13] = 0;
      puVar11[0x10] = puVar11 + 0x14;
      iVar4 = ___sprintf_chk(puVar11 + 0x14,0,0xffffffff,"%s",acStack_824);
      iVar12 = (int)puVar11 + iVar4 + 0x51;
      puVar11[10] = iVar12;
      iVar12 = ___sprintf_chk(iVar12,0,0xffffffff,"%s",*param_1);
      iVar12 = iVar12 + iVar4 + 0x52;
      iVar4 = (int)puVar11 + iVar12;
      puVar11[0xc] = iVar4;
      iVar4 = ___sprintf_chk(iVar4,0,0xffffffff,"%s",param_1[1]);
      iVar4 = (int)puVar11 + iVar4 + iVar12 + 1;
      puVar11[0xe] = iVar4;
      ___sprintf_chk(iVar4,0,0xffffffff,"%s",param_1[2]);
      *puVar11 = 0;
      *DAT_00020b6c = puVar11;
      DAT_00020e70 = DAT_00020e70 + uVar5;
      DAT_00020e6c = DAT_00020e6c + 1;
      DAT_00020b6c = puVar11;
    }
  }
  if (*(int *)puVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



// ---- FUN_00018138 @ 00018138 ----

void FUN_00018138(undefined4 *param_1)

{
  undefined *puVar1;
  FILE *pFVar2;
  int *piVar3;
  char *param4;
  undefined4 *puVar4;
  int param3;
  char *param2;
  char acStack_41c [1024];
  int iStack_1c;
  
  puVar1 = PTR____stack_chk_guard_0002044c;
  iStack_1c = *(int *)PTR____stack_chk_guard_0002044c;
  param2 = (char *)*param_1;
  puVar4 = (undefined4 *)param_1[1];
  ___snprintf_chk(acStack_41c,0x400,0,0x400,"%s.1",param2);
  _rename(param2,acStack_41c);
  pFVar2 = _fopen(param2,"w");
  if (pFVar2 == (FILE *)0x0) {
    pFVar2 = *(FILE **)PTR_DAT_000204cc;
    if (pFVar2 != (FILE *)0x0) {
      piVar3 = ___error();
      param3 = *piVar3;
      piVar3 = ___error();
      param4 = _strerror(*piVar3);
      _fprintf(pFVar2,"Could not open %s: %d: %s\n",param2,param3,param4);
    }
  }
  else {
    _fileno(pFVar2);
    FUN_000046f4();
    *puVar4 = pFVar2;
  }
  if (*(int *)puVar1 != iStack_1c) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}



// ---- FUN_000181fc @ 000181fc ----

void FUN_000181fc(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_00006da0();
  DAT_00020e40 = (int)uVar1;
  DAT_00020e44 = (int)((ulonglong)uVar1 >> 0x20);
  return;
}



// ---- FUN_00018214 @ 00018214 ----

void FUN_00018214(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  vm_size_t local_24;
  vm_address_t local_20;
  vm_address_t local_1c;
  vm_size_t local_18;
  
  piVar2 = DAT_00020b70;
  local_20 = 0;
  local_24 = 0;
  if ((*PTR_DAT_000204a0 & 1) == 0) {
    if (DAT_00020e60 != (FILE *)0x0) {
      _fflush(DAT_00020e60);
    }
    if (DAT_00020e64 != (FILE *)0x0) {
      _fflush(DAT_00020e64);
    }
    if (DAT_00020e68 != (FILE *)0x0) {
      _fflush(DAT_00020e68);
    }
    if (DAT_00020e6c == 0) {
      return;
    }
    iVar1 = FUN_00018314(&local_20,&local_24);
    local_18 = local_24;
    if (iVar1 != 0) {
      return;
    }
    __vprocmgr_log_forward(*(undefined4 *)PTR_DAT_000204f0,local_20,local_24);
    local_1c = local_20;
  }
  else {
    if (*DAT_00020b70 == 0) {
      return;
    }
    if (DAT_00020e6c == 0) {
      return;
    }
    iVar1 = FUN_00018314(&local_1c,&local_18);
    if (iVar1 != 0) {
      return;
    }
    iVar3 = *piVar2;
    *piVar2 = 0;
    iVar1 = FUN_00003730(iVar3,0,local_1c,local_18);
    piVar2 = ___error();
    *piVar2 = iVar1;
    if (iVar1 != 0) {
      piVar2 = ___error();
      if (*piVar2 != 0x10000003) {
        piVar2 = ___error();
        if (*piVar2 != 0) {
          __os_assumes_log(*piVar2,0);
          __os_avoid_tail_call();
        }
      }
      iVar1 = FUN_000062a4(iVar3);
      if (iVar1 != 0) {
        __os_assumes_log(iVar1,0);
        __os_avoid_tail_call();
      }
    }
  }
  _mig_deallocate(local_1c,local_18);
  return;
}



// ---- FUN_00018314 @ 00018314 ----

undefined4 FUN_00018314(vm_address_t *param_1,vm_size_t *param_2)

{
  size_t *psVar1;
  int *piVar2;
  vm_size_t vVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  void *pvVar8;
  
  vVar3 = DAT_00020e70;
  *param_2 = DAT_00020e70;
  _mig_allocate(param_1,vVar3);
  pvVar8 = (void *)*param_1;
  uVar5 = 1;
  if (pvVar8 != (void *)0x0) {
    while (piVar2 = DAT_00020b68, uVar5 = 0, DAT_00020b68 != (int *)0x0) {
      iVar6 = DAT_00020b68[10] - (int)DAT_00020b68;
      DAT_00020b68[10] = iVar6;
      piVar2[0xb] = iVar6 >> 0x1f;
      iVar6 = piVar2[0xc];
      piVar2[0xc] = iVar6 - (int)piVar2;
      piVar2[0xd] = iVar6 - (int)piVar2 >> 0x1f;
      iVar6 = piVar2[0x10];
      piVar2[0x10] = iVar6 - (int)piVar2;
      piVar2[0x11] = iVar6 - (int)piVar2 >> 0x1f;
      iVar6 = piVar2[0xe];
      piVar2[0xe] = iVar6 - (int)piVar2;
      piVar2[0xf] = iVar6 - (int)piVar2 >> 0x1f;
      psVar1 = (size_t *)(piVar2 + 0x12);
      _memcpy(pvVar8,piVar2,*psVar1);
      pvVar8 = (void *)((int)pvVar8 + *psVar1);
      piVar4 = DAT_00020b68;
      if (DAT_00020b68 == piVar2) {
        DAT_00020b68 = (int *)*piVar2;
        if (DAT_00020b68 == (int *)0x0) {
          DAT_00020b6c = (int *)&DAT_00020b68;
        }
      }
      else {
        do {
          piVar7 = piVar4;
          piVar4 = (int *)*piVar7;
        } while ((int *)*piVar7 != piVar2);
        iVar6 = *piVar2;
        *piVar7 = iVar6;
        if (iVar6 == 0) {
          DAT_00020b6c = piVar7;
        }
      }
      DAT_00020e70 = DAT_00020e70 - *psVar1;
      DAT_00020e6c = DAT_00020e6c + -1;
      _free(piVar2);
    }
  }
  return uVar5;
}



// ---- FUN_000184e8 @ 000184e8 ----

undefined4 FUN_000184e8(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = DAT_00020b70;
  if (*DAT_00020b70 != 0) {
    __os_assumes_log(*DAT_00020b70,0);
    __os_avoid_tail_call();
  }
  if ((DAT_00020e6c != 0) && ((*PTR_DAT_000204f4 & 1) == 0)) {
    uVar3 = FUN_00018314(param_2,param_3);
    return uVar3;
  }
  *piVar1 = param_1;
  iVar2 = FUN_000061ec(param_1,0x48);
  if (iVar2 != 0) {
    __os_assumes_log(iVar2,0);
    __os_avoid_tail_call();
  }
  return 0xfffffecf;
}



// ---- FUN_00018564 @ 00018564 ----

void FUN_00018564(void)

{
  FUN_00018214();
  if (DAT_00020e64 == (FILE *)0x0) {
    return;
  }
  _fflush(DAT_00020e64);
  _fileno(DAT_00020e64);
                    /* WARNING: Could not recover jumptable at 0x000185ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((int)&DAT_000185bc + DAT_000185bc))();
  return;
}



// ---- _mach_absolute_time @ 000185c0 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint64_t _mach_absolute_time(void)

{
  uint64_t uVar1;
  
  uVar1 = (*(code *)((int)&DAT_000185c8 + DAT_000185c8))();
  return uVar1;
}



// ---- _audit_token_to_au32 @ 0001fbc0 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _audit_token_to_au32
               (audit_token_t atoken,uid_t *auidp,uid_t *euidp,gid_t *egidp,uid_t *ruidp,
               gid_t *rgidp,pid_t *pidp,au_asid_t *asidp,au_tid_t *tidp)

{
                    /* WARNING: Could not recover jumptable at 0x0001fbc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__audit_token_to_au32_00020000)();
  return;
}



// ---- ___error @ 0001fbc4 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * ___error(void)

{
  int *piVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fbc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  piVar1 = (int *)(*(code *)PTR____error_00020004)();
  return piVar1;
}



// ---- ___fixunsdfdi @ 0001fbc8 ----

void ___fixunsdfdi(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001fbc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____fixunsdfdi_00020008)();
  return;
}



// ---- ___floatundidf @ 0001fbcc ----

void ___floatundidf(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001fbcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____floatundidf_0002000c)();
  return;
}



// ---- ___maskrune @ 0001fbd0 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ___maskrune(__darwin_ct_rune_t param_1,ulong param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fbd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR____maskrune_00020010)(param_1);
  return iVar1;
}



// ---- ___snprintf_chk @ 0001fbd4 ----

void ___snprintf_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001fbd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____snprintf_chk_00020014)();
  return;
}



// ---- ___sprintf_chk @ 0001fbd8 ----

void ___sprintf_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001fbd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____sprintf_chk_00020018)();
  return;
}



// ---- ___stack_chk_fail @ 0001fbdc ----

void ___stack_chk_fail(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001fbdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____stack_chk_fail_0002001c)();
  return;
}



// ---- ___strcpy_chk @ 0001fbe0 ----

void ___strcpy_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001fbe0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____strcpy_chk_00020020)();
  return;
}



// ---- ___udivdi3 @ 0001fbe4 ----

void ___udivdi3(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001fbe4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____udivdi3_00020024)();
  return;
}



// ---- ___umoddi3 @ 0001fbe8 ----

void ___umoddi3(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001fbe8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____umoddi3_00020028)();
  return;
}



// ---- ___vsnprintf_chk @ 0001fbec ----

void ___vsnprintf_chk(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001fbec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____vsnprintf_chk_0002002c)();
  return;
}



// ---- __exit @ 0001fbf0 ----

void __exit(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001fbf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___exit_00020030)();
  return;
}



// ---- __os_assert_log @ 0001fbf4 ----

void __os_assert_log(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001fbf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___os_assert_log_00020034)();
  return;
}



// ---- __os_assumes_log @ 0001fbf8 ----

void __os_assumes_log(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001fbf8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___os_assumes_log_00020038)();
  return;
}



// ---- __os_assumes_log_ctx @ 0001fbfc ----

void __os_assumes_log_ctx(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001fbfc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___os_assumes_log_ctx_0002003c)();
  return;
}



// ---- __os_avoid_tail_call @ 0001fc00 ----

void __os_avoid_tail_call(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001fc00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___os_avoid_tail_call_00020040)();
  return;
}



// ---- __vproc_grab_subset @ 0001fc04 ----

void __vproc_grab_subset(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001fc04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___vproc_grab_subset_00020044)();
  return;
}



// ---- __vproc_logv @ 0001fc08 ----

void __vproc_logv(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001fc08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___vproc_logv_00020048)();
  return;
}



// ---- __vproc_post_fork_ping @ 0001fc0c ----

void __vproc_post_fork_ping(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001fc0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___vproc_post_fork_ping_0002004c)();
  return;
}



// ---- __vprocmgr_log_forward @ 0001fc10 ----

void __vprocmgr_log_forward(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001fc10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR___vprocmgr_log_forward_00020050)();
  return;
}



// ---- _accept @ 0001fc14 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _accept(int param_1,sockaddr *param_2,socklen_t *param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fc14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__accept_00020054)(param_1);
  return iVar1;
}



// ---- _asctime_r @ 0001fc18 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _asctime_r(tm *param_1,char *param_2)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fc18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = (char *)(*(code *)PTR__asctime_r_00020058)(param_1);
  return pcVar1;
}



// ---- _asprintf @ 0001fc1c ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _asprintf(char **param_1,char *param_2,...)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fc1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__asprintf_0002005c)(param_1);
  return iVar1;
}



// ---- _atexit @ 0001fc20 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _atexit(void *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fc20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__atexit_00020060)(param_1);
  return iVar1;
}



// ---- _audit_session_join @ 0001fc24 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

au_asid_t _audit_session_join(mach_port_name_t port)

{
  au_asid_t aVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fc24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  aVar1 = (*(code *)PTR__audit_session_join_00020064)(port);
  return aVar1;
}



// ---- _audit_session_port @ 0001fc28 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _audit_session_port(au_asid_t asid,mach_port_name_t *portname)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fc28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__audit_session_port_00020068)(asid);
  return iVar1;
}



// ---- _audit_session_self @ 0001fc2c ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

mach_port_name_t _audit_session_self(void)

{
  mach_port_name_t mVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fc2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  mVar1 = (*(code *)PTR__audit_session_self_0002006c)();
  return mVar1;
}



// ---- _basename @ 0001fc30 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _basename(char *param_1)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fc30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = (char *)(*(code *)PTR__basename_00020070)(param_1);
  return pcVar1;
}



// ---- _bind @ 0001fc34 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _bind(int param_1,sockaddr *param_2,socklen_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fc34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__bind_00020074)(param_1);
  return iVar1;
}



// ---- _bootstrap_check_in @ 0001fc38 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

kern_return_t _bootstrap_check_in(mach_port_t bp,char *service_name,mach_port_t *sp)

{
  kern_return_t kVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fc38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  kVar1 = (*(code *)PTR__bootstrap_check_in_00020078)(bp);
  return kVar1;
}



// ---- _calloc @ 0001fc3c ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _calloc(size_t param_1,size_t param_2)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fc3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__calloc_0002007c)(param_1);
  return pvVar1;
}



// ---- _chdir @ 0001fc40 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _chdir(char *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fc40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__chdir_00020080)(param_1);
  return iVar1;
}



// ---- _chmod @ 0001fc44 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _chmod(char *param_1,mode_t param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fc44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__chmod_00020084)(param_1,param_2);
  return iVar1;
}



// ---- _chown @ 0001fc48 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _chown(char *param_1,uid_t param_2,gid_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fc48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__chown_00020088)(param_1);
  return iVar1;
}



// ---- _chroot @ 0001fc4c ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _chroot(char *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fc4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__chroot_0002008c)(param_1);
  return iVar1;
}



// ---- _close @ 0001fc50 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _close(int param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fc50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__close_00020090)(param_1);
  return iVar1;
}



// ---- _confstr @ 0001fc54 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _confstr(int param_1,char *param_2,size_t param_3)

{
  size_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fc54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = (*(code *)PTR__confstr_00020094)(param_1);
  return sVar1;
}



// ---- _ctime_r @ 0001fc58 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _ctime_r(time_t *param_1,char *param_2)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fc58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = (char *)(*(code *)PTR__ctime_r_00020098)(param_1);
  return pcVar1;
}



// ---- _dispatch_once_f @ 0001fc5c ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _dispatch_once_f(dispatch_once_t *predicate,void *context,dispatch_function_t function)

{
                    /* WARNING: Could not recover jumptable at 0x0001fc5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__dispatch_once_f_0002009c)(predicate);
  return;
}



// ---- _dup @ 0001fc60 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _dup(int param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fc60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__dup_000200a0)(param_1);
  return iVar1;
}



// ---- _dup2 @ 0001fc64 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _dup2(int param_1,int param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fc64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__dup2_000200a4)(param_1);
  return iVar1;
}



// ---- _execl @ 0001fc68 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _execl(char *param_1,char *param_2,...)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fc68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__execl_000200a8)(param_1);
  return iVar1;
}



// ---- _execv @ 0001fc6c ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _execv(char *param_1,char **param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fc6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__execv_000200ac)(param_1);
  return iVar1;
}



// ---- _execve @ 0001fc70 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _execve(char *param_1,char **param_2,char **param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fc70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__execve_000200b0)(param_1);
  return iVar1;
}



// ---- _exit @ 0001fc74 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _exit(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001fc74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__exit_000200b4)(param_1);
  return;
}



// ---- _fcntl @ 0001fc78 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _fcntl(int param_1,int param_2,...)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fc78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__fcntl_000200b8)(param_1);
  return iVar1;
}



// ---- _fdopen @ 0001fc7c ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * _fdopen(int param_1,char *param_2)

{
  FILE *pFVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fc7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pFVar1 = (FILE *)(*(code *)PTR__fdopen_000200bc)(param_1);
  return pFVar1;
}



// ---- _fflush @ 0001fc80 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _fflush(FILE *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fc80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__fflush_000200c0)(param_1);
  return iVar1;
}



// ---- _fileno @ 0001fc84 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _fileno(FILE *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fc84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__fileno_000200c4)(param_1);
  return iVar1;
}



// ---- _fileport_makefd @ 0001fc88 ----

void _fileport_makefd(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001fc88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__fileport_makefd_000200c8)();
  return;
}



// ---- _fileport_makeport @ 0001fc8c ----

void _fileport_makeport(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001fc8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__fileport_makeport_000200cc)();
  return;
}



// ---- _fopen @ 0001fc90 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * _fopen(char *param_1,char *param_2)

{
  FILE *pFVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fc90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pFVar1 = (FILE *)(*(code *)PTR__fopen_000200d0)(param_1);
  return pFVar1;
}



// ---- _fork @ 0001fc94 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pid_t _fork(void)

{
  pid_t pVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fc94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pVar1 = (*(code *)PTR__fork_000200d4)();
  return pVar1;
}



// ---- _fprintf @ 0001fc98 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _fprintf(FILE *param_1,char *param_2,...)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fc98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__fprintf_000200d8)(param_1);
  return iVar1;
}



// ---- _fputc @ 0001fc9c ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _fputc(int param_1,FILE *param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fc9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__fputc_000200dc)(param_1);
  return iVar1;
}



// ---- _free @ 0001fca0 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _free(void *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001fca0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__free_000200e0)(param_1);
  return;
}



// ---- _freeifaddrs @ 0001fca4 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _freeifaddrs(ifaddrs *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001fca4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__freeifaddrs_000200e4)(param_1);
  return;
}



// ---- _fsync @ 0001fca8 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _fsync(int param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fca8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__fsync_000200e8)(param_1);
  return iVar1;
}



// ---- _fwrite @ 0001fcac ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _fwrite(void *param_1,size_t param_2,size_t param_3,FILE *param_4)

{
  size_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fcac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = (*(code *)PTR__fwrite_000200ec)(param_1);
  return sVar1;
}



// ---- _getaudit_addr @ 0001fcb0 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _getaudit_addr(auditinfo_addr *param_1,int param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fcb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__getaudit_addr_000200f0)(param_1);
  return iVar1;
}



// ---- _getenv @ 0001fcb4 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _getenv(char *param_1)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fcb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = (char *)(*(code *)PTR__getenv_000200f4)(param_1);
  return pcVar1;
}



// ---- _geteuid @ 0001fcb8 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uid_t _geteuid(void)

{
  uid_t uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fcb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)PTR__geteuid_000200f8)();
  return uVar1;
}



// ---- _getgid @ 0001fcbc ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

gid_t _getgid(void)

{
  gid_t gVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fcbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  gVar1 = (*(code *)PTR__getgid_000200fc)();
  return gVar1;
}



// ---- _getgrnam @ 0001fcc0 ----

void _getgrnam(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001fcc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__getgrnam_00020100)();
  return;
}



// ---- _getifaddrs @ 0001fcc4 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _getifaddrs(ifaddrs **param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fcc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__getifaddrs_00020104)(param_1);
  return iVar1;
}



// ---- _getopt @ 0001fcc8 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _getopt(int param_1,char *param_2,char *param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fcc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__getopt_00020108)(param_1);
  return iVar1;
}



// ---- _getpid @ 0001fccc ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pid_t _getpid(void)

{
  pid_t pVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fccc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pVar1 = (*(code *)PTR__getpid_0002010c)();
  return pVar1;
}



// ---- _getppid @ 0001fcd0 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pid_t _getppid(void)

{
  pid_t pVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fcd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pVar1 = (*(code *)PTR__getppid_00020110)();
  return pVar1;
}



// ---- _getprogname @ 0001fcd4 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _getprogname(void)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fcd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = (char *)(*(code *)PTR__getprogname_00020114)();
  return pcVar1;
}



// ---- _getpwnam @ 0001fcd8 ----

void _getpwnam(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001fcd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__getpwnam_00020118)();
  return;
}



// ---- _getpwuid @ 0001fcdc ----

void _getpwuid(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001fcdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__getpwuid_0002011c)();
  return;
}



// ---- _getrlimit @ 0001fce0 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _getrlimit(int param_1,rlimit *param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fce0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__getrlimit_00020120)(param_1);
  return iVar1;
}



// ---- _getrusage @ 0001fce4 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _getrusage(int param_1,rusage *param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fce4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__getrusage_00020124)(param_1);
  return iVar1;
}



// ---- _gettimeofday @ 0001fce8 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _gettimeofday(timeval *param_1,void *param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fce8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__gettimeofday_00020128)(param_1);
  return iVar1;
}



// ---- _getuid @ 0001fcec ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uid_t _getuid(void)

{
  uid_t uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fcec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)PTR__getuid_0002012c)();
  return uVar1;
}



// ---- _glob @ 0001fcf0 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _glob(char *param_1,int param_2,int *param_3,glob_t *param_4)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fcf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__glob_00020130)(param_1);
  return iVar1;
}



// ---- _host_reboot @ 0001fcf4 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

kern_return_t _host_reboot(host_priv_t host_priv,int options)

{
  kern_return_t kVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fcf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  kVar1 = (*(code *)PTR__host_reboot_00020134)(host_priv);
  return kVar1;
}



// ---- _host_set_UNDServer @ 0001fcf8 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

kern_return_t _host_set_UNDServer(host_priv_t host,UNDServerRef server)

{
  kern_return_t kVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fcf8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  kVar1 = (*(code *)PTR__host_set_UNDServer_00020138)(host);
  return kVar1;
}



// ---- _host_set_exception_ports @ 0001fcfc ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

kern_return_t
_host_set_exception_ports
          (host_priv_t host_priv,exception_mask_t exception_mask,mach_port_t new_port,
          exception_behavior_t behavior,thread_state_flavor_t new_flavor)

{
  kern_return_t kVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fcfc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  kVar1 = (*(code *)PTR__host_set_exception_ports_0002013c)(host_priv);
  return kVar1;
}



// ---- _host_set_special_port @ 0001fd00 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

kern_return_t _host_set_special_port(host_priv_t host_priv,int which,mach_port_t port)

{
  kern_return_t kVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fd00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  kVar1 = (*(code *)PTR__host_set_special_port_00020140)(host_priv);
  return kVar1;
}



// ---- _host_statistics @ 0001fd04 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

kern_return_t
_host_statistics(host_t host_priv,host_flavor_t flavor,host_info_t host_info_out,
                mach_msg_type_number_t *host_info_outCnt)

{
  kern_return_t kVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fd04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  kVar1 = (*(code *)PTR__host_statistics_00020144)(host_priv);
  return kVar1;
}



// ---- _initgroups @ 0001fd08 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _initgroups(char *param_1,int param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fd08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__initgroups_00020148)(param_1);
  return iVar1;
}



// ---- _ioctl @ 0001fd0c ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _ioctl(int param_1,ulong param_2,...)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fd0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__ioctl_0002014c)(param_1);
  return iVar1;
}



// ---- _kevent @ 0001fd10 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _kevent(int kq,kevent *changelist,int nchanges,kevent *eventlist,int nevents,timespec *timeout)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fd10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__kevent_00020150)(kq);
  return iVar1;
}



// ---- _kill @ 0001fd14 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _kill(pid_t param_1,int param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fd14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__kill_00020154)(param_1);
  return iVar1;
}



// ---- _kqueue @ 0001fd18 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _kqueue(void)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fd18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__kqueue_00020158)();
  return iVar1;
}



// ---- _launch_data_alloc @ 0001fd1c ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

launch_data_t _launch_data_alloc(launch_data_type_t param_1)

{
  launch_data_t p_Var1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fd1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  p_Var1 = (launch_data_t)(*(code *)PTR__launch_data_alloc_0002015c)(param_1);
  return p_Var1;
}



// ---- _launch_data_array_get_count @ 0001fd20 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _launch_data_array_get_count(launch_data_t param_1)

{
  size_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fd20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = (*(code *)PTR__launch_data_array_get_count_00020160)(param_1);
  return sVar1;
}



// ---- _launch_data_array_get_index @ 0001fd24 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

launch_data_t _launch_data_array_get_index(launch_data_t param_1,size_t param_2)

{
  launch_data_t p_Var1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fd24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  p_Var1 = (launch_data_t)(*(code *)PTR__launch_data_array_get_index_00020164)(param_1);
  return p_Var1;
}



// ---- _launch_data_array_set_index @ 0001fd28 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BOOL _launch_data_array_set_index(launch_data_t param_1,launch_data_t param_2,size_t param_3)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fd28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = (*(code *)PTR__launch_data_array_set_index_00020168)(param_1);
  return BVar1;
}



// ---- _launch_data_dict_get_count @ 0001fd2c ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _launch_data_dict_get_count(launch_data_t param_1)

{
  size_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fd2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = (*(code *)PTR__launch_data_dict_get_count_0002016c)(param_1);
  return sVar1;
}



// ---- _launch_data_dict_insert @ 0001fd30 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BOOL _launch_data_dict_insert(launch_data_t param_1,launch_data_t param_2,char *param_3)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fd30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = (*(code *)PTR__launch_data_dict_insert_00020170)(param_1);
  return BVar1;
}



// ---- _launch_data_dict_iterate @ 0001fd34 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _launch_data_dict_iterate(launch_data_t param_1,void *param_2,void *param_3)

{
                    /* WARNING: Could not recover jumptable at 0x0001fd34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__launch_data_dict_iterate_00020174)(param_1);
  return;
}



// ---- _launch_data_dict_lookup @ 0001fd38 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

launch_data_t _launch_data_dict_lookup(launch_data_t param_1,char *param_2)

{
  launch_data_t p_Var1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fd38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  p_Var1 = (launch_data_t)(*(code *)PTR__launch_data_dict_lookup_00020178)(param_1);
  return p_Var1;
}



// ---- _launch_data_free @ 0001fd3c ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _launch_data_free(launch_data_t param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001fd3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__launch_data_free_0002017c)(param_1);
  return;
}



// ---- _launch_data_get_bool @ 0001fd40 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BOOL _launch_data_get_bool(launch_data_t param_1)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fd40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = (*(code *)PTR__launch_data_get_bool_00020180)(param_1);
  return BVar1;
}



// ---- _launch_data_get_fd @ 0001fd44 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _launch_data_get_fd(launch_data_t param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fd44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__launch_data_get_fd_00020184)(param_1);
  return iVar1;
}



// ---- _launch_data_get_integer @ 0001fd48 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

longlong _launch_data_get_integer(launch_data_t param_1)

{
  longlong lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fd48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = (*(code *)PTR__launch_data_get_integer_00020188)(param_1);
  return lVar1;
}



// ---- _launch_data_get_opaque @ 0001fd4c ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _launch_data_get_opaque(launch_data_t param_1)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fd4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__launch_data_get_opaque_0002018c)(param_1);
  return pvVar1;
}



// ---- _launch_data_get_opaque_size @ 0001fd50 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _launch_data_get_opaque_size(launch_data_t param_1)

{
  size_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fd50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = (*(code *)PTR__launch_data_get_opaque_size_00020190)(param_1);
  return sVar1;
}



// ---- _launch_data_get_string @ 0001fd54 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _launch_data_get_string(launch_data_t param_1)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fd54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = (char *)(*(code *)PTR__launch_data_get_string_00020194)(param_1);
  return pcVar1;
}



// ---- _launch_data_get_type @ 0001fd58 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

launch_data_type_t _launch_data_get_type(launch_data_t param_1)

{
  launch_data_type_t lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fd58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = (*(code *)PTR__launch_data_get_type_00020198)(param_1);
  return lVar1;
}



// ---- _launch_data_new_bool @ 0001fd5c ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

launch_data_t _launch_data_new_bool(BOOL param_1)

{
  launch_data_t p_Var1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fd5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  p_Var1 = (launch_data_t)(*(code *)PTR__launch_data_new_bool_0002019c)(param_1);
  return p_Var1;
}



// ---- _launch_data_new_errno @ 0001fd60 ----

void _launch_data_new_errno(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001fd60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__launch_data_new_errno_000201a0)();
  return;
}



// ---- _launch_data_new_fd @ 0001fd64 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

launch_data_t _launch_data_new_fd(int param_1)

{
  launch_data_t p_Var1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fd64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  p_Var1 = (launch_data_t)(*(code *)PTR__launch_data_new_fd_000201a4)(param_1);
  return p_Var1;
}



// ---- _launch_data_new_integer @ 0001fd68 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

launch_data_t _launch_data_new_integer(longlong param_1)

{
  launch_data_t p_Var1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fd68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  p_Var1 = (launch_data_t)
           (*(code *)PTR__launch_data_new_integer_000201a8)
                     ((int)param_1,(int)((ulonglong)param_1 >> 0x20));
  return p_Var1;
}



// ---- _launch_data_new_machport @ 0001fd6c ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

launch_data_t _launch_data_new_machport(mach_port_t param_1)

{
  launch_data_t p_Var1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fd6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  p_Var1 = (launch_data_t)(*(code *)PTR__launch_data_new_machport_000201ac)(param_1);
  return p_Var1;
}



// ---- _launch_data_new_opaque @ 0001fd70 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

launch_data_t _launch_data_new_opaque(void *param_1,size_t param_2)

{
  launch_data_t p_Var1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fd70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  p_Var1 = (launch_data_t)(*(code *)PTR__launch_data_new_opaque_000201b0)(param_1);
  return p_Var1;
}



// ---- _launch_data_new_string @ 0001fd74 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

launch_data_t _launch_data_new_string(char *param_1)

{
  launch_data_t p_Var1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fd74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  p_Var1 = (launch_data_t)(*(code *)PTR__launch_data_new_string_000201b4)(param_1);
  return p_Var1;
}



// ---- _launch_data_pack @ 0001fd78 ----

void _launch_data_pack(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001fd78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__launch_data_pack_000201b8)();
  return;
}



// ---- _launch_data_set_fd @ 0001fd7c ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BOOL _launch_data_set_fd(launch_data_t param_1,int param_2)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fd7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = (*(code *)PTR__launch_data_set_fd_000201bc)(param_1);
  return BVar1;
}



// ---- _launch_data_set_string @ 0001fd80 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BOOL _launch_data_set_string(launch_data_t param_1,char *param_2)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fd80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = (*(code *)PTR__launch_data_set_string_000201c0)(param_1);
  return BVar1;
}



// ---- _launch_data_unpack @ 0001fd84 ----

void _launch_data_unpack(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001fd84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__launch_data_unpack_000201c4)();
  return;
}



// ---- _launchd_close @ 0001fd88 ----

void _launchd_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001fd88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__launchd_close_000201c8)();
  return;
}



// ---- _launchd_fdopen @ 0001fd8c ----

void _launchd_fdopen(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001fd8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__launchd_fdopen_000201cc)();
  return;
}



// ---- _launchd_getfd @ 0001fd90 ----

void _launchd_getfd(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001fd90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__launchd_getfd_000201d0)();
  return;
}



// ---- _launchd_msg_recv @ 0001fd94 ----

void _launchd_msg_recv(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001fd94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__launchd_msg_recv_000201d4)();
  return;
}



// ---- _launchd_msg_send @ 0001fd98 ----

void _launchd_msg_send(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001fd98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__launchd_msg_send_000201d8)();
  return;
}



// ---- _ld2xpc @ 0001fd9c ----

void _ld2xpc(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001fd9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ld2xpc_000201dc)();
  return;
}



// ---- _listen @ 0001fda0 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _listen(int param_1,int param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fda0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__listen_000201e0)(param_1);
  return iVar1;
}



// ---- _localtime @ 0001fda4 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * _localtime(time_t *param_1)

{
  tm *ptVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fda4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ptVar1 = (tm *)(*(code *)PTR__localtime_000201e4)(param_1);
  return ptVar1;
}



// ---- _localtime_r @ 0001fda8 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * _localtime_r(time_t *param_1,tm *param_2)

{
  tm *ptVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fda8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ptVar1 = (tm *)(*(code *)PTR__localtime_r_000201e8)(param_1);
  return ptVar1;
}



// ---- _login_tty @ 0001fdac ----

void _login_tty(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001fdac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__login_tty_000201ec)();
  return;
}



// ---- _mach_absolute_time @ 0001fdb0 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint64_t _mach_absolute_time(void)

{
  uint64_t uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fdb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)PTR__mach_absolute_time_000201f0)();
  return uVar1;
}



// ---- _mach_error_string @ 0001fdb4 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _mach_error_string(mach_error_t error_value)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fdb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = (char *)(*(code *)PTR__mach_error_string_000201f4)(error_value);
  return pcVar1;
}



// ---- _mach_host_self @ 0001fdb8 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

mach_port_t _mach_host_self(void)

{
  mach_port_t mVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fdb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  mVar1 = (*(code *)PTR__mach_host_self_000201f8)();
  return mVar1;
}



// ---- _mach_msg @ 0001fdbc ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

mach_msg_return_t
_mach_msg(mach_msg_header_t *msg,mach_msg_option_t option,mach_msg_size_t send_size,
         mach_msg_size_t rcv_size,mach_port_name_t rcv_name,mach_msg_timeout_t timeout,
         mach_port_name_t notify)

{
  mach_msg_return_t mVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fdbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  mVar1 = (*(code *)PTR__mach_msg_000201fc)(msg);
  return mVar1;
}



// ---- _mach_msg_destroy @ 0001fdc0 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _mach_msg_destroy(mach_msg_header_t *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001fdc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__mach_msg_destroy_00020200)(param_1);
  return;
}



// ---- _mach_port_allocate @ 0001fdc4 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

kern_return_t _mach_port_allocate(ipc_space_t task,mach_port_right_t right,mach_port_name_t *name)

{
  kern_return_t kVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fdc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  kVar1 = (*(code *)PTR__mach_port_allocate_00020204)(task);
  return kVar1;
}



// ---- _mach_port_deallocate @ 0001fdc8 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

kern_return_t _mach_port_deallocate(ipc_space_t task,mach_port_name_t name)

{
  kern_return_t kVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fdc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  kVar1 = (*(code *)PTR__mach_port_deallocate_00020208)(task);
  return kVar1;
}



// ---- _mach_port_extract_right @ 0001fdcc ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

kern_return_t
_mach_port_extract_right
          (ipc_space_t task,mach_port_name_t name,mach_msg_type_name_t msgt_name,mach_port_t *poly,
          mach_msg_type_name_t *polyPoly)

{
  kern_return_t kVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fdcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  kVar1 = (*(code *)PTR__mach_port_extract_right_0002020c)(task);
  return kVar1;
}



// ---- _mach_port_get_attributes @ 0001fdd0 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

kern_return_t
_mach_port_get_attributes
          (ipc_space_t task,mach_port_name_t name,mach_port_flavor_t flavor,
          mach_port_info_t port_info_out,mach_msg_type_number_t *port_info_outCnt)

{
  kern_return_t kVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fdd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  kVar1 = (*(code *)PTR__mach_port_get_attributes_00020210)(task);
  return kVar1;
}



// ---- _mach_port_get_set_status @ 0001fdd4 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

kern_return_t
_mach_port_get_set_status
          (ipc_space_t task,mach_port_name_t name,mach_port_name_array_t *members,
          mach_msg_type_number_t *membersCnt)

{
  kern_return_t kVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fdd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  kVar1 = (*(code *)PTR__mach_port_get_set_status_00020214)(task);
  return kVar1;
}



// ---- _mach_port_insert_right @ 0001fdd8 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

kern_return_t
_mach_port_insert_right
          (ipc_space_t task,mach_port_name_t name,mach_port_t poly,mach_msg_type_name_t polyPoly)

{
  kern_return_t kVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fdd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  kVar1 = (*(code *)PTR__mach_port_insert_right_00020218)(task);
  return kVar1;
}



// ---- _mach_port_mod_refs @ 0001fddc ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

kern_return_t
_mach_port_mod_refs(ipc_space_t task,mach_port_name_t name,mach_port_right_t right,
                   mach_port_delta_t delta)

{
  kern_return_t kVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fddc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  kVar1 = (*(code *)PTR__mach_port_mod_refs_0002021c)(task);
  return kVar1;
}



// ---- _mach_port_move_member @ 0001fde0 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

kern_return_t
_mach_port_move_member(ipc_space_t task,mach_port_name_t member,mach_port_name_t after)

{
  kern_return_t kVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fde0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  kVar1 = (*(code *)PTR__mach_port_move_member_00020220)(task);
  return kVar1;
}



// ---- _mach_port_request_notification @ 0001fde4 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

kern_return_t
_mach_port_request_notification
          (ipc_space_t task,mach_port_name_t name,mach_msg_id_t msgid,mach_port_mscount_t sync,
          mach_port_t notify,mach_msg_type_name_t notifyPoly,mach_port_t *previous)

{
  kern_return_t kVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fde4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  kVar1 = (*(code *)PTR__mach_port_request_notification_00020224)(task);
  return kVar1;
}



// ---- _mach_port_set_attributes @ 0001fde8 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

kern_return_t
_mach_port_set_attributes
          (ipc_space_t task,mach_port_name_t name,mach_port_flavor_t flavor,
          mach_port_info_t port_info,mach_msg_type_number_t port_infoCnt)

{
  kern_return_t kVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fde8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  kVar1 = (*(code *)PTR__mach_port_set_attributes_00020228)(task);
  return kVar1;
}



// ---- _mach_port_set_context @ 0001fdec ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

kern_return_t
_mach_port_set_context(ipc_space_t task,mach_port_name_t name,mach_port_context_t context)

{
  kern_return_t kVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fdec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  kVar1 = (*(code *)PTR__mach_port_set_context_0002022c)
                    (task,name,(int)context,(int)(context >> 0x20));
  return kVar1;
}



// ---- _mach_port_set_mscount @ 0001fdf0 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

kern_return_t
_mach_port_set_mscount(ipc_space_t task,mach_port_name_t name,mach_port_mscount_t mscount)

{
  kern_return_t kVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fdf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  kVar1 = (*(code *)PTR__mach_port_set_mscount_00020230)(task);
  return kVar1;
}



// ---- _mach_timebase_info @ 0001fdf4 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

kern_return_t _mach_timebase_info(mach_timebase_info_t info)

{
  kern_return_t kVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fdf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  kVar1 = (*(code *)PTR__mach_timebase_info_00020234)(info);
  return kVar1;
}



// ---- _malloc @ 0001fdf8 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _malloc(size_t param_1)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fdf8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__malloc_00020238)(param_1);
  return pvVar1;
}



// ---- _malloc_size @ 0001fdfc ----

void _malloc_size(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001fdfc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__malloc_size_0002023c)();
  return;
}



// ---- _memchr @ 0001fe00 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memchr(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fe00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memchr_00020240)(param_1);
  return pvVar1;
}



// ---- _memcpy @ 0001fe04 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memcpy(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fe04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memcpy_00020244)(param_1);
  return pvVar1;
}



// ---- _memorystatus_control @ 0001fe08 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _memorystatus_control
              (uint32_t command,int32_t pid,uint32_t flags,void *buffer,size_t buffersize)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fe08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__memorystatus_control_00020248)(command);
  return iVar1;
}



// ---- _memset @ 0001fe0c ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _memset(void *param_1,int param_2,size_t param_3)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fe0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__memset_0002024c)(param_1);
  return pvVar1;
}



// ---- _mig_allocate @ 0001fe10 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _mig_allocate(vm_address_t *param_1,vm_size_t param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001fe10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__mig_allocate_00020250)(param_1);
  return;
}



// ---- _mig_dealloc_reply_port @ 0001fe14 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _mig_dealloc_reply_port(mach_port_t reply_port)

{
                    /* WARNING: Could not recover jumptable at 0x0001fe14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__mig_dealloc_reply_port_00020254)(reply_port);
  return;
}



// ---- _mig_deallocate @ 0001fe18 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _mig_deallocate(vm_address_t param_1,vm_size_t param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001fe18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__mig_deallocate_00020258)(param_1);
  return;
}



// ---- _mig_get_reply_port @ 0001fe1c ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

mach_port_t _mig_get_reply_port(void)

{
  mach_port_t mVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fe1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  mVar1 = (*(code *)PTR__mig_get_reply_port_0002025c)();
  return mVar1;
}



// ---- _mig_put_reply_port @ 0001fe20 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _mig_put_reply_port(mach_port_t reply_port)

{
                    /* WARNING: Could not recover jumptable at 0x0001fe20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__mig_put_reply_port_00020260)(reply_port);
  return;
}



// ---- _mig_strncpy @ 0001fe24 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _mig_strncpy(char *dest,char *src,int len)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fe24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__mig_strncpy_00020264)(dest);
  return iVar1;
}



// ---- _mkdir @ 0001fe28 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _mkdir(char *param_1,mode_t param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fe28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__mkdir_00020268)(param_1,param_2);
  return iVar1;
}



// ---- _mkdtemp @ 0001fe2c ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _mkdtemp(char *param_1)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fe2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = (char *)(*(code *)PTR__mkdtemp_0002026c)(param_1);
  return pcVar1;
}



// ---- _mktime @ 0001fe30 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t _mktime(tm *param_1)

{
  time_t tVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fe30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  tVar1 = (*(code *)PTR__mktime_00020270)(param_1);
  return tVar1;
}



// ---- _open @ 0001fe34 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _open(char *param_1,int param_2,...)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fe34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__open_00020274)(param_1);
  return iVar1;
}



// ---- _pid_for_task @ 0001fe38 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

kern_return_t _pid_for_task(mach_port_name_t t,int *x)

{
  kern_return_t kVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fe38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  kVar1 = (*(code *)PTR__pid_for_task_00020278)(t);
  return kVar1;
}



// ---- _posix_spawnattr_init @ 0001fe3c ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _posix_spawnattr_init(posix_spawnattr_t *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fe3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__posix_spawnattr_init_0002027c)(param_1);
  return iVar1;
}



// ---- _posix_spawnattr_set_importancewatch_port_np @ 0001fe40 ----

void _posix_spawnattr_set_importancewatch_port_np(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001fe40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__posix_spawnattr_set_importancewatch_port_np_00020280)();
  return;
}



// ---- _posix_spawnattr_setbinpref_np @ 0001fe44 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _posix_spawnattr_setbinpref_np
              (posix_spawnattr_t *param_1,size_t param_2,cpu_type_t *param_3,size_t *param_4)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fe44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__posix_spawnattr_setbinpref_np_00020284)(param_1);
  return iVar1;
}



// ---- _posix_spawnattr_setcpumonitor_default @ 0001fe48 ----

void _posix_spawnattr_setcpumonitor_default(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001fe48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__posix_spawnattr_setcpumonitor_default_00020288)();
  return;
}



// ---- _posix_spawnattr_setflags @ 0001fe4c ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _posix_spawnattr_setflags(posix_spawnattr_t *param_1,short param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fe4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__posix_spawnattr_setflags_0002028c)(param_1,(int)param_2);
  return iVar1;
}



// ---- _posix_spawnattr_setjetsam @ 0001fe50 ----

void _posix_spawnattr_setjetsam(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001fe50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__posix_spawnattr_setjetsam_00020290)();
  return;
}



// ---- _posix_spawnattr_setprocesstype_np @ 0001fe54 ----

void _posix_spawnattr_setprocesstype_np(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001fe54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__posix_spawnattr_setprocesstype_np_00020294)();
  return;
}



// ---- _posix_spawnp @ 0001fe58 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _posix_spawnp(pid_t *param_1,char *param_2,posix_spawn_file_actions_t *param_3,
                 posix_spawnattr_t *param_4,char **__argv,char **__envp)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fe58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__posix_spawnp_00020298)(param_1);
  return iVar1;
}



// ---- _proc_donate_importance_boost @ 0001fe5c ----

void _proc_donate_importance_boost(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001fe5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__proc_donate_importance_boost_0002029c)();
  return;
}



// ---- _proc_get_dirty @ 0001fe60 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _proc_get_dirty(pid_t pid,uint32_t *flags)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fe60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__proc_get_dirty_000202a0)(pid);
  return iVar1;
}



// ---- _proc_listallpids @ 0001fe64 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _proc_listallpids(void *buffer,int buffersize)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fe64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__proc_listallpids_000202a4)(buffer);
  return iVar1;
}



// ---- _proc_listchildpids @ 0001fe68 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _proc_listchildpids(pid_t ppid,void *buffer,int buffersize)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fe68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__proc_listchildpids_000202a8)(ppid);
  return iVar1;
}



// ---- _proc_listpgrppids @ 0001fe6c ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _proc_listpgrppids(pid_t pgrpid,void *buffer,int buffersize)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fe6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__proc_listpgrppids_000202ac)(pgrpid);
  return iVar1;
}



// ---- _proc_pidinfo @ 0001fe70 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _proc_pidinfo(int pid,int flavor,uint64_t arg,void *buffer,int buffersize)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fe70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__proc_pidinfo_000202b0)(pid,flavor,(int)arg,(int)(arg >> 0x20));
  return iVar1;
}



// ---- _proc_set_dirty @ 0001fe74 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _proc_set_dirty(pid_t pid,BOOL dirty)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fe74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__proc_set_dirty_000202b4)(pid);
  return iVar1;
}



// ---- _proc_terminate @ 0001fe78 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _proc_terminate(pid_t pid,int *sig)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fe78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__proc_terminate_000202b8)(pid);
  return iVar1;
}



// ---- _pthread_create @ 0001fe7c ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _pthread_create(pthread_t *param_1,pthread_attr_t *param_2,void **param_3,void *param_4)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fe7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__pthread_create_000202bc)(param_1);
  return iVar1;
}



// ---- _pthread_detach @ 0001fe80 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _pthread_detach(pthread_t param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fe80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__pthread_detach_000202c0)(param_1);
  return iVar1;
}



// ---- _pthread_self @ 0001fe84 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pthread_t _pthread_self(void)

{
  pthread_t p_Var1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fe84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  p_Var1 = (pthread_t)(*(code *)PTR__pthread_self_000202c4)();
  return p_Var1;
}



// ---- _pthread_setschedparam @ 0001fe88 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _pthread_setschedparam(pthread_t param_1,int param_2,sched_param *param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fe88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__pthread_setschedparam_000202c8)(param_1);
  return iVar1;
}



// ---- _raise @ 0001fe8c ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _raise(int param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fe8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__raise_000202cc)(param_1);
  return iVar1;
}



// ---- _read @ 0001fe90 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t _read(int param_1,void *param_2,size_t param_3)

{
  ssize_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fe90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = (*(code *)PTR__read_000202d0)(param_1);
  return sVar1;
}



// ---- _reboot @ 0001fe94 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _reboot(int param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fe94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__reboot_000202d4)(param_1);
  return iVar1;
}



// ---- _rename @ 0001fe98 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _rename(char *param_1,char *param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fe98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__rename_000202d8)(param_1);
  return iVar1;
}



// ---- _revoke @ 0001fe9c ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _revoke(char *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fe9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__revoke_000202dc)(param_1);
  return iVar1;
}



// ---- _rmdir @ 0001fea0 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _rmdir(char *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fea0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__rmdir_000202e0)(param_1);
  return iVar1;
}



// ---- _sandbox_check @ 0001fea4 ----

void _sandbox_check(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001fea4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__sandbox_check_000202e4)();
  return;
}



// ---- _sandbox_init @ 0001fea8 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _sandbox_init(char *profile,uint64_t flags,char **errorbuf)

{
  int iVar1;
  undefined4 in_r1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fea8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__sandbox_init_000202e8)(profile,in_r1,(int)flags,(int)(flags >> 0x20));
  return iVar1;
}



// ---- _sched_yield @ 0001feac ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _sched_yield(void)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001feac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__sched_yield_000202ec)();
  return iVar1;
}



// ---- _select @ 0001feb0 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _select(int param_1,fd_set *param_2,fd_set *param_3,fd_set *param_4,timeval *param_5)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001feb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__select_000202f0)(param_1);
  return iVar1;
}



// ---- _setaudit_addr @ 0001feb4 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _setaudit_addr(auditinfo_addr *param_1,int param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001feb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__setaudit_addr_000202f4)(param_1);
  return iVar1;
}



// ---- _setenv @ 0001feb8 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _setenv(char *param_1,char *param_2,int param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001feb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__setenv_000202f8)(param_1);
  return iVar1;
}



// ---- _setgid @ 0001febc ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _setgid(gid_t param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001febc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__setgid_000202fc)(param_1);
  return iVar1;
}



// ---- _setiopolicy_np @ 0001fec0 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _setiopolicy_np(int param_1,int param_2,int param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fec0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__setiopolicy_np_00020300)(param_1);
  return iVar1;
}



// ---- _setlogin @ 0001fec4 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _setlogin(char *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fec4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__setlogin_00020304)(param_1);
  return iVar1;
}



// ---- _setlogmask @ 0001fec8 ----

void _setlogmask(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001fec8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__setlogmask_00020308)();
  return;
}



// ---- _setpgid @ 0001fecc ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _setpgid(pid_t param_1,pid_t param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fecc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__setpgid_0002030c)(param_1);
  return iVar1;
}



// ---- _setpriority @ 0001fed0 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _setpriority(int param_1,id_t param_2,int param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fed0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__setpriority_00020310)(param_1);
  return iVar1;
}



// ---- _setrlimit @ 0001fed4 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _setrlimit(int param_1,rlimit *param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fed4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__setrlimit_00020314)(param_1);
  return iVar1;
}



// ---- _setsid @ 0001fed8 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pid_t _setsid(void)

{
  pid_t pVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fed8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pVar1 = (*(code *)PTR__setsid_00020318)();
  return pVar1;
}



// ---- _setuid @ 0001fedc ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _setuid(uid_t param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fedc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__setuid_0002031c)(param_1);
  return iVar1;
}



// ---- _sigaction @ 0001fee0 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _sigaction(int param_1,sigaction *param_2,sigaction *param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fee0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__sigaction_00020320)(param_1);
  return iVar1;
}



// ---- _signal @ 0001fee4 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _signal(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001fee4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__signal_00020324)(param_1);
  return;
}



// ---- _sigprocmask @ 0001fee8 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _sigprocmask(int param_1,sigset_t *param_2,sigset_t *param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fee8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__sigprocmask_00020328)(param_1);
  return iVar1;
}



// ---- _sleep @ 0001feec ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint _sleep(uint param_1)

{
  uint uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001feec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)PTR__sleep_0002032c)(param_1);
  return uVar1;
}



// ---- _socket @ 0001fef0 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _socket(int param_1,int param_2,int param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fef0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__socket_00020330)(param_1);
  return iVar1;
}



// ---- _socketpair @ 0001fef4 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _socketpair(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fef4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__socketpair_00020334)(param_1);
  return iVar1;
}



// ---- _stat @ 0001fef8 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _stat(char *param_1,stat *param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fef8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__stat_00020338)(param_1);
  return iVar1;
}



// ---- _strcasecmp @ 0001fefc ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _strcasecmp(char *param_1,char *param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001fefc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__strcasecmp_0002033c)(param_1);
  return iVar1;
}



// ---- _strchr @ 0001ff00 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _strchr(char *param_1,int param_2)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ff00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = (char *)(*(code *)PTR__strchr_00020340)(param_1);
  return pcVar1;
}



// ---- _strcmp @ 0001ff04 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _strcmp(char *param_1,char *param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ff04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__strcmp_00020344)(param_1);
  return iVar1;
}



// ---- _strcpy @ 0001ff08 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _strcpy(char *param_1,char *param_2)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ff08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = (char *)(*(code *)PTR__strcpy_00020348)(param_1);
  return pcVar1;
}



// ---- _strdup @ 0001ff0c ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _strdup(char *param_1)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ff0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = (char *)(*(code *)PTR__strdup_0002034c)(param_1);
  return pcVar1;
}



// ---- _strerror @ 0001ff10 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _strerror(int param_1)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ff10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = (char *)(*(code *)PTR__strerror_00020350)(param_1);
  return pcVar1;
}



// ---- _strlcpy @ 0001ff14 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _strlcpy(char *param_1,char *param_2,size_t param_3)

{
  size_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ff14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = (*(code *)PTR__strlcpy_00020354)(param_1);
  return sVar1;
}



// ---- _strlen @ 0001ff18 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t _strlen(char *param_1)

{
  size_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ff18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = (*(code *)PTR__strlen_00020358)(param_1);
  return sVar1;
}



// ---- _strncasecmp @ 0001ff1c ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _strncasecmp(char *param_1,char *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ff1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__strncasecmp_0002035c)(param_1);
  return iVar1;
}



// ---- _strncmp @ 0001ff20 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _strncmp(char *param_1,char *param_2,size_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ff20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__strncmp_00020360)(param_1);
  return iVar1;
}



// ---- _strncpy @ 0001ff24 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _strncpy(char *param_1,char *param_2,size_t param_3)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ff24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = (char *)(*(code *)PTR__strncpy_00020364)(param_1);
  return pcVar1;
}



// ---- _strnstr @ 0001ff28 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _strnstr(char *param_1,char *param_2,size_t param_3)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ff28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = (char *)(*(code *)PTR__strnstr_00020368)(param_1);
  return pcVar1;
}



// ---- _strrchr @ 0001ff2c ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _strrchr(char *param_1,int param_2)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ff2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = (char *)(*(code *)PTR__strrchr_0002036c)(param_1);
  return pcVar1;
}



// ---- _strsignal @ 0001ff30 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _strsignal(int sig)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ff30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = (char *)(*(code *)PTR__strsignal_00020370)(sig);
  return pcVar1;
}



// ---- _strtol @ 0001ff34 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long _strtol(char *param_1,char **param_2,int param_3)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ff34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = (*(code *)PTR__strtol_00020374)(param_1);
  return lVar1;
}



// ---- _strtoll @ 0001ff38 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

longlong _strtoll(char *param_1,char **param_2,int param_3)

{
  longlong lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ff38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = (*(code *)PTR__strtoll_00020378)(param_1);
  return lVar1;
}



// ---- _sync @ 0001ff3c ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _sync(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ff3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__sync_0002037c)();
  return;
}



// ---- _syscall @ 0001ff40 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _syscall(int param_1,...)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ff40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__syscall_00020380)(param_1);
  return iVar1;
}



// ---- _sysctl @ 0001ff44 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _sysctl(int *param_1,u_int param_2,void *param_3,size_t *param_4,void *param_5,size_t param_6)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ff44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__sysctl_00020384)(param_1);
  return iVar1;
}



// ---- _sysctlbyname @ 0001ff48 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _sysctlbyname(char *param_1,void *param_2,size_t *param_3,void *param_4,size_t param_5)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ff48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__sysctlbyname_00020388)(param_1);
  return iVar1;
}



// ---- _syslog @ 0001ff4c ----

void _syslog(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ff4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__syslog_0002038c)();
  return;
}



// ---- _task_set_exception_ports @ 0001ff50 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

kern_return_t
_task_set_exception_ports
          (task_t task,exception_mask_t exception_mask,mach_port_t new_port,
          exception_behavior_t behavior,thread_state_flavor_t new_flavor)

{
  kern_return_t kVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ff50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  kVar1 = (*(code *)PTR__task_set_exception_ports_00020390)(task);
  return kVar1;
}



// ---- _task_set_special_port @ 0001ff54 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

kern_return_t _task_set_special_port(task_t task,int which_port,mach_port_t special_port)

{
  kern_return_t kVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ff54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  kVar1 = (*(code *)PTR__task_set_special_port_00020394)(task);
  return kVar1;
}



// ---- _time @ 0001ff58 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t _time(time_t *param_1)

{
  time_t tVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ff58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  tVar1 = (*(code *)PTR__time_00020398)(param_1);
  return tVar1;
}



// ---- _umask @ 0001ff5c ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

mode_t _umask(mode_t param_1)

{
  mode_t mVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ff5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  mVar1 = (*(code *)PTR__umask_0002039c)(param_1);
  return mVar1;
}



// ---- _unlink @ 0001ff60 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _unlink(char *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ff60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__unlink_000203a0)(param_1);
  return iVar1;
}



// ---- _unsetenv @ 0001ff64 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _unsetenv(char *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ff64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__unsetenv_000203a4)(param_1);
  return iVar1;
}



// ---- _uuid_clear @ 0001ff68 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _uuid_clear(uchar *uu)

{
                    /* WARNING: Could not recover jumptable at 0x0001ff68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__uuid_clear_000203a8)(uu);
  return;
}



// ---- _uuid_compare @ 0001ff6c ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _uuid_compare(uchar *uu1,uchar *uu2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ff6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__uuid_compare_000203ac)(uu1);
  return iVar1;
}



// ---- _uuid_copy @ 0001ff70 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _uuid_copy(uchar *dst,uchar *src)

{
                    /* WARNING: Could not recover jumptable at 0x0001ff70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__uuid_copy_000203b0)(dst);
  return;
}



// ---- _uuid_is_null @ 0001ff74 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _uuid_is_null(uchar *uu)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ff74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR__uuid_is_null_000203b4)(uu);
  return iVar1;
}



// ---- _uuid_unparse @ 0001ff78 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _uuid_unparse(uchar *uu,char *out)

{
                    /* WARNING: Could not recover jumptable at 0x0001ff78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__uuid_unparse_000203b8)(uu);
  return;
}



// ---- _vfork @ 0001ff7c ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pid_t _vfork(void)

{
  pid_t pVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ff7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pVar1 = (*(code *)PTR__vfork_000203bc)();
  return pVar1;
}



// ---- _vm_deallocate @ 0001ff80 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

kern_return_t _vm_deallocate(vm_map_t target_task,vm_address_t address,vm_size_t size)

{
  kern_return_t kVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ff80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  kVar1 = (*(code *)PTR__vm_deallocate_000203c0)(target_task);
  return kVar1;
}



// ---- _vproc_transaction_begin @ 0001ff84 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

vproc_transaction_t _vproc_transaction_begin(vproc_t virtual_proc)

{
  vproc_transaction_t pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ff84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (vproc_transaction_t)(*(code *)PTR__vproc_transaction_begin_000203c4)(virtual_proc);
  return pvVar1;
}



// ---- _vproc_transaction_end @ 0001ff88 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _vproc_transaction_end(vproc_t virtual_proc,vproc_transaction_t handle)

{
                    /* WARNING: Could not recover jumptable at 0x0001ff88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__vproc_transaction_end_000203c8)(virtual_proc);
  return;
}



// ---- _wait4 @ 0001ff8c ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pid_t _wait4(pid_t param_1,int *param_2,int param_3,rusage *param_4)

{
  pid_t pVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ff8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pVar1 = (*(code *)PTR__wait4_000203cc)(param_1);
  return pVar1;
}



// ---- _waitpid @ 0001ff90 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pid_t _waitpid(pid_t param_1,int *param_2,int param_3)

{
  pid_t pVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ff90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pVar1 = (*(code *)PTR__waitpid_000203d0)(param_1);
  return pVar1;
}



// ---- _write @ 0001ff94 ----

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t _write(int param_1,void *param_2,size_t param_3)

{
  ssize_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001ff94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = (*(code *)PTR__write_000203d4)(param_1);
  return sVar1;
}



// ---- _xpc_array_append_value @ 0001ff98 ----

void _xpc_array_append_value(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ff98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__xpc_array_append_value_000203d8)();
  return;
}



// ---- _xpc_array_create @ 0001ff9c ----

void _xpc_array_create(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ff9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__xpc_array_create_000203dc)();
  return;
}



// ---- _xpc_array_set_uint64 @ 0001ffa0 ----

void _xpc_array_set_uint64(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ffa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__xpc_array_set_uint64_000203e0)();
  return;
}



// ---- _xpc_bool_get_value @ 0001ffa4 ----

void _xpc_bool_get_value(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ffa4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__xpc_bool_get_value_000203e4)();
  return;
}



// ---- _xpc_copy_entitlements_for_pid @ 0001ffa8 ----

void _xpc_copy_entitlements_for_pid(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ffa8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__xpc_copy_entitlements_for_pid_000203e8)();
  return;
}



// ---- _xpc_create_from_plist @ 0001ffac ----

void _xpc_create_from_plist(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ffac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__xpc_create_from_plist_000203ec)();
  return;
}



// ---- _xpc_data_get_bytes_ptr @ 0001ffb0 ----

void _xpc_data_get_bytes_ptr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ffb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__xpc_data_get_bytes_ptr_000203f0)();
  return;
}



// ---- _xpc_data_get_length @ 0001ffb4 ----

void _xpc_data_get_length(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ffb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__xpc_data_get_length_000203f4)();
  return;
}



// ---- _xpc_dictionary_create @ 0001ffb8 ----

void _xpc_dictionary_create(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ffb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__xpc_dictionary_create_000203f8)();
  return;
}



// ---- _xpc_dictionary_create_reply @ 0001ffbc ----

void _xpc_dictionary_create_reply(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ffbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__xpc_dictionary_create_reply_000203fc)();
  return;
}



// ---- _xpc_dictionary_get_audit_token @ 0001ffc0 ----

void _xpc_dictionary_get_audit_token(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__xpc_dictionary_get_audit_token_00020400)();
  return;
}



// ---- _xpc_dictionary_get_int64 @ 0001ffc4 ----

void _xpc_dictionary_get_int64(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ffc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__xpc_dictionary_get_int64_00020404)();
  return;
}



// ---- _xpc_dictionary_get_string @ 0001ffc8 ----

void _xpc_dictionary_get_string(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ffc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__xpc_dictionary_get_string_00020408)();
  return;
}



// ---- _xpc_dictionary_get_uint64 @ 0001ffcc ----

void _xpc_dictionary_get_uint64(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ffcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__xpc_dictionary_get_uint64_0002040c)();
  return;
}



// ---- _xpc_dictionary_get_value @ 0001ffd0 ----

void _xpc_dictionary_get_value(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ffd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__xpc_dictionary_get_value_00020410)();
  return;
}



// ---- _xpc_dictionary_set_mach_recv @ 0001ffd4 ----

void _xpc_dictionary_set_mach_recv(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ffd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__xpc_dictionary_set_mach_recv_00020414)();
  return;
}



// ---- _xpc_dictionary_set_mach_send @ 0001ffd8 ----

void _xpc_dictionary_set_mach_send(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ffd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__xpc_dictionary_set_mach_send_00020418)();
  return;
}



// ---- _xpc_dictionary_set_string @ 0001ffdc ----

void _xpc_dictionary_set_string(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ffdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__xpc_dictionary_set_string_0002041c)();
  return;
}



// ---- _xpc_dictionary_set_uint64 @ 0001ffe0 ----

void _xpc_dictionary_set_uint64(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ffe0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__xpc_dictionary_set_uint64_00020420)();
  return;
}



// ---- _xpc_dictionary_set_value @ 0001ffe4 ----

void _xpc_dictionary_set_value(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ffe4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__xpc_dictionary_set_value_00020424)();
  return;
}



// ---- _xpc_get_type @ 0001ffe8 ----

void _xpc_get_type(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ffe8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__xpc_get_type_00020428)();
  return;
}



// ---- _xpc_pipe_routine_reply @ 0001ffec ----

void _xpc_pipe_routine_reply(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001ffec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__xpc_pipe_routine_reply_0002042c)();
  return;
}



// ---- _xpc_pipe_try_receive @ 0001fff0 ----

void _xpc_pipe_try_receive(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001fff0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__xpc_pipe_try_receive_00020430)();
  return;
}



// ---- _xpc_release @ 0001fff4 ----

void _xpc_release(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001fff4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__xpc_release_00020434)();
  return;
}



// ---- _xpc_retain @ 0001fff8 ----

void _xpc_retain(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001fff8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__xpc_retain_00020438)();
  return;
}



// ---- _xpc_strerror @ 0001fffc ----

void _xpc_strerror(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001fffc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__xpc_strerror_0002043c)();
  return;
}



// ---- _posix_spawn @ 00027a00 ----

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _posix_spawn(pid_t *param_1,char *param_2,posix_spawn_file_actions_t *param_3,
                posix_spawnattr_t *param_4,char **__argv,char **__envp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


