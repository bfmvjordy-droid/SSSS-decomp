// rea decompile_all
// name: FUN_0072f1e0
// address: 0x72f1e0
// body: available
// range: 0x72f1e0-0x72f585 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_0072f1e0(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  undefined4 extraout_ECX;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined *puVar7;
  undefined1 local_a0 [80];
  undefined1 local_50 [20];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  char local_11;
  
  iVar3 = *(int *)(in_ECX + 0x170) - *(int *)(in_ECX + 0x16c);
  iVar2 = iVar3 * 0x2aaaaaab;
  uVar1 = iVar3 / 0x30;
  local_2c = uVar1;
  if (*(int *)(in_ECX + 0x16c) != 0) {
    FUN_00461c70();
    iVar2 = 0;
    *(undefined4 *)(in_ECX + 0x16c) = 0;
    *(undefined4 *)(in_ECX + 0x170) = 0;
  }
  if (uVar1 == 0) {
    return iVar2;
  }
  local_1c = FUN_007a2580();
  local_24 = FUN_00505350();
  FUN_00412980();
  local_20 = FUN_00404980(0);
  FUN_00413790(0);
  local_18 = FUN_00607c90();
  local_28 = FUN_00570000(0);
  local_1c = FUN_00604da0();
  iVar2 = FUN_007a9ba0();
  if (local_28 == 0) {
    return iVar2;
  }
  if (local_1c == 0) {
    return iVar2;
  }
  local_11 = *(int *)(in_ECX + 0x14c) != 0;
  FUN_004112d0();
  if (local_11 == '\0') {
    uVar5 = 0x2b;
  }
  else {
    uVar5 = 0x29;
  }
  FUN_006a6050(uVar5);
  FUN_00410e90(0);
  FUN_00411820();
  uVar5 = *(undefined4 *)(in_ECX + 0x160);
  uVar6 = local_20;
  FUN_00414670(local_20,uVar5);
  FUN_0041c560(uVar6,uVar5);
  if (*(int *)(in_ECX + 0x15c) == 0) {
LAB_0072f339:
    FUN_00410b10(0,0);
  }
  else {
    local_18 = *(int *)(in_ECX + 0x148);
    iVar2 = FUN_00403dd0();
    if ((iVar2 <= local_18) || (iVar2 = FUN_00496820(local_18), iVar2 == 0)) goto LAB_0072f339;
    FUN_00404720(local_20,0);
  }
  FUN_004107d0(0,3,3);
  FUN_004106d0(0,2,2,2,1);
  uVar5 = (**(code **)(**(int **)(in_ECX + 0x164) + 4))();
  FUN_00410a40(uVar5);
  puVar4 = local_50;
  FUN_006a8480(puVar4);
  FUN_00429690(puVar4);
  local_20 = FUN_00442390();
  FUN_00446860(0x3f000000,0x3f000000,0x3f000000,0x3f000000);
  local_18 = FUN_004c7a50();
  local_3c = *(undefined4 *)(in_ECX + 0x150);
  local_38 = *(undefined4 *)(in_ECX + 0x154);
  local_30 = 0;
  local_34 = *(undefined4 *)(in_ECX + 0x158);
  uVar5 = FUN_00602320();
  puVar4 = local_a0;
  FUN_006022f0(puVar4,uVar5);
  FUN_0041c4f0(puVar4,uVar5);
  FUN_004346e0();
  uVar6 = 4;
  uVar5 = FUN_004423c0(4);
  FUN_00410be0(0,uVar5,uVar6);
  FUN_00410be0(0x28,&local_3c,1);
  FUN_00410be0(0x37,local_18,1);
  FUN_00410be0(0x3c,local_20,1);
  uVar6 = 1;
  FUN_0071a8c0(1);
  uVar5 = FUN_004138e0();
  FUN_00410be0(0x3d,uVar5,uVar6);
  uVar6 = 1;
  FUN_0071a8d0(1);
  uVar5 = FUN_004138e0();
  FUN_00410be0(0x3e,uVar5,uVar6);
  FUN_004138d0(
              "NHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_PREMAP,1849\ntech_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_SENSITOMETRIC_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_SENSITOMETRIC_PREMAP,1859\ntech_TonemapHDR_Exposure_Matrix_LINEAR,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LINEAR,1833\ntech_TonemapHDR_Exposure_Matrix_LINEARSAT,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LINEARSAT,1842\ntech_TonemapHDR_Exposure_Matrix_LOG,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOG,1838\ntech_TonemapHDR_Exposure_Matrix_LOGLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOGLUM,1840\ntech_TonemapHDR_Exposure_Matrix_LOGLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOGLUM_PREMAP,1841\ntech_TonemapHDR_Exposure_Matrix_LOG_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOG_PREMAP,1839\ntech_TonemapHDR_Exposure_Matrix_REINHARD,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD,1834\ntech_TonemapHDR_Exposure_Matrix_REINHARDLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARDLUM,1836\ntech_TonemapHDR_Exposure_Matrix_REINHARDLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARDLUM_PREMAP,1837\ntech_TonemapHDR_Exposure_Matrix_REINHARD_LINEARSAT_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_LINEARSAT_PREMAP,1844\ntech_TonemapHDR_Exposure_Matrix_REINHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_PREMAP,1835\ntech_TonemapHDR_Exposure_Matrix_REINHARD_SENSITOMETRIC_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_SENSITOMETRIC_PREMAP,1845\ntech_TonemapHDR_Exposure_REINHARD,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD,1808\ntech_TonemapHDR_Exposure_REINHARDLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARDLUM,1810\ntech_TonemapHDR_Exposure_REINHARDLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARDLUM_PREMAP,1811\ntech_TonemapHDR_Exposure_REINHARD_LINEARSAT_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD_LINEARSAT_PREMAP,1818\ntech_TonemapHDR_Exposure_REINHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD_PRE..." /* TRUNCATED STRING LITERAL */
              );
  switch(*(undefined4 *)(in_ECX + 0x144)) {
  case 0:
    puVar7 = (undefined *)((-(uint)(local_11 != '\0') & 0x40000) + 0x6210625);
    break;
  case 1:
    puVar7 = (undefined *)((-(uint)(local_11 != '\0') & 0x40000) + 0x6210625);
    break;
  case 2:
    puVar7 = &DAT_02210225 + (-(uint)(local_11 != '\0') & 0x40000);
    break;
  case 3:
    puVar7 = &DAT_02650265;
    break;
  default:
    goto switchD_0072f49c_default;
  }
  FUN_004138d0(puVar7);
switchD_0072f49c_default:
  FUN_006a6110(local_18);
  FUN_004100e0(1,0);
  FUN_004105e0(1);
  FUN_00411c20(*(undefined4 *)(in_ECX + 0x168),0,0,0x30);
  FUN_00411ba0(4,local_2c / 3,0);
  FUN_00410e90(0xb);
  FUN_00411820();
  uVar5 = extraout_ECX;
  FUN_004138d0(
              "NHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_PREMAP,1849\ntech_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_SENSITOMETRIC_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_Gamma_REINHARD_SENSITOMETRIC_PREMAP,1859\ntech_TonemapHDR_Exposure_Matrix_LINEAR,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LINEAR,1833\ntech_TonemapHDR_Exposure_Matrix_LINEARSAT,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LINEARSAT,1842\ntech_TonemapHDR_Exposure_Matrix_LOG,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOG,1838\ntech_TonemapHDR_Exposure_Matrix_LOGLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOGLUM,1840\ntech_TonemapHDR_Exposure_Matrix_LOGLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOGLUM_PREMAP,1841\ntech_TonemapHDR_Exposure_Matrix_LOG_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_LOG_PREMAP,1839\ntech_TonemapHDR_Exposure_Matrix_REINHARD,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD,1834\ntech_TonemapHDR_Exposure_Matrix_REINHARDLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARDLUM,1836\ntech_TonemapHDR_Exposure_Matrix_REINHARDLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARDLUM_PREMAP,1837\ntech_TonemapHDR_Exposure_Matrix_REINHARD_LINEARSAT_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_LINEARSAT_PREMAP,1844\ntech_TonemapHDR_Exposure_Matrix_REINHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_PREMAP,1835\ntech_TonemapHDR_Exposure_Matrix_REINHARD_SENSITOMETRIC_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_Matrix_REINHARD_SENSITOMETRIC_PREMAP,1845\ntech_TonemapHDR_Exposure_REINHARD,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD,1808\ntech_TonemapHDR_Exposure_REINHARDLUM,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARDLUM,1810\ntech_TonemapHDR_Exposure_REINHARDLUM_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARDLUM_PREMAP,1811\ntech_TonemapHDR_Exposure_REINHARD_LINEARSAT_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD_LINEARSAT_PREMAP,1818\ntech_TonemapHDR_Exposure_REINHARD_PREMAP,vs_2D_Tex2D5,5,ps_TonemapHDR_Exposure_REINHARD_PRE..." /* TRUNCATED STRING LITERAL */
              );
  FUN_006a6110(uVar5);
  FUN_004100e0(1,1);
  FUN_004105e0(3);
  iVar2 = FUN_00411320();
  return iVar2;
}

