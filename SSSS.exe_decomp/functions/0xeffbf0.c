// rea decompile_all
// name: FUN_00effbf0
// address: 0xeffbf0
// body: available
// range: 0xeffbf0-0xeffd92 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00effbf0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int *param_7)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  float local_214;
  float local_210;
  undefined4 *local_20c;
  uint local_208;
  uint local_204;
  undefined4 local_200 [128];
  
  fVar3 = *(float *)(param_1 + 0xc);
  uVar5 = *param_2;
  if ((1 < param_7[1]) &&
     (iVar6 = *param_7, *(float *)(iVar6 + 0xc) - *(float *)(iVar6 + 4) < fVar3)) {
    iVar7 = 0;
    local_20c = local_200;
    local_208 = 0;
    local_204 = 0x80000040;
    fVar4 = *(float *)(iVar6 + 4);
    local_214 = fVar3;
    local_210 = fVar4;
    if (0 < param_7[1]) {
      do {
        puVar1 = (undefined4 *)(*param_7 + iVar7 * 8);
        if (fVar3 < *(float *)(*param_7 + 4 + iVar7 * 8) - fVar4) break;
        if (local_208 == (local_204 & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&local_20c,8);
          fVar4 = local_210;
          fVar3 = local_214;
        }
        puVar2 = local_20c + local_208 * 2;
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = *puVar1;
          puVar2[1] = puVar1[1];
        }
        local_208 = local_208 + 1;
        iVar7 = iVar7 + 1;
      } while (iVar7 < param_7[1]);
    }
    FUN_00eff010(uVar5,param_1,fVar4,param_3,param_4,param_5,param_6,&local_20c);
    puVar1 = (undefined4 *)*param_7;
    *puVar1 = *local_20c;
    puVar1[1] = local_20c[1];
    *(float *)(*param_7 + 4) = local_210;
    if ((param_7[2] & 0x3fffffffU) == 0) {
      FUN_009afb80(&local_214,&PTR_vftable_01b05524,param_7,1,8);
    }
    param_7[1] = 1;
    local_208 = 0;
    if (-1 < (int)local_204) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_20c,local_204 * 8);
      return;
    }
  }
  return;
}

