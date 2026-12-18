// rea decompile_all
// name: FUN_00d31600
// address: 0xd31600
// body: available
// range: 0xd31600-0xd3187c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x00d316b1) */

void FUN_00d31600(undefined4 *param_1,undefined4 *param_2,int param_3,float *param_4,float *param_5)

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
  byte bVar10;
  int *piVar11;
  float *pfVar12;
  int unaff_EBX;
  float unaff_ESI;
  float unaff_EDI;
  float fStack_1b8;
  undefined1 *puStack_1b4;
  int iStack_1a4;
  undefined1 local_170 [104];
  float fStack_108;
  float fStack_104;
  float fStack_100;
  undefined1 auStack_bc [68];
  float fStack_78;
  float fStack_74;
  float fStack_70;
  
  piVar11 = (int *)param_2[3];
  fStack_1b8 = (float)(uint)*(byte *)(param_3 + 8);
  bVar10 = *(byte *)(param_3 + 10);
  puStack_1b4 = local_170;
  (**(code **)(*(int *)param_2[2] + 0x28))(param_3);
  (**(code **)(*piVar11 + 0x28))(param_3,0,auStack_bc);
  FUN_00d30250(param_2[2],param_2[3],*param_2,&fStack_1b8);
  fVar1 = *(float *)(param_2[3] + 0x10);
  pfVar12 = (float *)param_2[1];
  fVar2 = (unaff_ESI - *(float *)(param_2[2] + 0x10)) - fVar1;
  *param_4 = *pfVar12 * fStack_1b8;
  param_4[1] = pfVar12[1] * fStack_1b8;
  param_4[2] = pfVar12[2] * fStack_1b8;
  param_4[3] = pfVar12[3] * fStack_1b8;
  *param_4 = pfVar12[4] * (float)puStack_1b4 + *param_4;
  param_4[1] = pfVar12[5] * (float)puStack_1b4 + param_4[1];
  param_4[2] = pfVar12[6] * (float)puStack_1b4 + param_4[2];
  param_4[3] = pfVar12[7] * (float)puStack_1b4 + param_4[3];
  *param_4 = pfVar12[8] * unaff_EDI + *param_4;
  param_4[1] = pfVar12[9] * unaff_EDI + param_4[1];
  param_4[2] = pfVar12[10] * unaff_EDI + param_4[2];
  param_4[3] = fVar2;
  if ((float)param_2[4] <= fVar2) {
    *param_1 = 1;
    return;
  }
  if (unaff_EBX == 1) {
    fVar1 = fVar1 - unaff_ESI;
    fStack_78 = fStack_1b8 * fVar1 + (float)(bVar10 & 0xf);
    fStack_74 = (float)puStack_1b4 * fVar1 + (float)(uint)(bVar10 >> 4);
    fStack_100 = unaff_EDI * fVar1 + 0.0;
  }
  else if (iStack_1a4 == 1) {
    fStack_78 = fStack_1b8 * fVar1 + fStack_108;
    fStack_74 = (float)puStack_1b4 * fVar1 + fStack_104;
    fStack_100 = unaff_EDI * fVar1 + fStack_100;
  }
  else {
    fVar1 = fVar1 - unaff_ESI;
    fStack_78 = fStack_1b8 * fVar1 + fStack_78;
    fStack_74 = fVar1 * (float)puStack_1b4 + fStack_74;
    fStack_100 = fVar1 * unaff_EDI + fStack_70;
  }
  pfVar12 = (float *)param_2[1];
  fVar1 = pfVar12[1];
  fVar2 = pfVar12[2];
  fVar3 = pfVar12[3];
  fVar4 = pfVar12[5];
  fVar5 = pfVar12[6];
  fVar6 = pfVar12[7];
  fVar7 = pfVar12[9];
  fVar8 = pfVar12[10];
  fVar9 = pfVar12[0xb];
  *param_5 = pfVar12[8] * fStack_100 + pfVar12[4] * fStack_74 + fStack_78 * *pfVar12 + pfVar12[0xc];
  param_5[1] = fVar7 * fStack_100 + fVar4 * fStack_74 + fVar1 * fStack_78 + pfVar12[0xd];
  param_5[2] = fVar8 * fStack_100 + fVar5 * fStack_74 + fVar2 * fStack_78 + pfVar12[0xe];
  fVar1 = pfVar12[0xf];
  *param_1 = 0;
  param_5[3] = fVar9 * fStack_100 + fVar6 * fStack_74 + fVar3 * fStack_78 + fVar1;
  return;
}

