// rea decompile_all
// name: FUN_00504740
// address: 0x504740
// body: available
// range: 0x504740-0x50486b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00504740(void)

{
  int iVar1;
  int extraout_ECX;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 uVar5;
  int local_8;
  
  iVar1 = FUN_00502d80(0);
  iVar2 = 0;
  puVar3 = &DAT_01edaaa0;
  do {
    FUN_005045e0(iVar2);
    FUN_00504700();
    puVar3 = puVar3 + 0x10;
    iVar2 = iVar2 + 1;
  } while ((int)puVar3 < 0x1edb440);
  FUN_005045e0(*(int *)(iVar1 + 8) + -1);
  FUN_00504700();
  iVar1 = FUN_00502d80(1);
  iVar2 = 0;
  puVar3 = &DAT_01eda840;
  do {
    FUN_005045f0(iVar2);
    FUN_00504720();
    puVar3 = puVar3 + 8;
    iVar2 = iVar2 + 1;
  } while ((int)puVar3 < 0x1edaa90);
  FUN_005045f0(*(int *)(iVar1 + 8) + -1);
  FUN_00504720();
  iVar1 = FUN_00502d80(2);
  local_8 = 0;
  if (0 < *(int *)(iVar1 + 8)) {
    do {
      iVar2 = FUN_00504630(local_8);
      iVar4 = 0;
      if (0 < *(int *)(iVar2 + 0xc)) {
        do {
          FUN_00504610(iVar4);
          uVar5 = FUN_00504450();
          if ((int)uVar5 != 0) {
            *(int *)(&DAT_01edaaa4 + extraout_ECX * 0x10) = iVar2;
            *(int *)(&DAT_01edaaa8 + extraout_ECX * 0x10) = (int)((ulonglong)uVar5 >> 0x20);
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(iVar2 + 0xc));
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(iVar1 + 8));
  }
  return;
}

