// rea decompile_all
// name: FUN_00796420
// address: 0x796420
// body: available
// range: 0x796420-0x7965bd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00796420(void)

{
  float fVar1;
  float *pfVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_1c;
  float local_18;
  float local_14;
  
  uVar5 = 0x23;
  uVar4 = 0;
  FUN_005065b0(0,0x23);
  pfVar2 = (float *)FUN_005068c0(uVar4,uVar5);
  local_18 = *pfVar2;
  uVar5 = 0x24;
  uVar4 = 0;
  FUN_005065b0(0,0x24);
  pfVar2 = (float *)FUN_005068c0(uVar4,uVar5);
  local_1c = *pfVar2;
  local_14 = (local_1c - *(float *)(in_ECX + 0x114)) / local_1c;
  if (0.0 <= local_14) {
    if (1.0 < local_14) {
      local_14 = 1.0;
    }
  }
  else {
    local_14 = 0.0;
  }
  puVar3 = (undefined4 *)FUN_0045ef00();
  local_18 = local_14 * local_18;
  local_30 = *puVar3;
  local_28 = puVar3[2];
  local_2c = local_18 + *(float *)(in_ECX + 0x118);
  local_24 = puVar3[3];
  FUN_00423e00(&local_30);
  FUN_007963a0(&local_30);
  *(undefined4 *)(in_ECX + 0xc0) = local_30;
  *(undefined4 *)(in_ECX + 0xd0) = local_30;
  *(float *)(in_ECX + 0xc4) = local_2c;
  *(float *)(in_ECX + 0xd4) = local_2c;
  *(undefined4 *)(in_ECX + 200) = local_28;
  *(undefined4 *)(in_ECX + 0xd8) = local_28;
  *(undefined4 *)(in_ECX + 0xcc) = local_24;
  *(undefined4 *)(in_ECX + 0xdc) = local_24;
  puVar3 = (undefined4 *)FUN_005196e0();
  local_2c = *(float *)(in_ECX + 0x11c) + local_18;
  local_30 = *puVar3;
  local_28 = puVar3[2];
  local_24 = puVar3[3];
  FUN_00423dc0(&local_30);
  fVar1 = *(float *)(in_ECX + 0xbc) + *(float *)(in_ECX + 0x114);
  *(float *)(in_ECX + 0x114) = fVar1;
  *(undefined4 *)(in_ECX + 0xe0) = local_30;
  *(undefined4 *)(in_ECX + 0xf0) = local_30;
  *(float *)(in_ECX + 0xe4) = local_2c;
  *(float *)(in_ECX + 0xf4) = local_2c;
  *(undefined4 *)(in_ECX + 0xe8) = local_28;
  *(undefined4 *)(in_ECX + 0xf8) = local_28;
  *(undefined4 *)(in_ECX + 0xec) = local_24;
  *(undefined4 *)(in_ECX + 0xfc) = local_24;
  if (local_1c <= fVar1) {
    *(undefined4 *)(in_ECX + 0xb0) = 1;
  }
  return;
}

