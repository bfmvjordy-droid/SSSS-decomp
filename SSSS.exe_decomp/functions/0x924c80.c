// rea decompile_all
// name: FUN_00924c80
// address: 0x924c80
// body: available
// range: 0x924c80-0x924d19 inclusive
// range: 0x924d20-0x924db7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00924c80(int param_1,void *param_2,void *param_3,uint *param_4)

{
  char *_Dst;
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  short sVar4;
  uint in_EAX;
  char *pcVar5;
  uint uVar6;
  int in_EDX;
  uint _MaxCount;
  
  _Dst = *(char **)(param_1 + 0xa4);
  iVar1 = *(int *)(param_1 + 0xc0);
  uVar2 = *(uint *)(param_1 + 0x2c);
  if (in_EAX + in_EDX < uVar2) {
    return 9;
  }
  if (in_EAX < uVar2) {
    _MaxCount = uVar2 - in_EAX;
  }
  else {
    _MaxCount = 0;
    in_EAX = uVar2;
  }
  uVar3 = FUN_00929160(0,param_2,in_EAX);
  sVar4 = FUN_00929160(uVar3,param_3,_MaxCount);
  if (sVar4 != 0) {
    return 0xc;
  }
  if (iVar1 == 0) {
    if (param_2 != (void *)0x0) {
      memcpy_s(_Dst,*(rsize_t *)(param_1 + 0xa8),param_2,in_EAX);
    }
    if (param_3 != (void *)0x0) {
      memcpy_s(_Dst + in_EAX,*(int *)(param_1 + 0xa8) - in_EAX,param_3,_MaxCount);
    }
  }
  else {
    pcVar5 = _Dst;
    if (in_EAX != 0) {
      uVar6 = 0;
      do {
        *pcVar5 = *(char *)((uint)*(byte *)(uVar6 + (int)param_2) + iVar1);
        uVar6 = uVar6 + 1;
        pcVar5 = pcVar5 + 1;
      } while (uVar6 < in_EAX);
    }
    uVar6 = 0;
    if (_MaxCount != 0) {
      do {
        *pcVar5 = *(char *)((uint)*(byte *)(uVar6 + (int)param_3) + iVar1);
        uVar6 = uVar6 + 1;
        pcVar5 = pcVar5 + 1;
      } while (uVar6 < _MaxCount);
    }
  }
  if ((*_Dst == -1) && (_Dst[1] == -1)) {
    *(undefined4 *)(param_1 + 0xa0) = 0;
    *(undefined4 *)(param_1 + 0x9c) = 1;
    *param_4 = uVar2;
    return 0;
  }
  return 10;
}

