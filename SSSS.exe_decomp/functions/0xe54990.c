// rea decompile_all
// name: FUN_00e54990
// address: 0xe54990
// body: available
// range: 0xe54990-0xe54a21 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e54990(void)

{
  int iVar1;
  int *piVar2;
  int unaff_EBP;
  int iVar3;
  int *unaff_ESI;
  undefined4 *unaff_EDI;
  undefined4 uStack_1c;
  undefined4 local_c;
  undefined4 local_8;
  undefined1 local_4 [4];
  
  uStack_1c = &local_c;
  iVar3 = 1;
  local_8 = 0;
  local_c = 0;
  piVar2 = (int *)(**(code **)(*unaff_ESI + 0x10))(local_4);
  if (*piVar2 == 0) {
    while (unaff_EDI != (undefined4 *)0x0) {
      iVar1 = unaff_EDI[2];
      if (iVar1 == 1) {
        iVar3 = iVar3 + 1;
      }
      else if (iVar1 == 2) {
        iVar3 = iVar3 + -1;
        if (iVar3 == 0) {
          (**(code **)(*unaff_ESI + 0x14))(unaff_EDI);
          return;
        }
      }
      else if ((iVar1 == 3) && (unaff_EBP == 0)) {
        unaff_EBP = 1;
      }
      (**(code **)*unaff_EDI)(1);
      uStack_1c = (undefined4 *)0x0;
      piVar2 = (int *)(**(code **)(*unaff_ESI + 0x10))(local_4 + -0x10,&uStack_1c);
      if (*piVar2 != 0) {
        return;
      }
    }
  }
  return;
}

