// rea decompile_all
// name: FUN_00e2f8f0
// address: 0xe2f8f0
// body: available
// range: 0xe2f8f0-0xe2fc08 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00e2f8f0(undefined4 *param_1,undefined4 param_2,float *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  int local_12c;
  int local_124;
  float local_120 [4];
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0 [7];
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  undefined1 *local_a0;
  int local_9c;
  int local_98;
  undefined1 local_94 [144];
  
  local_a0 = local_94;
  local_9c = 0;
  local_98 = -0x7fffffe0;
  FUN_00e2f880(&local_124,param_2,&local_a0);
  if (local_124 == 0) {
    *param_3 = DAT_01b05790;
    param_3[1] = DAT_01b05794;
    param_3[2] = DAT_01b05798;
    param_3[3] = DAT_01b0579c;
    param_3[4] = DAT_01b057a0;
    param_3[5] = DAT_01b057a4;
    param_3[6] = DAT_01b057a8;
    param_3[7] = DAT_01b057ac;
    param_3[8] = DAT_01b057b0;
    param_3[9] = DAT_01b057b4;
    param_3[10] = DAT_01b057b8;
    param_3[0xb] = DAT_01b057bc;
    param_3[0xc] = DAT_01b057c0;
    param_3[0xd] = DAT_01b057c4;
    param_3[0xe] = DAT_01b057c8;
    param_3[0xf] = DAT_01b057cc;
    local_12c = 0;
    if (0 < local_9c) {
      do {
        iVar1 = *(int *)(*(int *)(local_a0 + local_12c * 4) + 0x30);
        iVar2 = param_4;
        if (iVar1 <= param_4) {
          iVar2 = iVar1 + -1;
        }
        iVar1 = *(int *)(*(int *)(local_a0 + local_12c * 4) + 0x2c);
        pfVar3 = param_3;
        pfVar5 = local_120;
        for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
          *pfVar5 = *pfVar3;
          pfVar3 = pfVar3 + 1;
          pfVar5 = pfVar5 + 1;
        }
        FUN_009da0f0();
        iVar4 = 4;
        pfVar3 = (float *)(iVar2 * 0x40 + iVar1 + 8);
        pfVar5 = local_e0 + 2;
        do {
          iVar4 = iVar4 + -1;
          pfVar5[-2] = pfVar3[1] * local_120[3] +
                       *pfVar3 * local_120[2] +
                       pfVar3[-1] * local_120[1] + pfVar3[-2] * local_120[0];
          pfVar5[-1] = pfVar3[1] * local_104 +
                       *pfVar3 * local_108 + pfVar3[-1] * local_10c + pfVar3[-2] * local_110;
          *pfVar5 = pfVar3[1] * local_f4 +
                    local_f8 * *pfVar3 + pfVar3[-1] * local_fc + pfVar3[-2] * local_100;
          pfVar5[1] = pfVar3[1] * local_e4 +
                      local_e8 * *pfVar3 + pfVar3[-1] * local_ec + pfVar3[-2] * local_f0;
          pfVar3 = pfVar3 + 4;
          pfVar5 = pfVar5 + 4;
        } while (iVar4 != 0);
        *param_3 = local_e0[0];
        param_3[1] = local_e0[1];
        param_3[2] = local_e0[2];
        param_3[4] = local_e0[4];
        param_3[5] = local_e0[5];
        param_3[3] = local_e0[3];
        param_3[8] = local_c0;
        param_3[6] = local_e0[6];
        param_3[7] = local_c4;
        param_3[9] = local_bc;
        param_3[10] = local_b8;
        param_3[0xb] = local_b4;
        param_3[0xc] = local_b0;
        param_3[0xd] = local_ac;
        param_3[0xe] = local_a8;
        local_12c = local_12c + 1;
        param_3[0xf] = local_a4;
      } while (local_12c < local_9c);
    }
    *param_1 = 0;
    local_9c = 0;
    if (-1 < local_98) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_a0,local_98 * 4);
    }
  }
  else {
    *param_1 = 1;
    local_9c = 0;
    if (-1 < local_98) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))(local_a0,local_98 * 4);
      return param_1;
    }
  }
  return param_1;
}

