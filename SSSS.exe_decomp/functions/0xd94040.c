// rea decompile_all
// name: FUN_00d94040
// address: 0xd94040
// body: available
// range: 0xd94040-0xd9414c inclusive
// range: 0xd94150-0xd941c4 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d94040(uint param_1)

{
  void *_Src;
  uint uVar1;
  uint *_Src_00;
  LPVOID pvVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *in_ECX;
  uint uVar6;
  
  if (*in_ECX == 0) {
    pvVar2 = TlsGetValue(DAT_022a13a8);
    iVar3 = FUN_009aa760(*(undefined4 *)((int)pvVar2 + 0x2c),0x2000);
    *in_ECX = iVar3;
    iVar3 = 0;
    do {
      if (*in_ECX + iVar3 != 0) {
        FUN_00d93ed0();
      }
      iVar3 = iVar3 + 0x100;
    } while (iVar3 < 0x2000);
  }
  uVar6 = (param_1 >> 6 ^ param_1 + 7) & 0x1f;
  iVar3 = uVar6 * 0x100 + *in_ECX;
  in_ECX[1] = in_ECX[1] | 1 << (sbyte)uVar6;
  uVar6 = *(uint *)(iVar3 + 0xf8);
  while (uVar6 < param_1) {
    if (*(int *)(iVar3 + 0xfc) == 0) {
      pvVar2 = TlsGetValue(DAT_022a13a8);
      iVar4 = (**(code **)(**(int **)((int)pvVar2 + 0x2c) + 4))(0x100);
      if (iVar4 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_00d93ed0();
      }
      *(undefined4 *)(iVar3 + 0xfc) = uVar5;
    }
    iVar3 = *(int *)(iVar3 + 0xfc);
    uVar6 = *(uint *)(iVar3 + 0xf8);
  }
  iVar4 = 0;
  while( true ) {
    uVar1 = *(uint *)(iVar3 + iVar4 * 4);
    if (uVar1 == 0xffffffff) {
      *(uint *)(iVar3 + iVar4 * 4) = param_1;
      return;
    }
    if (uVar1 == param_1) break;
    if ((param_1 < uVar1) || (iVar4 = iVar4 + 1, 0x3e < iVar4)) {
      if (iVar4 < 0x3e) {
        _Src = (void *)(iVar3 + iVar4 * 4);
        memmove((void *)((int)_Src + 4),_Src,(0x3e - iVar4) * 4);
      }
      *(uint *)(iVar3 + iVar4 * 4) = param_1;
      _Src_00 = *(uint **)(iVar3 + 0xfc);
      while( true ) {
        if (_Src_00 == (uint *)0x0) {
          return;
        }
        uVar1 = _Src_00[0x3e];
        memmove(_Src_00 + 1,_Src_00,0xf8);
        *_Src_00 = uVar6;
        if (uVar1 == 0xffffffff) break;
        if (_Src_00[0x3f] == 0) {
          pvVar2 = TlsGetValue(DAT_022a13a8);
          iVar3 = (**(code **)(**(int **)((int)pvVar2 + 0x2c) + 4))(0x100);
          if (iVar3 == 0) {
            uVar6 = 0;
          }
          else {
            uVar6 = FUN_00d93ed0();
          }
          _Src_00[0x3f] = uVar6;
        }
        _Src_00 = (uint *)_Src_00[0x3f];
        uVar6 = uVar1;
      }
      return;
    }
  }
  return;
}

