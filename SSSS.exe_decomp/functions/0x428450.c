// rea decompile_all
// name: FUN_00428450
// address: 0x428450
// body: available
// range: 0x428450-0x4285b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int * FUN_00428450(int param_1,int param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  uint uVar1;
  int iVar2;
  int *piVar3;
  int unaff_EDI;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f263c9;
  local_10 = ExceptionList;
  uVar1 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  lpCriticalSection = (LPCRITICAL_SECTION)(unaff_EDI + 0x10);
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  piVar3 = *(int **)(unaff_EDI + 4);
  if ((param_2 == 1) && (*(int *)(param_1 + 0x14) != 0)) {
    if (piVar3 != (int *)0x0) {
      do {
        if ((piVar3[0xe] == *(int *)(*(int *)(param_1 + 0x10) + 0x38 + param_1)) &&
           (piVar3[0xf] == *(int *)(*(int *)(param_1 + 0x10) + 0x3c + param_1))) {
          piVar3[0xb] = piVar3[0xb] + 1;
          goto LAB_00428599;
        }
        piVar3 = (int *)piVar3[0xd];
      } while (piVar3 != (int *)0x0);
    }
  }
  else {
    for (; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[0xd]) {
      if (*piVar3 == param_1) {
        piVar3[0xb] = piVar3[0xb] + 1;
        goto LAB_00428599;
      }
    }
  }
  uVar1 = FUN_004997a0(param_2,uVar1);
  if (uVar1 < 0x10) {
    uVar1 = 0x10;
  }
  else {
    uVar1 = uVar1 + 0xf & 0xfffffff0;
  }
  if (DAT_026b5e20 == 0) {
    iVar2 = FUN_00401290();
  }
  else {
    iVar2 = (*DAT_026b62ec)(uVar1,0x10,0,0xffffffff,0);
  }
  local_8 = CONCAT31(local_8._1_3_,1);
  if ((iVar2 == 0) || (piVar3 = (int *)FUN_00499880(iVar2,param_1,param_2), piVar3 == (int *)0x0)) {
    LeaveCriticalSection(lpCriticalSection);
    ExceptionList = local_10;
    return (int *)0x0;
  }
  if (*(int *)(unaff_EDI + 8) == 0) {
    *(int **)(unaff_EDI + 4) = piVar3;
    piVar3[0xc] = 0;
  }
  else {
    *(int **)(*(int *)(unaff_EDI + 8) + 0x34) = piVar3;
    piVar3[0xc] = *(int *)(unaff_EDI + 8);
  }
  *(int **)(unaff_EDI + 8) = piVar3;
  piVar3[0xd] = 0;
  *(int *)(unaff_EDI + 0xc) = *(int *)(unaff_EDI + 0xc) + 1;
LAB_00428599:
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_10;
  return piVar3;
}

