// rea decompile_all
// name: FUN_00c29cc0
// address: 0xc29cc0
// body: available
// range: 0xc29cc0-0xc29d95 inclusive
// range: 0xc29da0-0xc29ea1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00c29cc0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  undefined4 local_40;
  int local_3c;
  int local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  
  if (*(byte *)(param_1 + 0x21) < 2) {
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  else {
    if (0.0 <= *(float *)(param_1 + 0x3c)) {
      local_28 = *(float *)(in_ECX + 0x48) * *(float *)(param_1 + 0x38) +
                 *(float *)(in_ECX + 0x40) * *(float *)(param_1 + 0x30) +
                 *(float *)(in_ECX + 0x44) * *(float *)(param_1 + 0x34);
      local_30 = *(float *)(in_ECX + 0x28) * *(float *)(param_1 + 0x38) +
                 *(float *)(in_ECX + 0x20) * *(float *)(param_1 + 0x30) +
                 *(float *)(in_ECX + 0x24) * *(float *)(param_1 + 0x34);
      local_2c = *(float *)(in_ECX + 0x38) * *(float *)(param_1 + 0x38) +
                 *(float *)(param_1 + 0x30) * *(float *)(in_ECX + 0x30) +
                 *(float *)(in_ECX + 0x34) * *(float *)(param_1 + 0x34);
      *(undefined4 *)(param_1 + 0x3c) = DAT_01b055d0;
      local_24 = local_28;
      uVar4 = FUN_00c269c0(&local_30);
      *(undefined4 *)(param_1 + 0x24) = uVar4;
      return 1;
    }
    iVar5 = 0;
    local_20 = *(int *)(param_1 + 0x24);
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_30 = 0.0;
    local_2c = 0.0;
    local_28 = 0.0;
    local_24 = 0.0;
    iVar6 = 0;
    do {
      *(undefined1 *)((int)&local_40 + iVar5) = *(undefined1 *)((int)&local_20 + iVar6);
      *(undefined1 *)((int)&local_40 + iVar5 + 1) = *(undefined1 *)((int)&local_30 + iVar6);
      iVar5 = iVar5 + 2;
      iVar6 = iVar6 + 1;
    } while (iVar5 < 0x10);
    local_20 = local_40;
    local_1c = local_3c;
    local_18 = local_38;
    local_14 = local_34;
    iVar5 = 0;
    iVar6 = 0;
    do {
      *(undefined2 *)((int)&local_40 + iVar5 * 2) = *(undefined2 *)((int)&local_20 + iVar6);
      *(undefined2 *)((int)&local_40 + iVar5 * 2 + 2) = *(undefined2 *)((int)&local_30 + iVar6);
      iVar5 = iVar5 + 2;
      iVar6 = iVar6 + 2;
    } while (iVar5 < 8);
    fVar1 = (float)(local_40 + -0x80) * 0.00859375;
    fVar2 = (float)(local_3c + -0x80) * 0.00859375;
    fVar3 = (float)(local_38 + -0x80) * 0.00859375;
    if (0.95 <= (*(float *)(in_ECX + 0x40) * fVar3 +
                *(float *)(in_ECX + 0x30) * fVar2 + *(float *)(in_ECX + 0x20) * fVar1) *
                *(float *)(param_1 + 0x30) +
                *(float *)(param_1 + 0x34) *
                (*(float *)(in_ECX + 0x44) * fVar3 +
                *(float *)(in_ECX + 0x34) * fVar2 + *(float *)(in_ECX + 0x24) * fVar1) +
                *(float *)(param_1 + 0x38) *
                (*(float *)(in_ECX + 0x48) * fVar3 +
                *(float *)(in_ECX + 0x38) * fVar2 + *(float *)(in_ECX + 0x28) * fVar1)) {
      return 0;
    }
  }
  return 1;
}

