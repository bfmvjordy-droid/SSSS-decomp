// rea decompile_all
// name: FUN_00aabd60
// address: 0xaabd60
// body: available
// range: 0xaabd60-0xaabe4a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00aabd60(int *param_1)

{
  int *piVar1;
  ushort uVar2;
  ushort uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_14;
  int local_10;
  
  puVar4 = (undefined4 *)FUN_00e73820();
  piVar5 = (int *)FUN_00e73820();
  FUN_00e73990();
  iVar6 = FUN_009dbee0();
  memcpy((void *)*piVar5,(void *)*puVar4,puVar4[1] * iVar6);
  FUN_00e73990();
  FUN_009dbcb0();
  iVar7 = FUN_009bd7d0("transition");
  uVar2 = *(ushort *)(iVar7 + 0x12);
  iVar7 = FUN_009bd7d0("condition");
  uVar3 = *(ushort *)(iVar7 + 0x12);
  local_14 = 0;
  if (0 < (int)puVar4[1]) {
    local_10 = 0;
    do {
      iVar8 = *piVar5 + local_10;
      iVar7 = *(int *)((uint)uVar2 + iVar8);
      if (iVar7 != 0) {
        (**(code **)(*param_1 + 0x18))(iVar7,(uint)uVar2 + iVar8);
      }
      piVar1 = (int *)(iVar8 + (uint)uVar3);
      iVar7 = *piVar1;
      if (iVar7 != 0) {
        (**(code **)(*param_1 + 0x18))(iVar7,piVar1);
      }
      local_10 = local_10 + iVar6;
      local_14 = local_14 + 1;
    } while (local_14 < (int)puVar4[1]);
  }
  return;
}

