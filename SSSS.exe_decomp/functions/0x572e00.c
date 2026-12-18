// rea decompile_all
// name: FUN_00572e00
// address: 0x572e00
// body: available
// range: 0x572e00-0x572e58 inclusive
// range: 0x572e60-0x572f08 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00572e00(int param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  
  iVar1 = param_1;
  iVar3 = 0;
  if (-1 < param_1) {
    iVar2 = 0;
    do {
      uVar5 = FUN_00571b20(iVar2);
      if (((int)uVar5 == 0) && (*(int *)((ulonglong)uVar5 >> 0x20) != 0)) {
        iVar3 = iVar3 + 1;
      }
      iVar2 = extraout_ECX + 1;
    } while (iVar2 < 0x4b);
    if (1 < iVar3) {
      param_1 = 0x13;
      do {
        FUN_00722050();
        FUN_00721f10();
        iVar3 = 0;
        piVar4 = (int *)(in_ECX + 0x410);
        do {
          uVar5 = FUN_00571b20(iVar3);
          if ((((int)uVar5 == 0) && (*piVar4 != 0)) && ((int)((ulonglong)uVar5 >> 0x20) + -1 < 1)) {
            if (param_1 == 0x13) {
              *(int *)(in_ECX + 0x4eb4 + iVar1 * 0x50) = extraout_ECX_00;
              break;
            }
            if (*(int *)(in_ECX + 0x4e6c + (param_1 + iVar1 * 0x14) * 4) != extraout_ECX_00) {
              *(int *)(in_ECX + 0x4e68 + (param_1 + iVar1 * 0x14) * 4) = extraout_ECX_00;
              break;
            }
          }
          iVar3 = extraout_ECX_00 + 1;
          piVar4 = piVar4 + 0x2f;
        } while (iVar3 < 0x4b);
        param_1 = param_1 + -1;
        if (param_1 < 0) {
          *(undefined4 *)(in_ECX + 0x50ec) = 0;
          *(undefined4 *)(in_ECX + 0x50e8) = 0x13;
          return 1;
        }
      } while( true );
    }
  }
  return 0;
}

