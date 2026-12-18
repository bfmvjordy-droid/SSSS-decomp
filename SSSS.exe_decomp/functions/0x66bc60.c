// rea decompile_all
// name: FUN_0066bc60
// address: 0x66bc60
// body: available
// range: 0x66bc60-0x66bc9c inclusive
// range: 0x66bca0-0x66bcf1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0066bc60(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined8 uVar5;
  
  iVar1 = param_1;
  iVar3 = 0;
  do {
    uVar5 = FUN_0066b760(iVar3);
    iVar2 = (int)((ulonglong)uVar5 >> 0x20);
    if ((int)uVar5 == 0) {
      if (iVar3 < 5) {
        bVar4 = param_1 == 0;
        param_1 = 0;
        do {
          iVar3 = *(int *)(iVar2 + 0x218);
          uVar5 = FUN_0066b760(iVar3);
          iVar2 = (int)((ulonglong)uVar5 >> 0x20);
          if ((int)uVar5 != 0) {
            return;
          }
          iVar3 = iVar3 + (uint)bVar4 * 2 + -1;
          *(int *)(iVar2 + 0x218) = iVar3;
          if (iVar1 == 1) {
            if (iVar3 < 0) {
              *(undefined4 *)(iVar2 + 0x218) = 4;
            }
          }
          else if (4 < iVar3) {
            *(undefined4 *)(iVar2 + 0x218) = 0;
          }
          param_1 = param_1 + 1;
        } while (param_1 < 5);
      }
      return;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 5);
  return;
}

