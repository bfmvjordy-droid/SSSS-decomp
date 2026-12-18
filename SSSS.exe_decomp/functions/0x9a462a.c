// rea decompile_all
// name: FUN_009a462a
// address: 0x9a462a
// body: available
// range: 0x9a462a-0x9a471a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_009a462a(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  void *_Dst;
  undefined4 *puVar7;
  int local_8;
  
  iVar1 = FUN_009a4424();
  if ((iVar1 == 0) || (param_2 == 0)) {
    FUN_0091ec08(0,"E2008072381",0xfffffffe);
    uVar2 = 0xfffffffe;
  }
  else if ((*(int *)(iVar1 + 0x120) == 1) || (*(int *)(iVar1 + 0x120) == 3)) {
    uVar2 = 0xffffffff;
  }
  else if ((*(int *)(iVar1 + 0x13c) == 0) || (*(int *)(iVar1 + 0x154) == 1)) {
    FUN_009a0017(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0x10c),
                 *(undefined4 *)(iVar1 + 0x110),0,param_2,param_3,0,*(undefined4 *)(iVar1 + 0x1cc));
    uVar2 = 0;
  }
  else {
    iVar3 = *(int *)(iVar1 + 0x138);
    if (param_3 < *(int *)(iVar1 + 0x138)) {
      iVar3 = param_3;
    }
    iVar5 = 0;
    if (0 < iVar3) {
      local_8 = iVar3;
      do {
        puVar6 = (undefined4 *)(*(int *)(iVar1 + 0x13c) + iVar5);
        puVar7 = (undefined4 *)(iVar5 + param_2);
        iVar5 = iVar5 + 0x1c;
        local_8 = local_8 + -1;
        for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
      } while (local_8 != 0);
      iVar5 = iVar3;
    }
    if (iVar5 < param_3) {
      _Dst = (void *)(iVar5 * 0x1c + param_2);
      param_3 = param_3 - iVar5;
      do {
        memset(_Dst,0,0x1c);
        _Dst = (void *)((int)_Dst + 0x1c);
        param_3 = param_3 + -1;
      } while (param_3 != 0);
    }
    uVar2 = 0;
  }
  return uVar2;
}

