// rea decompile_all
// name: FUN_00c061d0
// address: 0xc061d0
// body: available
// range: 0xc061d0-0xc06422 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c061d0(int *param_1,int *param_2,undefined4 param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  LPVOID pvVar13;
  
  pvVar13 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar13 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar13 + 0xc)) {
    *puVar1 = "TtSphereBox";
    uVar5 = rdtsc();
    puVar1[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar13 + 4) = puVar1 + 3;
  }
  iVar2 = param_1[2];
  pfVar3 = (float *)param_2[2];
  fVar6 = *(float *)(iVar2 + 0x30) - pfVar3[0xc];
  iVar4 = *param_2;
  fVar9 = *(float *)(iVar2 + 0x34) - pfVar3[0xd];
  fVar7 = *(float *)(iVar2 + 0x38) - pfVar3[0xe];
  fVar10 = pfVar3[10] * fVar7 + pfVar3[8] * fVar6 + pfVar3[9] * fVar9;
  fVar8 = pfVar3[2] * fVar7 + *pfVar3 * fVar6 + pfVar3[1] * fVar9;
  fVar6 = fVar6 * pfVar3[4] + pfVar3[5] * fVar9 + pfVar3[6] * fVar7;
  fVar9 = ABS(fVar8);
  fVar7 = ABS(fVar6);
  fVar11 = ABS(fVar10);
  fVar12 = *(float *)(iVar4 + 0x20);
  if (fVar9 <= *(float *)(iVar4 + 0x20)) {
    fVar12 = fVar9;
  }
  fVar9 = *(float *)(iVar4 + 0x24);
  if (fVar7 <= *(float *)(iVar4 + 0x24)) {
    fVar9 = fVar7;
  }
  fVar7 = *(float *)(iVar4 + 0x28);
  if (fVar11 <= *(float *)(iVar4 + 0x28)) {
    fVar7 = fVar11;
  }
  if ((int)fVar8 < 0) {
    fVar12 = -fVar12;
  }
  if ((int)fVar6 < 0) {
    fVar9 = -fVar9;
  }
  if ((int)fVar10 < 0) {
    fVar7 = -fVar7;
  }
  pfVar3 = (float *)param_2[2];
  fVar10 = (fVar7 * pfVar3[8] + pfVar3[4] * fVar9 + *pfVar3 * fVar12 + pfVar3[0xc]) -
           *(float *)(iVar2 + 0x30);
  fVar8 = (pfVar3[0xd] + pfVar3[9] * fVar7 + pfVar3[5] * fVar9 + pfVar3[1] * fVar12) -
          *(float *)(iVar2 + 0x34);
  fVar6 = (pfVar3[0xe] + pfVar3[10] * fVar7 + pfVar3[6] * fVar9 + pfVar3[2] * fVar12) -
          *(float *)(iVar2 + 0x38);
  fVar7 = *(float *)(iVar4 + 0x10) + *(float *)(*param_1 + 0x10);
  if (fVar6 * fVar6 + fVar10 * fVar10 + fVar8 * fVar8 < fVar7 * fVar7) {
    (**(code **)(*param_4 + 4))(param_1,param_2);
  }
  pvVar13 = TlsGetValue(DAT_022a7d4c);
  puVar1 = *(undefined4 **)((int)pvVar13 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar13 + 0xc)) {
    *puVar1 = &DAT_0186626c;
    uVar5 = rdtsc();
    puVar1[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar13 + 4) = puVar1 + 3;
  }
  return;
}

