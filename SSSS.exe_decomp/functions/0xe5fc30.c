// rea decompile_all
// name: FUN_00e5fc30
// address: 0xe5fc30
// body: available
// range: 0xe5fc30-0xe5fd3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e5fc30(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  LPVOID pvVar7;
  void *_Dst;
  undefined4 *in_ECX;
  size_t _Size;
  undefined4 *unaff_retaddr;
  
  iVar2 = (**(code **)(*(int *)*param_2 + 8))();
  if (iVar2 != 0) {
    piVar3 = (int *)(**(code **)(*(int *)*param_2 + 8))();
    iVar2 = (**(code **)(*piVar3 + 8))();
    if (iVar2 != 0) {
      piVar3 = (int *)(**(code **)(*(int *)*param_2 + 8))();
      uVar4 = (**(code **)(*piVar3 + 8))();
      iVar2 = (**(code **)(*(int *)*in_ECX + 0x14))(uVar4);
      if (iVar2 != 0) {
        piVar3 = (int *)(**(code **)(*(int *)*param_2 + 8))();
        (**(code **)(*piVar3 + 0xc))();
        FUN_009bd960();
        iVar5 = FUN_009bd910();
        iVar6 = FUN_00e41610(iVar2,param_2);
        _Size = iVar5 + iVar6;
        pvVar7 = TlsGetValue(DAT_022a13a8);
        _Dst = (void *)(**(code **)(**(int **)((int)pvVar7 + 0x2c) + 4))(_Size);
        if (param_2[4] == (param_2[5] & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b0551c,param_2 + 3,8);
        }
        puVar1 = (undefined4 *)(param_2[3] + param_2[4] * 8);
        param_2[4] = param_2[4] + 1;
        *puVar1 = _Dst;
        puVar1[1] = _Size;
        memset(_Dst,0,_Size);
        unaff_retaddr[1] = iVar2;
        *unaff_retaddr = _Dst;
        return;
      }
    }
  }
  param_1[1] = 0;
  *param_1 = 0;
  return;
}

