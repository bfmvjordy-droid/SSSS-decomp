// rea decompile_all
// name: FUN_009e8f60
// address: 0x9e8f60
// body: available
// range: 0x9e8f60-0x9e9127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009e8f60(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 local_c;
  uint local_8;
  uint local_4;
  
  piVar2 = param_2;
  piVar1 = param_1;
  if (0 < param_1[3]) {
    iVar3 = *param_1;
    if ((iVar3 == *param_2) && (param_1[1] == param_2[1])) {
      iVar3 = FUN_009dbc30(iVar3);
      FUN_009e8660(piVar1[2],piVar1[4],piVar2[2],piVar2[4],(int)*(short *)(iVar3 + 8) * piVar1[1],
                   piVar1[3]);
      return;
    }
    iVar3 = FUN_009dbc30(iVar3);
    iVar4 = FUN_009dbc30(*piVar2);
    iVar5 = (int)*(short *)(iVar3 + 8) * piVar1[1];
    iVar3 = (int)*(short *)(iVar4 + 8) * piVar2[1];
    if ((iVar5 == piVar1[4]) && (iVar3 == piVar2[4])) {
      FUN_009e8990(*piVar1,piVar1[2],*piVar2,piVar2[2],piVar1[3] * piVar1[1]);
      return;
    }
    local_c = 0;
    local_8 = 0;
    local_4 = 0x80000000;
    if (iVar5 == piVar1[4]) {
      uVar6 = piVar1[3] * iVar3;
      if (0 < (int)uVar6) {
        FUN_009afb80(&param_1,&PTR_vftable_01b0551c,&local_c,((int)uVar6 < 0) - 1 & uVar6,1);
      }
      local_8 = uVar6;
      FUN_009e8990(*piVar1,piVar1[2],*piVar2,local_c,piVar1[1] * piVar1[3]);
      FUN_009e8660(local_c,iVar3,piVar2[2],piVar2[4],iVar3,piVar1[3]);
    }
    else {
      uVar6 = piVar1[3] * iVar5;
      if (0 < (int)uVar6) {
        FUN_009afb80(&param_1,&PTR_vftable_01b0551c,&local_c,((int)uVar6 < 0) - 1 & uVar6,1);
      }
      local_8 = uVar6;
      FUN_009e8660(piVar1[2],piVar1[4],local_c,iVar5,iVar5,piVar1[3]);
      FUN_009e8990(*piVar1,local_c,*piVar2,piVar2[2],piVar1[1] * piVar1[3]);
    }
    local_8 = 0;
    if (-1 < (int)local_4) {
      (**(code **)(PTR_vftable_01b0551c + 0x10))(local_c,local_4 & 0x3fffffff);
    }
  }
  return;
}

