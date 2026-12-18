// rea decompile_all
// name: FUN_004e27c0
// address: 0x4e27c0
// body: available
// range: 0x4e27c0-0x4e290f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004e27c0(undefined *param_1)

{
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined4 *puVar5;
  int unaff_ESI;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  undefined *local_c;
  undefined *local_8;
  
  puVar2 = param_1;
  bVar1 = false;
  local_c = (undefined *)0x6210625;
  local_8 = &DAT_02210225;
  param_1 = &DAT_02650265;
  if ((*(byte *)(unaff_ESI + 0xa70) & 2) != 0) {
    iVar3 = *(int *)(unaff_ESI + 0xa78);
    if ((iVar3 == 0) || (*(int *)(iVar3 + 0xc) < 1)) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(**(int **)(iVar3 + 4) + 4);
    }
    if ((iVar3 != 0) && ((*(uint *)(iVar3 + 0x6c) & 0x1800) != 0)) {
      bVar1 = true;
    }
  }
  pcVar6 = 
  "NHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_PREMAP,1849\ntech_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_SENSITOMETRIC_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_SENSITOMETRIC_PREMAP,1859\ntech_TonemapHDR_Exposure_Matrix_LINEAR,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LINEAR,1833\ntech_TonemapHDR_Exposure_Matrix_LINEARSAT,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LINEARSAT,1842\ntech_TonemapHDR_Exposure_Matrix_LOG,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOG,1838\ntech_TonemapHDR_Exposure_Matrix_LOGLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOGLUM,1840\ntech_TonemapHDR_Exposure_Matrix_LOGLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOGLUM_PREMAP,1841\ntech_TonemapHDR_Exposure_Matrix_LOG_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOG_PREMAP,1839\ntech_TonemapHDR_Exposure_Matrix_REINHARD,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD,1834\ntech_TonemapHDR_Exposure_Matrix_REINHARDLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARDLUM,1836\ntech_TonemapHDR_Exposure_Matrix_REINHARDLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARDLUM_PREMAP,1837\ntech_TonemapHDR_Exposure_Matrix_REINHARD_LINEARSAT_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_LINEARSAT_PREMAP,1844\ntech_TonemapHDR_Exposure_Matrix_REINHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_PREMAP,1835\ntech_TonemapHDR_Exposure_Matrix_REINHARD_SENSITOMETRIC_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_SENSITOMETRIC_PREMAP,1845\ntech_TonemapHDR_Exposure_REINHARD,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD,1808\ntech_TonemapHDR_Exposure_REINHARDLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARDLUM,1810\ntech_TonemapHDR_Exposure_REINHARDLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARDLUM_PREMAP,1811\ntech_TonemapHDR_Exposure_REINHARD_LINEARSAT_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD_LINEARSAT_PREMAP,1818\ntech_TonemapHDR_Exposure_REINHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD_PRE..." /* TRUNCATED STRING LITERAL */
  ;
  if ((puVar2[4] & 1) == 0) goto LAB_004e2866;
  iVar3 = *(int *)(puVar2 + 0x78);
  if (iVar3 == 0x32) {
    if (bVar1) {
      ppuVar4 = &local_c;
    }
    else {
      param_1 = (undefined *)0x6250625;
LAB_004e2861:
      ppuVar4 = &param_1;
    }
  }
  else {
    if (iVar3 == 0xa2) {
      if (!bVar1) {
        param_1 = &DAT_02250225;
        goto LAB_004e2861;
      }
    }
    else {
      if (iVar3 != 0x2a2) goto LAB_004e2866;
      if (bVar1) goto LAB_004e2861;
      local_8 = &DAT_02650265;
    }
    ppuVar4 = &local_8;
  }
  pcVar6 = *ppuVar4;
LAB_004e2866:
  puVar5 = (undefined4 *)(**(code **)(**(int **)(unaff_ESI + 0xa6c) + 0x10))(3,4);
  puVar5[2] = pcVar6;
  *puVar5 = 0x170003;
  puVar5[1] = 0;
  *(char **)(unaff_ESI + 0x82c) = pcVar6;
  uVar7 = *(uint *)(puVar2 + 4) >> 1 & 1;
  puVar5 = (undefined4 *)(**(code **)(**(int **)(unaff_ESI + 0xa6c) + 0x10))(2,4);
  puVar5[1] = uVar7;
  *puVar5 = 0xe0002;
  *(uint *)(unaff_ESI + 0x83c) = uVar7;
  uVar7 = *(uint *)(puVar2 + 4) >> 0x18 & 1;
  uVar8 = ~(*(uint *)(puVar2 + 4) >> 0x19) & 1;
  puVar5 = (undefined4 *)(**(code **)(**(int **)(unaff_ESI + 0xa6c) + 0x10))(2,4);
  *puVar5 = 0xb0002;
  puVar5[1] = uVar7;
  puVar5 = (undefined4 *)(**(code **)(**(int **)(unaff_ESI + 0xa6c) + 0x10))(2,4);
  puVar5[1] = uVar8;
  *puVar5 = 0xc0002;
  *(uint *)(unaff_ESI + 0x804) = uVar8;
  *(uint *)(unaff_ESI + 0x800) = uVar7;
  return;
}

