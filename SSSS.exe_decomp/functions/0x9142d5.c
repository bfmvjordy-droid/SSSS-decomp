// rea decompile_all
// name: FUN_009142d5
// address: 0x9142d5
// body: available
// range: 0x9142d5-0x9145a0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_009142d5(uint *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *_Dst;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_20;
  int local_1c;
  undefined4 *local_18;
  undefined4 *local_10;
  uint local_c;
  undefined4 *local_8;
  
  iVar1 = FUN_009132bd(param_1);
  if (param_3 < iVar1) {
    _Dst = (undefined4 *)0x0;
  }
  else {
    _Dst = (undefined4 *)(param_2 + 0xfU & 0xfffffff0);
    memset(_Dst,0,0x25e8);
    *_Dst = &PTR_FUN_01851d44;
    _Dst[1] = 0x17;
    _Dst[2] = 0x11;
    _Dst[3] = _Dst + 4;
    uVar2 = *param_1;
    if (5 < uVar2) {
      uVar2 = 6;
    }
    _Dst[0x824] = uVar2;
    _Dst[0x825] = param_1[1];
    uVar2 = (param_1[1] * 300) / 1000;
    puVar4 = _Dst + 0x97c;
    iVar1 = (uVar2 + 0xf >> 4) + 0x10;
    FUN_0091b856(_Dst + 0x8e4,2,uVar2,puVar4,iVar1 * 0x80);
    uVar2 = (param_1[1] * 100) / 1000;
    iVar3 = (uVar2 + 0xf >> 4) + 0x10;
    FUN_0091b856(_Dst + 0x8ee,2,uVar2,puVar4 + iVar1 * 0x20,iVar3 * 0x80);
    local_10 = _Dst + 0x8f8;
    puVar4 = puVar4 + iVar1 * 0x20 + iVar3 * 0x20;
    local_20 = 5;
    do {
      local_8 = local_10;
      local_1c = 2;
      do {
        iVar1 = FUN_00e6bc26();
        iVar3 = (iVar1 + 0xfU >> 4) + 0x10;
        FUN_0091b812(local_8,1,iVar1,puVar4,iVar3 * 0x40);
        FUN_0091ad12(local_8,iVar1);
        puVar4 = puVar4 + iVar3 * 0x10;
        local_8 = local_8 + 0x23;
        local_1c = local_1c + -1;
      } while (local_1c != 0);
      local_10 = local_10 + 7;
      local_20 = local_20 + -1;
    } while (local_20 != 0);
    local_c = 0;
    local_8 = _Dst + 0x93e;
    do {
      iVar1 = FUN_00e6bc26();
      iVar3 = (iVar1 + 0xfU >> 4) + 0x10;
      FUN_0091b812(local_8,1,iVar1,puVar4,iVar3 * 0x40);
      FUN_0091ad12(local_8,iVar1);
      local_c = local_c + 4;
      puVar4 = puVar4 + iVar3 * 0x10;
      local_8 = local_8 + 7;
    } while (local_c < 0x10);
    local_c = 0;
    local_18 = _Dst + 0x95a;
    do {
      iVar1 = FUN_00e6bc26();
      iVar3 = (iVar1 + 0xfU >> 4) + 0x10;
      FUN_0091b812(local_18,1,iVar1,puVar4,iVar3 * 0x40);
      local_c = local_c + 4;
      puVar4 = puVar4 + iVar3 * 0x10;
      local_18 = local_18 + 8;
    } while (local_c < 0x10);
    _Dst[4] = 0xc47a0000;
    _Dst[5] = 0xc2c80000;
    _Dst[6] = 0x3fbeb852;
    _Dst[7] = 0x3f547ae1;
    _Dst[8] = 0xc522a000;
    _Dst[9] = 0x3be56042;
    _Dst[10] = 0x43480000;
    _Dst[0xb] = 0x3c343958;
    _Dst[0xd] = 0x42c80000;
    _Dst[0xc] = 0x42c80000;
    _Dst[0xe] = 0x459c4000;
    _Dst[0xf] = 0;
    _Dst[0x10] = 0;
    _Dst[0x11] = 0xc61c4000;
    _Dst[0x14] = 0xc61c4000;
    _Dst[0x12] = 0;
    _Dst[0x13] = 0;
    FUN_00913dbf(_Dst);
  }
  return _Dst;
}

