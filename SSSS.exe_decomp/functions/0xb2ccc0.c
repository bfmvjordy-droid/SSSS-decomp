// rea decompile_all
// name: FUN_00b2ccc0
// address: 0xb2ccc0
// body: available
// range: 0xb2ccc0-0xb2ccec inclusive
// range: 0xb2ccf0-0xb2cf5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 *
FUN_00b2ccc0(undefined4 *param_1,int *param_2,int *param_3,int *param_4,float *param_5,
            float *param_6)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  int local_150;
  int local_14c;
  int local_148;
  float local_140;
  float local_13c;
  float local_138;
  undefined4 local_134;
  undefined1 local_124 [4];
  undefined1 *local_120;
  uint local_11c;
  uint local_118;
  undefined1 local_114 [272];
  
  local_120 = local_114;
  local_11c = 0;
  local_118 = 0x80000020;
  do {
    local_14c = -1;
    local_148 = -1;
    iVar4 = param_2[1];
    if (iVar4 < 1) {
LAB_00b2cf12:
      *param_1 = 1;
      local_11c = 0;
      if (-1 < (int)local_118) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_120,local_118 * 8);
      }
      return param_1;
    }
    local_150 = 0;
    iVar5 = 0;
    fVar3 = DAT_01b05820;
    do {
      iVar9 = iVar5 + 1;
      iVar8 = iVar9;
      iVar1 = local_150;
      if (iVar9 < iVar4) {
        do {
          iVar4 = *param_2;
          fVar2 = *(float *)(iVar1 + 0x18 + iVar4) * *(float *)(local_150 + 8 + iVar4) +
                  *(float *)(iVar1 + 0x10 + iVar4) * *(float *)(local_150 + iVar4) +
                  *(float *)(iVar1 + 0x14 + iVar4) * *(float *)(local_150 + 4 + iVar4);
          if ((fVar3 < fVar2) && (fVar2 < 0.9)) {
            iVar4 = 0;
            if (0 < (int)local_11c) {
              do {
                if ((*(int *)(local_120 + iVar4 * 8) == iVar5) &&
                   (*(int *)(local_120 + iVar4 * 8 + 4) == iVar8)) {
                  if (iVar4 != -1) goto LAB_00b2cda3;
                  break;
                }
                iVar4 = iVar4 + 1;
              } while (iVar4 < (int)local_11c);
            }
            *param_3 = iVar5;
            *param_4 = iVar8;
            local_14c = iVar5;
            local_148 = iVar8;
            fVar3 = fVar2;
          }
LAB_00b2cda3:
          iVar8 = iVar8 + 1;
          iVar1 = iVar1 + 0x10;
        } while (iVar8 < param_2[1]);
      }
      iVar4 = param_2[1];
      local_150 = local_150 + 0x10;
      iVar5 = iVar9;
    } while (iVar9 < iVar4);
    if (local_14c == -1) goto LAB_00b2cf12;
    if (local_11c == (local_118 & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,&local_120,8);
    }
    piVar7 = (int *)(local_120 + local_11c * 8);
    if (piVar7 != (int *)0x0) {
      *piVar7 = local_14c;
      piVar7[1] = local_148;
    }
    local_11c = local_11c + 1;
    iVar4 = *param_2;
    iVar5 = *param_4 * 0x10;
    pfVar6 = (float *)(iVar5 + iVar4);
    iVar9 = *param_3 * 0x10;
    pfVar10 = (float *)(iVar9 + iVar4);
    local_140 = *(float *)(iVar5 + 8 + iVar4) * *(float *)(iVar9 + 4 + iVar4) -
                pfVar10[2] * pfVar6[1];
    local_13c = pfVar10[2] * *pfVar6 - pfVar6[2] * *pfVar10;
    local_138 = *pfVar10 * pfVar6[1] - *pfVar6 * pfVar10[1];
    local_134 = 0;
    piVar7 = (int *)FUN_00b2c440(local_124,&local_140,param_2,*param_3,*param_4,param_6,param_5);
    if (*piVar7 == 1) {
      *param_1 = 1;
      goto LAB_00b2ced4;
    }
    if (-DAT_01b057f0 <
        (param_6[2] - param_5[2]) * local_138 +
        (param_6[1] - param_5[1]) * local_13c + local_140 * (*param_6 - *param_5)) {
      *param_1 = 0;
LAB_00b2ced4:
      local_11c = 0;
      if (-1 < (int)local_118) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_120,local_118 * 8);
      }
      return param_1;
    }
  } while( true );
}

