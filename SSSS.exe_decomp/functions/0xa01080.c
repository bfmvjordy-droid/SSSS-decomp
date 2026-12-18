// rea decompile_all
// name: FUN_00a01080
// address: 0xa01080
// body: available
// range: 0xa01080-0xa010d9 inclusive
// range: 0xa010e0-0xa0302d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a01080(void)

{
  undefined4 uVar1;
  double dVar2;
  double dVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  int in_ECX;
  int iVar9;
  uint uVar10;
  int *piVar11;
  uint *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  double dVar15;
  undefined8 local_130;
  uint local_128;
  uint local_124;
  undefined8 local_120;
  uint local_118;
  uint local_114;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  uint local_b0;
  uint local_ac;
  uint local_a8;
  int local_a4;
  uint local_a0 [6];
  double local_88;
  int *local_64;
  undefined8 local_60;
  int local_58;
  uint uStack_54;
  longlong local_50;
  uint local_40 [15];
  
  piVar11 = (int *)(in_ECX + 0x20);
  uVar4 = *(uint *)(in_ECX + 0x28) & 0x3fffffff;
  local_64 = piVar11;
  if (uVar4 < 6) {
    uVar5 = uVar4 * 2;
    if (uVar4 == 3 || uVar5 < 6) {
      uVar5 = 6;
    }
    FUN_009afb80(&local_108,&PTR_vftable_01b05524,piVar11,uVar5,0x40);
  }
  iVar6 = 0;
  if (0 < 6 - *(int *)(in_ECX + 0x24)) {
    do {
      iVar6 = iVar6 + 1;
    } while (iVar6 < 6 - *(int *)(in_ECX + 0x24));
  }
  *(undefined4 *)(in_ECX + 0x24) = 6;
  piVar11 = (int *)*piVar11;
  *piVar11 = 0x4000;
  local_40[5] = 0;
  piVar11[3] = 0;
  local_40[3] = 0;
  piVar11[4] = 0;
  piVar11[1] = 0;
  piVar11[2] = 0;
  piVar11[5] = 0;
  local_b0 = 0xff800001;
  local_a8 = 0xffffffff;
  local_128 = 0x7ff;
  local_124 = 0;
  local_130._0_4_ = 0xff800001;
  local_a4 = 0xffffffff;
  local_130._4_4_ = 0xffffffff;
  piVar11[4] = piVar11[4] | 0x7ff;
  piVar11[5] = piVar11[5];
  piVar11[6] = -0x7fffff;
  piVar11[7] = -1;
  FUN_009f5650(piVar11,&local_e0,0xe);
  local_114 = piVar11[4] << 0x15 | 0x1fffff;
  local_118 = 0xfffff000;
  local_120._0_4_ = 0;
  local_120._4_4_ = 0x200000;
  FUN_009fb5f0(&local_120);
  FUN_009f5390(&local_60);
  FUN_009f5a20(&local_e0,&local_60);
  uVar13 = FUN_009f6570((undefined4)local_100,local_100._4_4_,(undefined4)local_f8,local_f8._4_4_,
                        (undefined4)local_f0,local_f0._4_4_);
  local_60 = FUN_009f6570(uVar13);
  local_120._0_4_ = ~(uint)local_130 + 1;
  local_120._4_4_ = ~local_130._4_4_ + (uint)(0xfffffffe < ~(uint)local_130);
  uVar4 = (uint)((uint)local_120 == 0 && local_120._4_4_ == 0);
  local_108._0_4_ = (int)local_124 >> 0x1f & 0xf;
  local_114 = ~local_124 + (uint)CARRY4(~local_128,uVar4);
  local_118 = ~local_128 + uVar4;
  if ((uint)local_108 != 0xf) {
    local_114 = local_124;
    local_118 = local_128;
    local_120._0_4_ = (uint)local_130;
    local_120._4_4_ = local_130._4_4_;
  }
  local_128 = 0;
  local_124 = 0;
  local_130 = local_60;
  FUN_009fb860(&local_120,&local_130);
  FUN_009fba70(&local_120,&local_130);
  uVar13 = local_130;
  local_100 = (double)__aulldiv((undefined4)local_100,local_100._4_4_,local_130);
  local_f8 = (double)__aulldiv((undefined4)local_f8,local_f8._4_4_,uVar13);
  local_f0 = (double)__aulldiv((undefined4)local_f0,local_f0._4_4_,uVar13);
  local_e8 = (double)__aulldiv((undefined4)local_e8,local_e8._4_4_,uVar13);
  FUN_009f5390(&local_60);
  FUN_009f5a20(&local_100,&local_60);
  uVar4 = ~(uint)local_120 + 1;
  uVar5 = ~local_120._4_4_ + (uint)(0xfffffffe < ~(uint)local_120);
  uVar10 = (uint)(uVar4 == 0 && uVar5 == 0);
  local_108._4_4_ = ~local_114 + (uint)CARRY4(~local_118,uVar10);
  if ((uint)local_108 == 0xf) {
    local_128 = ~local_118 + uVar10;
  }
  else {
    local_108._4_4_ = local_114;
    local_128 = local_118;
    uVar4 = (uint)local_120;
    uVar5 = local_120._4_4_;
  }
  *piVar11 = (uint)local_e0 << 0xe;
  piVar11[1] = local_e0._4_4_ << 0xe | (uint)local_e0 >> 0x12;
  piVar11[3] = local_d8._4_4_ << 0xe | (uint)local_d8 >> 0x12;
  piVar11[2] = (uint)local_d8 << 0xe;
  piVar11[5] = local_d0._4_4_ << 0xe | (uint)local_d0 >> 0x12;
  piVar11[4] = (uint)local_d0 << 0xe;
  local_130._4_4_ = (uVar5 >> 0xb) << 0xb | uVar5 & 0x7ff;
  local_128 = local_128 & 0x7ff;
  local_130._0_4_ = (uVar4 >> 0xb) << 0xb | uVar4 & 0x7ff;
  local_124 = 0;
  piVar11[5] = piVar11[5];
  piVar11[4] = piVar11[4] | local_128;
  piVar11[6] = (uint)local_130;
  piVar11[7] = local_130._4_4_;
  FUN_009f5650(piVar11,&local_e0,0xe);
  local_118 = uVar4 >> 0xb | uVar5 << 0x15;
  local_120._4_4_ = uVar4 << 0x15;
  local_114 = piVar11[4] << 0x15 | uVar5 >> 0xb;
  local_120._0_4_ = 0;
  FUN_009fb5f0(&local_120);
  FUN_009f5390(&local_108);
  FUN_009f5a20(&local_e0,&local_108);
  local_120._0_4_ = ~(uint)local_130 + 1;
  local_120._4_4_ = ~local_130._4_4_ + (uint)(0xfffffffe < ~(uint)local_130);
  uVar4 = (uint)((uint)local_120 == 0 && local_120._4_4_ == 0);
  local_108._0_4_ = (int)local_124 >> 0x1f & 0xf;
  local_114 = ~local_124 + (uint)CARRY4(~local_128,uVar4);
  local_118 = ~local_128 + uVar4;
  if ((uint)local_108 != 0xf) {
    local_114 = local_124;
    local_118 = local_128;
    local_120._0_4_ = (uint)local_130;
    local_120._4_4_ = local_130._4_4_;
  }
  FUN_009f8750(&local_130);
  uVar4 = (uint)local_130;
  if ((int)local_130._4_4_ <= (int)(uint)local_130) {
    uVar4 = local_130._4_4_;
  }
  if ((int)local_128 <= (int)uVar4) {
    uVar4 = local_128;
  }
  iVar6 = FUN_009f5060();
  local_60._0_4_ = uVar4 - 0xf;
  if (iVar6 + -0x36 <= (int)(uVar4 - 0xf)) {
    local_60._0_4_ = iVar6 + -0x36;
  }
  uVar13 = __allshl();
  local_100._4_4_ = (int)((ulonglong)uVar13 >> 0x20);
  uVar14 = __allshl();
  local_f8._4_4_ = (int)((ulonglong)uVar14 >> 0x20);
  local_f0 = (double)__allshl();
  FUN_009f9820(&local_120,(uint)local_60);
  local_60._4_4_ = local_100._4_4_ << 4 | (uint)uVar13 >> 0x1c;
  uStack_54 = local_f8._4_4_ << 4 | (uint)uVar14 >> 0x1c;
  local_50 = (longlong)local_f0 << 4;
  local_60._0_4_ = (uint)uVar13 << 4;
  local_124 = local_114 << 4 | local_118 >> 0x1c;
  local_58 = (uint)uVar14 << 4;
  local_130._0_4_ =
       ((uint)local_120 & 0xfffffff) >> 0x15 | (local_120._4_4_ << 4 | (uint)local_120 >> 0x1c) << 7
  ;
  local_130._4_4_ =
       (local_118 << 4 | local_120._4_4_ >> 0x1c) << 7 | (local_120._4_4_ & 0xfffffff) >> 0x15;
  local_100 = (double)CONCAT44(local_60._4_4_,(uint)local_60) * 1.1102230246251565e-16;
  local_f8 = (double)CONCAT44(uStack_54,local_58) * 1.1102230246251565e-16;
  local_f0 = (double)((longlong)local_f0 << 4) * 1.1102230246251565e-16;
  local_88 = (double)CONCAT44(local_130._4_4_,(uint)local_130) * 3.725290298461914e-09;
  if (((uint)local_108 & 8) != 0) {
    local_88 = -local_88;
  }
  puVar7 = (uint *)FUN_009f5410(&local_108);
  uVar4 = *puVar7;
  dVar15 = local_100;
  if ((uVar4 & 1) != 0) {
    dVar15 = -local_100;
  }
  dVar2 = local_f8;
  if ((uVar4 & 2) != 0) {
    dVar2 = -local_f8;
  }
  dVar3 = local_f0;
  if ((uVar4 & 4) != 0) {
    dVar3 = -local_f0;
  }
  *(double *)(piVar11 + 8) = dVar15;
  *(double *)(piVar11 + 10) = dVar2;
  *(double *)(piVar11 + 0xc) = dVar3;
  *(double *)(piVar11 + 0xe) = local_88;
  iVar6 = *local_64;
  piVar11 = (int *)(iVar6 + 0x40);
  *piVar11 = -0x4000;
  local_40[5] = 0;
  *(undefined4 *)(iVar6 + 0x4c) = 0;
  local_b0 = 0;
  local_a8 = 0;
  local_40[3] = 0;
  local_a4 = 0;
  *(undefined4 *)(iVar6 + 0x50) = 0;
  *(undefined4 *)(iVar6 + 0x44) = 0xffffffff;
  *(undefined4 *)(iVar6 + 0x48) = 0;
  *(undefined4 *)(iVar6 + 0x54) = 0;
  local_128 = 0;
  local_124 = 0;
  *(undefined4 *)(iVar6 + 0x54) = *(undefined4 *)(iVar6 + 0x54);
  local_130._0_4_ = 0;
  local_130._4_4_ = 0;
  *(undefined4 *)(iVar6 + 0x50) = *(undefined4 *)(iVar6 + 0x50);
  *(undefined4 *)(iVar6 + 0x58) = 0;
  *(undefined4 *)(iVar6 + 0x5c) = 0;
  FUN_009f5650(piVar11,&local_e0,0xe);
  local_114 = *(int *)(iVar6 + 0x50) << 0x15;
  local_118 = 0;
  local_120._4_4_ = 0;
  local_120._0_4_ = 0;
  FUN_009fb5f0(&local_120);
  FUN_009f5390(&local_108);
  FUN_009f5a20(&local_e0,&local_108);
  uVar13 = FUN_009f6570((undefined4)local_100,local_100._4_4_,(undefined4)local_f8,local_f8._4_4_,
                        (undefined4)local_f0,local_f0._4_4_);
  local_108 = FUN_009f6570(uVar13);
  local_120._0_4_ = ~(uint)local_130 + 1;
  local_120._4_4_ = ~local_130._4_4_ + (uint)(0xfffffffe < ~(uint)local_130);
  uVar4 = (uint)((uint)local_120 == 0 && local_120._4_4_ == 0);
  local_60._0_4_ = (int)local_124 >> 0x1f & 0xf;
  local_114 = ~local_124 + (uint)CARRY4(~local_128,uVar4);
  local_118 = ~local_128 + uVar4;
  if ((uint)local_60 != 0xf) {
    local_114 = local_124;
    local_118 = local_128;
    local_120._0_4_ = (uint)local_130;
    local_120._4_4_ = local_130._4_4_;
  }
  local_128 = 0;
  local_124 = 0;
  local_130 = local_108;
  FUN_009fb860(&local_120,&local_130);
  FUN_009fba70(&local_120,&local_130);
  uVar13 = local_130;
  local_100 = (double)__aulldiv((undefined4)local_100,local_100._4_4_,local_130);
  local_f8 = (double)__aulldiv((undefined4)local_f8,local_f8._4_4_,uVar13);
  local_f0 = (double)__aulldiv((undefined4)local_f0,local_f0._4_4_,uVar13);
  dVar15 = (double)__aulldiv(local_e8,uVar13);
  local_e8 = dVar15;
  FUN_009f5390(&local_108);
  FUN_009f5a20(&local_100,&local_108);
  uVar4 = ~(uint)local_120 + 1;
  uVar5 = ~local_120._4_4_ + (uint)(0xfffffffe < ~(uint)local_120);
  uVar10 = (uint)(uVar4 == 0 && uVar5 == 0);
  local_108._4_4_ = ~local_114 + (uint)CARRY4(~local_118,uVar10);
  if ((uint)local_60 == 0xf) {
    local_128 = ~local_118 + uVar10;
  }
  else {
    local_108._4_4_ = local_114;
    local_128 = local_118;
    uVar4 = (uint)local_120;
    uVar5 = local_120._4_4_;
  }
  *piVar11 = (uint)local_e0 << 0xe;
  *(uint *)(iVar6 + 0x44) = local_e0._4_4_ << 0xe | (uint)local_e0 >> 0x12;
  *(uint *)(iVar6 + 0x4c) = local_d8._4_4_ << 0xe | (uint)local_d8 >> 0x12;
  *(uint *)(iVar6 + 0x48) = (uint)local_d8 << 0xe;
  *(uint *)(iVar6 + 0x54) = local_d0._4_4_ << 0xe | (uint)local_d0 >> 0x12;
  *(uint *)(iVar6 + 0x50) = (uint)local_d0 << 0xe;
  local_130._4_4_ = (uVar5 >> 0xb) << 0xb | uVar5 & 0x7ff;
  local_128 = local_128 & 0x7ff;
  local_130._0_4_ = (uVar4 >> 0xb) << 0xb | uVar4 & 0x7ff;
  local_124 = 0;
  *(undefined4 *)(iVar6 + 0x54) = *(undefined4 *)(iVar6 + 0x54);
  *(uint *)(iVar6 + 0x50) = *(uint *)(iVar6 + 0x50) | local_128;
  *(uint *)(iVar6 + 0x58) = (uint)local_130;
  *(uint *)(iVar6 + 0x5c) = local_130._4_4_;
  FUN_009f5650(piVar11,local_a0,0xe);
  local_128 = uVar4 >> 0xb | uVar5 << 0x15;
  local_130._4_4_ = uVar4 << 0x15;
  local_124 = *(int *)(iVar6 + 0x50) << 0x15 | uVar5 >> 0xb;
  local_130._0_4_ = 0;
  FUN_009fb5f0(&local_130);
  FUN_009f5390(&local_108);
  FUN_009f5a20(local_a0,&local_108);
  FUN_009f5c60(&local_60);
  FUN_009f8750(&local_120);
  uVar4 = (uint)local_120;
  if ((int)local_120._4_4_ <= (int)(uint)local_120) {
    uVar4 = local_120._4_4_;
  }
  if ((int)local_118 <= (int)uVar4) {
    uVar4 = local_118;
  }
  iVar8 = FUN_009f5060();
  iVar9 = uVar4 - 0xf;
  if (iVar8 + -0x36 <= (int)(uVar4 - 0xf)) {
    iVar9 = iVar8 + -0x36;
  }
  FUN_009f5590(&local_100,iVar9);
  FUN_009f9820(&local_130,iVar9);
  FUN_009f3ad0(&local_100);
  FUN_009f7000(&local_e0,0);
  local_120._4_4_ = local_130._4_4_ << 4 | (uint)local_130 >> 0x1c;
  local_114 = local_124 << 4 | local_128 >> 0x1c;
  local_c8 = (double)CONCAT44((local_128 << 4 | local_130._4_4_ >> 0x1c) << 7 |
                              (local_130._4_4_ & 0xfffffff) >> 0x15,
                              ((uint)local_130 & 0xfffffff) >> 0x15 | local_120._4_4_ << 7);
  FUN_009f59d0(&local_100);
  local_100 = local_100 * 1.1102230246251565e-16;
  local_f8 = local_f8 * 1.1102230246251565e-16;
  local_f0 = local_f0 * 1.1102230246251565e-16;
  local_c8 = local_e8 * 3.725290298461914e-09;
  if (((int)uStack_54 >> 0x1f & 8U) != 0) {
    local_c8 = -local_c8;
  }
  puVar7 = (uint *)FUN_009f5410(&local_108);
  uVar4 = *puVar7;
  dVar15 = local_100;
  if ((uVar4 & 1) != 0) {
    dVar15 = -local_100;
  }
  dVar2 = local_f8;
  if ((uVar4 & 2) != 0) {
    dVar2 = -local_f8;
  }
  dVar3 = local_f0;
  if ((uVar4 & 4) != 0) {
    dVar3 = -local_f0;
  }
  iVar9 = *local_64;
  *(double *)(iVar6 + 0x60) = dVar15;
  *(double *)(iVar6 + 0x68) = dVar2;
  local_ac = 0xffffffff;
  *(double *)(iVar6 + 0x70) = dVar3;
  local_a8 = 0xffffffff;
  local_a4 = 0xffffffff;
  *(double *)(iVar6 + 0x78) = local_c8;
  local_40[0] = 0;
  local_40[1] = 0;
  local_40[3] = 0;
  local_40[4] = 0;
  local_40[5] = 0;
  local_40[6] = 0;
  local_40[7] = 0;
  local_40[2] = 1;
  puVar7 = local_40;
  puVar12 = local_a0;
  for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar12 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar12 = puVar12 + 1;
  }
  local_88 = 0.0;
  local_b0 = 0xff800001;
  FUN_009f3a70(local_a0);
  local_130._4_4_ = local_ac;
  local_130._0_4_ = local_b0;
  local_124 = 0;
  local_128 = local_a8 & 0x7ff;
  local_114 = *(undefined4 *)(iVar9 + 0x94);
  uVar4 = local_b0 | *(uint *)(iVar9 + 0x98);
  uVar5 = local_ac | *(uint *)(iVar9 + 0x9c);
  *(uint *)(iVar9 + 0x90) = *(uint *)(iVar9 + 0x90) | local_128;
  *(uint *)(iVar9 + 0x94) = local_114;
  *(uint *)(iVar9 + 0x98) = uVar4;
  *(uint *)(iVar9 + 0x9c) = uVar5;
  FUN_009f5650(iVar9 + 0x80,local_a0,0xe);
  local_128 = uVar4 >> 0xb | uVar5 << 0x15;
  local_124 = uVar5 >> 0xb | *(int *)(iVar9 + 0x90) << 0x15;
  local_130._4_4_ = uVar4 << 0x15;
  local_130._0_4_ = 0;
  FUN_009fb5f0(&local_130);
  FUN_009f5390(&local_108);
  FUN_009f5a20(local_a0,&local_108);
  FUN_009f5c60(&local_60);
  uVar13 = FUN_009f6570((undefined4)local_100,local_100._4_4_,(undefined4)local_f8,local_f8._4_4_,
                        (undefined4)local_f0,local_f0._4_4_);
  local_130 = FUN_009f6570(uVar13);
  local_128 = 0;
  local_124 = 0;
  FUN_009fb860(&local_120,&local_130);
  FUN_009fba70(&local_120,&local_130);
  local_c8 = (double)local_130;
  local_e0 = local_130;
  local_d8 = local_130;
  local_d0 = local_130;
  FUN_009f5950(&local_100,&local_e0);
  FUN_009f5390(&local_108);
  FUN_009f5a20(&local_100,&local_108);
  local_108._0_4_ = (int)uStack_54 >> 0x1f & 0xf;
  FUN_009f5bd0(&local_120,&local_108);
  puVar7 = (uint *)&local_e0;
  puVar12 = local_a0;
  for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar12 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar12 = puVar12 + 1;
  }
  local_88 = 0.0;
  FUN_009f3a70(local_a0);
  local_120._0_4_ = *(uint *)(iVar9 + 0x98);
  local_120._4_4_ = *(uint *)(iVar9 + 0x9c);
  uVar4 = (uint)local_130 | (uint)local_120;
  local_128 = local_128 & 0x7ff;
  local_124 = 0;
  uVar5 = local_130._4_4_ | local_120._4_4_;
  *(uint *)(iVar9 + 0x90) = *(uint *)(iVar9 + 0x90) | local_128;
  *(undefined4 *)(iVar9 + 0x94) = *(undefined4 *)(iVar9 + 0x94);
  *(uint *)(iVar9 + 0x98) = uVar4;
  *(uint *)(iVar9 + 0x9c) = uVar5;
  FUN_009f5650(iVar9 + 0x80,local_a0,0xe);
  local_128 = uVar4 >> 0xb | uVar5 << 0x15;
  local_124 = uVar5 >> 0xb | *(int *)(iVar9 + 0x90) << 0x15;
  local_130._4_4_ = uVar4 << 0x15;
  local_130._0_4_ = 0;
  FUN_009fb5f0(&local_130);
  FUN_009f5390(&local_108);
  FUN_009f5a20(local_a0,&local_108);
  FUN_009f5c60(&local_60);
  FUN_009f8750(&local_120);
  uVar4 = (uint)local_120;
  if ((int)local_120._4_4_ <= (int)(uint)local_120) {
    uVar4 = local_120._4_4_;
  }
  if ((int)local_118 <= (int)uVar4) {
    uVar4 = local_118;
  }
  iVar8 = FUN_009f5060();
  iVar6 = uVar4 - 0xf;
  if (iVar8 + -0x36 <= (int)(uVar4 - 0xf)) {
    iVar6 = iVar8 + -0x36;
  }
  FUN_009f5590(&local_100,iVar6);
  FUN_009f9820(&local_130,iVar6);
  FUN_009f3ad0(&local_100);
  FUN_009f7000(&local_e0,0);
  local_120._4_4_ = local_130._4_4_ << 4 | (uint)local_130 >> 0x1c;
  local_114 = local_124 << 4 | local_128 >> 0x1c;
  local_c8 = (double)CONCAT44((local_128 << 4 | local_130._4_4_ >> 0x1c) << 7 |
                              (local_130._4_4_ & 0xfffffff) >> 0x15,
                              ((uint)local_130 & 0xfffffff) >> 0x15 | local_120._4_4_ << 7);
  FUN_009f59d0(&local_100);
  local_100 = local_100 * 1.1102230246251565e-16;
  local_f8 = local_f8 * 1.1102230246251565e-16;
  local_f0 = local_f0 * 1.1102230246251565e-16;
  local_c8 = local_e8 * 3.725290298461914e-09;
  if (((int)uStack_54 >> 0x1f & 8U) != 0) {
    local_c8 = -local_c8;
  }
  puVar7 = (uint *)FUN_009f5410(&local_108);
  uVar4 = *puVar7;
  dVar15 = local_100;
  if ((uVar4 & 1) != 0) {
    dVar15 = -local_100;
  }
  dVar2 = local_f8;
  if ((uVar4 & 2) != 0) {
    dVar2 = -local_f8;
  }
  dVar3 = local_f0;
  if ((uVar4 & 4) != 0) {
    dVar3 = -local_f0;
  }
  *(double *)(iVar9 + 0xa0) = dVar15;
  local_40[2] = 0xffffffff;
  *(double *)(iVar9 + 0xa8) = dVar2;
  local_40[3] = 0xffffffff;
  *(double *)(iVar9 + 0xb0) = dVar3;
  local_40[0] = 0;
  local_40[1] = 0;
  *(double *)(iVar9 + 0xb8) = local_c8;
  iVar6 = *local_64;
  local_40[4] = 0;
  local_40[5] = 0;
  local_40[6] = 0;
  local_40[7] = 0;
  puVar7 = local_40;
  puVar12 = local_a0;
  for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar12 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar12 = puVar12 + 1;
  }
  local_b0 = 0;
  local_ac = 0;
  local_a8 = 0;
  local_a4 = 0;
  local_88 = 0.0;
  FUN_009f3a70(local_a0);
  FUN_009f6510(&local_b0);
  uVar4 = local_114 << 0xb;
  uVar10 = local_114 >> 0x15;
  local_130._0_4_ = *(uint *)(iVar6 + 0xd8);
  local_120._0_4_ = local_118 << 0xb | local_120._4_4_ >> 0x15;
  local_130._4_4_ = *(uint *)(iVar6 + 0xdc);
  uVar5 = (uint)local_120 | (uint)local_130;
  local_114 = 0;
  uVar1 = *(undefined4 *)(iVar6 + 0xd4);
  *(uint *)(iVar6 + 0xd0) = *(uint *)(iVar6 + 0xd0) | uVar10;
  local_120._4_4_ = uVar4 | local_118 >> 0x15 | local_130._4_4_;
  *(undefined4 *)(iVar6 + 0xd4) = uVar1;
  *(uint *)(iVar6 + 0xd8) = uVar5;
  *(uint *)(iVar6 + 0xdc) = local_120._4_4_;
  local_118 = uVar10;
  FUN_009f5650(iVar6 + 0xc0,local_a0,0xe);
  local_128 = *(undefined4 *)(iVar6 + 0xd0);
  local_130._4_4_ = local_120._4_4_;
  local_130._0_4_ = uVar5;
  local_124 = uVar1;
  FUN_009f6510(&local_130);
  FUN_009fb5f0(&local_130);
  FUN_009f5390(&local_108);
  FUN_009f5a20(local_a0,&local_108);
  FUN_009f5c60(&local_60);
  uVar13 = FUN_009f6570((undefined4)local_100,local_100._4_4_,(undefined4)local_f8,local_f8._4_4_,
                        (undefined4)local_f0,local_f0._4_4_);
  local_130 = FUN_009f6570(uVar13);
  local_128 = 0;
  local_124 = 0;
  FUN_009fb860(&local_120,&local_130);
  FUN_009fba70(&local_120,&local_130);
  local_c8 = (double)local_130;
  local_e0 = local_130;
  local_d8 = local_130;
  local_d0 = local_130;
  FUN_009f5950(&local_100,&local_e0);
  FUN_009f5390(&local_108);
  FUN_009f5a20(&local_100,&local_108);
  local_108._0_4_ = (int)uStack_54 >> 0x1f & 0xf;
  FUN_009f5bd0(&local_120,&local_108);
  puVar7 = (uint *)&local_e0;
  puVar12 = local_a0;
  for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar12 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar12 = puVar12 + 1;
  }
  local_88 = 0.0;
  FUN_009f3a70(local_a0);
  FUN_009f6510(&local_60);
  FUN_009fa1f0(&local_130);
  uVar4 = (uint)local_130 | *(uint *)(iVar6 + 0xd8);
  uVar5 = local_130._4_4_ | *(uint *)(iVar6 + 0xdc);
  *(uint *)(iVar6 + 0xd0) = local_128 | *(uint *)(iVar6 + 0xd0);
  *(uint *)(iVar6 + 0xd4) = local_124 | *(uint *)(iVar6 + 0xd4);
  *(uint *)(iVar6 + 0xd8) = uVar4;
  *(uint *)(iVar6 + 0xdc) = uVar5;
  FUN_009f5650(iVar6 + 0xc0,local_a0,0xe);
  local_128 = *(uint *)(iVar6 + 0xd0);
  local_124 = *(uint *)(iVar6 + 0xd4);
  local_130._0_4_ = uVar4;
  local_130._4_4_ = uVar5;
  FUN_009f6510(&local_130);
  FUN_009fb5f0(&local_130);
  FUN_009f5390(&local_108);
  FUN_009f5a20(local_a0,&local_108);
  FUN_009f5c60(&local_60);
  FUN_009f8750(&local_120);
  uVar4 = (uint)local_120;
  if ((int)local_120._4_4_ <= (int)(uint)local_120) {
    uVar4 = local_120._4_4_;
  }
  if ((int)local_118 <= (int)uVar4) {
    uVar4 = local_118;
  }
  iVar8 = FUN_009f5060();
  iVar9 = uVar4 - 0xf;
  if (iVar8 + -0x36 <= (int)(uVar4 - 0xf)) {
    iVar9 = iVar8 + -0x36;
  }
  FUN_009f5590(&local_100,iVar9);
  FUN_009f9820(&local_130,iVar9);
  FUN_009f3ad0(&local_100);
  FUN_009f7000(&local_e0,0);
  local_120._4_4_ = local_130._4_4_ << 4 | (uint)local_130 >> 0x1c;
  local_114 = local_124 << 4 | local_128 >> 0x1c;
  local_c8 = (double)CONCAT44((local_128 << 4 | local_130._4_4_ >> 0x1c) << 7 |
                              (local_130._4_4_ & 0xfffffff) >> 0x15,
                              ((uint)local_130 & 0xfffffff) >> 0x15 | local_120._4_4_ << 7);
  FUN_009f59d0(&local_100);
  local_100 = local_100 * 1.1102230246251565e-16;
  local_f8 = local_f8 * 1.1102230246251565e-16;
  local_f0 = local_f0 * 1.1102230246251565e-16;
  local_c8 = local_e8 * 3.725290298461914e-09;
  if (((int)uStack_54 >> 0x1f & 8U) != 0) {
    local_c8 = -local_c8;
  }
  puVar7 = (uint *)FUN_009f5410(&local_108);
  uVar4 = *puVar7;
  dVar15 = local_100;
  if ((uVar4 & 1) != 0) {
    dVar15 = -local_100;
  }
  dVar2 = local_f8;
  if ((uVar4 & 2) != 0) {
    dVar2 = -local_f8;
  }
  dVar3 = local_f0;
  if ((uVar4 & 4) != 0) {
    dVar3 = -local_f0;
  }
  *(double *)(iVar6 + 0xe0) = dVar15;
  *(double *)(iVar6 + 0xe8) = dVar2;
  local_ac = 0xffffffff;
  local_a8 = 0xffffffff;
  *(double *)(iVar6 + 0xf0) = dVar3;
  local_a4 = 0xffffffff;
  local_40[0] = 0;
  *(double *)(iVar6 + 0xf8) = local_c8;
  iVar6 = *local_64;
  local_40[1] = 0;
  local_40[2] = 0;
  local_40[3] = 0;
  local_40[5] = 0;
  local_40[6] = 0;
  local_40[7] = 0;
  local_40[4] = 1;
  puVar7 = local_40;
  puVar12 = local_a0;
  for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar12 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar12 = puVar12 + 1;
  }
  local_88 = 0.0;
  local_b0 = 0xff800001;
  FUN_009f3a70(local_a0);
  FUN_009f6510(&local_b0);
  FUN_009fa1f0(&local_130);
  uVar4 = (uint)local_130 | *(uint *)(iVar6 + 0x118);
  uVar5 = local_130._4_4_ | *(uint *)(iVar6 + 0x11c);
  *(uint *)(iVar6 + 0x110) = local_128 | *(uint *)(iVar6 + 0x110);
  *(uint *)(iVar6 + 0x114) = local_124 | *(uint *)(iVar6 + 0x114);
  *(uint *)(iVar6 + 0x118) = uVar4;
  *(uint *)(iVar6 + 0x11c) = uVar5;
  FUN_009f5650(iVar6 + 0x100,local_a0,0xe);
  local_128 = *(uint *)(iVar6 + 0x110);
  local_124 = *(uint *)(iVar6 + 0x114);
  local_130._0_4_ = uVar4;
  local_130._4_4_ = uVar5;
  FUN_009f6510(&local_130);
  FUN_009fb5f0(&local_130);
  FUN_009f5390(&local_108);
  FUN_009f5a20(local_a0,&local_108);
  FUN_009f5c60(&local_60);
  uVar13 = FUN_009f6570((undefined4)local_100,local_100._4_4_,(undefined4)local_f8,local_f8._4_4_,
                        (undefined4)local_f0,local_f0._4_4_);
  local_120 = FUN_009f6570(uVar13);
  local_118 = 0;
  local_114 = 0;
  FUN_009fb860(&local_130,&local_120);
  FUN_009fba70(&local_130,&local_120);
  local_d0._4_4_ = local_114;
  local_d0._0_4_ = local_118;
  local_c8 = (double)local_120;
  FUN_009f5850(&local_e0);
  FUN_009f5950(&local_100,&local_e0);
  FUN_009f5390(&local_108);
  FUN_009f5a20(&local_100,&local_108);
  local_108._0_4_ = (int)uStack_54 >> 0x1f & 0xf;
  FUN_009f5bd0(&local_130,&local_108);
  puVar7 = (uint *)&local_e0;
  puVar12 = local_a0;
  for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar12 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar12 = puVar12 + 1;
  }
  local_88 = 0.0;
  FUN_009f3a70(local_a0);
  FUN_009f6510(&local_120);
  FUN_009fa1f0(&local_130);
  uVar4 = (uint)local_130 | *(uint *)(iVar6 + 0x118);
  uVar5 = local_130._4_4_ | *(uint *)(iVar6 + 0x11c);
  *(uint *)(iVar6 + 0x110) = local_128 | *(uint *)(iVar6 + 0x110);
  *(uint *)(iVar6 + 0x114) = local_124 | *(uint *)(iVar6 + 0x114);
  *(uint *)(iVar6 + 0x118) = uVar4;
  *(uint *)(iVar6 + 0x11c) = uVar5;
  FUN_009f5650(iVar6 + 0x100,local_a0,0xe);
  local_128 = *(uint *)(iVar6 + 0x110);
  local_124 = *(int *)(iVar6 + 0x114);
  local_130._0_4_ = uVar4;
  local_130._4_4_ = uVar5;
  FUN_009f6510(&local_130);
  FUN_009fb5f0(&local_130);
  FUN_009f5390(&local_108);
  FUN_009f5a20(local_a0,&local_108);
  FUN_009f5c60(&local_60);
  FUN_009f8750(&local_120);
  uVar4 = (uint)local_120;
  if ((int)local_120._4_4_ <= (int)(uint)local_120) {
    uVar4 = local_120._4_4_;
  }
  if ((int)local_118 <= (int)uVar4) {
    uVar4 = local_118;
  }
  iVar8 = FUN_009f5060();
  iVar9 = uVar4 + -0xf;
  if (iVar8 + -0x36 <= (int)(uVar4 + -0xf)) {
    iVar9 = iVar8 + -0x36;
  }
  FUN_009f5590(&local_100,iVar9);
  FUN_009f9820(&local_130,iVar9);
  FUN_009f3ad0(&local_100);
  FUN_009f8830(&local_e0);
  local_120._4_4_ = local_130._4_4_ << 4 | (uint)local_130 >> 0x1c;
  local_124 = local_124 << 4 | local_128 >> 0x1c;
  local_130._0_4_ = (uint)local_130 << 4;
  local_128 = local_128 << 4 | local_130._4_4_ >> 0x1c;
  local_130._4_4_ = local_120._4_4_;
  FUN_009fa230(&local_130);
  local_c8 = (double)CONCAT44(local_130._4_4_,(uint)local_130);
  FUN_009f59d0(&local_100);
  local_100 = local_100 * 1.1102230246251565e-16;
  local_f8 = local_f8 * 1.1102230246251565e-16;
  local_f0 = local_f0 * 1.1102230246251565e-16;
  local_c8 = local_e8 * 3.725290298461914e-09;
  if (((int)uStack_54 >> 0x1f & 8U) != 0) {
    local_c8 = -local_c8;
  }
  puVar7 = (uint *)FUN_009f5410(&local_108);
  uVar4 = *puVar7;
  dVar15 = local_100;
  if ((uVar4 & 1) != 0) {
    dVar15 = -local_100;
  }
  dVar2 = local_f8;
  if ((uVar4 & 2) != 0) {
    dVar2 = -local_f8;
  }
  dVar3 = local_f0;
  if ((uVar4 & 4) != 0) {
    dVar3 = -local_f0;
  }
  *(double *)(iVar6 + 0x120) = dVar15;
  *(double *)(iVar6 + 0x128) = dVar2;
  *(double *)(iVar6 + 0x130) = dVar3;
  *(double *)(iVar6 + 0x138) = local_c8;
  FUN_009f5330(0,0,0,0,0xffffffff,0xffffffff,0,0);
  iVar6 = *local_64;
  local_b0 = 0;
  local_ac = 0;
  local_a8 = 0;
  local_a4 = 0;
  puVar7 = local_40;
  puVar12 = local_a0;
  for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar12 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar12 = puVar12 + 1;
  }
  local_88 = 0.0;
  FUN_009f3a70(local_a0);
  FUN_009f6510(&local_b0);
  FUN_009fa1f0(&local_130);
  uVar4 = (uint)local_130 | *(uint *)(iVar6 + 0x158);
  uVar5 = local_130._4_4_ | *(uint *)(iVar6 + 0x15c);
  *(uint *)(iVar6 + 0x150) = local_128 | *(uint *)(iVar6 + 0x150);
  *(uint *)(iVar6 + 0x154) = local_124 | *(uint *)(iVar6 + 0x154);
  *(uint *)(iVar6 + 0x158) = uVar4;
  *(uint *)(iVar6 + 0x15c) = uVar5;
  FUN_009f5650(iVar6 + 0x140,local_a0,0xe);
  local_128 = *(uint *)(iVar6 + 0x150);
  local_124 = *(uint *)(iVar6 + 0x154);
  local_130._0_4_ = uVar4;
  local_130._4_4_ = uVar5;
  FUN_009f6510(&local_130);
  FUN_009fb5f0(&local_130);
  FUN_009f5390(&local_108);
  FUN_009f5a20(local_a0,&local_108);
  FUN_009f5c60(&local_b0);
  uVar13 = FUN_009f6570((undefined4)local_100,local_100._4_4_,(undefined4)local_f8,local_f8._4_4_,
                        (undefined4)local_f0,local_f0._4_4_);
  local_120 = FUN_009f6570(uVar13);
  local_118 = 0;
  local_114 = 0;
  FUN_009fb860(&local_130,&local_120);
  FUN_009fba70(&local_130,&local_120);
  local_d0._4_4_ = local_114;
  local_d0._0_4_ = local_118;
  local_c8 = (double)local_120;
  FUN_009f5850(&local_e0);
  FUN_009f5950(&local_100,&local_e0);
  FUN_009f5390(&local_108);
  FUN_009f5a20(&local_100,&local_108);
  local_108._0_4_ = local_a4 >> 0x1f & 0xf;
  FUN_009f5bd0(&local_130,&local_108);
  puVar7 = (uint *)&local_e0;
  puVar12 = local_a0;
  for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar12 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar12 = puVar12 + 1;
  }
  local_88 = 0.0;
  FUN_009f3a70(local_a0);
  FUN_009f6510(&local_120);
  FUN_009fa1f0(&local_130);
  uVar4 = (uint)local_130 | *(uint *)(iVar6 + 0x158);
  uVar5 = local_130._4_4_ | *(uint *)(iVar6 + 0x15c);
  *(uint *)(iVar6 + 0x150) = local_128 | *(uint *)(iVar6 + 0x150);
  *(uint *)(iVar6 + 0x154) = local_124 | *(uint *)(iVar6 + 0x154);
  *(uint *)(iVar6 + 0x158) = uVar4;
  *(uint *)(iVar6 + 0x15c) = uVar5;
  FUN_009f5650(iVar6 + 0x140,local_a0,0xe);
  local_128 = *(uint *)(iVar6 + 0x150);
  local_124 = *(int *)(iVar6 + 0x154);
  local_130._0_4_ = uVar4;
  local_130._4_4_ = uVar5;
  FUN_009f6510(&local_130);
  FUN_009fb5f0(&local_130);
  FUN_009f5390(&local_108);
  FUN_009f5a20(local_a0,&local_108);
  FUN_009f5c60(&local_b0);
  FUN_009f8750(&local_120);
  uVar4 = (uint)local_120;
  if ((int)local_120._4_4_ <= (int)(uint)local_120) {
    uVar4 = local_120._4_4_;
  }
  if ((int)local_118 <= (int)uVar4) {
    uVar4 = local_118;
  }
  iVar8 = FUN_009f5060();
  iVar9 = uVar4 + -0xf;
  if (iVar8 + -0x36 <= (int)(uVar4 + -0xf)) {
    iVar9 = iVar8 + -0x36;
  }
  FUN_009f5590(&local_100,iVar9);
  FUN_009f9820(&local_130,iVar9);
  FUN_009f3ad0(&local_100);
  FUN_009f8830(&local_e0);
  local_120._4_4_ = local_130._4_4_ << 4 | (uint)local_130 >> 0x1c;
  local_124 = local_124 << 4 | local_128 >> 0x1c;
  local_130._0_4_ = (uint)local_130 << 4;
  local_128 = local_128 << 4 | local_130._4_4_ >> 0x1c;
  local_130._4_4_ = local_120._4_4_;
  FUN_009fa230(&local_130);
  local_c8 = (double)CONCAT44(local_130._4_4_,(uint)local_130);
  FUN_009f59d0(&local_100);
  local_100 = local_100 * 1.1102230246251565e-16;
  local_f8 = local_f8 * 1.1102230246251565e-16;
  local_f0 = local_f0 * 1.1102230246251565e-16;
  local_c8 = local_e8 * 3.725290298461914e-09;
  if ((local_a4 >> 0x1f & 8U) != 0) {
    local_c8 = -local_c8;
  }
  puVar7 = (uint *)FUN_009f5410(&local_108);
  uVar4 = *puVar7;
  if ((uVar4 & 1) != 0) {
    local_100 = -local_100;
  }
  if ((uVar4 & 2) != 0) {
    local_f8 = -local_f8;
  }
  if ((uVar4 & 4) != 0) {
    local_f0 = -local_f0;
  }
  *(double *)(iVar6 + 0x160) = local_100;
  *(double *)(iVar6 + 0x168) = local_f8;
  *(double *)(iVar6 + 0x170) = local_f0;
  *(double *)(iVar6 + 0x178) = local_c8;
  return;
}

