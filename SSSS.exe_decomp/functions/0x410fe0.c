// rea decompile_all
// name: FUN_00410fe0
// address: 0x410fe0
// body: available
// range: 0x410fe0-0x41122c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00410fe0(void)

{
  undefined4 *puVar1;
  undefined4 *unaff_ESI;
  int iVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)(**(code **)(*(int *)unaff_ESI[0x9b] + 0x10))(2,4);
  *puVar1 = 0xb0002;
  puVar1[1] = 1;
  puVar1 = (undefined4 *)(**(code **)(*(int *)unaff_ESI[0x9b] + 0x10))(2,4);
  *puVar1 = 0xc0002;
  puVar1[1] = 1;
  *unaff_ESI = 1;
  unaff_ESI[1] = 1;
  puVar1 = (undefined4 *)(**(code **)(*(int *)unaff_ESI[0x9b] + 0x10))(2,4);
  *puVar1 = 0xd0002;
  puVar1[1] = 4;
  unaff_ESI[2] = 4;
  puVar1 = (undefined4 *)(**(code **)(*(int *)unaff_ESI[0x9b] + 0x10))(2,4);
  *puVar1 = 0x100002;
  iVar2 = 0;
  puVar1[1] = 0;
  unaff_ESI[3] = 0;
  puVar1 = (undefined4 *)(**(code **)(*(int *)unaff_ESI[0x9b] + 0x10))(4,4);
  *puVar1 = 0x110004;
  puVar1[1] = 8;
  puVar1[2] = 0;
  puVar1[3] = 0xffffffff;
  puVar1 = (undefined4 *)(**(code **)(*(int *)unaff_ESI[0x9b] + 0x10))(2,4);
  *puVar1 = 0x120002;
  puVar1[1] = 0xffffffff;
  unaff_ESI[5] = 0;
  unaff_ESI[4] = 8;
  unaff_ESI[6] = 0xffffffff;
  unaff_ESI[7] = 0xffffffff;
  puVar1 = (undefined4 *)(**(code **)(*(int *)unaff_ESI[0x9b] + 0x10))(4,4);
  *puVar1 = 0x130004;
  puVar1[1] = 1;
  puVar1[2] = 1;
  puVar1[3] = 1;
  unaff_ESI[8] = 1;
  unaff_ESI[9] = 1;
  unaff_ESI[10] = 1;
  puVar1 = (undefined4 *)(**(code **)(*(int *)unaff_ESI[0x9b] + 0x10))(3,4);
  *puVar1 = 0x170003;
  puVar1[1] = 0;
  puVar1[2] = 
  "NHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_PREMAP,1849\ntech_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_SENSITOMETRIC_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_SENSITOMETRIC_PREMAP,1859\ntech_TonemapHDR_Exposure_Matrix_LINEAR,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LINEAR,1833\ntech_TonemapHDR_Exposure_Matrix_LINEARSAT,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LINEARSAT,1842\ntech_TonemapHDR_Exposure_Matrix_LOG,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOG,1838\ntech_TonemapHDR_Exposure_Matrix_LOGLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOGLUM,1840\ntech_TonemapHDR_Exposure_Matrix_LOGLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOGLUM_PREMAP,1841\ntech_TonemapHDR_Exposure_Matrix_LOG_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOG_PREMAP,1839\ntech_TonemapHDR_Exposure_Matrix_REINHARD,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD,1834\ntech_TonemapHDR_Exposure_Matrix_REINHARDLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARDLUM,1836\ntech_TonemapHDR_Exposure_Matrix_REINHARDLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARDLUM_PREMAP,1837\ntech_TonemapHDR_Exposure_Matrix_REINHARD_LINEARSAT_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_LINEARSAT_PREMAP,1844\ntech_TonemapHDR_Exposure_Matrix_REINHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_PREMAP,1835\ntech_TonemapHDR_Exposure_Matrix_REINHARD_SENSITOMETRIC_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_SENSITOMETRIC_PREMAP,1845\ntech_TonemapHDR_Exposure_REINHARD,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD,1808\ntech_TonemapHDR_Exposure_REINHARDLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARDLUM,1810\ntech_TonemapHDR_Exposure_REINHARDLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARDLUM_PREMAP,1811\ntech_TonemapHDR_Exposure_REINHARD_LINEARSAT_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD_LINEARSAT_PREMAP,1818\ntech_TonemapHDR_Exposure_REINHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD_PRE..." /* TRUNCATED STRING LITERAL */
  ;
  unaff_ESI[0xb] =
       "NHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_PREMAP,1849\ntech_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_SENSITOMETRIC_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_SENSITOMETRIC_PREMAP,1859\ntech_TonemapHDR_Exposure_Matrix_LINEAR,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LINEAR,1833\ntech_TonemapHDR_Exposure_Matrix_LINEARSAT,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LINEARSAT,1842\ntech_TonemapHDR_Exposure_Matrix_LOG,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOG,1838\ntech_TonemapHDR_Exposure_Matrix_LOGLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOGLUM,1840\ntech_TonemapHDR_Exposure_Matrix_LOGLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOGLUM_PREMAP,1841\ntech_TonemapHDR_Exposure_Matrix_LOG_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOG_PREMAP,1839\ntech_TonemapHDR_Exposure_Matrix_REINHARD,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD,1834\ntech_TonemapHDR_Exposure_Matrix_REINHARDLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARDLUM,1836\ntech_TonemapHDR_Exposure_Matrix_REINHARDLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARDLUM_PREMAP,1837\ntech_TonemapHDR_Exposure_Matrix_REINHARD_LINEARSAT_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_LINEARSAT_PREMAP,1844\ntech_TonemapHDR_Exposure_Matrix_REINHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_PREMAP,1835\ntech_TonemapHDR_Exposure_Matrix_REINHARD_SENSITOMETRIC_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_SENSITOMETRIC_PREMAP,1845\ntech_TonemapHDR_Exposure_REINHARD,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD,1808\ntech_TonemapHDR_Exposure_REINHARDLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARDLUM,1810\ntech_TonemapHDR_Exposure_REINHARDLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARDLUM_PREMAP,1811\ntech_TonemapHDR_Exposure_REINHARD_LINEARSAT_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD_LINEARSAT_PREMAP,1818\ntech_TonemapHDR_Exposure_REINHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD_PRE..." /* TRUNCATED STRING LITERAL */
  ;
  puVar1 = (undefined4 *)(**(code **)(*(int *)unaff_ESI[0x9b] + 0x10))(2,4);
  *puVar1 = 0xe0002;
  puVar1[1] = 0;
  unaff_ESI[0xf] = 0;
  puVar1 = (undefined4 *)(**(code **)(*(int *)unaff_ESI[0x9b] + 0x10))(3,4);
  *puVar1 = 0xf0003;
  puVar1[1] = 8;
  puVar1[2] = 0;
  unaff_ESI[0x10] = 8;
  unaff_ESI[0x11] = 0;
  puVar1 = (undefined4 *)(**(code **)(*(int *)unaff_ESI[0x9b] + 0x10))(3,4);
  *puVar1 = 0xa0003;
  puVar1[1] = 0;
  puVar1[2] = 0xf;
  unaff_ESI[0x12] = 0xf;
  puVar1 = (undefined4 *)(**(code **)(*(int *)unaff_ESI[0x9b] + 0x10))(2,4);
  *puVar1 = 0x150002;
  puVar1[1] = 3;
  unaff_ESI[0x16] = 3;
  local_8 = 0x10101;
  do {
    FUN_004106d0(iVar2,1,1,2,1);
    puVar1 = (undefined4 *)(**(code **)(*(int *)unaff_ESI[0x9b] + 0x10))(3,4);
    *puVar1 = 0x180003;
    puVar1[1] = iVar2;
    puVar1[2] = local_8;
    puVar1 = (undefined4 *)(**(code **)(*(int *)unaff_ESI[0x9b] + 0x10))(3,4);
    puVar1[1] = iVar2;
    iVar2 = iVar2 + 1;
    *puVar1 = 0x1d0003;
    puVar1[2] = 0xffffffff;
  } while (iVar2 < 0x10);
  iVar2 = FUN_00412980();
  local_14 = *(undefined4 *)(iVar2 + 0x10);
  local_10 = 0;
  local_20 = 0;
  local_c = 0x3f800000;
  local_1c = 0;
  local_18 = *(undefined4 *)(iVar2 + 0xc);
  FUN_00410630(&local_20);
  return;
}

