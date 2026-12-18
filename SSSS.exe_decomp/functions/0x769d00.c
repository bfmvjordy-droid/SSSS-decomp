// rea decompile_all
// name: FUN_00769d00
// address: 0x769d00
// body: available
// range: 0x769d00-0x769eb8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00769d00(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  int local_10;
  
  fVar6 = (float10)FUN_00503f80();
  FUN_00768f90();
  FUN_006a9bf0();
  puVar1 = (undefined4 *)thunk_FUN_004181e0();
  iVar2 = FUN_00745290();
  iVar3 = FUN_007444f0(*puVar1);
  if (*(int *)(iVar2 + 0x14) == 0) {
    *(uint *)(iVar3 + 0x134) = *(uint *)(iVar3 + 0x134) | 4;
    if (*(int *)(iVar3 + 0xe8) != 0) {
      FUN_00630100();
      *(undefined4 *)(iVar3 + 0xe8) = 0;
    }
    FUN_00744a90(puVar1);
    return 1;
  }
  iVar5 = *(int *)(iVar3 + 0xe8);
  if (iVar5 != 0) {
    iVar4 = FUN_00423e50();
    if (iVar4 == 2) {
      iVar5 = FUN_00437e50();
      local_10 = (int)(longlong)ROUND((float)fVar6 * 65536.0 * *(float *)(iVar3 + 0x154));
      *(int *)(iVar3 + 0x128) = *(int *)(iVar3 + 0x128) + local_10;
      if (*(uint *)(iVar3 + 0x128) < iVar5 - 0x10000U) {
        FUN_00435c50(*(uint *)(iVar3 + 0x128));
        FUN_00435d60(0);
        FUN_004624b0(*(undefined4 *)(iVar3 + 0xe8));
        FUN_00463920(iVar3 + 0x30);
        FUN_00767a00(iVar3);
        return 0;
      }
      *(uint *)(iVar3 + 0x134) = *(uint *)(iVar3 + 0x134) | 4;
      *(undefined4 *)(iVar3 + 0x128) = 0;
      FUN_00630100();
      *(undefined4 *)(iVar3 + 0xe8) = 0;
      FUN_00744a90(puVar1);
      if (*(int *)(iVar2 + 0x14) != 0) {
        FUN_00462cc0(*(int *)(iVar2 + 0x14));
      }
      *(undefined4 *)(iVar2 + 0x14) = 0;
      return 1;
    }
  }
  *(uint *)(iVar3 + 0x134) = *(uint *)(iVar3 + 0x134) | 4;
  if (iVar5 != 0) {
    FUN_00630100();
    *(undefined4 *)(iVar3 + 0xe8) = 0;
  }
  FUN_00744a90(puVar1);
  if (*(int *)(iVar2 + 0x14) != 0) {
    FUN_00462cc0(*(int *)(iVar2 + 0x14));
  }
  *(undefined4 *)(iVar2 + 0x14) = 0;
  return 1;
}

