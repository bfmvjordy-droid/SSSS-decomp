// rea decompile_all
// name: FUN_007ba5e0
// address: 0x7ba5e0
// body: available
// range: 0x7ba5e0-0x7ba7f0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007ba5e0(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  float10 fVar5;
  float *pfVar6;
  undefined1 local_a0 [64];
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  if (param_1 < 0x13) {
    iVar4 = param_1 * 0x1c0 + in_ECX;
    local_14 = *(int *)(iVar4 + 0x24);
    if (local_14 == 0) {
      local_18 = 0;
    }
    else {
      local_18 = FUN_00519b60();
    }
    local_34 = 0;
    if (0 < *(int *)(iVar4 + 0x84)) {
      local_1c = 0;
      do {
        iVar3 = *(int *)(iVar4 + 0x80) + local_1c;
        local_38 = FUN_0040e6b0();
        iVar2 = *(int *)(iVar3 + 0x30);
        if (iVar2 == 0) {
          local_2c = *(float *)(iVar3 + 0x20);
          local_30 = 0;
          local_28 = *(float *)(iVar3 + 0x24);
          local_24 = *(float *)(iVar3 + 0x28);
          local_20 = *(undefined4 *)(iVar3 + 0x2c);
LAB_007ba774:
          FUN_00770e10(&local_30,local_38);
        }
        else {
          if (iVar2 == 1) {
            pfVar6 = &local_50;
            FUN_00519b60(pfVar6);
            FUN_0076fe00(pfVar6);
            if (local_18 != 0) {
              uVar1 = FUN_0076f740(*(undefined4 *)(iVar3 + 0x34));
              uVar1 = FUN_00425180(uVar1);
              FUN_00429db0(local_a0,uVar1);
              FUN_004134e0(*(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x24),
                           *(undefined4 *)(iVar3 + 0x28),0x3f800000);
              FUN_00413510(local_a0);
            }
            local_2c = local_50;
            local_28 = local_4c;
            local_24 = local_48;
            local_30 = 1;
            local_20 = *(undefined4 *)(iVar3 + 0x2c);
            goto LAB_007ba774;
          }
          if (iVar2 == 2) {
            pfVar6 = &local_60;
            FUN_00519b60(pfVar6);
            FUN_0076fe00(pfVar6);
            local_2c = local_60 - 0.1;
            local_30 = 1;
            local_28 = local_5c + 1.0;
            local_24 = local_58 - 0.1;
            local_20 = *(undefined4 *)(iVar4 + 0x88);
            goto LAB_007ba774;
          }
        }
        local_1c = local_1c + 0x38;
        local_34 = local_34 + 1;
      } while (local_34 < *(int *)(iVar4 + 0x84));
    }
    FUN_00503fb0();
    iVar2 = FUN_00e6bbf0();
    *(undefined2 *)(iVar4 + 0x8e) = 0;
    *(int *)(iVar4 + 0x8c) = *(int *)(iVar4 + 0x8c) + iVar2;
    fVar5 = (float10)FUN_00423c10(*(undefined4 *)(iVar4 + 0x8c));
    fVar5 = (float10)FUN_00423720((float)fVar5);
    fVar5 = (float10)FUN_00463880((float)fVar5);
    *(float *)(iVar4 + 0x88) =
         (float)(fVar5 * (float10)*(float *)(iVar4 + 0x94) + (float10)*(float *)(iVar4 + 0x90));
  }
  return;
}

