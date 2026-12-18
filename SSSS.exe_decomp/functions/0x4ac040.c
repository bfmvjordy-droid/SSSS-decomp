// rea decompile_all
// name: FUN_004ac040
// address: 0x4ac040
// body: available
// range: 0x4ac040-0x4ac240 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004ac040(int param_1)

{
  int iVar1;
  int in_EAX;
  undefined4 *puVar2;
  undefined1 local_78 [68];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0x630) != 0) {
    **(undefined4 **)(param_1 + 0x62c) = 0;
    **(undefined4 **)(param_1 + 0x62c) = 0xffffffff;
    (**(code **)(**(int **)(param_1 + 0x630) + 0xc))(**(undefined4 **)(param_1 + 0x62c));
    local_14 = *(int *)(in_EAX + 0x10);
    local_10 = *(int *)(in_EAX + 0xc);
    FUN_00443140(local_14);
    puVar2 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x630) + 0x10))(0x14,0x10);
    *puVar2 = 0x280014;
    puVar2[1] = 4;
    memcpy(puVar2 + 4,local_78,0x40);
    local_24 = *(undefined4 *)(in_EAX + 0x2c);
    local_18 = 1.0;
    local_20 = local_24;
    local_1c = (float)local_24;
    local_c = local_24;
    puVar2 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x630) + 0x10))(8,0x10);
    *puVar2 = 0x2b0008;
    puVar2[1] = 1;
    puVar2[4] = local_24;
    puVar2[5] = local_20;
    puVar2[6] = local_1c;
    puVar2[7] = local_18;
    FUN_00443090(param_1 + 0x628,7);
    puVar2 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x630) + 0x10))(2,4);
    *puVar2 = 0xb0002;
    puVar2[1] = 0;
    puVar2 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x630) + 0x10))(2,4);
    *puVar2 = 0xc0002;
    puVar2[1] = 0;
    puVar2 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x630) + 0x10))(3,4);
    *puVar2 = 0x170003;
    puVar2[1] = 0;
    puVar2[2] = 
    "NHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_PREMAP,1849\ntech_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_SENSITOMETRIC_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_SENSITOMETRIC_PREMAP,1859\ntech_TonemapHDR_Exposure_Matrix_LINEAR,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LINEAR,1833\ntech_TonemapHDR_Exposure_Matrix_LINEARSAT,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LINEARSAT,1842\ntech_TonemapHDR_Exposure_Matrix_LOG,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOG,1838\ntech_TonemapHDR_Exposure_Matrix_LOGLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOGLUM,1840\ntech_TonemapHDR_Exposure_Matrix_LOGLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOGLUM_PREMAP,1841\ntech_TonemapHDR_Exposure_Matrix_LOG_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOG_PREMAP,1839\ntech_TonemapHDR_Exposure_Matrix_REINHARD,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD,1834\ntech_TonemapHDR_Exposure_Matrix_REINHARDLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARDLUM,1836\ntech_TonemapHDR_Exposure_Matrix_REINHARDLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARDLUM_PREMAP,1837\ntech_TonemapHDR_Exposure_Matrix_REINHARD_LINEARSAT_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_LINEARSAT_PREMAP,1844\ntech_TonemapHDR_Exposure_Matrix_REINHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_PREMAP,1835\ntech_TonemapHDR_Exposure_Matrix_REINHARD_SENSITOMETRIC_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_SENSITOMETRIC_PREMAP,1845\ntech_TonemapHDR_Exposure_REINHARD,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD,1808\ntech_TonemapHDR_Exposure_REINHARDLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARDLUM,1810\ntech_TonemapHDR_Exposure_REINHARDLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARDLUM_PREMAP,1811\ntech_TonemapHDR_Exposure_REINHARD_LINEARSAT_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD_LINEARSAT_PREMAP,1818\ntech_TonemapHDR_Exposure_REINHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD_PRE..." /* TRUNCATED STRING LITERAL */
    ;
    iVar1 = *(int *)(param_1 + 0x620);
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 8));
    }
    puVar2 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x630) + 0x10))(3,4);
    *puVar2 = 0x2e0003;
    puVar2[1] = 0;
    puVar2[2] = iVar1;
    puVar2 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x630) + 0x10))(3,4);
    local_24 = 0;
    local_20 = 0;
    local_1c = (float)local_10;
    *puVar2 = 0x190003;
    puVar2[1] = 0;
    puVar2[2] = 0x10101;
    if (local_10 < 0) {
      local_1c = local_1c + 4.2949673e+09;
    }
    local_18 = (float)local_14;
    if (local_14 < 0) {
      local_18 = local_18 + 4.2949673e+09;
    }
    local_34 = 0;
    local_30 = 0;
    local_2c = 0x3f800000;
    local_28 = 0x3f800000;
    FUN_004be0b0(param_1 + 0x628,&local_24,0xff000000,0);
    if (*(int *)(param_1 + 0x630) != 0) {
      puVar2 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x630) + 0x10))(1,4);
      *puVar2 = 0x10000;
    }
  }
  return;
}

