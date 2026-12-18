// rea decompile_all
// name: FUN_004c8730
// address: 0x4c8730
// body: available
// range: 0x4c8730-0x4c885b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c8730(void)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int *in_EAX;
  undefined4 *puVar8;
  float *pfVar9;
  
  puVar8 = (undefined4 *)(**(code **)(*DAT_01ed96e0 + 0x10))(3,4);
  *puVar8 = 0x170003;
  puVar8[1] = 0;
  puVar8[2] = 
  "NHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_PREMAP,1849\ntech_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_SENSITOMETRIC_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_SENSITOMETRIC_PREMAP,1859\ntech_TonemapHDR_Exposure_Matrix_LINEAR,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LINEAR,1833\ntech_TonemapHDR_Exposure_Matrix_LINEARSAT,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LINEARSAT,1842\ntech_TonemapHDR_Exposure_Matrix_LOG,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOG,1838\ntech_TonemapHDR_Exposure_Matrix_LOGLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOGLUM,1840\ntech_TonemapHDR_Exposure_Matrix_LOGLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOGLUM_PREMAP,1841\ntech_TonemapHDR_Exposure_Matrix_LOG_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOG_PREMAP,1839\ntech_TonemapHDR_Exposure_Matrix_REINHARD,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD,1834\ntech_TonemapHDR_Exposure_Matrix_REINHARDLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARDLUM,1836\ntech_TonemapHDR_Exposure_Matrix_REINHARDLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARDLUM_PREMAP,1837\ntech_TonemapHDR_Exposure_Matrix_REINHARD_LINEARSAT_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_LINEARSAT_PREMAP,1844\ntech_TonemapHDR_Exposure_Matrix_REINHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_PREMAP,1835\ntech_TonemapHDR_Exposure_Matrix_REINHARD_SENSITOMETRIC_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_SENSITOMETRIC_PREMAP,1845\ntech_TonemapHDR_Exposure_REINHARD,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD,1808\ntech_TonemapHDR_Exposure_REINHARDLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARDLUM,1810\ntech_TonemapHDR_Exposure_REINHARDLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARDLUM_PREMAP,1811\ntech_TonemapHDR_Exposure_REINHARD_LINEARSAT_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD_LINEARSAT_PREMAP,1818\ntech_TonemapHDR_Exposure_REINHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD_PRE..." /* TRUNCATED STRING LITERAL */
  ;
  puVar8 = (undefined4 *)(**(code **)(*DAT_01ed96e0 + 0x10))(3,4);
  *puVar8 = 0x2e0003;
  puVar8[1] = 0;
  puVar8[2] = 0;
  FUN_00443090(&PTR_PTR_01ed96d8,0);
  fVar7 = DAT_01ed971c;
  fVar6 = DAT_01ed9718;
  fVar5 = _DAT_01ed9700;
  iVar1 = *in_EAX;
  fVar3 = (float)in_EAX[1];
  iVar2 = in_EAX[2];
  fVar4 = (float)(in_EAX[1] + 1);
  if (DAT_01ed96e0 == (int *)0x0) {
    pfVar9 = (float *)0x0;
  }
  else {
    pfVar9 = (float *)(**(code **)(*DAT_01ed96e0 + 0x14))(0x40,0x10);
  }
  pfVar9[3] = fVar7;
  *pfVar9 = (float)iVar1;
  pfVar9[1] = fVar3;
  pfVar9[2] = fVar5;
  pfVar9[7] = fVar7;
  pfVar9[4] = (float)iVar2;
  pfVar9[5] = fVar3;
  pfVar9[6] = fVar5;
  pfVar9[0xb] = fVar6;
  pfVar9[8] = (float)iVar1;
  pfVar9[9] = fVar4;
  pfVar9[10] = fVar5;
  pfVar9[0xf] = fVar6;
  pfVar9[0xc] = (float)iVar2;
  pfVar9[0xd] = fVar4;
  pfVar9[0xe] = fVar5;
  puVar8 = (undefined4 *)(**(code **)(*DAT_01ed96e0 + 0x10))(6,4);
  puVar8[5] = pfVar9;
  *puVar8 = 0x210006;
  puVar8[1] = 2;
  puVar8[2] = 2;
  puVar8[3] = 0;
  puVar8[4] = 0x10;
  return;
}

