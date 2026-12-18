// rea decompile_all
// name: FUN_00940fe0
// address: 0x940fe0
// body: available
// range: 0x940fe0-0x9411b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_00940fe0(int param_1,int param_2,undefined4 param_3,undefined4 *param_4,uint param_5,int param_6
            )

{
  void *_Dst;
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  
  if (*(int *)(param_2 + 0x998 + param_5 * 0x1c) == 0) {
    return 0;
  }
  _Dst = (void *)FUN_00e6da91(param_3,0x68,"CriMvPly: CriMvPlyAdecObj",4);
  *(void **)(param_1 + param_6 * 4) = _Dst;
  if (_Dst == (void *)0x0) {
    FUN_00940b20(param_1,param_3,param_6);
    FUN_0093b760(param_2,"E07090702M:Can\'t allocate CriMvPlyAdec handle.",4);
    return 0;
  }
  memset(_Dst,0,0x68);
  *(uint *)((int)_Dst + 8) = param_5;
  *(undefined4 *)((int)_Dst + 4) = 0x40534641;
  *(undefined4 *)((int)_Dst + 0x60) = 0;
  *(undefined4 *)((int)_Dst + 100) = 0;
  *(undefined4 *)((int)_Dst + 0x10) = param_4[1];
  *(undefined4 *)((int)_Dst + 0x14) = *param_4;
  *(undefined4 *)((int)_Dst + 0x18) = param_4[3];
  local_18 = (uint)(param_4[4] == 4);
  local_c = (uint)(*(int *)(param_2 + 0x1158) != 0);
  local_14 = *param_4;
  local_10 = param_4[1];
  iVar1 = FUN_009438f0(param_3,&local_18);
  *(int *)((int)_Dst + 0xc) = iVar1;
  if (iVar1 == 0) {
    FUN_00940b20(param_1,param_3,param_6);
    FUN_0093b740(param_2,"E05063014M:Can\'t create Audio decoder.",0);
    return 0;
  }
  *(undefined4 *)((int)_Dst + 0x1c) = *(undefined4 *)(param_1 + 0x14);
  param_5 = 0;
  if (*(int *)((int)_Dst + 0x10) != 0) {
    piVar3 = (int *)((int)_Dst + 0x20);
    do {
      iVar2 = param_4[3] * *(int *)(param_2 + 0x115c);
      iVar1 = *(int *)(param_2 + 0x115c) * 0x840;
      piVar3[8] = iVar1 + iVar2;
      iVar1 = FUN_00e707bd(param_3,iVar2,iVar1,4,"CriMvPly: AoutBuf");
      *piVar3 = iVar1;
      if (iVar1 == 0) {
        FUN_00940b20(param_1,param_3,param_6);
        FUN_0093b740(param_2,"E05063018M:Can\'t create SJ for output audio.",0);
        return 0;
      }
      param_5 = param_5 + 1;
      piVar3 = piVar3 + 1;
    } while (param_5 < *(uint *)((int)_Dst + 0x10));
  }
  FUN_009437c0(*(undefined4 *)((int)_Dst + 0xc),*(undefined4 *)((int)_Dst + 0x1c));
  uVar5 = 0;
  if (*(int *)((int)_Dst + 0x10) != 0) {
    puVar4 = (undefined4 *)((int)_Dst + 0x20);
    do {
      FUN_009437d0(*(undefined4 *)((int)_Dst + 0xc),uVar5,*puVar4);
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar5 < *(uint *)((int)_Dst + 0x10));
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  return 1;
}

