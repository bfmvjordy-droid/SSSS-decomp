// rea decompile_all
// name: FUN_0088c650
// address: 0x88c650
// body: available
// range: 0x88c650-0x88c7cc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0088c650(void *param_1,int *param_2,char param_3)

{
  int iVar1;
  size_t *_Dst;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1dc30;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0088bea0(DAT_01ed6da0 ^ (int)register0x00000010 - 4U);
  if (param_2 != (int *)0x0) {
    *(int **)(in_ECX + 0x54) = param_2;
    (**(code **)(*param_2 + 0x1c))(param_2,in_ECX + 0x58);
    FUN_00820d20(&DAT_0182fd6f);
    FUN_00820d20(&DAT_0182fd8f);
    *(undefined4 *)(in_ECX + 0x1e0) = 1;
    *(undefined1 *)(in_ECX + 0x21c) = 0;
  }
  if (param_1 == (void *)0x0) {
    ExceptionList = local_10;
    return 0x80070057;
  }
  if ((DAT_01b01adc != 0) && (DAT_01ff0a88 != 0)) {
    FUN_007e7290("..\\src\\Gpu\\TinyEffect\\TinyEffect.cpp(%d) : PPFX: ",0x19dd);
    FUN_007e7290("CTinyEffect::CreateFromMemory(): Create effect from Memory\n");
  }
  FUN_00820250(param_1);
  local_8 = 0;
  iVar1 = FUN_00820f80(".tfxo file");
  local_8 = 0xffffffff;
  FUN_008205e0();
  if (iVar1 == 0) {
    FUN_00820d20(param_1);
  }
  else {
    iVar1 = atoi((char *)((int)param_1 + 0x10));
    if (param_3 == '\0') {
      *(undefined1 *)(in_ECX + 0x1bc) = 1;
      _Dst = (size_t *)
             FUN_007e94b0(iVar1 + 0x44,"..\\src\\Gpu\\TinyEffect\\TinyEffect.cpp",0x19f3,0);
      if (_Dst != (size_t *)0x0) {
        *_Dst = iVar1 + 0x40U;
        _Dst = _Dst + 1;
      }
      *(size_t **)(in_ECX + 0x1c0) = _Dst;
      memcpy(_Dst,param_1,iVar1 + 0x40U);
    }
    else {
      *(undefined1 *)(in_ECX + 0x1bc) = 0;
      *(void **)(in_ECX + 0x1c0) = param_1;
    }
  }
  uVar2 = FUN_0088a6d0();
  ExceptionList = local_10;
  return uVar2;
}

