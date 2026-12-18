// rea decompile_all
// name: FUN_00453ab0
// address: 0x453ab0
// body: available
// range: 0x453ab0-0x453bdc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00453ab0(int param_1)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  uint uVar3;
  void *_Dst;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int local_18;
  int local_14;
  int local_10;
  int local_8;
  
  iVar2 = FUN_0045e610(in_EAX + 0xbc,(int)*(short *)(param_1 + 0x68));
  *(int *)(param_1 + 0x5c) = iVar2;
  if (iVar2 == 0) {
    return 0;
  }
  uVar3 = (uint)*(short *)(*(int *)(param_1 + 0x7c) + 0xa2);
  if (uVar3 != 0) {
    iVar2 = (int)*(short *)(param_1 + 0x68) * uVar3;
    _Dst = (void *)FUN_0045e750(iVar2);
    *(void **)(param_1 + 0x60) = _Dst;
    if (_Dst == (void *)0x0) {
      return 0;
    }
    memset(_Dst,0,iVar2 * 0x40);
    local_18 = 0;
    if (0 < *(short *)(param_1 + 0x68)) {
      local_10 = 0;
      local_14 = 0;
      do {
        iVar2 = *(int *)(param_1 + 0x5c) + local_10;
        uVar6 = 0;
        *(int *)(iVar2 + 0x134) = *(int *)(param_1 + 0x60) + local_14;
        if (uVar3 != 0) {
          local_8 = 0;
          while( true ) {
            iVar1 = *(int *)(param_1 + 0x7c);
            piVar5 = (int *)(*(int *)(iVar2 + 0x134) + local_8);
            if (((*(int *)(iVar1 + 0xa4) == 0) || ((int)*(short *)(iVar1 + 0xa2) <= (int)uVar6)) ||
               (iVar4 = *(int *)(iVar1 + 0xa4) + uVar6 * 8, iVar4 == 0)) {
              iVar4 = 0;
            }
            else {
              iVar4 = iVar1 + 0x78 + iVar4;
            }
            uVar6 = uVar6 + 1;
            *piVar5 = iVar4;
            if (uVar3 <= uVar6) break;
            piVar5[3] = *(int *)(iVar2 + 0x134) + 0x40 + local_8;
            local_8 = local_8 + 0x40;
          }
        }
        local_10 = local_10 + 0x140;
        local_14 = local_14 + uVar3 * 0x40;
        local_18 = local_18 + 1;
      } while (local_18 < *(short *)(param_1 + 0x68));
    }
  }
  return 1;
}

