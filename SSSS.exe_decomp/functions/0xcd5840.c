// rea decompile_all
// name: FUN_00cd5840
// address: 0xcd5840
// body: available
// range: 0xcd5840-0xcd5c0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00cd5840(undefined4 param_1,float *param_2,int param_3,int param_4,undefined4 param_5)

{
  LPVOID pvVar1;
  float *pfVar2;
  uint uVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  float *local_58;
  int local_54;
  float local_50;
  float local_4c;
  int local_44;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  pvVar1 = TlsGetValue(DAT_022a13a8);
  local_54 = *(int *)((int)pvVar1 + 0xc);
  uVar3 = param_4 * 0x30 + 0x7fU & 0xffffff80;
  if ((*(int *)((int)pvVar1 + 8) < (int)uVar3) || (*(uint *)((int)pvVar1 + 0x10) < local_54 + uVar3)
     ) {
    local_54 = FUN_009bc150(uVar3);
  }
  else {
    *(uint *)((int)pvVar1 + 0xc) = local_54 + uVar3;
  }
  if (0 < param_4) {
    local_58 = (float *)(param_3 + 8);
    pfVar2 = (float *)(local_54 + 0x20);
    local_44 = param_4;
    do {
      local_30 = local_58[-2] - *param_2;
      local_2c = local_58[-1] - param_2[1];
      local_28 = *local_58 - param_2[2];
      local_24 = DAT_01b055f0;
      if (local_30 == 0.0) {
        local_30 = 0.0;
      }
      if (local_2c == 0.0) {
        local_2c = 0.0;
      }
      if (local_28 == 0.0) {
        local_28 = 0.0;
      }
      if (DAT_01b055f0 == 0.0) {
        local_24 = 0.0;
      }
      if ((int)local_30 < 0) {
        local_50 = -3.40282e+38;
      }
      else {
        local_50 = 3.40282e+38;
      }
      if ((int)local_2c < 0) {
        local_4c = -3.40282e+38;
      }
      else {
        local_4c = 3.40282e+38;
      }
      if ((int)local_28 < 0) {
        fVar4 = -3.40282e+38;
      }
      else {
        fVar4 = 3.40282e+38;
      }
      if (local_30 == 0.0) {
        local_20 = local_50;
      }
      else {
        local_20 = (float)((int)((int)local_30 + 0x7f800000U ^ (uint)local_30) >> 0x1f &
                          0x7f000000U - (int)local_30);
        local_20 = (2.0 - local_20 * local_30) * local_20;
        local_20 = (2.0 - local_20 * local_30) * local_20;
        local_20 = (2.0 - local_20 * local_30) * local_20;
      }
      if (local_2c == 0.0) {
        local_1c = local_4c;
      }
      else {
        local_1c = (float)((int)((int)local_2c + 0x7f800000U ^ (uint)local_2c) >> 0x1f &
                          0x7f000000U - (int)local_2c);
        local_1c = (2.0 - local_1c * local_2c) * local_1c;
        local_1c = (2.0 - local_1c * local_2c) * local_1c;
        local_1c = (2.0 - local_1c * local_2c) * local_1c;
      }
      if (local_28 != 0.0) {
        fVar4 = (float)((int)((int)local_28 + 0x7f800000U ^ (uint)local_28) >> 0x1f &
                       0x7f000000U - (int)local_28);
        fVar4 = fVar4 * (2.0 - local_28 * fVar4);
        fVar4 = (2.0 - local_28 * fVar4) * fVar4;
        fVar4 = (2.0 - local_28 * fVar4) * fVar4;
      }
      if (local_2c < 0.0) {
        uVar6 = 0;
      }
      else {
        uVar6 = 2;
      }
      if (local_28 < 0.0) {
        uVar5 = 0;
      }
      else {
        uVar5 = 4;
      }
      pfVar2[-4] = local_30;
      pfVar2[-3] = local_2c;
      pfVar2[-2] = local_28;
      local_58 = local_58 + 4;
      pfVar2[-1] = local_24;
      *pfVar2 = local_20;
      pfVar2[1] = local_1c;
      pfVar2[2] = fVar4;
      pfVar2[3] = (float)(uVar5 | uVar6 | (uint)(0.0 <= local_30) | 0x3f000000);
      pfVar2[-8] = *param_2;
      pfVar2[-7] = param_2[1];
      pfVar2[-6] = param_2[2];
      pfVar2[-5] = param_2[3];
      pfVar2 = pfVar2 + 0xc;
      local_44 = local_44 + -1;
    } while (local_44 != 0);
  }
  FUN_00cd35d0(param_1,local_54,param_4,param_5);
  pvVar1 = TlsGetValue(DAT_022a13a8);
  if (((*(int *)((int)pvVar1 + 8) < (int)uVar3) || (uVar3 + local_54 != *(int *)((int)pvVar1 + 0xc))
      ) || (*(int *)((int)pvVar1 + 0x14) == local_54)) {
    FUN_009bc380(local_54,uVar3);
    return;
  }
  *(int *)((int)pvVar1 + 0xc) = local_54;
  return;
}

