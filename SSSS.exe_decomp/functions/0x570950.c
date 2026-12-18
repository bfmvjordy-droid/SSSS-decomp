// rea decompile_all
// name: FUN_00570950
// address: 0x570950
// body: available
// range: 0x570950-0x570cd2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00570950(void)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  undefined4 uVar6;
  int in_ECX;
  undefined4 uVar7;
  undefined1 local_f0 [64];
  undefined1 local_b0 [64];
  undefined1 local_70 [16];
  undefined1 local_60 [28];
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  int *local_18;
  float local_14;
  
  FUN_00607c90();
  FUN_00505350();
  iVar3 = FUN_00570220(10);
  if (((((iVar3 == 0) && (cVar2 = FUN_00509f00(), cVar2 != '\0')) && (*(int *)(in_ECX + 0x228) == 0)
       ) && ((*(int *)(in_ECX + 0x17c) != 0 && (*(int *)(in_ECX + 0x180) != 0)))) &&
     (*(int *)(in_ECX + 0x198) != 0)) {
    FUN_00607c90();
    local_2c = FUN_00505350();
    local_18 = (int *)FUN_007a2580();
    local_1c = FUN_005708a0();
    FUN_00412980();
    FUN_006a9bf0();
    FUN_004112d0();
    local_44 = FUN_00570010();
    FUN_006a60c0(0xf);
    FUN_006a60f0(0xf,1);
    FUN_006a6050(*(int *)(in_ECX + 0x238) + 0xd);
    FUN_00410e90(0);
    FUN_00411820();
    local_14 = (float)FUN_007a2580();
    if (local_14 != 0.0) {
      iVar3 = FUN_0071c110(0x29,0);
      if (iVar3 != 0) {
        FUN_0071bc90();
      }
      iVar3 = FUN_0071c110(0x8d,1);
      if (iVar3 != 0) {
        FUN_0071bc90();
      }
    }
    if (local_18 != (int *)0x0) {
      local_14 = (float)(*(int *)(in_ECX + 0x238) * 2 + 2);
      piVar4 = (int *)FUN_00570000(local_14);
      local_18 = (int *)FUN_00570000((int)local_14 + 1);
      if ((piVar4 != (int *)0x0) && (local_18 != (int *)0x0)) {
        if (*(int *)(in_ECX + 0x234) != 0) {
          FUN_00771240(local_70,1,0);
          iVar3 = FUN_0053cfd0(*(undefined4 *)(in_ECX + 0x164));
          if (iVar3 == 0) {
            uVar6 = 0xbf800000;
            uVar1 = 0;
            uVar7 = 0;
          }
          else {
            uVar6 = *(undefined4 *)(iVar3 + 0x10);
            uVar7 = *(undefined4 *)(iVar3 + 0xc);
            uVar1 = *(undefined4 *)(iVar3 + 8);
          }
          FUN_004134e0(uVar1,uVar7,uVar6,0x3f800000);
          iVar3 = FUN_0056ff90();
          local_40 = *(float *)(iVar3 + 0xc);
          pfVar5 = (float *)FUN_0056ffc0();
          local_3c = *pfVar5;
          pfVar5 = (float *)FUN_0056fff0();
          local_38 = *pfVar5;
          local_28 = local_40 * 0.3;
          local_14 = local_28;
          FUN_0056ff70(&local_14);
          local_24 = local_3c * 0.3;
          local_14 = local_24;
          FUN_0056ffa0(&local_14);
          local_20 = local_38 * 0.3;
          local_14 = local_20;
          FUN_0056ffd0(&local_14);
          FUN_0056ff70(&local_28);
          FUN_0056ffa0(&local_24);
          FUN_0056ffd0(&local_20);
          uVar6 = FUN_007711d0(local_b0,1,0);
          FUN_004290e0(uVar6);
          FUN_004298a0(&local_40);
          uVar6 = FUN_007711d0(local_f0,1,0);
          FUN_004290e0(uVar6);
          FUN_004298a0(&local_40);
          FUN_00413510(local_b0);
          FUN_0056ff50(local_60);
          FUN_0056ff50(local_60);
        }
        (**(code **)(*piVar4 + 4))();
        (**(code **)(*local_18 + 4))();
      }
    }
    FUN_00570170(1);
    FUN_00570160(1);
    FUN_00570180(1);
    FUN_00775390(0,0,0);
    FUN_00570180(0);
    FUN_00411320();
    FUN_006a60c0(local_44);
  }
  FUN_005451f0();
  return;
}

