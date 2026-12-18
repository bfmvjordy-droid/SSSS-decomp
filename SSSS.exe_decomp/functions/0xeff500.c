// rea decompile_all
// name: FUN_00eff500
// address: 0xeff500
// body: available
// range: 0xeff500-0xeff539 inclusive
// range: 0xeff540-0xeff684 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined1 * FUN_00eff500(undefined1 *param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *local_20c;
  uint local_208;
  uint local_204;
  undefined4 local_200 [128];
  
  iVar1 = *(int *)(param_2 + 4);
  local_20c = local_200;
  uVar3 = 1;
  local_204 = 0x80000080;
  local_200[0] = param_3;
  do {
    iVar2 = local_20c[uVar3 - 1];
    uVar3 = uVar3 - 1;
    iVar4 = iVar2;
    do {
      iVar4 = iVar1 + (uint)*(ushort *)(iVar4 + 4) * 8;
      uVar5 = (uint)*(ushort *)(iVar4 + 6);
      if (uVar5 == 1) {
LAB_00eff56b:
        if (uVar5 != param_4) {
          *param_1 = 0;
          local_208 = 0;
          if ((int)local_204 < 0) {
            return param_1;
          }
          (**(code **)(PTR_vftable_01b05524 + 0x10))(local_20c,local_204 * 4);
          return param_1;
        }
LAB_00eff578:
        *(undefined2 *)(iVar4 + 6) = (undefined2)param_4;
      }
      else {
        if (uVar5 != 2) {
          if (uVar5 == 3) goto LAB_00eff56b;
          goto LAB_00eff578;
        }
        if (param_4 != 3) goto LAB_00eff578;
      }
    } while (iVar4 != iVar2);
    iVar4 = iVar2;
    local_208 = uVar3;
    do {
      uVar5 = (uint)*(ushort *)(iVar1 + 2 + (uint)*(ushort *)(iVar4 + 4) * 8);
      iVar4 = iVar1 + (uint)*(ushort *)(iVar4 + 4) * 8;
      if (*(short *)(iVar1 + 6 + uVar5 * 8) == 0) {
        if (uVar3 == (local_204 & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&local_20c,4);
          uVar3 = local_208;
        }
        local_20c[uVar3] = iVar1 + uVar5 * 8;
        uVar3 = local_208 + 1;
        local_208 = uVar3;
      }
    } while (iVar4 != iVar2);
    if (uVar3 == 0) {
      *param_1 = 1;
      if (-1 < (int)local_204) {
        local_208 = uVar3;
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_20c,local_204 * 4);
      }
      return param_1;
    }
  } while( true );
}

