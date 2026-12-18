// rea decompile_all
// name: FUN_009fd100
// address: 0x9fd100
// body: available
// range: 0x9fd100-0x9fd76e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009fd100(undefined4 *param_1,uint *param_2,char param_3)

{
  uint uVar1;
  uint *puVar2;
  int *in_ECX;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  longlong lVar10;
  undefined8 local_b0;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  undefined8 local_90;
  uint local_88;
  uint local_84;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined1 local_40 [60];
  
  puVar5 = &local_60;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined4 *)puVar5 = *param_1;
    param_1 = param_1 + 1;
    puVar5 = (undefined8 *)((int)puVar5 + 4);
  }
  *in_ECX = (uint)local_60 << 0xe;
  in_ECX[1] = local_60._4_4_ << 0xe | (uint)local_60 >> 0x12;
  in_ECX[2] = (uint)local_58 << 0xe;
  in_ECX[3] = local_58._4_4_ << 0xe | (uint)local_58 >> 0x12;
  in_ECX[4] = (uint)local_50 << 0xe;
  in_ECX[5] = local_50._4_4_ << 0xe | (uint)local_50 >> 0x12;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  uVar7 = *param_2;
  uVar6 = param_2[1];
  local_b0._0_4_ = 0;
  local_88 = uVar7;
  uVar8 = __allshl();
  uVar4 = (uint)((ulonglong)uVar8 >> 0x20);
  uVar1 = (uint)uVar8 | local_88 >> 0xb | uVar6 << 0x15;
  uVar6 = uVar6 >> 0xb;
  local_b0._4_4_ = (uVar4 | uVar6) << 0xb | uVar1 >> 0x15;
  local_b0._0_4_ = uVar1 << 0xb | uVar7 & 0x7ff;
  local_a8 = uVar4 >> 0x15;
  local_a4 = 0;
  local_94 = in_ECX[5];
  in_ECX[4] = in_ECX[4] | local_a8;
  in_ECX[5] = local_94;
  in_ECX[6] = (uint)local_b0;
  in_ECX[7] = local_b0._4_4_;
  if (param_3 != '\0') {
    FUN_009f5650();
    local_98 = uVar1 & 0x1fffff | (uVar1 >> 0x15) << 0x15;
    local_9c = uVar7 << 0x15;
    local_94 = in_ECX[4] << 0x15 | uVar4 & 0x1fffff | uVar6;
    local_a0 = 0;
    FUN_009fb5f0(&local_a0);
    FUN_009f5390(&local_90);
    FUN_009f5a20(&local_60,&local_90);
    uVar8 = FUN_009f6570((undefined4)local_80,local_80._4_4_,(undefined4)local_78,local_78._4_4_,
                         (undefined4)local_70,local_70._4_4_);
    local_90 = FUN_009f6570(uVar8);
    local_a0 = ~(uint)local_b0 + 1;
    local_9c = ~local_b0._4_4_ + (uint)(0xfffffffe < ~(uint)local_b0);
    uVar7 = (uint)(local_a0 == 0 && local_9c == 0);
    local_88 = (int)local_a4 >> 0x1f & 0xf;
    local_94 = ~local_a4 + (uint)CARRY4(~local_a8,uVar7);
    local_98 = ~local_a8 + uVar7;
    if (local_88 != 0xf) {
      local_94 = local_a4;
      local_98 = local_a8;
      local_a0 = (uint)local_b0;
      local_9c = local_b0._4_4_;
    }
    local_a8 = 0;
    local_a4 = 0;
    local_b0 = local_90;
    FUN_009fb860(&local_a0,&local_b0);
    FUN_009fba70(&local_a0,&local_b0);
    uVar8 = local_b0;
    local_80 = __aulldiv((undefined4)local_80,local_80._4_4_,local_b0);
    local_78 = __aulldiv((undefined4)local_78,local_78._4_4_,uVar8);
    local_70 = __aulldiv((undefined4)local_70,local_70._4_4_,uVar8);
    local_68 = (double)__aulldiv((undefined4)local_68,local_68._4_4_,uVar8);
    FUN_009f5390(&local_90);
    FUN_009f5a20(&local_80,&local_90);
    local_b0._0_4_ = ~local_a0 + 1;
    local_b0._4_4_ = ~local_9c + (uint)(0xfffffffe < ~local_a0);
    uVar6 = (uint)((uint)local_b0 == 0 && local_b0._4_4_ == 0);
    uVar7 = ~local_98 + uVar6;
    local_84 = ~local_94 + (uint)CARRY4(~local_98,uVar6);
    if (local_88 != 0xf) {
      local_84 = local_94;
      local_b0._0_4_ = local_a0;
      local_b0._4_4_ = local_9c;
      uVar7 = local_98;
    }
    *in_ECX = (uint)local_60 << 0xe;
    in_ECX[1] = local_60._4_4_ << 0xe | (uint)local_60 >> 0x12;
    in_ECX[3] = local_58._4_4_ << 0xe | (uint)local_58 >> 0x12;
    in_ECX[2] = (uint)local_58 << 0xe;
    in_ECX[5] = local_50._4_4_ << 0xe | (uint)local_50 >> 0x12;
    in_ECX[4] = (uint)local_50 << 0xe;
    in_ECX[4] = in_ECX[4] | uVar7 & 0x7ff;
    in_ECX[5] = in_ECX[5];
    in_ECX[6] = (uint)local_b0;
    in_ECX[7] = local_b0._4_4_;
  }
  local_a4 = 0;
  FUN_009f5650();
  local_98 = (uint)in_ECX[6] >> 0xb | in_ECX[7] << 0x15;
  local_94 = in_ECX[4] << 0x15 | (uint)in_ECX[7] >> 0xb;
  local_a0 = 0;
  local_9c = in_ECX[6] << 0x15;
  FUN_009fb5f0(&local_a0);
  FUN_009f5390(&local_88);
  FUN_009f5a20(local_40,&local_88);
  local_a0 = ~(uint)local_b0 + 1;
  local_9c = ~local_b0._4_4_ + (uint)(0xfffffffe < ~(uint)local_b0);
  uVar7 = (uint)(local_a0 == 0 && local_9c == 0);
  local_88 = (int)local_a4 >> 0x1f & 0xf;
  local_94 = ~local_a4 + (uint)CARRY4(~local_a8,uVar7);
  local_98 = ~local_a8 + uVar7;
  if (local_88 != 0xf) {
    local_94 = local_a4;
    local_98 = local_a8;
    local_a0 = (uint)local_b0;
    local_9c = local_b0._4_4_;
  }
  FUN_009f8750(&local_b0);
  uVar7 = (uint)local_b0;
  if ((int)local_b0._4_4_ <= (int)(uint)local_b0) {
    uVar7 = local_b0._4_4_;
  }
  if ((int)local_a8 <= (int)uVar7) {
    uVar7 = local_a8;
  }
  iVar3 = FUN_009f5060();
  local_90._0_4_ = iVar3 + -0x36;
  if ((int)(uVar7 - 0xf) < (int)local_90) {
    local_90._0_4_ = uVar7 - 0xf;
  }
  uVar8 = __allshl();
  local_80._4_4_ = (int)((ulonglong)uVar8 >> 0x20);
  uVar9 = __allshl();
  local_78._4_4_ = (int)((ulonglong)uVar9 >> 0x20);
  lVar10 = __allshl();
  local_70 = lVar10;
  FUN_009f9820(&local_a0,(int)local_90);
  local_50 = (double)(local_70 << 4);
  local_60 = (double)CONCAT44(local_80._4_4_ << 4 | (uint)uVar8 >> 0x1c,(uint)uVar8 << 4);
  local_a4 = local_94 << 4 | local_98 >> 0x1c;
  local_58 = (double)CONCAT44(local_78._4_4_ << 4 | (uint)uVar9 >> 0x1c,(uint)uVar9 << 4);
  local_b0._0_4_ = (local_a0 & 0xfffffff) >> 0x15 | (local_9c << 4 | local_a0 >> 0x1c) << 7;
  local_b0._4_4_ = (local_98 << 4 | local_9c >> 0x1c) << 7 | (local_9c & 0xfffffff) >> 0x15;
  local_60 = (double)(longlong)local_60 * 1.1102230246251565e-16;
  local_58 = (double)(longlong)local_58 * 1.1102230246251565e-16;
  local_50 = (double)(longlong)local_50 * 1.1102230246251565e-16;
  local_68 = (double)CONCAT44(local_b0._4_4_,(uint)local_b0) * 3.725290298461914e-09;
  if ((local_88 & 8) != 0) {
    local_68 = -local_68;
  }
  puVar2 = (uint *)FUN_009f5410(&local_88);
  uVar7 = *puVar2;
  if ((uVar7 & 1) != 0) {
    local_60 = -local_60;
  }
  if ((uVar7 & 2) != 0) {
    local_58 = -local_58;
  }
  if ((uVar7 & 4) != 0) {
    local_50 = -local_50;
  }
  *(double *)(in_ECX + 8) = local_60;
  *(double *)(in_ECX + 10) = local_58;
  *(double *)(in_ECX + 0xc) = local_50;
  *(double *)(in_ECX + 0xe) = local_68;
  return;
}

