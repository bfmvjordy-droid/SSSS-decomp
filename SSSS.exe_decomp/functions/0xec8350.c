// rea decompile_all
// name: FUN_00ec8350
// address: 0xec8350
// body: available
// range: 0xec8350-0xec852f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ec8350(float *param_1,float param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  undefined4 uVar7;
  float *pfVar8;
  int local_6c;
  int local_64;
  float local_60;
  float local_5c;
  uint local_58;
  uint local_54;
  float local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  
  uVar6 = param_3 * param_3;
  local_5c = 0.0;
  local_58 = 0;
  local_54 = 0x80000000;
  if (0 < (int)uVar6) {
    FUN_009afb80(&local_60,&PTR_vftable_01b0551c,&local_5c,uVar6 & ((int)uVar6 < 0) - 1,0x10);
  }
  local_6c = 0;
  fVar5 = 1.0 / (float)(param_3 + -1);
  if (0 < param_3) {
    do {
      local_64 = 0;
      local_60 = (float)local_6c * fVar5;
      do {
        local_50 = local_60;
        local_4c = (float)local_64 * fVar5;
        local_48 = 0;
        local_44 = 0;
        if (local_58 == (local_54 & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b0551c,&local_5c,0x10);
        }
        pfVar8 = (float *)(local_58 * 0x10 + (int)local_5c);
        local_58 = local_58 + 1;
        FUN_00b34540(&local_50,pfVar8);
        fVar1 = *pfVar8;
        local_64 = local_64 + 1;
        *pfVar8 = fVar1 * param_2;
        fVar2 = pfVar8[1];
        pfVar8[1] = fVar2 * param_2;
        fVar3 = pfVar8[2];
        pfVar8[2] = fVar3 * param_2;
        fVar4 = pfVar8[3];
        pfVar8[3] = fVar4 * param_2;
        *pfVar8 = *param_1 + fVar1 * param_2;
        pfVar8[1] = fVar2 * param_2 + param_1[1];
        pfVar8[2] = fVar3 * param_2 + param_1[2];
        pfVar8[3] = fVar4 * param_2 + param_1[3];
      } while (local_64 < param_3);
      local_6c = local_6c + 1;
    } while (local_6c < param_3);
  }
  FUN_00b05cb0();
  local_50 = local_5c;
  local_4c = (float)local_58;
  local_48 = 0x10;
  uVar7 = FUN_00b02a40();
  FUN_00b05db0(&local_50,uVar7);
  FUN_00b045b0(0,param_4,param_5,1);
  FUN_00b078f0();
  local_58 = 0;
  if (-1 < (int)local_54) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(local_5c,local_54 << 4);
  }
  return;
}

