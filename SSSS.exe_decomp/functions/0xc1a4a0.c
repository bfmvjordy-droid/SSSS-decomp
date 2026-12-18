// rea decompile_all
// name: FUN_00c1a4a0
// address: 0xc1a4a0
// body: available
// range: 0xc1a4a0-0xc1a6e5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c1a4a0(int *param_1,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  float *pfVar4;
  code *pcVar5;
  undefined8 uVar6;
  float fVar7;
  LPVOID pvVar8;
  int iVar9;
  int in_ECX;
  float unaff_EBX;
  int unaff_EDI;
  undefined4 uStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  int iStack_1dc;
  undefined4 uStack_1d8;
  int iStack_1d4;
  undefined1 local_1b0 [180];
  undefined1 auStack_fc [148];
  undefined1 auStack_68 [100];
  
  pvVar8 = TlsGetValue(DAT_022a7d4c);
  puVar2 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar2 = "LtGsk";
    puVar2[3] = "Sttim";
    uVar6 = rdtsc();
    puVar2[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar8 + 4) = puVar2 + 4;
  }
  pvVar8 = TlsGetValue(DAT_022a7d4c);
  puVar2 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar2 = "StSepNormal";
    uVar6 = rdtsc();
    puVar2[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar8 + 4) = puVar2 + 3;
  }
  piVar3 = (int *)*param_1;
  FUN_009adf80(param_1[2],*(undefined4 *)(param_2 + 8));
  iVar1 = in_ECX + 0xc;
  (**(code **)(*piVar3 + 0x28))(iVar1,*(undefined1 *)(in_ECX + 0x14),local_1b0);
  (**(code **)(*uStack_1f4 + 0x28))(iVar1 + iStack_1dc * 2,uStack_1d8,auStack_fc);
  iVar9 = FUN_00d30250(piVar3,unaff_EDI,auStack_68,local_1b0 + -0x48);
  if (iStack_1d4 != 0) {
    FUN_00d2d6b0(iVar1);
  }
  if (iVar9 == 0) {
    fVar7 = (fStack_1ec - (float)piVar3[4]) - *(float *)(unaff_EDI + 0x10);
    pfVar4 = (float *)param_1[2];
    *(float *)(in_ECX + 0x20) = *pfVar4 * unaff_EBX;
    *(float *)(in_ECX + 0x24) = pfVar4[1] * unaff_EBX;
    *(float *)(in_ECX + 0x28) = pfVar4[2] * unaff_EBX;
    *(float *)(in_ECX + 0x2c) = unaff_EBX * pfVar4[3];
    *(float *)(in_ECX + 0x20) = pfVar4[4] * (float)uStack_1f4 + *(float *)(in_ECX + 0x20);
    *(float *)(in_ECX + 0x24) = pfVar4[5] * (float)uStack_1f4 + *(float *)(in_ECX + 0x24);
    *(float *)(in_ECX + 0x28) = pfVar4[6] * (float)uStack_1f4 + *(float *)(in_ECX + 0x28);
    *(float *)(in_ECX + 0x2c) = (float)uStack_1f4 * pfVar4[7] + *(float *)(in_ECX + 0x2c);
    *(float *)(in_ECX + 0x20) = fStack_1f0 * pfVar4[8] + *(float *)(in_ECX + 0x20);
    *(float *)(in_ECX + 0x24) = pfVar4[9] * fStack_1f0 + *(float *)(in_ECX + 0x24);
    *(float *)(in_ECX + 0x28) = pfVar4[10] * fStack_1f0 + *(float *)(in_ECX + 0x28);
    *(float *)(in_ECX + 0x2c) = fStack_1f0 * pfVar4[0xb] + *(float *)(in_ECX + 0x2c);
    *(float *)(in_ECX + 0x2c) = fVar7;
    if (fVar7 < 0.0) {
      (**(code **)(*param_4 + 4))(param_1,param_2);
    }
  }
  else {
    *(undefined4 *)(in_ECX + 0x20) = 0;
    iVar1 = *param_4;
    *(undefined4 *)(in_ECX + 0x24) = 0;
    pcVar5 = *(code **)(iVar1 + 4);
    *(undefined4 *)(in_ECX + 0x28) = 0;
    *(undefined4 *)(in_ECX + 0x2c) = 0;
    (*pcVar5)(param_1,param_2);
  }
  pvVar8 = TlsGetValue(DAT_022a7d4c);
  puVar2 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar2 = &DAT_019d89b0;
    uVar6 = rdtsc();
    puVar2[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar8 + 4) = puVar2 + 3;
  }
  return;
}

