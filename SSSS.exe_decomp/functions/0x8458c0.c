// rea decompile_all
// name: FUN_008458c0
// address: 0x8458c0
// body: available
// range: 0x8458c0-0x845bd1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_008458c0(int param_1,int param_2,float *param_3,float *param_4,float param_5,undefined4 param_6,
            char param_7,float param_8,float param_9)

{
  float fVar1;
  char cVar2;
  float *pfVar3;
  float *pfVar4;
  int in_ECX;
  int iVar5;
  float *pfVar6;
  float10 fVar7;
  float local_c0 [4];
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a0;
  float local_9c;
  float local_98;
  undefined1 local_80 [4];
  undefined1 local_7c [4];
  undefined1 local_78 [4];
  undefined1 local_74 [4];
  undefined1 local_70 [4];
  undefined1 local_6c [4];
  undefined1 local_68 [4];
  undefined1 local_64 [4];
  float local_60;
  float local_5c [2];
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float *local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    local_14 = 0;
    local_18 = 0.0;
    local_1c = 0.0;
    local_20 = 0.0;
    cVar2 = FUN_00809130(&local_20);
    if (cVar2 == '\0') {
      pfVar3 = local_c0;
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *pfVar3 = *param_3;
        param_3 = param_3 + 1;
        pfVar3 = pfVar3 + 1;
      }
      FUN_0080c4e0(&local_10,local_c0);
      local_c0[0] = local_10;
      local_c0[1] = local_c;
      local_c0[2] = local_8;
      FUN_0080c4e0(&local_10,&local_b0);
      local_b0 = local_10;
      local_ac = local_c;
      local_a8 = local_8;
      FUN_0080c4e0(&local_10,&local_a0);
      local_a0 = local_10;
      local_9c = local_c;
      local_98 = local_8;
      FUN_00810ef0(param_4,0,0,local_7c,local_64,local_6c,local_68,&param_9,&local_30,local_80,
                   local_70,local_78,local_74,0,0,0);
      pfVar3 = &param_5;
      if (param_5 <= param_9) {
        pfVar3 = &param_9;
      }
      param_5 = *pfVar3;
      *(undefined4 *)(in_ECX + 0x216a0) = 0;
      param_3 = (float *)0x0;
      if (0 < param_1) {
        local_24 = (float *)(param_2 + 8);
        do {
          pfVar6 = local_24;
          pfVar3 = local_24 + -2;
          pfVar4 = pfVar3;
          if (param_7 == '\0') {
            local_50 = *pfVar3;
            local_4c = local_24[-1];
            local_48 = *local_24 * -1.0;
            pfVar4 = &local_50;
            local_3c = local_50;
            local_38 = local_4c;
            local_34 = local_48;
          }
          FUN_008117c0(&local_20,pfVar4,local_c0);
          if ((((pfVar6[0xb] <= 0.0) || (param_5 < local_18)) && (param_9 < local_18)) &&
             ((NAN(local_30) || NAN(local_18)) || local_30 < local_18 == (local_30 == local_18))) {
            local_14 = 0x3f800000;
            local_60 = *param_4 * local_20 + param_4[8] * local_18;
            local_5c[0] = param_4[5] * local_1c + param_4[9] * local_18;
            local_54 = local_18;
            local_44 = *param_4;
            local_40 = param_4[5];
            local_2c = pfVar6[1] * param_8 * local_44;
            local_28 = pfVar6[1] * param_8 * local_40;
            fVar1 = local_60;
            if (local_60 <= 0.0) {
              fVar1 = -local_60;
            }
            if ((fVar1 - local_2c <= local_18) ||
               (fVar7 = (float10)FUN_00809610(local_5c),
               fVar7 - (float10)local_28 <= (float10)local_18)) {
              *(int *)(in_ECX + 0x216a0) = *(int *)(in_ECX + 0x216a0) + 1;
              pfVar4 = (float *)(*(int *)(in_ECX + 0x216a4) + -0x38 +
                                *(int *)(in_ECX + 0x216a0) * 0x38);
              pfVar6 = pfVar4;
              for (iVar5 = 0xe; iVar5 != 0; iVar5 = iVar5 + -1) {
                *pfVar6 = *pfVar3;
                pfVar3 = pfVar3 + 1;
                pfVar6 = pfVar6 + 1;
              }
              local_10 = local_20;
              local_c = local_1c;
              local_8 = local_18;
              *pfVar4 = local_20;
              pfVar4[1] = local_1c;
              pfVar4[2] = local_18;
              if (*(int *)(in_ECX + 0x2169c) <= *(int *)(in_ECX + 0x216a0)) break;
              pfVar6 = local_24;
            }
          }
          param_3 = (float *)((int)param_3 + 1);
          local_24 = pfVar6 + 0xe;
        } while ((int)param_3 < param_1);
      }
      if (*(size_t *)(in_ECX + 0x216a0) != 0) {
        qsort(*(void **)(in_ECX + 0x216a4),*(size_t *)(in_ECX + 0x216a0),0x38,FUN_0082b400);
        return *(undefined4 *)(in_ECX + 0x216a0);
      }
    }
  }
  return 0;
}

