// rea decompile_all
// name: FUN_0084b760
// address: 0x84b760
// body: available
// range: 0x84b760-0x84bb7e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0084b760(int param_1,int param_2,float param_3,undefined4 param_4,undefined4 param_5,
                 float *param_6,char param_7,undefined4 param_8,int param_9,int param_10)

{
  uint uVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float *pfVar13;
  int iVar14;
  int in_ECX;
  int iVar15;
  undefined4 in_EDX;
  undefined1 local_3f8 [448];
  float local_238 [4];
  float local_228 [108];
  float local_78 [28];
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(local_78 + 0x1d));
  if (*(int *)(in_ECX + 0x18) == 0) {
    __security_check_cookie((uint)local_8 ^ (uint)(local_78 + 0x1d),in_EDX,param_2);
    return;
  }
  if (param_7 != '\0') {
    FUN_0082af00(1,2,4);
  }
  iVar14 = param_9;
  if (param_9 == 0) {
    iVar14 = *(int *)(param_1 + 0x44);
  }
  fVar9 = (float)iVar14;
  if (iVar14 < 0) {
    fVar9 = fVar9 + 4.2949673e+09;
  }
  iVar14 = param_10;
  if (param_10 == 0) {
    iVar14 = *(int *)(param_1 + 0x48);
  }
  fVar3 = *(float *)(param_1 + 0x68);
  fVar4 = *(float *)(param_1 + 0x70);
  fVar5 = *(float *)(param_1 + 0x6c);
  fVar10 = (float)iVar14;
  if (iVar14 < 0) {
    fVar10 = fVar10 + 4.2949673e+09;
  }
  fVar6 = *(float *)(param_1 + 0x74);
  if (param_9 == 0) {
    param_9 = *(int *)(param_2 + 0x44);
  }
  fVar11 = (float)param_9;
  if (param_9 < 0) {
    fVar11 = fVar11 + 4.2949673e+09;
  }
  if (param_10 == 0) {
    param_10 = *(int *)(param_2 + 0x48);
  }
  fVar12 = (float)param_10;
  if (param_10 < 0) {
    fVar12 = fVar12 + 4.2949673e+09;
  }
  iVar14 = (uint)((char)param_4 != '\0') * 4;
  uVar1 = iVar14 + 0x18;
  FUN_00813880(*(undefined4 *)(*(int *)(param_1 + 100) + 8),
               *(undefined4 *)(*(int *)(param_1 + 100) + 0xc),local_3f8,local_78,param_4,0x3f800000)
  ;
  iVar15 = 0;
  if (3 < uVar1) {
    pfVar13 = local_228;
    do {
      fVar8 = local_78[iVar15] * param_3;
      pfVar13[-4] = fVar8 * *param_6;
      fVar7 = param_6[2];
      pfVar13[-3] = fVar8 * param_6[1];
      pfVar13[-2] = fVar7 * fVar8;
      fVar7 = local_78[iVar15 + 1];
      pfVar13[-1] = fVar8 * param_6[3];
      fVar7 = fVar7 * param_3;
      *pfVar13 = fVar7 * *param_6;
      fVar8 = param_6[2];
      pfVar13[1] = fVar7 * param_6[1];
      pfVar13[2] = fVar8 * fVar7;
      fVar8 = local_78[iVar15 + 2];
      pfVar13[3] = fVar7 * param_6[3];
      fVar8 = fVar8 * param_3;
      pfVar13[4] = fVar8 * *param_6;
      fVar7 = param_6[2];
      pfVar13[5] = fVar8 * param_6[1];
      pfVar13[6] = fVar7 * fVar8;
      fVar7 = local_78[iVar15 + 3];
      pfVar13[7] = fVar8 * param_6[3];
      fVar7 = fVar7 * param_3;
      iVar15 = iVar15 + 4;
      pfVar13[8] = fVar7 * *param_6;
      fVar8 = param_6[2];
      pfVar13[9] = fVar7 * param_6[1];
      pfVar13[10] = fVar8 * fVar7;
      pfVar13[0xb] = fVar7 * param_6[3];
      pfVar13 = pfVar13 + 0x10;
    } while (iVar15 < iVar14 + 0x15);
  }
  if (iVar15 < (int)uVar1) {
    pfVar13 = local_238 + iVar15 * 4;
    do {
      pfVar2 = local_78 + iVar15;
      iVar15 = iVar15 + 1;
      fVar8 = *pfVar2 * param_3;
      *pfVar13 = fVar8 * *param_6;
      fVar7 = param_6[2];
      pfVar13[1] = fVar8 * param_6[1];
      pfVar13[2] = fVar7 * fVar8;
      pfVar13[3] = fVar8 * param_6[3];
      pfVar13 = pfVar13 + 4;
    } while (iVar15 < (int)uVar1);
  }
  iVar14 = FUN_00826540(0,0,1,0,0);
  if (-1 < iVar14) {
    FUN_00824900(0,0);
    FUN_00843830(0,0,fVar11,fVar12,0,0,fVar3 * fVar9 + fVar4,fVar10 * fVar5 + fVar6,uVar1,local_3f8,
                 local_238,*(undefined4 *)(param_1 + 0x84),param_5,0);
  }
  __security_check_cookie((uint)local_8 ^ (uint)(local_78 + 0x1d));
  return;
}

