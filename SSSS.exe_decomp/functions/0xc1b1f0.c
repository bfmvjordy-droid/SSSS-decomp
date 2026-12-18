// rea decompile_all
// name: FUN_00c1b1f0
// address: 0xc1b1f0
// body: available
// range: 0xc1b1f0-0xc1b391 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c1b1f0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  LPVOID pvVar7;
  int iVar8;
  int in_ECX;
  code *pcVar9;
  
  pcVar9 = TlsGetValue_exref;
  pvVar7 = TlsGetValue(DAT_022a7d4c);
  puVar2 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar2 = "LtGskAgent";
    puVar2[3] = "StTim";
    uVar4 = rdtsc();
    puVar2[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar7 + 4) = puVar2 + 4;
  }
  if (*(float *)(param_3 + 0x50) != *(float *)(in_ECX + 0x18)) {
    iVar8 = *(int *)(param_1 + 8);
    iVar3 = *(int *)(param_2 + 8);
    fVar6 = *(float *)(iVar8 + 0x5c) * *(float *)(param_3 + 0x58);
    fVar5 = *(float *)(iVar3 + 0x5c) * *(float *)(param_3 + 0x58);
    fVar1 = *(float *)(param_3 + 0xc);
    if ((fVar1 < *(float *)(in_ECX + 0x2c)) &&
       (fVar5 = *(float *)(in_ECX + 0x2c) -
                (*(float *)(iVar8 + 0x9c) * fVar6 * *(float *)(iVar8 + 0xa0) +
                 fVar5 * *(float *)(iVar3 + 0x9c) * *(float *)(iVar3 + 0xa0) +
                *(float *)(in_ECX + 0x24) *
                ((*(float *)(iVar3 + 0x54) - *(float *)(iVar3 + 0x44)) * fVar5 +
                (*(float *)(iVar8 + 0x44) - *(float *)(iVar8 + 0x54)) * fVar6) +
                *(float *)(in_ECX + 0x20) *
                (fVar5 * (*(float *)(iVar3 + 0x50) - *(float *)(iVar3 + 0x40)) +
                fVar6 * (*(float *)(iVar8 + 0x40) - *(float *)(iVar8 + 0x50))) +
                *(float *)(in_ECX + 0x28) *
                ((*(float *)(iVar3 + 0x58) - *(float *)(iVar3 + 0x48)) * fVar5 +
                (*(float *)(iVar8 + 0x48) - *(float *)(iVar8 + 0x58)) * fVar6)),
       *(float *)(in_ECX + 0x2c) = fVar5, fVar1 < fVar5)) goto LAB_00c1b35d;
  }
  pvVar7 = TlsGetValue(DAT_022a7d4c);
  puVar2 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar2 = "StGsk";
    uVar4 = rdtsc();
    puVar2[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar7 + 4) = puVar2 + 3;
  }
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(param_3 + 0x54);
  FUN_00c1b170(param_1,param_2,param_3,0,param_4);
  pcVar9 = TlsGetValue_exref;
LAB_00c1b35d:
  iVar8 = (*pcVar9)(DAT_022a7d4c);
  puVar2 = *(undefined4 **)(iVar8 + 4);
  if (puVar2 < *(undefined4 **)(iVar8 + 0xc)) {
    *puVar2 = &DAT_019d89b0;
    uVar4 = rdtsc();
    puVar2[1] = (int)uVar4;
    *(undefined4 **)(iVar8 + 4) = puVar2 + 3;
  }
  return;
}

