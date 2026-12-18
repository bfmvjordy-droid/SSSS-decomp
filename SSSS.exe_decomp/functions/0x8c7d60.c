// rea decompile_all
// name: FUN_008c7d60
// address: 0x8c7d60
// body: available
// range: 0x8c7d60-0x8c7e37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008c7d60(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 *param_5)

{
  short *psVar1;
  short *_Dst;
  undefined4 uVar2;
  int iVar3;
  short *psVar4;
  short *psVar5;
  short *psVar6;
  int iVar7;
  short *psVar8;
  int local_8;
  
  iVar3 = *(int *)(param_1 + 0x10);
  local_8 = 0;
  if (*(int *)(param_1 + 0xc) < iVar3) {
LAB_008c7dcc:
    psVar1 = *(short **)(param_1 + 0x14);
    psVar4 = psVar1 + *(int *)(param_1 + 0xc) * 0x18;
    _Dst = psVar4;
    while (psVar1 < _Dst) {
      psVar4 = psVar4 + -0x18;
      if ((*psVar4 < param_2) || ((*psVar4 == param_2 && (param_3 == *(int *)(param_1 + 0x18)))))
      break;
      psVar5 = _Dst + -0x18;
      psVar6 = psVar4;
      psVar8 = _Dst;
      for (iVar3 = 0xc; _Dst = psVar5, iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined4 *)psVar8 = *(undefined4 *)psVar6;
        psVar6 = psVar6 + 2;
        psVar8 = psVar8 + 2;
      }
    }
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    memset(_Dst,0,0x30);
    *_Dst = (short)param_2;
    *(undefined1 *)((int)_Dst + 0xd) = (undefined1)param_3;
    *param_5 = _Dst;
    return local_8;
  }
  if (iVar3 < 0x2aaaaaa) {
    iVar7 = (iVar3 >> 2) + 4 + iVar3;
    if ((iVar7 < iVar3) || (0x2aaaaaa < iVar7)) {
      iVar7 = 0x2aaaaaa;
    }
    uVar2 = FUN_00894f00(param_4,0x30,iVar3,iVar7,*(undefined4 *)(param_1 + 0x14),&local_8);
    *(undefined4 *)(param_1 + 0x14) = uVar2;
    if (local_8 == 0) {
      *(int *)(param_1 + 0x10) = iVar7;
      goto LAB_008c7dcc;
    }
  }
  else {
    local_8 = 0x40;
  }
  *param_5 = 0;
  return local_8;
}

