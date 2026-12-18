// rea decompile_all
// name: FUN_009d3e80
// address: 0x9d3e80
// body: available
// range: 0x9d3e80-0x9d3ff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int * FUN_009d3e80(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int unaff_EBX;
  LPCRITICAL_SECTION lpCriticalSection;
  LPCRITICAL_SECTION unaff_ESI;
  int *piVar3;
  int local_c4;
  LPCRITICAL_SECTION local_c0;
  undefined1 local_bc [20];
  int local_a8 [40];
  int *piStack_8;
  undefined4 uStack_4;
  
  if (*(int *)(in_ECX + 0x28) == 0) {
    *param_1 = 1;
    return param_1;
  }
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 4);
  local_c0 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  memcpy(local_a8,(void *)(in_ECX + 0x10c),*(int *)(in_ECX + 0x1b0) * 4);
  iVar2 = *(int *)(in_ECX + 0x1b0);
  piVar1 = (int *)(in_ECX + 0x30);
  local_a8[iVar2] = (int)piVar1;
  FUN_009d42c0(PTR_PTR_01b06188,local_a8,iVar2 + 1,param_2,param_3);
  (**(code **)(**(int **)(in_ECX + 0x28) + 0x18))(&local_c4,&LAB_009d41a0,local_bc);
  if (unaff_EBX == 0) {
    if (local_c4 != 0) {
      (**(code **)(*piVar1 + 8))(local_c4,(int)local_c0 * 4);
    }
    iVar2 = 0;
    if (0 < *(int *)(in_ECX + 0x1b0)) {
      do {
        iVar2 = iVar2 + 1;
        FUN_009e3f50(uStack_4,iVar2,param_3);
      } while (iVar2 < *(int *)(in_ECX + 0x1b0));
      lpCriticalSection = unaff_ESI;
    }
    FUN_009e3f50(uStack_4,*(int *)(in_ECX + 0x1b0) + 1,param_3);
    *piStack_8 = 0;
    piVar3 = piStack_8;
  }
  else {
    *piStack_8 = unaff_EBX;
    piVar3 = piStack_8;
    if (local_c4 != 0) {
      (**(code **)(*piVar1 + 8))(local_c4,(int)local_c0 * 4);
    }
  }
  LeaveCriticalSection(lpCriticalSection);
  return piVar3;
}

