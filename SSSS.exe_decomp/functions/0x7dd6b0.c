// rea decompile_all
// name: FUN_007dd6b0
// address: 0x7dd6b0
// body: available
// range: 0x7dd6b0-0x7dd7e8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007dd6b0(undefined4 param_1,uint param_2)

{
  int *_Src;
  uint uVar1;
  uint uVar2;
  void *_Dst;
  int iVar3;
  int *piVar4;
  int in_ECX;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int local_8;
  
  if (param_2 == 0) {
    return 0;
  }
  uVar1 = *(uint *)(param_2 + 8);
  if ((int)uVar1 < 1) {
    return 0;
  }
  _Dst = (void *)FUN_00404440(-(uint)((int)((ulonglong)uVar1 * 0x10 >> 0x20) != 0) |
                              (uint)((ulonglong)uVar1 * 0x10),0,0xffffffff,0);
  _Src = (int *)(param_2 + 0x10);
  memcpy(_Dst,_Src,uVar1 << 4);
  *_Src = (int)_Dst;
  iVar3 = strncmp((char *)(param_2 + 1),"EDT",3);
  if (iVar3 != 0) {
    if (*_Src != 0) {
      FUN_00404200(*_Src);
      *_Src = 0;
    }
    return 0;
  }
  piVar7 = (int *)(in_ECX + 0x90);
  local_8 = 0xd;
  do {
    uVar2 = *(uint *)(*piVar7 + 8);
    param_2 = 0;
    if ((uVar1 == uVar2) && (0 < (int)uVar2)) {
      iVar3 = *(int *)(*piVar7 + 0x10);
      piVar4 = (int *)*_Src;
      iVar6 = *(int *)(*piVar7 + 8);
      piVar5 = (int *)(iVar3 + 8);
      iVar3 = iVar3 - (int)piVar4;
      do {
        if ((((*piVar4 == *(int *)((int)piVar4 + iVar3)) && (piVar4[1] == piVar5[-1])) &&
            (piVar4[2] == *piVar5)) && (piVar4[3] == piVar5[1])) {
          param_2 = param_2 + 1;
        }
        piVar5 = piVar5 + 4;
        piVar4 = piVar4 + 4;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    if (param_2 == uVar2) {
      piVar7[-0x1e] = 1;
    }
    piVar7 = piVar7 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  if (_Dst != (void *)0x0) {
    FUN_00404200(_Dst);
  }
  return 1;
}

