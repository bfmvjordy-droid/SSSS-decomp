// rea decompile_all
// name: FUN_009993d5
// address: 0x9993d5
// body: available
// range: 0x9993d5-0x9994ba inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_009993d5(undefined4 param_1)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  
  FUN_0091eebb(DAT_0229f608);
  FUN_0091eebb(DAT_0229f604);
  iVar1 = FUN_00996122();
  iVar2 = FUN_00999007();
  if ((iVar2 == 0) && (*(int *)(in_EAX + 0x18) != 0)) {
    FUN_00995e92(*(undefined4 *)(in_EAX + 8),param_1);
    FUN_00995e52(param_1);
    do {
      iVar2 = FUN_00998077(*(undefined4 *)(DAT_0229f5e0 + 8),0);
    } while (iVar2 != 0);
    FUN_0091ef07(DAT_0229f604);
    if (**(int **)(DAT_0229f5e0 + 0x3c) != 0) {
      FUN_00995ecf(**(int **)(DAT_0229f5e0 + 0x3c));
    }
    FUN_0091eebb(DAT_0229f604);
    FUN_00999007();
    FUN_0099906a(param_1);
    for (iVar2 = **(int **)(DAT_0229f5e0 + 0x3c); iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
      *(undefined4 *)(iVar2 + 0x30) = 0;
    }
  }
  iVar2 = FUN_00996122();
  FUN_0091ef07(DAT_0229f604);
  FUN_0091ef07(DAT_0229f608);
  return iVar2 - iVar1;
}

