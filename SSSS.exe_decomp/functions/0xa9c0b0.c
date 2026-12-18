// rea decompile_all
// name: FUN_00a9c0b0
// address: 0xa9c0b0
// body: available
// range: 0xa9c0b0-0xa9c500 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a9c0b0(int *param_1,int *param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float *local_a0;
  float local_9c;
  int local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  int local_18;
  uint local_14;
  
  local_9c = (float)param_1[6];
  if (local_9c != 0.0) {
    local_18 = param_2[1];
    local_a0 = (float *)((int)local_9c * 0x30 + *param_1);
    local_c0 = *local_a0;
    local_bc = local_a0[1];
    local_b8 = local_a0[2];
    local_b4 = local_a0[3];
    local_b0 = local_a0[4];
    local_ac = local_a0[5];
    local_a8 = local_a0[6];
    local_a4 = local_a0[7];
    if (((((param_3[1] != 0) && ((float)param_3[4] <= local_b0)) && ((float)param_3[5] <= local_ac))
        && (((float)param_3[6] <= local_a8 && (local_c0 <= (float)param_3[8])))) &&
       ((local_bc <= (float)param_3[9] && (local_b8 <= (float)param_3[10])))) {
LAB_00a9c1a0:
      while (fVar1 = local_a0[9], fVar1 != 0.0) {
        iVar4 = *param_1;
        local_80 = *(float *)((int)fVar1 * 0x30 + iVar4);
        pfVar6 = (float *)((int)fVar1 * 0x30 + iVar4);
        local_7c = pfVar6[1];
        local_78 = pfVar6[2];
        local_74 = pfVar6[3];
        local_70 = pfVar6[4];
        local_6c = pfVar6[5];
        local_68 = pfVar6[6];
        local_64 = pfVar6[7];
        fVar2 = local_a0[10];
        pfVar5 = (float *)((int)fVar2 * 0x30 + iVar4);
        local_50 = *pfVar5;
        local_4c = pfVar5[1];
        local_48 = pfVar5[2];
        local_44 = pfVar5[3];
        local_40 = pfVar5[4];
        local_3c = pfVar5[5];
        local_38 = pfVar5[6];
        local_34 = pfVar5[7];
        if ((((param_3[1] == 0) || (local_70 < (float)param_3[4])) ||
            ((local_6c < (float)param_3[5] ||
             (((local_68 < (float)param_3[6] || ((float)param_3[8] < local_80)) ||
              ((float)param_3[9] < local_7c)))))) || (local_84 = 1, (float)param_3[10] < local_78))
        {
          local_84 = 0;
        }
        if ((((param_3[1] == 0) || (local_40 < (float)param_3[4])) ||
            ((local_3c < (float)param_3[5] ||
             ((local_38 < (float)param_3[6] || ((float)param_3[8] < local_50)))))) ||
           (((float)param_3[9] < local_4c || ((float)param_3[10] < local_48)))) {
          bVar3 = 0;
        }
        else {
          bVar3 = 1;
        }
        local_14 = -(uint)bVar3 & 2;
        switch(local_14 | local_84 != 0) {
        default:
          goto LAB_00a9c48e;
        case 2:
          local_c0 = local_50;
          local_bc = local_4c;
          local_b8 = local_48;
          local_b4 = local_44;
          local_b0 = local_40;
          local_ac = local_3c;
          local_a8 = local_38;
          local_a4 = local_34;
          local_a0 = pfVar5;
          local_9c = fVar2;
          break;
        case 3:
          if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
            FUN_009afc20(&PTR_vftable_01b05524,param_2,4);
          }
          iVar4 = param_2[1];
          param_2[1] = iVar4 + 1;
          *(float *)(*param_2 + iVar4 * 4) = fVar2;
        case 1:
          local_bc = local_7c;
          local_c0 = local_80;
          local_b0 = local_70;
          local_b8 = local_78;
          local_b4 = local_74;
          local_a4 = local_64;
          local_ac = local_6c;
          local_a8 = local_68;
          local_a0 = pfVar6;
          local_9c = fVar1;
        }
      }
      if ((param_3[1] == 0) ||
         (iVar4 = (**(code **)(**(int **)*param_3 + 4))(local_a0[10],&local_c0), iVar4 == 0)) {
        param_3[1] = 0;
      }
      else {
        param_3[1] = 1;
      }
LAB_00a9c48e:
      iVar4 = param_2[1];
      if (local_18 < iVar4) {
        pfVar5 = (float *)(*param_2 + -4 + iVar4 * 4);
        param_2[1] = iVar4 + -1;
        local_a0 = (float *)((int)*pfVar5 * 0x30 + *param_1);
        local_c0 = *local_a0;
        local_bc = local_a0[1];
        local_b8 = local_a0[2];
        local_b4 = local_a0[3];
        local_b0 = local_a0[4];
        local_ac = local_a0[5];
        local_a8 = local_a0[6];
        local_a4 = local_a0[7];
        local_9c = *pfVar5;
        goto LAB_00a9c1a0;
      }
    }
  }
  return;
}

