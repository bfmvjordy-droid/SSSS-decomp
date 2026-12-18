// rea decompile_all
// name: FUN_004b1c80
// address: 0x4b1c80
// body: available
// range: 0x4b1c80-0x4b1e35 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004b1c80(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_ECX;
  uint uVar4;
  undefined1 auStack_44 [4];
  int *piStack_40;
  uint local_3c;
  int *local_38;
  undefined4 local_34;
  int *piStack_30;
  int local_2c [2];
  char *local_24;
  undefined4 local_20;
  undefined *local_1c;
  undefined *local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  
  local_c = DAT_01ed6da0 ^ (uint)auStack_44;
  if (param_1[3] != 0) {
    local_34 = in_ECX;
    if ((_DAT_026b9e80 & 1) == 0) {
      _DAT_026b9e80 = _DAT_026b9e80 | 1;
      FUN_0045f1f0();
      _atexit((_func_4879 *)&LAB_01129db0);
    }
    FUN_0045fc30(&DAT_026b73c0,in_ECX);
    local_2c[1] = 0xffffffff;
    local_14 = 0xffffffff;
    local_10 = 0xffffffff;
    local_38 = local_2c;
    local_24 = 
    "NHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_PREMAP,1849\ntech_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_SENSITOMETRIC_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_SENSITOMETRIC_PREMAP,1859\ntech_TonemapHDR_Exposure_Matrix_LINEAR,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LINEAR,1833\ntech_TonemapHDR_Exposure_Matrix_LINEARSAT,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LINEARSAT,1842\ntech_TonemapHDR_Exposure_Matrix_LOG,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOG,1838\ntech_TonemapHDR_Exposure_Matrix_LOGLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOGLUM,1840\ntech_TonemapHDR_Exposure_Matrix_LOGLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOGLUM_PREMAP,1841\ntech_TonemapHDR_Exposure_Matrix_LOG_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOG_PREMAP,1839\ntech_TonemapHDR_Exposure_Matrix_REINHARD,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD,1834\ntech_TonemapHDR_Exposure_Matrix_REINHARDLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARDLUM,1836\ntech_TonemapHDR_Exposure_Matrix_REINHARDLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARDLUM_PREMAP,1837\ntech_TonemapHDR_Exposure_Matrix_REINHARD_LINEARSAT_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_LINEARSAT_PREMAP,1844\ntech_TonemapHDR_Exposure_Matrix_REINHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_PREMAP,1835\ntech_TonemapHDR_Exposure_Matrix_REINHARD_SENSITOMETRIC_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_SENSITOMETRIC_PREMAP,1845\ntech_TonemapHDR_Exposure_REINHARD,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD,1808\ntech_TonemapHDR_Exposure_REINHARDLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARDLUM,1810\ntech_TonemapHDR_Exposure_REINHARDLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARDLUM_PREMAP,1811\ntech_TonemapHDR_Exposure_REINHARD_LINEARSAT_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD_LINEARSAT_PREMAP,1818\ntech_TonemapHDR_Exposure_REINHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD_PRE..." /* TRUNCATED STRING LITERAL */
    ;
    local_20 = 0x6250625;
    local_1c = &DAT_02250225;
    local_18 = &DAT_02650265;
    local_2c[0] = 0;
    local_3c = 0;
    if (param_1[3] != 0) {
      do {
        uVar4 = local_3c;
        piVar1 = *(int **)(*param_1 + local_3c * 4);
        piStack_40 = (int *)(**(code **)(*piVar1 + 0x28))();
        iVar3 = (**(code **)(*piVar1 + 0xa4))();
        if (iVar3 == 0) {
          uVar4 = uVar4 + 1;
          if (uVar4 < (uint)param_1[3]) {
            while( true ) {
              piVar1 = *(int **)(*param_1 + uVar4 * 4);
              piStack_30 = (int *)(**(code **)(*piVar1 + 0x28))();
              iVar3 = (**(code **)(*piVar1 + 0xa4))();
              if (((iVar3 != 0) || (*piStack_30 != *piStack_40)) || (piStack_30[6] != piStack_40[6])
                 ) break;
              if (((piStack_30[1] != piStack_40[1]) || (piStack_30[7] != piStack_40[7])) ||
                 (uVar4 = uVar4 + 1, (uint)param_1[3] <= uVar4)) break;
            }
          }
          uVar2 = local_34;
          FUN_00463f20(local_34,local_38);
          FUN_004b1e60(param_1,uVar2,local_3c,uVar4);
          local_38 = piStack_40;
          local_3c = uVar4;
        }
        else {
          FUN_004944e0(local_34,local_38);
          local_38 = local_2c;
          local_3c = uVar4 + 1;
        }
      } while (local_3c < (uint)param_1[3]);
    }
    if ((_DAT_026b9e80 & 1) == 0) {
      _DAT_026b9e80 = _DAT_026b9e80 | 1;
      FUN_0045f1f0();
      _atexit((_func_4879 *)&LAB_01129db0);
    }
    FUN_0045fe10();
  }
  __security_check_cookie(local_c ^ (uint)auStack_44);
  return;
}

