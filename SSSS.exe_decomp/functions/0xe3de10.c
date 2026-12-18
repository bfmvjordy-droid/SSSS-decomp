// rea decompile_all
// name: FUN_00e3de10
// address: 0xe3de10
// body: available
// range: 0xe3de10-0xe3df08 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e3de10(undefined4 param_1,int *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  code *pcVar6;
  undefined4 uVar7;
  int unaff_retaddr;
  char *pcVar8;
  
  iVar3 = (**(code **)(*param_2 + 0x30))();
  *param_4 = *param_3;
  param_4[1] = param_1;
  if (((*(ushort *)(param_3 + 4) & 0x400) == 0x400) && ((char)param_2[0xb] == '\0')) {
    param_4[2] = *(undefined4 *)(iVar3 + 0x10);
    return;
  }
  iVar3 = FUN_009dbcb0();
  if (iVar3 != 0) {
    iVar4 = FUN_009dbcf0(PTR_s_hk_DataObjectType_01ed6510);
    if (iVar4 == 0) {
      uVar7 = FUN_009bd4f0("hkpMaxSizeMotion");
      iVar4 = FUN_009ce570(uVar7);
      if (iVar4 != 0) goto LAB_00e3dece;
      pcVar6 = *(code **)(*(int *)param_2[2] + 0x14);
      pcVar8 = "hkpMotion";
    }
    else {
      FUN_00e737c0(iVar4,"typeName");
      iVar3 = *(int *)param_2[2];
      puVar5 = (undefined4 *)FUN_00e73840(0);
      pcVar8 = (char *)*puVar5;
      pcVar6 = *(code **)(iVar3 + 0x14);
    }
    iVar3 = (*pcVar6)(pcVar8);
  }
LAB_00e3dece:
  uVar1 = *(undefined1 *)(param_3 + 3);
  iVar4 = *param_2;
  uVar2 = *(undefined1 *)((int)param_3 + 0xd);
  uVar7 = FUN_009dbcd0();
  uVar7 = (**(code **)(iVar4 + 100))(uVar1,uVar2,iVar3,uVar7);
  *(undefined4 *)(unaff_retaddr + 8) = uVar7;
  return;
}

