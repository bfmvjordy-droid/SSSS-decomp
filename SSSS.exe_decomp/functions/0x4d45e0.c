// rea decompile_all
// name: FUN_004d45e0
// address: 0x4d45e0
// body: available
// range: 0x4d45e0-0x4d4706 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004d45e0(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  int *piVar4;
  int *piVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1e2a8;
  local_10 = ExceptionList;
  uVar1 = DAT_01ed6da0 ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(int *)(in_ECX + 0x44) == 0) goto LAB_004d4617;
  piVar3 = (int *)(*(int *)(in_ECX + 0x44) + -4);
  while( true ) {
    piVar5 = piVar3;
    if (in_ECX == -0x44) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(in_ECX + 0x40);
    }
    if (piVar5 == piVar3) break;
    (**(code **)(*piVar5 + 0x14))(param_1,uVar1);
    iVar2 = FUN_004d4c30();
    if (iVar2 == 0) {
      if (piVar5[1] == 0) {
LAB_004d4617:
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(piVar5[1] + -4);
      }
    }
    else {
      if (piVar5[1] == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(piVar5[1] + -4);
      }
      if (in_ECX == -0x44) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(in_ECX + 0x40);
      }
      if (piVar5 != piVar4) {
        *(int *)piVar5[2] = piVar5[1];
        *(int *)(piVar5[1] + 4) = piVar5[2];
        piVar5[2] = 0;
        piVar5[1] = 0;
        *(int *)(in_ECX + 0x4c) = *(int *)(in_ECX + 0x4c) + -1;
      }
      piVar4 = *(int **)(in_ECX + 0x24);
      if (*piVar4 != 0) {
        EnterCriticalSection((LPCRITICAL_SECTION)(piVar4 + 2));
        local_8 = 0;
        iVar2 = *piVar4;
        if ((piVar5 != (int *)0x0) && (*(int *)(iVar2 + 0x10) != 0)) {
          (**(code **)*piVar5)(0);
          *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + -1;
          *(int **)(*(int *)(iVar2 + 8) + *(int *)(iVar2 + 0x10) * 4) = piVar5;
        }
        local_8 = 0xffffffff;
        LeaveCriticalSection((LPCRITICAL_SECTION)(piVar4 + 2));
      }
    }
  }
  ExceptionList = local_10;
  return;
}

