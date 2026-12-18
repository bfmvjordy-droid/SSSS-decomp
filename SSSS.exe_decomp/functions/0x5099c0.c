// rea decompile_all
// name: FUN_005099c0
// address: 0x5099c0
// body: available
// range: 0x5099c0-0x509b0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_005099c0(void)

{
  uint uVar1;
  float *pfVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  bool bVar5;
  undefined1 local_30 [16];
  float local_20;
  float local_1c;
  undefined4 local_18;
  
  if ((int)*(uint *)(in_ECX + 0x108) < 1) {
    iVar3 = FUN_00508ee0(0x40000000);
    if (iVar3 != 0) {
      *(undefined4 *)(in_ECX + 0x108) = 0;
      (**(code **)(**(int **)(in_ECX + 0xd8) + 0x34))(in_ECX + 0x110);
      FUN_00508ef0(0x40000000);
    }
    uVar4 = 0;
  }
  else {
    uVar1 = *(uint *)(in_ECX + 0x108) & 0x80000001;
    bVar5 = uVar1 == 0;
    if ((int)uVar1 < 0) {
      bVar5 = (uVar1 - 1 | 0xfffffffe) == 0xffffffff;
    }
    if (bVar5) {
      (**(code **)(**(int **)(in_ECX + 0xd8) + 0x34))(in_ECX + 0x110);
    }
    else {
      FUN_00722050();
      uVar1 = FUN_00721f10();
      if ((uVar1 & 1) == 0) {
        pfVar2 = (float *)FUN_0053f640(local_30);
        local_20 = (float)*(int *)(in_ECX + 0x7c) + *pfVar2;
      }
      else {
        pfVar2 = (float *)FUN_0053f640(local_30);
        local_20 = *pfVar2 - (float)*(int *)(in_ECX + 0x7c);
      }
      FUN_00722050();
      uVar1 = FUN_00721f10();
      if ((uVar1 & 1) == 0) {
        iVar3 = FUN_0053f640(local_30);
        local_1c = (float)*(int *)(in_ECX + 0x7c) + *(float *)(iVar3 + 4);
      }
      else {
        iVar3 = FUN_0053f640(local_30);
        local_1c = *(float *)(iVar3 + 4) - (float)*(int *)(in_ECX + 0x7c);
      }
      local_18 = *(undefined4 *)(in_ECX + 0x118);
      (**(code **)(**(int **)(in_ECX + 0xd8) + 0x34))(&local_20);
    }
    *(int *)(in_ECX + 0x108) = *(int *)(in_ECX + 0x108) + -1;
    uVar4 = 1;
    if (*(int *)(in_ECX + 0x108) == 0x270e) {
      *(undefined4 *)(in_ECX + 0x108) = 10000;
      return uVar4;
    }
  }
  return uVar4;
}

