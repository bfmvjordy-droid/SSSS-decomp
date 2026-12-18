// rea decompile_all
// name: FUN_00af3840
// address: 0xaf3840
// body: available
// range: 0xaf3840-0xaf387c inclusive
// range: 0xaf3880-0xaf38b8 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00af3840(int param_1)

{
  int iVar1;
  int iVar2;
  int *in_EAX;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *in_EDX;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  int local_c;
  
  iVar1 = in_EDX[1];
  uVar7 = (uint)*(byte *)((int)in_EAX + 9);
  iVar8 = *in_EDX;
  uVar6 = (uint)*(byte *)((int)in_EDX + 9);
  iVar2 = in_EAX[1];
  iVar5 = *in_EAX;
  if ((uVar6 <= uVar7) && (0 < param_1)) {
    pbVar9 = (byte *)((uVar6 - 1) + iVar8);
    local_c = param_1;
    do {
      iVar3 = 0;
      if (uVar6 != 0) {
        do {
          *(ushort *)(iVar5 + iVar3 * 2) = (ushort)*(byte *)(iVar3 + iVar8);
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)uVar6);
      }
      uVar4 = uVar6;
      if (uVar6 < uVar7) {
        do {
          *(ushort *)(iVar5 + uVar4 * 2) = (ushort)*pbVar9;
          uVar4 = uVar4 + 1;
        } while ((int)uVar4 < (int)uVar7);
      }
      iVar5 = iVar5 + iVar2;
      iVar8 = iVar8 + iVar1;
      pbVar9 = pbVar9 + iVar1;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return;
}

