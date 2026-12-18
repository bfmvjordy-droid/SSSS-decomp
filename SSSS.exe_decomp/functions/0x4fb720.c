// rea decompile_all
// name: FUN_004fb720
// address: 0x4fb720
// body: available
// range: 0x4fb720-0x4fb840 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004fb720(size_t param_1,undefined4 *param_2)

{
  int iVar1;
  size_t _Size;
  size_t sVar2;
  void *_Src;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  size_t *psVar6;
  void *_Dst;
  uint uVar7;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  _Src = param_2;
  sVar2 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00f272eb;
  local_c = ExceptionList;
  uVar3 = DAT_01ed6da0 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  iVar1 = *(int *)(param_1 + 0x14);
  param_2 = (undefined4 *)0x1;
  psVar6 = (size_t *)(iVar1 + 0x10);
  if (*(int *)(iVar1 + 0x10) != 0) {
    psVar6 = (size_t *)&param_2;
  }
  _Size = *psVar6;
  *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) - _Size;
  uVar7 = 1 - _Size;
  memcpy((void *)(*(int *)(*(int *)(param_1 + 0x14) + 0x10) +
                 *(int *)(*(int *)(param_1 + 0x14) + 0xc)),(void *)(uVar7 + (int)_Src),_Size);
  if (uVar7 != 0) {
    if (DAT_026b5e20 == 0) {
      puVar4 = (undefined4 *)FUN_00401290(uVar3);
    }
    else {
      puVar4 = (undefined4 *)(*DAT_026b62ec)(0x20,0x10,0,0,0);
    }
    local_4 = 0;
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4[2] = uVar7;
      param_2 = puVar4;
      FUN_004eb550(uVar7);
      uVar5 = FUN_004ee520(uVar7);
      puVar4[3] = uVar5;
      puVar4[5] = 0;
      puVar4[4] = 0;
      *puVar4 = 0;
    }
    *puVar4 = *(undefined4 *)(sVar2 + 0x14);
    *(undefined4 **)(sVar2 + 0x14) = puVar4;
    param_2 = (undefined4 *)(puVar4[2] - puVar4[5]);
    param_1 = uVar7;
    psVar6 = (size_t *)&param_2;
    if (uVar7 <= param_2) {
      psVar6 = &param_1;
    }
    sVar2 = *psVar6;
    _Dst = (void *)(puVar4[3] + puVar4[5]);
    if (_Dst != _Src) {
      memcpy(_Dst,_Src,sVar2);
    }
    puVar4[5] = puVar4[5] + sVar2;
  }
  ExceptionList = local_c;
  return;
}

