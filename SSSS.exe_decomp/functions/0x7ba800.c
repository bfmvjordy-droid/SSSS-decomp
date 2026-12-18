// rea decompile_all
// name: FUN_007ba800
// address: 0x7ba800
// body: available
// range: 0x7ba800-0x7babff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007ba800(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined4 uVar4;
  undefined1 local_130 [64];
  undefined1 local_f0 [64];
  undefined1 local_b0 [16];
  undefined1 local_a0 [16];
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  int local_28;
  uint local_24;
  int *local_20;
  int *local_1c;
  int local_18;
  float local_14;
  
  local_18 = in_ECX;
  FUN_00412980();
  local_2c = FUN_00404980(0);
  uVar4 = 0;
  FUN_00412980(0);
  local_34 = FUN_00413790(uVar4);
  local_54 = FUN_00505350();
  FUN_006a9bf0();
  if (*(int *)(in_ECX + 0x2140) != 0) {
    FUN_007c2860();
    uVar4 = FUN_007c1de0();
    local_1c = (int *)FUN_00504a60(uVar4);
    local_30 = FUN_007a2580();
    if (local_30 != 0) {
      local_38 = FUN_00425010(0,0);
      FUN_006023b0(local_1c != (int *)0x0,0,0);
      local_20 = (int *)(in_ECX + 0x24);
      local_28 = 0;
      local_24 = 2;
      do {
        if ((local_20[5] != 0) && (*local_20 != 0)) {
          local_1c = (int *)FUN_0076fbd0();
          iVar1 = FUN_0076fbe0();
          if ((local_1c != (int *)0x0) && (iVar1 != 0)) {
            FUN_004112d0();
            FUN_006a6050(local_28 + 0xd);
            FUN_00410e90(0);
            FUN_00411820();
            piVar2 = (int *)FUN_00570000(local_24);
            local_1c = (int *)FUN_00570000(local_24 + 1);
            if (piVar2 != (int *)0x0) {
              iVar1 = FUN_0053cfd0(local_20[8]);
              local_50 = *(undefined4 *)(local_18 + 0x2150);
              local_4c = *(undefined4 *)(local_18 + 0x2154);
              local_48 = *(undefined4 *)(local_18 + 0x2158);
              local_44 = *(undefined4 *)(local_18 + 0x215c);
              if (iVar1 != 0) {
                FUN_004134e0(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc),
                             *(undefined4 *)(iVar1 + 0x10),0x3f800000);
              }
              iVar1 = FUN_00504980(0);
              if (iVar1 == 0) {
                FUN_00771240(local_a0,1,0);
                FUN_004134e0(0,0,0xbf800000,0x3f800000);
                uVar4 = FUN_007711d0(local_130,1,0);
                FUN_004290e0(uVar4);
                FUN_004298a0(local_80);
                FUN_00413510(local_f0);
                local_14 = *(float *)(local_18 + 0x2160) * 0.3;
                FUN_0056ff70(&local_14);
                local_14 = *(float *)(local_18 + 0x2164) * 0.3;
                FUN_0056ffa0(&local_14);
                local_14 = *(float *)(local_18 + 0x2168) * 0.3;
                FUN_0056ffd0(&local_14);
                uVar4 = FUN_007711d0(local_130,1,0);
                FUN_004290e0(uVar4);
                FUN_004298a0(local_80);
                FUN_00413510(local_f0);
                FUN_0056ff50(&local_50);
                FUN_0056ff50(&local_50);
                if (local_20[7] == 0) {
                  puVar3 = &local_70;
                  local_70 = 0x7f7fffff;
                  local_6c = 0;
                  local_68 = 0;
                  local_64 = 0;
                }
                else {
                  puVar3 = (undefined4 *)FUN_0041c1a0(local_b0,local_90);
                }
                FUN_0077cb20(puVar3);
              }
              (**(code **)(*piVar2 + 4))();
              piVar2 = local_1c;
              if (local_1c != (int *)0x0) {
                local_14 = *(float *)(local_18 + 0x2160) * 0.3;
                FUN_0056ff70(&local_14);
                local_14 = *(float *)(local_18 + 0x2164) * 0.3;
                FUN_0056ffa0(&local_14);
                local_14 = *(float *)(local_18 + 0x2168) * 0.3;
                FUN_0056ffd0(&local_14);
                (**(code **)(*piVar2 + 4))();
              }
            }
            piVar2 = local_20;
            if (local_20[0x16] != 0) {
              FUN_00790810();
            }
            if (piVar2[0x15] != 0) {
              FUN_00790ac0();
            }
            FUN_00570180(1);
            FUN_00775390(0,0,0);
            FUN_00570180(0);
            if (local_28 < 8) {
              local_28 = local_28 + 1;
            }
            FUN_00411320();
          }
        }
        local_24 = local_24 + 2;
        local_20 = local_20 + 0x70;
      } while (local_24 < 0x28);
      FUN_006023b0(local_38,0,0);
    }
  }
  return;
}

