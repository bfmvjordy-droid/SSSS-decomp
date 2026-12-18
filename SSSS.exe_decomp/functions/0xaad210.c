// rea decompile_all
// name: FUN_00aad210
// address: 0xaad210
// body: available
// range: 0xaad210-0xaad308 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00aad210(int *param_1)

{
  int *piVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  size_t _Size;
  int iVar8;
  void *_Dst;
  int local_18;
  int local_14;
  
  piVar5 = (int *)FUN_00e73820();
  piVar6 = (int *)FUN_00e73820();
  FUN_00e73990();
  iVar7 = FUN_009dbee0();
  FUN_00e73990();
  _Size = FUN_009dbee0();
  FUN_00e73990();
  FUN_009dbcb0();
  iVar8 = FUN_009bd7d0("transition");
  uVar2 = *(ushort *)(iVar8 + 0x12);
  iVar8 = FUN_009bd7d0("condition");
  uVar3 = *(ushort *)(iVar8 + 0x12);
  iVar8 = 0;
  local_14 = 0;
  if (0 < piVar5[1]) {
    local_18 = 0;
    do {
      _Dst = (void *)(*piVar6 + iVar8);
      memcpy(_Dst,(void *)(*piVar5 + local_18),_Size);
      piVar1 = (int *)((int)_Dst + (uint)uVar2);
      iVar4 = *piVar1;
      if (iVar4 != 0) {
        (**(code **)(*param_1 + 0x18))(iVar4,piVar1);
      }
      piVar1 = (int *)((int)_Dst + (uint)uVar3);
      iVar4 = *piVar1;
      if (iVar4 != 0) {
        (**(code **)(*param_1 + 0x18))(iVar4,piVar1);
      }
      local_18 = local_18 + iVar7;
      local_14 = local_14 + 1;
      iVar8 = iVar8 + _Size;
    } while (local_14 < piVar5[1]);
  }
  return;
}

