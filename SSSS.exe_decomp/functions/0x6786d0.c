// rea decompile_all
// name: FUN_006786d0
// address: 0x6786d0
// body: available
// range: 0x6786d0-0x6787ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006786d0(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  int iVar5;
  undefined1 local_80 [84];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_c;
  int local_8;
  
  iVar3 = FUN_00678470(*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(param_1 + 0x10));
  local_8 = *(int *)(in_ECX + 0x20) + -1;
  local_c = iVar3;
  FUN_006786c0();
  *(int *)(in_ECX + 0x3068) = *(int *)(in_ECX + 0x3068) + -1;
  iVar5 = 0;
  if (0 < iVar3) {
    iVar3 = 0;
    do {
      piVar4 = (int *)SteamUserStats();
      cVar2 = (**(code **)(*piVar4 + 0x78))
                        (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),local_8 + iVar5
                         ,&local_2c,local_80,0x15);
      if (cVar2 == '\0') {
        FUN_006780b0(9);
        return;
      }
      *(undefined4 *)(iVar3 + *(int *)(in_ECX + 0x28)) = local_24;
      *(undefined4 *)(*(int *)(in_ECX + 0x28) + 4 + iVar3) = local_24;
      *(undefined4 *)(*(int *)(in_ECX + 0x28) + 0x34 + iVar3) = local_20;
      iVar1 = *(int *)(in_ECX + 0x28);
      *(undefined4 *)(iVar1 + 0x29 + iVar3) = local_2c;
      *(undefined4 *)(iVar1 + 0x2d + iVar3) = local_28;
      *(undefined4 *)(*(int *)(in_ECX + 0x28) + 0x68 + iVar3) = 2;
      FUN_006781b0(*(int *)(in_ECX + 0x28) + 0x38 + iVar3,local_80);
      iVar5 = iVar5 + 1;
      iVar3 = iVar3 + 0x6c;
    } while (iVar5 < local_c);
  }
  if (iVar5 < *(int *)(in_ECX + 0x2c)) {
    iVar3 = iVar5 * 0x6c;
    do {
      memset((void *)(*(int *)(in_ECX + 0x28) + iVar3),0,0x6c);
      *(undefined4 *)(*(int *)(in_ECX + 0x28) + 0x68 + iVar3) = 1;
      iVar5 = iVar5 + 1;
      iVar3 = iVar3 + 0x6c;
    } while (iVar5 < *(int *)(in_ECX + 0x2c));
  }
  if (*(undefined4 **)(in_ECX + 0x30) != (undefined4 *)0x0) {
    **(undefined4 **)(in_ECX + 0x30) = *(undefined4 *)(param_1 + 0x10);
  }
  return;
}

