// rea decompile_all
// name: FUN_0071eaf0
// address: 0x71eaf0
// body: available
// range: 0x71eaf0-0x71ebaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0071eaf0(int *param_1)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  code *pcVar3;
  int extraout_EDX;
  int iVar4;
  int iVar5;
  char local_84 [128];
  
  if ((*(int *)(in_ECX + 0x28) == *param_1) && (*(int *)(in_ECX + 0x2c) == param_1[1])) {
    if (param_1[2] == 1) {
      FUN_0071e960(2);
      iVar4 = 0;
      param_1 = (int *)0x0;
      if (0 < *(int *)(in_ECX + 0x38)) {
        do {
          iVar2 = *(int *)(*(int *)(in_ECX + 0x34) + 4 + iVar4);
          iVar5 = *(int *)(in_ECX + 0x34) + iVar4;
          if (iVar2 == 0) {
            piVar1 = (int *)SteamUserStats();
            pcVar3 = *(code **)(*piVar1 + 8);
            iVar2 = iVar5 + 0xc;
LAB_0071eb62:
            (*pcVar3)(*(undefined4 *)(iVar5 + 8),iVar2);
          }
          else if (iVar2 - 1U < 2) {
            piVar1 = (int *)SteamUserStats();
            pcVar3 = *(code **)(*piVar1 + 4);
            iVar2 = iVar5 + 0x10;
            goto LAB_0071eb62;
          }
          param_1 = (int *)((int)param_1 + 1);
          iVar4 = iVar4 + 0x1c;
        } while ((int)param_1 < *(int *)(in_ECX + 0x38));
      }
      *(undefined1 *)(in_ECX + 0x3c) = 1;
      return;
    }
    FUN_0071e960(3);
    _snprintf(local_84,0x80,"RequestStats - failed, %d\n",*(undefined4 *)(extraout_EDX + 8));
  }
  return;
}

