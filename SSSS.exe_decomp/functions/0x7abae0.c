// rea decompile_all
// name: FUN_007abae0
// address: 0x7abae0
// body: available
// range: 0x7abae0-0x7abd1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007abae0(undefined4 param_1,int param_2,float param_3,float param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 uVar3;
  
  FUN_00412980();
  uVar1 = FUN_00404980(0);
  FUN_00404940();
  thunk_FUN_00505350();
  FUN_007a9ba0();
  FUN_00690020(param_4);
  FUN_006a67c0(0,0,param_2,0);
  FUN_006a67c0(0,1,param_3,0);
  FUN_006a6980(0,param_4);
  FUN_006a6030();
  uVar2 = FUN_006a6690(param_4);
  FUN_007a9290(uVar1,uVar2);
  param_4 = (float)FUN_00414670();
  uVar2 = FUN_004142b0("AuraImageOverlay");
  FUN_0041c560(uVar1,uVar2);
  FUN_006a51c0(&param_4,&param_2);
  param_3 = (float)(int)param_4;
  if ((int)param_4 < 0) {
    param_3 = param_3 + 4.2949673e+09;
  }
  param_4 = (float)param_2;
  if (param_2 < 0) {
    param_4 = param_4 + 4.2949673e+09;
  }
  uVar3 = 1;
  uVar2 = FUN_004424b0(1);
  FUN_00410ce0(0x88,uVar2,uVar3);
  uVar3 = 1;
  uVar2 = FUN_004424b0(1);
  FUN_00410ce0(0x89,uVar2,uVar3);
  uVar3 = 1;
  uVar2 = FUN_004424b0(1);
  FUN_00410ce0(0x8a,uVar2,uVar3);
  uVar3 = 1;
  uVar2 = FUN_004424b0(1);
  FUN_00410ce0(0x8b,uVar2,uVar3);
  uVar3 = 1;
  uVar2 = FUN_004424b0(1);
  FUN_00410ce0(0x8c,uVar2,uVar3);
  uVar3 = 1;
  uVar2 = FUN_004424b0(1);
  FUN_00410ce0(0x8d,uVar2,uVar3);
  uVar3 = 1;
  uVar2 = FUN_004424b0(1);
  FUN_00410ce0(0x8e,uVar2,uVar3);
  uVar3 = 1;
  uVar2 = FUN_004424b0(1);
  FUN_00410ce0(0x8f,uVar2,uVar3);
  FUN_004106d0(0,2,2,2,1);
  FUN_004106d0(1,2,2,2,1);
  uVar2 = extraout_ECX;
  FUN_004138d0(&DAT_02250225);
  FUN_006a6110(uVar2);
  uVar2 = 0xbf000000;
  FUN_007a8230(uVar1,param_3,param_4,param_3,param_4,0xbf000000,0xbf000000);
  FUN_004138d0(
              "NHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_PREMAP,1849\ntech_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_SENSITOMETRIC_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_SENSITOMETRIC_PREMAP,1859\ntech_TonemapHDR_Exposure_Matrix_LINEAR,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LINEAR,1833\ntech_TonemapHDR_Exposure_Matrix_LINEARSAT,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LINEARSAT,1842\ntech_TonemapHDR_Exposure_Matrix_LOG,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOG,1838\ntech_TonemapHDR_Exposure_Matrix_LOGLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOGLUM,1840\ntech_TonemapHDR_Exposure_Matrix_LOGLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOGLUM_PREMAP,1841\ntech_TonemapHDR_Exposure_Matrix_LOG_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOG_PREMAP,1839\ntech_TonemapHDR_Exposure_Matrix_REINHARD,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD,1834\ntech_TonemapHDR_Exposure_Matrix_REINHARDLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARDLUM,1836\ntech_TonemapHDR_Exposure_Matrix_REINHARDLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARDLUM_PREMAP,1837\ntech_TonemapHDR_Exposure_Matrix_REINHARD_LINEARSAT_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_LINEARSAT_PREMAP,1844\ntech_TonemapHDR_Exposure_Matrix_REINHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_PREMAP,1835\ntech_TonemapHDR_Exposure_Matrix_REINHARD_SENSITOMETRIC_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_SENSITOMETRIC_PREMAP,1845\ntech_TonemapHDR_Exposure_REINHARD,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD,1808\ntech_TonemapHDR_Exposure_REINHARDLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARDLUM,1810\ntech_TonemapHDR_Exposure_REINHARDLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARDLUM_PREMAP,1811\ntech_TonemapHDR_Exposure_REINHARD_LINEARSAT_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD_LINEARSAT_PREMAP,1818\ntech_TonemapHDR_Exposure_REINHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD_PRE..." /* TRUNCATED STRING LITERAL */
              );
  FUN_006a6110(uVar2);
  return 0;
}

