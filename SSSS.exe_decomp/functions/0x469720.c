// rea decompile_all
// name: FUN_00469720
// address: 0x469720
// body: available
// range: 0x469720-0x469867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00469720(void)

{
  HANDLE hHandle;
  uint uVar1;
  int *piVar2;
  int iVar3;
  BOOL BVar4;
  int *in_ECX;
  int *piVar5;
  int *local_8;
  
  local_8 = in_ECX;
  if ((int *)in_ECX[3] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[3] + 0x24))();
  }
  iVar3 = (**(code **)(*in_ECX + 0x74))();
  if (iVar3 != 0) {
    hHandle = (HANDLE)in_ECX[4];
    if (hHandle != (HANDLE)0x0) {
      WaitForSingleObject(hHandle,0xffffffff);
      local_8 = (int *)0x0;
      BVar4 = GetExitCodeThread(hHandle,(LPDWORD)&local_8);
      if (BVar4 == 0) {
        local_8 = (int *)0x0;
      }
    }
    if ((HANDLE)in_ECX[4] != (HANDLE)0x0) {
      CloseHandle((HANDLE)in_ECX[4]);
    }
  }
  if (DAT_026b5f44 != (int *)0x0) {
    (**(code **)(*DAT_026b5f44 + 8))();
    if (DAT_026b5f44 != (int *)0x0) {
      (**(code **)*DAT_026b5f44)(1);
    }
    DAT_026b5f44 = (int *)0x0;
  }
  uVar1 = in_ECX[0x49];
  if (uVar1 != 0) {
    if ((&DAT_02480db0)[uVar1 >> 0x10] == '\0') {
      FUN_00402b90(uVar1);
    }
    else {
      FUN_00402af0(uVar1);
    }
    in_ECX[0x49] = 0;
  }
  if ((undefined4 *)in_ECX[0x4c] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x4c])(1);
  }
  in_ECX[0x4c] = 0;
  if (DAT_026b68e0 != (int *)0x0) {
    (**(code **)(*DAT_026b68e0 + 0x98))();
    if (DAT_026b68e0 != (int *)0x0) {
      (**(code **)*DAT_026b68e0)(1);
    }
    DAT_026b68e0 = (int *)0x0;
  }
  FUN_0041cfc0();
  piVar2 = DAT_026b68dc;
  FUN_004a87c0(DAT_026b68dc);
  piVar5 = *(int **)*piVar2;
  if (piVar5 != (int *)*piVar2) {
    do {
      if ((undefined4 *)piVar5[2] != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)piVar5[2])(1);
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)*piVar2);
  }
  FUN_004a8f10(piVar2);
  if ((undefined4 *)in_ECX[3] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[3])(1);
    in_ECX[3] = 0;
  }
  return;
}

