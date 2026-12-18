// rea decompile_all
// name: FUN_004307c0
// address: 0x4307c0
// body: available
// range: 0x4307c0-0x430c33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004307c0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  bool bVar5;
  undefined4 local_70 [20];
  uint *local_20;
  int local_1c;
  uint local_18;
  undefined4 *local_14;
  
  local_70[0] = 0x3f800000;
  local_70[2] = 0;
  local_70[1] = 0;
  local_70[4] = 0;
  local_70[3] = 0;
  local_70[6] = 0;
  local_70[5] = 0x3f800000;
  local_70[8] = 0;
  local_70[7] = 0;
  local_70[10] = 0x3f800000;
  local_70[9] = 0;
  local_70[0xc] = 0;
  local_70[0xb] = 0;
  local_70[0xe] = 0;
  local_70[0xd] = 0;
  puVar4 = (uint *)(param_2 + 0x800);
  local_14 = (undefined4 *)(param_2 + 0x10);
  local_70[0xf] = 0x3f800000;
  local_20 = puVar4;
  if ((*(uint *)(param_1 + 0x6c) & 0x4000) != 0) {
    FUN_0043f610(local_14,local_70);
  }
  local_1c = **(int **)(param_1 + 0xf8);
  FUN_00434090(local_1c,*(int **)(param_1 + 0xf8),param_2,param_1,2);
  if ((*(byte *)(param_1 + 0x6c) & 4) != 0) {
    if ((*(uint *)(param_2 + 0xa70) & 0x100) != 0) {
      puVar1 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(2,4);
      *puVar1 = 0x1e0002;
      puVar1[1] = 0;
    }
    local_1c = *(undefined4 *)(param_1 + 0xb4);
    puVar1 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(2,4);
    *puVar1 = 0xe0002;
    puVar1[1] = local_1c;
    *(int *)(param_2 + 0x83c) = local_1c;
    local_18 = *(uint *)(param_1 + 0xbc);
    local_1c = *(int *)(param_1 + 0xb8);
    puVar1 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(3,4);
    *puVar1 = 0xf0003;
    puVar1[1] = local_1c;
    puVar1[2] = local_18;
    *(int *)(param_2 + 0x840) = local_1c;
    *(uint *)(param_2 + 0x844) = local_18;
  }
  if ((*(int *)(param_1 + 0xac) == 0) && ((*(byte *)(param_1 + 0x6c) & 8) != 0)) {
    puVar1 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(3,4);
    *puVar1 = 0x170003;
    puVar1[1] = 0;
    puVar1[2] = 
    "NHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_PREMAP,1849\ntech_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_SENSITOMETRIC_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_SENSITOMETRIC_PREMAP,1859\ntech_TonemapHDR_Exposure_Matrix_LINEAR,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LINEAR,1833\ntech_TonemapHDR_Exposure_Matrix_LINEARSAT,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LINEARSAT,1842\ntech_TonemapHDR_Exposure_Matrix_LOG,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOG,1838\ntech_TonemapHDR_Exposure_Matrix_LOGLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOGLUM,1840\ntech_TonemapHDR_Exposure_Matrix_LOGLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOGLUM_PREMAP,1841\ntech_TonemapHDR_Exposure_Matrix_LOG_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOG_PREMAP,1839\ntech_TonemapHDR_Exposure_Matrix_REINHARD,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD,1834\ntech_TonemapHDR_Exposure_Matrix_REINHARDLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARDLUM,1836\ntech_TonemapHDR_Exposure_Matrix_REINHARDLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARDLUM_PREMAP,1837\ntech_TonemapHDR_Exposure_Matrix_REINHARD_LINEARSAT_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_LINEARSAT_PREMAP,1844\ntech_TonemapHDR_Exposure_Matrix_REINHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_PREMAP,1835\ntech_TonemapHDR_Exposure_Matrix_REINHARD_SENSITOMETRIC_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_SENSITOMETRIC_PREMAP,1845\ntech_TonemapHDR_Exposure_REINHARD,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD,1808\ntech_TonemapHDR_Exposure_REINHARDLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARDLUM,1810\ntech_TonemapHDR_Exposure_REINHARDLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARDLUM_PREMAP,1811\ntech_TonemapHDR_Exposure_REINHARD_LINEARSAT_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD_LINEARSAT_PREMAP,1818\ntech_TonemapHDR_Exposure_REINHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD_PRE..." /* TRUNCATED STRING LITERAL */
    ;
    *(char **)(param_2 + 0x82c) =
         "NHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_PREMAP,1849\ntech_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_SENSITOMETRIC_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_SENSITOMETRIC_PREMAP,1859\ntech_TonemapHDR_Exposure_Matrix_LINEAR,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LINEAR,1833\ntech_TonemapHDR_Exposure_Matrix_LINEARSAT,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LINEARSAT,1842\ntech_TonemapHDR_Exposure_Matrix_LOG,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOG,1838\ntech_TonemapHDR_Exposure_Matrix_LOGLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOGLUM,1840\ntech_TonemapHDR_Exposure_Matrix_LOGLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOGLUM_PREMAP,1841\ntech_TonemapHDR_Exposure_Matrix_LOG_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOG_PREMAP,1839\ntech_TonemapHDR_Exposure_Matrix_REINHARD,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD,1834\ntech_TonemapHDR_Exposure_Matrix_REINHARDLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARDLUM,1836\ntech_TonemapHDR_Exposure_Matrix_REINHARDLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARDLUM_PREMAP,1837\ntech_TonemapHDR_Exposure_Matrix_REINHARD_LINEARSAT_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_LINEARSAT_PREMAP,1844\ntech_TonemapHDR_Exposure_Matrix_REINHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_PREMAP,1835\ntech_TonemapHDR_Exposure_Matrix_REINHARD_SENSITOMETRIC_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_SENSITOMETRIC_PREMAP,1845\ntech_TonemapHDR_Exposure_REINHARD,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD,1808\ntech_TonemapHDR_Exposure_REINHARDLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARDLUM,1810\ntech_TonemapHDR_Exposure_REINHARDLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARDLUM_PREMAP,1811\ntech_TonemapHDR_Exposure_REINHARD_LINEARSAT_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD_LINEARSAT_PREMAP,1818\ntech_TonemapHDR_Exposure_REINHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD_PRE..." /* TRUNCATED STRING LITERAL */
    ;
  }
  if ((*(byte *)(param_1 + 0x6c) & 1) != 0) {
    local_1c = *(int *)(param_1 + 0xb0);
    puVar1 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(2,4);
    *puVar1 = 0x150002;
    puVar1[1] = local_1c;
    *(int *)(param_2 + 0x858) = local_1c;
  }
  if ((*(uint *)(param_1 + 0x6c) & 0x200) != 0) {
    local_1c = *(int *)(param_1 + 0xd0);
    puVar1 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(3,4);
    *puVar1 = 0xa0003;
    puVar1[1] = 1;
    puVar1[2] = local_1c;
    *(int *)(param_2 + 0x84c) = local_1c;
  }
  if ((*(byte *)(param_1 + 0x6c) & 0x60) != 0) {
    local_1c = *(int *)(param_1 + 0xc4);
    local_18 = *(uint *)(param_1 + 0xc0);
    puVar1 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(2,4);
    *puVar1 = 0xb0002;
    puVar1[1] = local_18;
    puVar1 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(2,4);
    *puVar1 = 0xc0002;
    puVar1[1] = local_1c;
    *puVar4 = local_18;
    *(int *)(param_2 + 0x804) = local_1c;
  }
  if (((*(byte *)(param_1 + 0x6c) & 0x80) != 0) && (local_14[0x1a1] != 0)) {
    local_1c = 0;
    puVar1 = (undefined4 *)(**(code **)(**(int **)(local_14[0x1ac] + 8) + 0x10))(4,4);
    *puVar1 = 0x2d0004;
    puVar1[1] = 0x30001;
    puVar1[3] = local_1c;
  }
  if ((*(uint *)(param_1 + 0x6c) & 0x1800) == 0) {
    if (*(int *)(param_1 + 200) == 0) goto LAB_00430aeb;
    bVar5 = (*(uint *)(param_1 + 0x6c) & 0x40) == 0;
  }
  else {
    bVar5 = *(char *)(param_1 + 0x71) == '\0';
  }
  if (!bVar5) {
    local_1c = *(int *)(param_1 + 0xd0);
    puVar1 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0xa6c) + 0x10))(3,4);
    *puVar1 = 0xa0003;
    puVar1[1] = 1;
    puVar1[2] = local_1c;
    *(int *)(param_2 + 0x84c) = local_1c;
  }
LAB_00430aeb:
  if (local_14[0x1a2] != 0) {
    local_1c = 0;
    puVar1 = (undefined4 *)(**(code **)(**(int **)(local_14[0x1ac] + 8) + 0x10))(4,4);
    *puVar1 = 0x2d0004;
    puVar1[1] = 0x40001;
    puVar1[3] = local_1c;
  }
  if (*(short *)(param_1 + 0x74) != 0) {
    local_1c = 0;
    local_18 = 1;
    do {
      if ((local_18 & *(ushort *)(param_1 + 0x74)) != 0) {
        FUN_004106d0(local_1c,1,1,2,1);
      }
      local_1c = local_1c + 1;
      local_18 = local_18 << 1 | (uint)((int)local_18 < 0);
    } while (local_1c < 4);
  }
  if (*(int *)(param_1 + 0x7c) != 0) {
    local_1c = 0;
    local_18 = 1;
    do {
      if ((*(uint *)(param_1 + 0x7c) & local_18) != 0) {
        FUN_004108b0(puVar4,local_1c,0);
      }
      local_1c = local_1c + 1;
      local_18 = local_18 << 1 | (uint)((int)local_18 < 0);
    } while (local_1c < 4);
  }
  if ((*(uint *)(param_1 + 0x6c) & 0x4000) != 0) {
    local_14[0x1ae] = local_14[0x1ae] | 3;
    puVar1 = local_70;
    puVar3 = local_14;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
    puVar4 = local_20;
  }
  local_20 = (uint *)**(undefined4 **)(param_1 + 0x108);
  FUN_00434090(local_20,*(undefined4 **)(param_1 + 0x108),param_2,param_1,3);
  puVar4[0x21] = *(uint *)(param_1 + 0x9c);
  puVar4[0x22] = *(uint *)(param_1 + 0xa0);
  puVar4[0x23] = *(uint *)(param_1 + 0xa4);
  puVar4[0x24] = *(uint *)(param_1 + 0xa8);
  return;
}

