// rea decompile_all
// name: FUN_00614ea0
// address: 0x614ea0
// body: available
// range: 0x614ea0-0x615042 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00614ea0(int param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  _Container_base0 *in_ECX;
  
  uVar1 = param_2;
  if (param_2 != 0) {
    iVar2 = FUN_0060f4f0();
    iVar3 = FUN_00610b10();
    if ((uint)(iVar3 - iVar2) < uVar1) {
      FUN_0060f590();
    }
    uVar4 = FUN_0060f580();
    if (uVar4 < iVar2 + uVar1) {
      iVar5 = FUN_00610b20(iVar2 + uVar1);
      param_2 = FUN_004ff190(iVar5);
      iVar2 = param_1 - *(int *)in_ECX >> 2;
      uVar6 = FUN_0060f690(param_3);
      FUN_00614400(param_2 + iVar2 * 4,uVar1,uVar6);
      FUN_00612e30(*(undefined4 *)in_ECX,param_1,param_2);
      iVar3 = param_2;
      FUN_00612e30(param_1,*(undefined4 *)(in_ECX + 4),param_2 + (iVar2 + uVar1) * 4);
      iVar7 = FUN_0060f4f0();
      iVar2 = *(int *)in_ECX;
      if (iVar2 != 0) {
        FUN_00500c20(iVar2,*(int *)(in_ECX + 8) - iVar2 >> 2);
      }
      std::_Container_base0::_Orphan_all(in_ECX);
      *(int *)in_ECX = iVar3;
      *(int *)(in_ECX + 8) = iVar3 + iVar5 * 4;
      *(uint *)(in_ECX + 4) = iVar3 + (uVar1 + iVar7) * 4;
      return;
    }
    iVar2 = *(int *)(in_ECX + 4);
    param_2 = *param_3;
    if ((uint)(iVar2 - param_1 >> 2) < uVar1) {
      param_3 = (undefined4 *)(uVar1 * 4);
      FUN_00612e30(param_1,iVar2,(int)param_3 + param_1);
      iVar2 = *(int *)(in_ECX + 4);
      uVar6 = FUN_0060f6a0(&param_2);
      FUN_00614400(iVar2,uVar1 - (iVar2 - param_1 >> 2),uVar6);
      *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + (int)param_3;
      FUN_00610d20(param_1,*(int *)(in_ECX + 4) - (int)param_3,&param_2);
      return;
    }
    param_3 = (undefined4 *)(uVar1 * 4);
    iVar3 = iVar2 + uVar1 * -4;
    uVar6 = FUN_00612e30(iVar3,iVar2,iVar2);
    *(undefined4 *)(in_ECX + 4) = uVar6;
    FUN_00610d50(param_1,iVar3,iVar2);
    FUN_00610d20(param_1,(int)param_3 + param_1,&param_2);
  }
  return;
}

