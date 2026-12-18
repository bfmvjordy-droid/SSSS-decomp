// rea decompile_all
// name: FUN_006d7740
// address: 0x6d7740
// body: available
// range: 0x6d7740-0x6d781b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006d7740(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  int local_8;
  
  FUN_00607c90();
  FUN_005c1ba0();
  iVar3 = 0;
  local_8 = 0;
  iVar1 = FUN_005c1bb0();
  if (0 < iVar1) {
    do {
      iVar1 = FUN_005c2e50(iVar3);
      if (*(float *)(iVar1 + 4) != 8.0) {
        local_8 = local_8 + 1;
      }
      iVar3 = iVar3 + 1;
      iVar1 = FUN_005c1bb0();
    } while (iVar3 < iVar1);
  }
  FUN_00607c90();
  uVar2 = FUN_005c6e10();
  *(undefined4 *)(in_ECX + 0x23c) = uVar2;
  FUN_00607c90();
  uVar2 = FUN_005c6e20();
  *(undefined4 *)(in_ECX + 0x240) = uVar2;
  FUN_00607c90();
  uVar2 = FUN_006d5930();
  *(undefined4 *)(in_ECX + 600 + *(int *)(in_ECX + 0x240) * 4) = uVar2;
  FUN_005c65b0(local_8,*(int *)(in_ECX + 0x23c),*(int *)(in_ECX + 0x240),
               (&DAT_01af45b8)[*(int *)(in_ECX + 0x23c)],
               *(undefined4 *)(in_ECX + 600 + *(int *)(in_ECX + 0x240) * 4));
  FUN_00568f90(1);
  FUN_006d6690(&DAT_011ab888,1);
  return;
}

