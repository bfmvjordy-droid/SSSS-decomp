// rea decompile_all
// name: FUN_008c85f0
// address: 0x8c85f0
// body: available
// range: 0x8c85f0-0x8c8715 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008c85f0(int param_1)

{
  int iVar1;
  uint in_EAX;
  int iVar2;
  uint in_ECX;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_EBX;
  int *piVar6;
  int local_14;
  int *local_8;
  
  iVar1 = *(int *)(unaff_EBX + 0x1c);
  iVar5 = *(int *)(param_1 + 0x1c);
  iVar3 = *(int *)(unaff_EBX + 0x18) - iVar1;
  iVar4 = *(int *)(param_1 + 0x18) - iVar5;
  if (in_EAX <= in_ECX) {
    if (iVar1 == iVar5) {
      piVar6 = (int *)(in_EAX + 0x18);
      iVar5 = (in_ECX - in_EAX) / 0x28 + 1;
      do {
        if (iVar1 < piVar6[1]) {
          iVar2 = iVar4;
        }
        else {
          iVar2 = iVar3;
        }
        *piVar6 = piVar6[1] + iVar2;
        piVar6 = piVar6 + 10;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      return;
    }
    local_8 = (int *)(in_EAX + 0x18);
    if (iVar1 < iVar5) {
      local_14 = (in_ECX - in_EAX) / 0x28 + 1;
      do {
        iVar2 = local_8[1];
        if (iVar1 < iVar2) {
          if (iVar2 < iVar5) {
            iVar2 = FUN_0088efc0(iVar2 - iVar1,*(int *)(param_1 + 0x18) - *(int *)(unaff_EBX + 0x18)
                                 ,iVar5 - iVar1);
            iVar2 = iVar2 + *(int *)(unaff_EBX + 0x18);
          }
          else {
            iVar2 = iVar2 + iVar4;
          }
        }
        else {
          iVar2 = iVar2 + iVar3;
        }
        *local_8 = iVar2;
        local_8 = local_8 + 10;
        local_14 = local_14 + -1;
      } while (local_14 != 0);
      return;
    }
    local_14 = (in_ECX - in_EAX) / 0x28 + 1;
    do {
      iVar2 = local_8[1];
      if (iVar5 < iVar2) {
        if (iVar2 < iVar1) {
          iVar2 = FUN_0088efc0(iVar2 - iVar1,*(int *)(param_1 + 0x18) - *(int *)(unaff_EBX + 0x18),
                               iVar5 - iVar1);
          iVar2 = iVar2 + *(int *)(unaff_EBX + 0x18);
        }
        else {
          iVar2 = iVar2 + iVar3;
        }
      }
      else {
        iVar2 = iVar2 + iVar4;
      }
      *local_8 = iVar2;
      local_8 = local_8 + 10;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  return;
}

