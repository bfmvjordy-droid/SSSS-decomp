// rea decompile_all
// name: FUN_00aaab90
// address: 0xaaab90
// body: available
// range: 0xaaab90-0xaaae26 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00aaab90(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *local_30;
  int *local_2c;
  int local_18;
  int local_14;
  uint local_10;
  int local_c;
  uint local_8;
  int local_4;
  
  FUN_00e737c0(param_1,"userChannelInfos");
  FUN_00e737c0(param_2,"userChannelInfos");
  local_18 = 0;
  local_14 = 0;
  local_10 = 0x80000000;
  piVar4 = (int *)FUN_00e73960(0);
  uVar3 = piVar4[1];
  local_2c = piVar4;
  if (0 < (int)uVar3) {
    local_c = 0;
    local_8 = 0;
    local_4 = -0x80000000;
    FUN_009afb80(&local_30,&PTR_vftable_01b05524,&local_c,((int)uVar3 < 0) - 1 & uVar3,8);
    iVar6 = piVar4[1];
    local_8 = uVar3;
    if ((int)(local_10 & 0x3fffffff) < iVar6) {
      iVar7 = (local_10 & 0x3fffffff) * 2;
      if (iVar7 <= iVar6) {
        iVar7 = iVar6;
      }
      FUN_009afb80(&local_30,&PTR_vftable_01b05524,&local_18,iVar7,8);
    }
    local_14 = iVar6;
    FUN_00e73990();
    uVar5 = FUN_009dbcb0();
    iVar6 = FUN_009bd910();
    FUN_00e73990();
    local_30 = (int *)FUN_009dbcb0();
    if (0 < piVar4[1]) {
      iVar8 = 0;
      iVar7 = 0;
      do {
        *(undefined4 *)(local_c + 4 + iVar7 * 8) = uVar5;
        *(int *)(local_c + iVar7 * 8) = *piVar4 + iVar8;
        *(int **)(local_18 + 4 + iVar7 * 8) = local_30;
        *(undefined4 *)(local_18 + iVar7 * 8) = 0;
        iVar7 = iVar7 + 1;
        iVar8 = iVar8 + iVar6;
      } while (iVar7 < piVar4[1]);
    }
    FUN_00ad4440(&local_c,&local_18,param_3);
    iVar6 = 0;
    if (0 < piVar4[1]) {
      do {
        puVar1 = (undefined4 *)(local_18 + iVar6 * 8);
        iVar7 = *(int *)DAT_024695f8[1];
        local_30 = DAT_024695f8;
        uVar5 = FUN_009bd4f0();
        (**(code **)(iVar7 + 0x20))(*puVar1,uVar5);
        piVar4 = (int *)*local_30;
        if (piVar4[1] == (piVar4[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar4,8);
        }
        puVar2 = (undefined4 *)(*piVar4 + piVar4[1] * 8);
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = *puVar1;
          puVar2[1] = puVar1[1];
        }
        piVar4[1] = piVar4[1] + 1;
        thunk_FUN_00aa9a50(local_c + iVar6 * 8,local_18 + iVar6 * 8,param_3);
        iVar6 = iVar6 + 1;
      } while (iVar6 < local_2c[1]);
    }
    local_8 = 0;
    if (-1 < local_4) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_c,local_4 * 8);
    }
  }
  FUN_00aa9c00(param_3);
  piVar4 = (int *)FUN_00e73960(0);
  iVar6 = 0;
  if (0 < local_14) {
    do {
      (**(code **)(*param_3 + 0x18))(*(undefined4 *)(local_18 + iVar6 * 8),*piVar4 + iVar6 * 4);
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_14);
  }
  local_14 = 0;
  if (-1 < (int)local_10) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_18,local_10 * 8);
  }
  return;
}

