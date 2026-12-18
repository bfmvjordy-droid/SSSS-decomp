// rea decompile_all
// name: FUN_0067c750
// address: 0x67c750
// body: available
// range: 0x67c750-0x67c88f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0067c750(undefined4 param_1,void *param_2,size_t param_3)

{
  int *piVar1;
  size_t _Size;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  void *_Dst;
  int extraout_ECX;
  undefined4 local_30;
  size_t local_2c;
  void *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 local_c [4];
  int local_8;
  
  iVar3 = FUN_00679710();
  if ((iVar3 == 0) || (*(int *)(extraout_ECX + 0x40) == 0)) {
    return 0;
  }
  puVar4 = (undefined4 *)FUN_0067bd10(local_c,&param_1);
  param_1 = *puVar4;
  uVar5 = FUN_0067b2d0(local_c);
  cVar2 = FUN_006798b0(uVar5);
  if (cVar2 != '\0') {
    return 0;
  }
  iVar3 = thunk_FUN_00679b40();
  _Size = param_3;
  iVar3 = *(int *)(iVar3 + 4);
  _Dst = malloc(param_3);
  memcpy(_Dst,param_2,_Size);
  local_30 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_2c = _Size;
  piVar1 = *(int **)(iVar3 + 8);
  local_28 = _Dst;
  local_10 = _Dst;
  iVar3 = (**(code **)(*piVar1 + 0x54))(piVar1,&local_30,0);
  if (-1 < iVar3) {
    return 1;
  }
  free(_Dst);
  switch(iVar3) {
  default:
    *(undefined4 *)(local_8 + 0x30) = 3;
    *(undefined4 *)(local_8 + 0x40) = 0;
    return 0;
  case -0x7769fffe:
    *(undefined4 *)(local_8 + 0x30) = 3;
    *(undefined4 *)(local_8 + 0x40) = 0;
    return 0;
  case -0x7769fffc:
    *(undefined4 *)(local_8 + 0x30) = 2;
    *(undefined4 *)(local_8 + 0x40) = 0;
    return 0;
  }
}

