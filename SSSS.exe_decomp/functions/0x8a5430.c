// rea decompile_all
// name: FUN_008a5430
// address: 0x8a5430
// body: available
// range: 0x8a5430-0x8a5548 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008a5430(int *param_1,int param_2,undefined4 param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int in_EAX;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  undefined4 *_Dst;
  byte *pbVar10;
  uint local_8;
  
  iVar7 = in_EAX;
  if (param_2 < in_EAX) {
    iVar7 = param_2;
    param_2 = in_EAX;
  }
  if (((iVar7 < param_2) && (-1 < iVar7)) && (param_2 < *param_1)) {
    iVar2 = param_1[2];
    uVar9 = *(uint *)(param_2 * 0x10 + iVar2);
    _Dst = (undefined4 *)(param_2 * 0x10 + iVar2);
    puVar1 = (uint *)(iVar2 + iVar7 * 0x10);
    local_8 = *puVar1;
    if (uVar9 != 0) {
      if (local_8 < uVar9) {
        iVar7 = FUN_008a5140(param_3);
        if (iVar7 != 0) {
          return iVar7;
        }
        if (local_8 < uVar9) {
          do {
            FUN_008a51c0();
            local_8 = local_8 + 1;
          } while (local_8 < uVar9);
        }
      }
      pbVar8 = (byte *)_Dst[2];
      pbVar10 = (byte *)puVar1[2];
      for (uVar9 = uVar9 + 7 >> 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pbVar10 = *pbVar10 | *pbVar8;
        pbVar10 = pbVar10 + 1;
        pbVar8 = pbVar8 + 1;
      }
    }
    *_Dst = 0;
    _Dst[3] = 0;
    iVar7 = (*param_1 - param_2) + -1;
    if (0 < iVar7) {
      uVar3 = _Dst[1];
      uVar4 = _Dst[2];
      uVar5 = *_Dst;
      uVar6 = _Dst[3];
      memmove(_Dst,_Dst + 4,iVar7 * 0x10);
      _Dst[iVar7 * 4] = uVar5;
      _Dst[iVar7 * 4 + 1] = uVar3;
      _Dst[iVar7 * 4 + 2] = uVar4;
      _Dst[iVar7 * 4 + 3] = uVar6;
    }
    *param_1 = *param_1 + -1;
  }
  return 0;
}

