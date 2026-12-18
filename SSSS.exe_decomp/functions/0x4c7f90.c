// rea decompile_all
// name: FUN_004c7f90
// address: 0x4c7f90
// body: available
// range: 0x4c7f90-0x4c8136 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004c7f90(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uStack_7c;
  uint uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  DAT_01ed96fc = 1;
  if (DAT_01ed96e0 == (int *)0x0) {
    return 0xfffffffd;
  }
  *DAT_01ed96dc = 0;
  *DAT_01ed96dc = 0xffffffff;
  (**(code **)(*DAT_01ed96e0 + 0xc))();
  if ((_DAT_026ba008 & 1) == 0) {
    _DAT_026ba008 = _DAT_026ba008 | 1;
    FUN_00404d60();
    uStack_64 = 0x4c8004;
    _atexit((_func_4879 *)&LAB_01129940);
  }
  iVar4 = (**(code **)(DAT_026b69f8 + 0x50))();
  iVar1 = *(int *)(iVar4 + 8);
  iVar2 = *(int *)(iVar4 + 0x10);
  uVar3 = *(uint *)(iVar4 + 0x14);
  uStack_64 = 2;
  uStack_68 = 0x4c8037;
  puVar5 = (undefined4 *)(**(code **)(*DAT_01ed96e0 + 0x10))();
  *puVar5 = 0x150002;
  puVar5[1] = 1;
  uStack_68 = 4;
  uStack_6c = 2;
  uStack_70 = 0x4c8055;
  puVar5 = (undefined4 *)(**(code **)(*DAT_01ed96e0 + 0x10))();
  *puVar5 = 0xc0002;
  puVar5[1] = 0;
  uStack_70 = 4;
  uStack_74 = 2;
  uStack_78 = 0x4c8073;
  puVar5 = (undefined4 *)(**(code **)(*DAT_01ed96e0 + 0x10))();
  *puVar5 = 0xb0002;
  puVar5[1] = 0;
  uStack_78 = 4;
  uStack_7c = 3;
  puVar5 = (undefined4 *)(**(code **)(*DAT_01ed96e0 + 0x10))();
  *puVar5 = 0x170003;
  puVar5[1] = 0;
  puVar5[2] = 
  "NHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_PREMAP,1849\ntech_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_SENSITOMETRIC_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_SENSITOMETRIC_PREMAP,1859\ntech_TonemapHDR_Exposure_Matrix_LINEAR,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LINEAR,1833\ntech_TonemapHDR_Exposure_Matrix_LINEARSAT,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LINEARSAT,1842\ntech_TonemapHDR_Exposure_Matrix_LOG,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOG,1838\ntech_TonemapHDR_Exposure_Matrix_LOGLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOGLUM,1840\ntech_TonemapHDR_Exposure_Matrix_LOGLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOGLUM_PREMAP,1841\ntech_TonemapHDR_Exposure_Matrix_LOG_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOG_PREMAP,1839\ntech_TonemapHDR_Exposure_Matrix_REINHARD,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD,1834\ntech_TonemapHDR_Exposure_Matrix_REINHARDLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARDLUM,1836\ntech_TonemapHDR_Exposure_Matrix_REINHARDLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARDLUM_PREMAP,1837\ntech_TonemapHDR_Exposure_Matrix_REINHARD_LINEARSAT_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_LINEARSAT_PREMAP,1844\ntech_TonemapHDR_Exposure_Matrix_REINHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_PREMAP,1835\ntech_TonemapHDR_Exposure_Matrix_REINHARD_SENSITOMETRIC_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_SENSITOMETRIC_PREMAP,1845\ntech_TonemapHDR_Exposure_REINHARD,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD,1808\ntech_TonemapHDR_Exposure_REINHARDLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARDLUM,1810\ntech_TonemapHDR_Exposure_REINHARDLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARDLUM_PREMAP,1811\ntech_TonemapHDR_Exposure_REINHARD_LINEARSAT_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD_LINEARSAT_PREMAP,1818\ntech_TonemapHDR_Exposure_REINHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD_PRE..." /* TRUNCATED STRING LITERAL */
  ;
  puVar5 = (undefined4 *)(**(code **)(*DAT_01ed96e0 + 0x10))(5,4);
  puVar5[2] = iVar2 << 0x10 | uVar3;
  *puVar5 = 0x90005;
  puVar5[1] = iVar1 << 0x10 | uStack_78;
  puVar5[3] = 0;
  uStack_78 = 0x3f800000;
  puVar5[4] = 0x3f800000;
  FUN_00443140(uVar3);
  puVar5 = (undefined4 *)(**(code **)(*DAT_01ed96e0 + 0x10))(0x14,0x10);
  *puVar5 = 0x280014;
  puVar5[1] = 4;
  memcpy(puVar5 + 4,&uStack_7c,0x40);
  return 0;
}

