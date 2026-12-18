// rea decompile_all
// name: FUN_00490cc0
// address: 0x490cc0
// body: available
// range: 0x490cc0-0x490e69 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00490cc0(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int unaff_ESI;
  undefined4 *unaff_EDI;
  undefined1 local_c [4];
  int *local_8;
  
  iVar3 = param_2 + 0xc;
  if (*(int *)(unaff_ESI + 8) == 0) {
    FUN_00491010(unaff_EDI,1,param_2);
    return;
  }
  piVar2 = *(int **)(unaff_ESI + 4);
  if (param_1 == (int *)*piVar2) {
    piVar2 = param_1 + 3;
    if (0xf < (uint)param_1[8]) {
      piVar2 = (int *)*piVar2;
    }
    iVar3 = FUN_0040e240(0,*(undefined4 *)(param_2 + 0x1c),piVar2,param_1[7]);
    if (iVar3 < 0) {
      FUN_00491010(unaff_EDI,1,param_2);
      return;
    }
  }
  else if (param_1 == piVar2) {
    cVar1 = FUN_00409900(piVar2[2] + 0xc,iVar3);
    if (cVar1 != '\0') {
      FUN_00491010(unaff_EDI,0,param_2);
      return;
    }
  }
  else {
    cVar1 = FUN_00409900(iVar3,param_1 + 3);
    if (cVar1 != '\0') {
      local_8 = param_1;
      FUN_00491260();
      cVar1 = FUN_00409900(local_8 + 3,iVar3);
      if (cVar1 != '\0') {
        if (*(char *)(local_8[2] + 0x2d) == '\0') {
          FUN_00491010(unaff_EDI,1,param_2);
          return;
        }
        FUN_00491010(unaff_EDI,0,param_2);
        return;
      }
    }
    cVar1 = FUN_00409900(param_1 + 3,iVar3);
    if (cVar1 != '\0') {
      local_8 = param_1;
      FUN_004200e0();
      if ((local_8 == *(int **)(unaff_ESI + 4)) ||
         (cVar1 = FUN_00409900(iVar3,local_8 + 3), cVar1 != '\0')) {
        if (*(char *)(param_1[2] + 0x2d) == '\0') {
          FUN_00491010(unaff_EDI,1,param_2);
          return;
        }
        FUN_00491010(unaff_EDI,0,param_2);
        return;
      }
    }
  }
  puVar4 = (undefined4 *)FUN_00490e90(unaff_ESI,local_c,param_2);
  *unaff_EDI = *puVar4;
  return;
}

