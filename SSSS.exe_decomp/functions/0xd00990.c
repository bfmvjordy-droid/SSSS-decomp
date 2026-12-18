// rea decompile_all
// name: FUN_00d00990
// address: 0xd00990
// body: available
// range: 0xd00990-0xd00dd1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d00990(undefined4 param_1,float *param_2,float *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  LPVOID pvVar3;
  uint uVar4;
  float local_98;
  int local_94;
  uint local_90;
  undefined4 local_8c;
  int local_88;
  int local_84;
  undefined4 local_80 [4];
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if ((((param_3[4] < *param_2) || (param_3[5] < param_2[1])) || (param_3[6] < param_2[2])) ||
     (((param_2[4] < *param_3 || (param_2[5] < param_3[1])) || (param_2[6] < param_3[2])))) {
    local_80[0] = param_4;
    local_70 = *param_2;
    local_6c = param_2[1];
    local_68 = param_2[2];
    local_64 = param_2[3];
    local_60 = param_2[4];
    local_5c = param_2[5];
    local_58 = param_2[6];
    local_54 = param_2[7];
    local_50 = *param_3;
    local_4c = param_3[1];
    local_48 = param_3[2];
    local_44 = param_3[3];
    local_40 = param_3[4];
    local_3c = param_3[5];
    local_38 = param_3[6];
    local_34 = param_3[7];
    local_94 = 0;
    local_90 = 0;
    local_8c = 0x80000000;
    local_84 = 0x40;
    pvVar3 = TlsGetValue(DAT_022a13a8);
    local_88 = *(int *)((int)pvVar3 + 0xc);
    if ((*(int *)((int)pvVar3 + 8) < 0x80) || (*(uint *)((int)pvVar3 + 0x10) < local_88 + 0x80U)) {
      local_88 = FUN_009bc150(0x80);
    }
    else {
      *(uint *)((int)pvVar3 + 0xc) = local_88 + 0x80U;
    }
    local_8c = 0x80000040;
    local_94 = local_88;
    FUN_00cfb140(param_1,&local_94,local_80);
    if (local_88 == local_94) {
      local_90 = 0;
    }
  }
  else {
    local_80[0] = param_4;
    local_70 = *param_2;
    local_6c = param_2[1];
    local_68 = param_2[2];
    local_64 = param_2[3];
    local_60 = param_2[4];
    local_5c = param_2[5];
    local_58 = param_2[6];
    local_54 = param_2[7];
    local_50 = *param_3;
    local_4c = param_3[1];
    local_48 = param_3[2];
    local_44 = param_3[3];
    local_40 = param_3[4];
    local_3c = param_3[5];
    local_38 = param_3[6];
    local_34 = param_3[7];
    local_30 = *param_3;
    if (*param_2 <= *param_3) {
      local_30 = *param_2;
    }
    local_2c = param_3[1];
    if (param_2[1] <= param_3[1]) {
      local_2c = param_2[1];
    }
    local_28 = param_3[2];
    if (param_2[2] <= param_3[2]) {
      local_28 = param_2[2];
    }
    local_24 = param_3[3];
    if (param_2[3] <= param_3[3]) {
      local_24 = param_2[3];
    }
    local_20 = param_3[4];
    if (param_3[4] < param_2[4]) {
      local_20 = param_2[4];
    }
    local_1c = param_3[5];
    if (param_3[5] < param_2[5]) {
      local_1c = param_2[5];
    }
    local_18 = param_3[6];
    if (param_3[6] < param_2[6]) {
      local_18 = param_2[6];
    }
    local_98 = param_2[7];
    local_14 = param_3[7];
    if (param_3[7] < local_98) {
      local_14 = local_98;
    }
    local_94 = 0;
    local_90 = 0;
    local_8c = 0x80000000;
    local_84 = 0x40;
    pvVar3 = TlsGetValue(DAT_022a13a8);
    local_88 = *(int *)((int)pvVar3 + 0xc);
    if ((*(int *)((int)pvVar3 + 8) < 0x80) || (*(uint *)((int)pvVar3 + 0x10) < local_88 + 0x80U)) {
      local_88 = FUN_009bc150(0x80);
    }
    else {
      *(uint *)((int)pvVar3 + 0xc) = local_88 + 0x80U;
    }
    local_8c = 0x80000040;
    local_94 = local_88;
    FUN_00cfac10(param_1,&local_94,local_80);
    if (local_88 == local_94) {
      local_90 = 0;
    }
  }
  iVar2 = local_84;
  iVar1 = local_88;
  pvVar3 = TlsGetValue(DAT_022a13a8);
  uVar4 = iVar2 * 2 + 0x7fU & 0xffffff80;
  if (((*(int *)((int)pvVar3 + 8) < (int)uVar4) || (uVar4 + iVar1 != *(int *)((int)pvVar3 + 0xc)))
     || (*(int *)((int)pvVar3 + 0x14) == iVar1)) {
    FUN_009bc380(iVar1,uVar4);
  }
  else {
    *(int *)((int)pvVar3 + 0xc) = iVar1;
  }
  local_94 = 0;
  if (-1 < (int)local_90) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_98,(local_90 & 0x3fffffff) * 2);
  }
  return;
}

