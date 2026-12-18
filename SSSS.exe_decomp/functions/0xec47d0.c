// rea decompile_all
// name: FUN_00ec47d0
// address: 0xec47d0
// body: available
// range: 0xec47d0-0xec47f9 inclusive
// range: 0xec4800-0xec48cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ec47d0(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  float *extraout_ECX;
  int *piVar5;
  
  iVar4 = in_ECX + 0xf70;
  *(undefined4 *)(in_ECX + 0x10) = 4;
  piVar5 = &DAT_019efdd0;
  if (iVar4 != in_ECX + 0x10b0) {
    do {
      *(int *)(iVar4 + 0x14) = iVar4 + 0x20;
      *(int *)(iVar4 + 0x24) = iVar4 + 0x30;
      piVar3 = (int *)(iVar4 + 0x10);
      *(undefined4 *)(iVar4 + 0x44) = 0;
      *(int **)(iVar4 + 0x34) = piVar3;
      for (; piVar3 < (int *)(iVar4 + 0x40U); piVar3 = piVar3 + 4) {
        *piVar3 = *piVar5 + 0x20 + in_ECX;
        iVar1 = piVar5[2];
        iVar2 = piVar5[1];
        piVar3[3] = iVar4;
        piVar3[2] = iVar1 + iVar2 + 0xf80 + in_ECX;
        piVar5 = piVar5 + 3;
      }
      iVar4 = iVar4 + 0x50;
    } while (iVar4 != in_ECX + 0x10b0);
  }
  FUN_00ec4210();
  iVar4 = in_ECX + 0x20;
  iVar1 = in_ECX + 0x60;
  if (-1 < (int)((*(float *)(in_ECX + 0x20) - *(float *)(in_ECX + 0x60)) * *extraout_ECX +
                 extraout_ECX[1] * (*(float *)(in_ECX + 0x24) - *(float *)(in_ECX + 100)) +
                extraout_ECX[2] * (*(float *)(in_ECX + 0x28) - *(float *)(in_ECX + 0x68)))) {
    *(int *)(in_ECX + 0x1020) = iVar1;
    *(int *)(in_ECX + 0xfd0) = iVar1;
    *(int *)(in_ECX + 0xf80) = iVar1;
    *(int *)(in_ECX + 0x1070) = iVar4;
    *(int *)(in_ECX + 0xfe0) = iVar4;
    *(int *)(in_ECX + 4000) = iVar4;
  }
  iVar4 = 3;
  do {
    FUN_00ec4210();
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  return;
}

