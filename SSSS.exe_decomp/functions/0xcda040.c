// rea decompile_all
// name: FUN_00cda040
// address: 0xcda040
// body: available
// range: 0xcda040-0xcda2df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00cda040(float *param_1,float *param_2)

{
  float fVar1;
  float *pfVar2;
  int in_ECX;
  ushort *puVar3;
  int iVar4;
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
  
  if (*(int *)(in_ECX + 0x130) != 0) {
    (**(code **)(**(int **)(in_ECX + 0x130) + 0x48))(param_1,param_2);
    return;
  }
  local_50 = DAT_01b057d0;
  local_40 = -DAT_01b057d0;
  local_4c = DAT_01b057d4;
  local_3c = -DAT_01b057d4;
  local_48 = DAT_01b057d8;
  local_44 = DAT_01b057dc;
  puVar3 = (ushort *)(in_ECX + 0x38);
  local_38 = -DAT_01b057d8;
  iVar4 = 5;
  local_34 = -DAT_01b057dc;
  do {
    if (*puVar3 == 0) {
      local_30 = DAT_01b057d0;
      local_20 = -DAT_01b057d0;
      local_2c = DAT_01b057d4;
      local_1c = -DAT_01b057d4;
      local_28 = DAT_01b057d8;
      local_24 = DAT_01b057dc;
      local_18 = -DAT_01b057d8;
      fVar1 = -DAT_01b057dc;
    }
    else {
      pfVar2 = (float *)((uint)*puVar3 * 0x20 + *(int *)(puVar3 + -0xc));
      local_30 = *pfVar2;
      local_20 = pfVar2[4];
      local_2c = pfVar2[1];
      local_1c = pfVar2[5];
      local_18 = pfVar2[6];
      local_28 = pfVar2[2];
      local_24 = pfVar2[3];
      fVar1 = 0.0;
    }
    if (local_50 <= local_30) {
      local_30 = local_50;
    }
    if (local_4c <= local_2c) {
      local_2c = local_4c;
    }
    if (local_48 <= local_28) {
      local_28 = local_48;
    }
    if (local_44 <= local_24) {
      local_24 = local_44;
    }
    if (local_20 < local_40) {
      local_20 = local_40;
    }
    if (local_1c < local_3c) {
      local_1c = local_3c;
    }
    if (local_18 < local_38) {
      local_18 = local_38;
    }
    if (fVar1 < local_34) {
      fVar1 = local_34;
    }
    puVar3 = puVar3 + 0x10;
    iVar4 = iVar4 + -1;
    local_50 = local_30;
    local_4c = local_2c;
    local_48 = local_28;
    local_44 = local_24;
    local_40 = local_20;
    local_3c = local_1c;
    local_38 = local_18;
    local_34 = fVar1;
  } while (iVar4 != 0);
  *param_1 = local_30;
  param_1[1] = local_2c;
  param_1[2] = local_28;
  param_1[3] = local_24;
  *param_2 = local_20;
  param_2[1] = local_1c;
  param_2[2] = local_18;
  param_2[3] = fVar1;
  return;
}

