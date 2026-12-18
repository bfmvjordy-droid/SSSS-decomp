// rea decompile_all
// name: FUN_004a6780
// address: 0x4a6780
// body: available
// range: 0x4a6780-0x4a67d4 inclusive
// range: 0x4a67e0-0x4a68f1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004a6780(int param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  char *_Str1;
  int iVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 local_12c [73];
  uint local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_12c + 0x4a);
  iVar1 = (param_1 - in_ECX) / 0x120;
  iVar2 = iVar1 / 2;
  if (0 < iVar2) {
    iVar5 = iVar2 * 2 + 2;
    puVar7 = (undefined4 *)(iVar2 * 0x120 + in_ECX);
    do {
      puVar7 = puVar7 + -0x48;
      puVar8 = puVar7;
      puVar10 = local_12c;
      for (iVar4 = 0x48; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar10 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar10 = puVar10 + 1;
      }
      iVar2 = iVar2 + -1;
      iVar5 = iVar5 + -2;
      iVar4 = iVar5;
      iVar9 = iVar2;
      iVar6 = iVar2;
      if (iVar5 < iVar1) {
        do {
          _Str1 = (char *)(in_ECX + iVar4 * 0x120);
          iVar3 = _stricmp(_Str1,_Str1 + -0x120);
          iVar6 = iVar4;
          if (iVar3 < 0) {
            iVar6 = iVar4 + -1;
          }
          puVar8 = (undefined4 *)(iVar6 * 0x120 + in_ECX);
          puVar10 = (undefined4 *)(iVar9 * 0x120 + in_ECX);
          for (iVar4 = 0x48; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar10 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar10 = puVar10 + 1;
          }
          iVar4 = iVar6 * 2 + 2;
          iVar9 = iVar6;
        } while (iVar4 < iVar1);
      }
      if (iVar4 == iVar1) {
        puVar8 = (undefined4 *)(iVar1 * 0x120 + -0x120 + in_ECX);
        puVar10 = (undefined4 *)(iVar6 * 0x120 + in_ECX);
        for (iVar4 = 0x48; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar10 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar10 = puVar10 + 1;
        }
      }
      FUN_004a6e80(in_ECX,iVar2,local_12c,param_2);
    } while (0 < iVar2);
  }
  __security_check_cookie(local_8 ^ (uint)(local_12c + 0x4a));
  return;
}

