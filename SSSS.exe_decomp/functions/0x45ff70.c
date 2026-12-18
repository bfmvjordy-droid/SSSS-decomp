// rea decompile_all
// name: FUN_0045ff70
// address: 0x45ff70
// body: available
// range: 0x45ff70-0x4601cd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045ff70(int *param_1,int param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int aiStack_c0 [8];
  undefined1 auStack_88 [8];
  int aiStack_80 [31];
  
  if (*(uint *)(param_2 + 0x924) < 0x1f) {
    *(uint *)(param_2 + 0x8a4 + *(uint *)(param_2 + 0x924) * 4) =
         ((*(uint *)(param_2 + 0x888) & 0x3f | *(int *)(param_2 + 0x884) << 6) << 4 |
         *(uint *)(param_2 + 0x88c) & 0xf) << 0x14 | *(uint *)(param_2 + 0x890) & 0xfffff;
    *(int *)(param_2 + 0x924) = *(int *)(param_2 + 0x924) + 1;
  }
  *(undefined4 *)(param_2 + 0x884) = 3;
  *(undefined4 *)(param_2 + 0x888) = *(undefined4 *)(param_2 + 0x960);
  *(undefined4 *)(param_2 + 0x88c) = 0xe;
  *(undefined4 *)(param_2 + 0x890) = 0;
  aiStack_c0[7] = 0x460005;
  FUN_00411820();
  aiStack_c0[7] = 4;
  aiStack_c0[6] = 2;
  aiStack_c0[5] = 0x460016;
  puVar4 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))();
  *puVar4 = 0xb0002;
  puVar4[1] = 0;
  aiStack_c0[5] = 4;
  aiStack_c0[4] = 2;
  aiStack_c0[3] = 0x460030;
  puVar4 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))();
  *puVar4 = 0xc0002;
  puVar4[1] = 0;
  *(undefined4 *)(param_2 + 0x800) = 0;
  *(undefined4 *)(param_2 + 0x804) = 0;
  aiStack_c0[3] = 4;
  aiStack_c0[2] = 2;
  aiStack_c0[1] = 0x460056;
  puVar4 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))();
  *puVar4 = 0xe0002;
  puVar4[1] = 0;
  *(undefined4 *)(param_2 + 0x83c) = 0;
  aiStack_c0[1] = 4;
  aiStack_c0[0] = 2;
  puVar4 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))();
  *puVar4 = 0x150002;
  puVar4[1] = 1;
  *(undefined4 *)(param_2 + 0x858) = 1;
  puVar4 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(3,4);
  uVar3 = _DAT_026b9fcc & 1;
  *puVar4 = 0x170003;
  puVar4[1] = 0;
  puVar4[2] = 
  "NHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_PREMAP,1849\ntech_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_SENSITOMETRIC_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_SENSITOMETRIC_PREMAP,1859\ntech_TonemapHDR_Exposure_Matrix_LINEAR,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LINEAR,1833\ntech_TonemapHDR_Exposure_Matrix_LINEARSAT,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LINEARSAT,1842\ntech_TonemapHDR_Exposure_Matrix_LOG,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOG,1838\ntech_TonemapHDR_Exposure_Matrix_LOGLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOGLUM,1840\ntech_TonemapHDR_Exposure_Matrix_LOGLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOGLUM_PREMAP,1841\ntech_TonemapHDR_Exposure_Matrix_LOG_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOG_PREMAP,1839\ntech_TonemapHDR_Exposure_Matrix_REINHARD,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD,1834\ntech_TonemapHDR_Exposure_Matrix_REINHARDLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARDLUM,1836\ntech_TonemapHDR_Exposure_Matrix_REINHARDLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARDLUM_PREMAP,1837\ntech_TonemapHDR_Exposure_Matrix_REINHARD_LINEARSAT_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_LINEARSAT_PREMAP,1844\ntech_TonemapHDR_Exposure_Matrix_REINHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_PREMAP,1835\ntech_TonemapHDR_Exposure_Matrix_REINHARD_SENSITOMETRIC_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_SENSITOMETRIC_PREMAP,1845\ntech_TonemapHDR_Exposure_REINHARD,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD,1808\ntech_TonemapHDR_Exposure_REINHARDLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARDLUM,1810\ntech_TonemapHDR_Exposure_REINHARDLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARDLUM_PREMAP,1811\ntech_TonemapHDR_Exposure_REINHARD_LINEARSAT_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD_LINEARSAT_PREMAP,1818\ntech_TonemapHDR_Exposure_REINHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD_PRE..." /* TRUNCATED STRING LITERAL */
  ;
  *(char **)(param_2 + 0x82c) =
       "NHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_PREMAP,1849\ntech_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_SENSITOMETRIC_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_SENSITOMETRIC_PREMAP,1859\ntech_TonemapHDR_Exposure_Matrix_LINEAR,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LINEAR,1833\ntech_TonemapHDR_Exposure_Matrix_LINEARSAT,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LINEARSAT,1842\ntech_TonemapHDR_Exposure_Matrix_LOG,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOG,1838\ntech_TonemapHDR_Exposure_Matrix_LOGLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOGLUM,1840\ntech_TonemapHDR_Exposure_Matrix_LOGLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOGLUM_PREMAP,1841\ntech_TonemapHDR_Exposure_Matrix_LOG_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOG_PREMAP,1839\ntech_TonemapHDR_Exposure_Matrix_REINHARD,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD,1834\ntech_TonemapHDR_Exposure_Matrix_REINHARDLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARDLUM,1836\ntech_TonemapHDR_Exposure_Matrix_REINHARDLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARDLUM_PREMAP,1837\ntech_TonemapHDR_Exposure_Matrix_REINHARD_LINEARSAT_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_LINEARSAT_PREMAP,1844\ntech_TonemapHDR_Exposure_Matrix_REINHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_PREMAP,1835\ntech_TonemapHDR_Exposure_Matrix_REINHARD_SENSITOMETRIC_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_SENSITOMETRIC_PREMAP,1845\ntech_TonemapHDR_Exposure_REINHARD,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD,1808\ntech_TonemapHDR_Exposure_REINHARDLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARDLUM,1810\ntech_TonemapHDR_Exposure_REINHARDLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARDLUM_PREMAP,1811\ntech_TonemapHDR_Exposure_REINHARD_LINEARSAT_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD_LINEARSAT_PREMAP,1818\ntech_TonemapHDR_Exposure_REINHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD_PRE..." /* TRUNCATED STRING LITERAL */
  ;
  if (uVar3 == 0) {
    _DAT_026b9fcc = _DAT_026b9fcc | 1;
    FUN_00415ce0();
    _atexit((_func_4879 *)&LAB_01129a80);
  }
  uVar1 = *(undefined4 *)(*(int *)(DAT_026b9f48 + 4) + 4);
  puVar4 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(2,4);
  puVar4[1] = uVar1;
  *puVar4 = 0x380002;
  piVar7 = param_1 + 0x44;
  piVar8 = aiStack_c0;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *piVar8 = *piVar7;
    piVar7 = piVar7 + 1;
    piVar8 = piVar8 + 1;
  }
  FUN_0041c3c0(aiStack_c0,aiStack_c0,param_1 + 0x54);
  pcVar2 = *(code **)(**(int **)(param_2 + 0xa6c) + 0x10);
  piVar7 = aiStack_c0;
  piVar8 = aiStack_80;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *piVar8 = *piVar7;
    piVar7 = piVar7 + 1;
    piVar8 = piVar8 + 1;
  }
  puVar4 = (undefined4 *)(*pcVar2)(0x14,0x10);
  *puVar4 = 0x280014;
  puVar4[1] = 4;
  memcpy(puVar4 + 4,auStack_88,0x40);
  iVar6 = FUN_00414670();
  iVar5 = (**(code **)(*param_1 + 0x20))(2);
  iVar6 = *(int *)(*(int *)(iVar6 + 4) + iVar5 * 4);
  uVar1 = *(undefined4 *)(*(int *)(iVar6 + 0x30) + 4);
  puVar4 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(3,4);
  puVar4[1] = uVar1;
  *puVar4 = 0x390003;
  puVar4[2] = 0;
  uVar1 = *(undefined4 *)(*(int *)(iVar6 + 0x34) + 4);
  puVar4 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(3,4);
  puVar4[1] = uVar1;
  puVar4[2] = 0;
  *puVar4 = 0x3a0003;
  return;
}

