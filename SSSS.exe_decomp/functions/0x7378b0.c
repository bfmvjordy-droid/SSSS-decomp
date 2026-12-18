// rea decompile_all
// name: FUN_007378b0
// address: 0x7378b0
// body: available
// range: 0x7378b0-0x737ba5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_007378b0(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,int param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 local_130 [44];
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_34;
  float local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  FUN_00412980();
  FUN_00404980(0);
  FUN_00404940();
  local_28 = FUN_0041c5f0();
  local_18 = FUN_00505350();
  local_34 = *(int *)(param_1 + 0x130);
  *(undefined4 *)(local_14 + 0x8f0 + local_34 * 4) = param_4;
  local_2c = 0;
  if (10 < param_3) {
    param_3 = 10;
  }
  local_20 = 0xe - param_3;
  if (param_7 != 0) {
    FUN_004112d0();
    FUN_006a6050(0x15);
    FUN_00410ea0(0);
    FUN_00410e90(0);
    FUN_00411820();
    FUN_006a6070(1,1);
    FUN_004101c0(1);
    FUN_004102e0(1,1,3);
    FUN_00410210(1,8,0xffffffff,0xffffffff);
    FUN_00425060(1);
    uVar4 = FUN_0076fbd0();
    FUN_00424ff0(uVar4);
    FUN_004250b0(1);
    FUN_00425000(*(undefined4 *)(local_34 * 0x470 + 0x14 + local_14));
    FUN_00736330(1);
    FUN_0043f000(0,0);
  }
  local_30 = 1.0 / (float)local_20;
  local_18 = 0;
  if (0 < param_3 + -1) {
    local_1c = param_2;
    iVar7 = local_20;
    do {
      local_24 = 0;
      if (0 < iVar7) {
        puVar8 = local_130;
        do {
          puVar8 = puVar8 + 4;
          puVar5 = (undefined4 *)
                   FUN_0071d080(local_60,local_1c,local_1c + 0x10,(float)local_24 * local_30);
          uVar4 = puVar5[1];
          puVar6 = puVar8 + -4;
          *puVar6 = *puVar5;
          uVar1 = puVar5[2];
          uVar2 = puVar5[3];
          puVar8[-3] = uVar4;
          local_28 = local_24 + 1;
          fVar3 = (float)local_28;
          puVar8[-2] = uVar1;
          iVar7 = local_1c;
          puVar8[-1] = uVar2;
          puVar5 = (undefined4 *)FUN_0071d080(local_80,iVar7,local_1c + 0x10,fVar3 * local_30);
          uVar4 = puVar5[1];
          *puVar8 = *puVar5;
          uVar1 = puVar5[2];
          puVar8[1] = uVar4;
          iVar7 = local_2c;
          uVar4 = puVar5[3];
          puVar8[2] = uVar1;
          puVar8[3] = uVar4;
          local_2c = FUN_007370e0(param_1,puVar6,puVar8,iVar7,param_5,param_6,param_7);
          if (*(int *)(local_14 + 0x8f0 + local_34 * 4) <= local_2c) {
            if (param_7 != 0) {
              FUN_00736860();
            }
            return 0;
          }
          if ((local_18 == param_3 + -2) && (local_24 == local_20 + -1)) {
            puVar6 = (undefined4 *)FUN_00413370(local_70,puVar6);
            local_50 = *puVar6;
            local_4c = puVar6[1];
            local_48 = puVar6[2];
            local_44 = puVar6[3];
            FUN_0041c0c0();
            FUN_00736fd0(param_1,param_2 + -0x10 + param_3 * 0x10,&local_50,param_5,param_6,param_7)
            ;
          }
          local_24 = local_28;
        } while (local_28 < local_20);
        iVar7 = local_20;
      }
      local_18 = local_18 + 1;
      local_1c = local_1c + 0x10;
    } while (local_18 < param_3 + -1);
  }
  if (param_7 != 0) {
    FUN_00736860();
  }
  return 1;
}

