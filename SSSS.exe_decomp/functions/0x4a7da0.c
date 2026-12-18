// rea decompile_all
// name: FUN_004a7da0
// address: 0x4a7da0
// body: available
// range: 0x4a7da0-0x4a7e0c inclusive
// range: 0x4a7e10-0x4a7f01 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_004a7da0(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  LONG LVar3;
  int in_ECX;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  local_10 = *param_1;
  local_14 = *(undefined4 *)(in_ECX + 0x90);
  local_18 = local_10 * 0x2c + *(int *)(in_ECX + 0x50);
  local_c = local_18;
  if (*(code **)(in_ECX + 100) != (code *)0x0) {
    (**(code **)(in_ECX + 100))(0,local_10);
  }
  while (WaitForSingleObject((HANDLE)**(undefined4 **)(in_ECX + 0x88),0xffffffff),
        *(int *)(in_ECX + 0x9c) != 3) {
    iVar2 = *(int *)(in_ECX + 0x9c);
    while (iVar2 == 2) {
      local_8 = (undefined4 *)0x0;
      iVar2 = FUN_004a96f0(&local_8);
      if (((iVar2 == 0) && (iVar2 = FUN_004a9850(in_ECX + 0x20,&local_8), iVar2 == 0)) &&
         (iVar2 = FUN_004a8ab0(in_ECX,*param_1,&local_8), iVar2 == 0)) {
        LVar3 = InterlockedIncrement((LONG *)(in_ECX + 0x98));
        if (LVar3 - 1U < *(int *)(in_ECX + 0x80) - 1U) {
          WaitForSingleObject((HANDLE)**(undefined4 **)(in_ECX + 0x90),0xffffffff);
          InterlockedDecrement((LONG *)(in_ECX + 0x98));
        }
        else {
          *(undefined4 *)(in_ECX + 0x9c) = 1;
          SetEvent((HANDLE)**(undefined4 **)(in_ECX + 0x90));
        }
      }
      else {
        puVar1 = local_8;
        if ((local_8 != (undefined4 *)0x0) &&
           ((**(code **)(**(int **)(in_ECX + 0x1c) + 4))(local_8,&local_18), puVar1[4] == 3)) {
          (**(code **)*puVar1)(1);
        }
      }
      iVar2 = *(int *)(in_ECX + 0x9c);
    }
    ReleaseSemaphore((HANDLE)**(undefined4 **)(in_ECX + 0x8c),1,(LPLONG)0x0);
  }
  if (*(code **)(in_ECX + 100) != (code *)0x0) {
    (**(code **)(in_ECX + 100))(1,*param_1);
  }
  return 0;
}

