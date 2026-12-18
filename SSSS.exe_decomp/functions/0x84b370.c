// rea decompile_all
// name: FUN_0084b370
// address: 0x84b370
// body: available
// range: 0x84b370-0x84b755 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0084b370(int param_1,int param_2,float param_3,undefined4 param_4,float *param_5,
                 char param_6,undefined4 param_7,int param_8,int param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *pfVar12;
  int in_ECX;
  int iVar13;
  undefined1 local_38c [16];
  float local_37c [96];
  undefined1 local_1fc [396];
  float afStack_70 [26];
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(afStack_70 + 0x1b));
  if (*(int *)(in_ECX + 0x18) == 0) {
    __security_check_cookie((uint)local_8 ^ (uint)(afStack_70 + 0x1b));
    return;
  }
  if (param_6 != '\0') {
    FUN_0082af00(1,2,4);
  }
  iVar13 = param_8;
  if (param_8 == 0) {
    iVar13 = *(int *)(param_1 + 0x44);
  }
  fVar8 = (float)iVar13;
  if (iVar13 < 0) {
    fVar8 = fVar8 + 4.2949673e+09;
  }
  iVar13 = param_9;
  if (param_9 == 0) {
    iVar13 = *(int *)(param_1 + 0x48);
  }
  fVar1 = *(float *)(param_1 + 0x68);
  fVar2 = *(float *)(param_1 + 0x70);
  fVar3 = *(float *)(param_1 + 0x6c);
  fVar9 = (float)iVar13;
  if (iVar13 < 0) {
    fVar9 = fVar9 + 4.2949673e+09;
  }
  fVar4 = *(float *)(param_1 + 0x74);
  if (param_8 == 0) {
    param_8 = *(int *)(param_2 + 0x44);
  }
  fVar10 = (float)param_8;
  if (param_8 < 0) {
    fVar10 = fVar10 + 4.2949673e+09;
  }
  if (param_9 == 0) {
    param_9 = *(int *)(param_2 + 0x48);
  }
  fVar11 = (float)param_9;
  if (param_9 < 0) {
    fVar11 = fVar11 + 4.2949673e+09;
  }
  FUN_00813120(*(undefined4 *)(*(int *)(param_1 + 100) + 8),
               *(undefined4 *)(*(int *)(param_1 + 100) + 0xc),local_1fc,afStack_70 + 1,0x3f800000);
  iVar13 = 0;
  pfVar12 = local_37c;
  do {
    fVar7 = afStack_70[iVar13 + 1] * param_3;
    fVar5 = param_5[1];
    pfVar12[-4] = fVar7 * *param_5;
    fVar6 = param_5[2];
    pfVar12[-3] = fVar5 * fVar7;
    pfVar12[-2] = fVar6 * fVar7;
    fVar5 = afStack_70[iVar13 + 2];
    pfVar12[-1] = fVar7 * param_5[3];
    fVar5 = fVar5 * param_3;
    fVar6 = param_5[1];
    *pfVar12 = fVar5 * *param_5;
    fVar7 = param_5[2];
    pfVar12[1] = fVar6 * fVar5;
    pfVar12[2] = fVar7 * fVar5;
    fVar6 = afStack_70[iVar13 + 3];
    pfVar12[3] = fVar5 * param_5[3];
    fVar6 = fVar6 * param_3;
    fVar5 = param_5[1];
    pfVar12[4] = fVar6 * *param_5;
    fVar7 = param_5[2];
    pfVar12[5] = fVar5 * fVar6;
    pfVar12[6] = fVar7 * fVar6;
    fVar5 = afStack_70[iVar13 + 4];
    pfVar12[7] = fVar6 * param_5[3];
    fVar5 = fVar5 * param_3;
    iVar13 = iVar13 + 5;
    fVar6 = param_5[1];
    pfVar12[8] = fVar5 * *param_5;
    fVar7 = param_5[2];
    pfVar12[9] = fVar6 * fVar5;
    pfVar12[10] = fVar7 * fVar5;
    fVar6 = afStack_70[iVar13];
    pfVar12[0xb] = fVar5 * param_5[3];
    fVar6 = fVar6 * param_3;
    fVar5 = param_5[1];
    pfVar12[0xc] = fVar6 * *param_5;
    fVar7 = param_5[2];
    pfVar12[0xd] = fVar5 * fVar6;
    pfVar12[0xe] = fVar7 * fVar6;
    pfVar12[0xf] = fVar6 * param_5[3];
    pfVar12 = pfVar12 + 0x14;
  } while (iVar13 < 0x19);
  iVar13 = FUN_00826540(0,0,1,0,0);
  if (-1 < iVar13) {
    FUN_00824900(0,0);
    FUN_00843830(0,0,fVar10,fVar11,0,0,fVar1 * fVar8 + fVar2,fVar9 * fVar3 + fVar4,0x19,local_1fc,
                 local_38c,*(undefined4 *)(param_1 + 0x84),param_4,0);
  }
  __security_check_cookie((uint)local_8 ^ (uint)(afStack_70 + 0x1b));
  return;
}

