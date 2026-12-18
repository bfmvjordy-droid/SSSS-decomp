// rea decompile_all
// name: FUN_0071ea10
// address: 0x71ea10
// body: available
// range: 0x71ea10-0x71ea39 inclusive
// range: 0x71ea40-0x71eae5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_0071ea10(void)

{
  uint in_EAX;
  int *piVar1;
  uint uVar2;
  int in_ECX;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int local_c;
  int local_8;
  
  if (*(char *)(in_ECX + 0x3c) == '\0') {
    return in_EAX & 0xffffff00;
  }
  local_c = 0;
  if (0 < *(int *)(in_ECX + 0x38)) {
    local_8 = 0;
    do {
      iVar4 = *(int *)(in_ECX + 0x34) + local_8;
      iVar5 = *(int *)(iVar4 + 4);
      if (iVar5 == 0) {
        piVar1 = (int *)SteamUserStats();
        iVar5 = *(int *)(iVar4 + 0xc);
        pcVar3 = *(code **)(*piVar1 + 0x10);
      }
      else if (iVar5 == 1) {
        piVar1 = (int *)SteamUserStats();
        iVar5 = *(int *)(iVar4 + 0x10);
        pcVar3 = *(code **)(*piVar1 + 0xc);
      }
      else {
        if (iVar5 != 2) {
          uVar2 = FUN_0071e960();
          return uVar2 & 0xffffff00;
        }
        piVar1 = (int *)SteamUserStats();
        (**(code **)(*piVar1 + 0x14))
                  (*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0x14),
                   (double)*(float *)(iVar4 + 0x18));
        piVar1 = (int *)SteamUserStats();
        pcVar3 = *(code **)(*piVar1 + 4);
        iVar5 = iVar4 + 0x10;
      }
      (*pcVar3)(*(undefined4 *)(iVar4 + 8),iVar5);
      local_8 = local_8 + 0x1c;
      local_c = local_c + 1;
    } while (local_c < *(int *)(in_ECX + 0x38));
  }
  FUN_0071e960();
  piVar1 = (int *)SteamUserStats();
  uVar2 = (**(code **)(*piVar1 + 0x28))();
  return uVar2;
}

