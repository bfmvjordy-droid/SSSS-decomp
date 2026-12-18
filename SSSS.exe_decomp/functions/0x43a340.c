// rea decompile_all
// name: FUN_0043a340
// address: 0x43a340
// body: available
// range: 0x43a340-0x43a44c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_0043a340(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = FUN_0043a9b0();
  if (iVar3 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xb0));
    iVar1 = *(int *)(in_ECX + 0x34);
    if (*(int *)(in_ECX + 0x38) <= iVar1) {
      LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xb0));
      FUN_0043ac50();
      return 0;
    }
    puVar2 = *(undefined4 **)(*(int *)(in_ECX + 0x18) + iVar1 * 4);
    *(int *)(in_ECX + 0x34) = iVar1 + 1;
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xb0));
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 1;
      puVar2[1] = iVar3;
      puVar2[2] = 0;
      puVar2[3] = 0;
      if (param_1 == 0) {
        *(undefined1 *)(iVar3 + 8) = 0;
      }
      else {
        FUN_00448590();
      }
      EnterCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0x124));
      if (*(int **)(iVar3 + 0x120) != (int *)0x0) {
        (**(code **)(**(int **)(iVar3 + 0x120) + 4))(1);
      }
      *(undefined4 *)(iVar3 + 0x120) = 0;
      LeaveCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0x124));
      *(uint *)(iVar3 + 0x108) = param_4 & 0x818 | 0x40000000;
      *(undefined4 *)(iVar3 + 0x10c) = param_2;
      *(undefined4 *)(iVar3 + 0x110) = param_3;
      FUN_0043af30();
      return iVar3;
    }
    FUN_0043ac50();
  }
  return 0;
}

