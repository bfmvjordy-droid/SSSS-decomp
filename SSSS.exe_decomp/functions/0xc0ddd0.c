// rea decompile_all
// name: FUN_00c0ddd0
// address: 0xc0ddd0
// body: available
// range: 0xc0ddd0-0xc0e01f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c0ddd0(byte *param_1,undefined4 *param_2,undefined4 *param_3,int *param_4,float *param_5,
                 float param_6,int param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  float fVar5;
  float *pfVar6;
  int iVar7;
  int *unaff_EBX;
  int unaff_ESI;
  float *pfVar8;
  float fStack_64;
  float afStack_60 [2];
  byte *local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  
  *(float *)(param_7 + 0x128) = param_6;
  afStack_60[1] = *param_5;
  piVar4 = (int *)*param_4;
  *(int *)(param_7 + 0x120) = piVar4[4];
  fVar5 = *(float *)((int)afStack_60[1] + 0x10);
  *(float *)(param_7 + 0x124) = fVar5;
  fVar5 = fVar5 + *(float *)(param_7 + 0x120) + param_6;
  *(float *)(param_7 + 300) = fVar5 * fVar5;
  *(undefined4 *)(param_7 + 0x100) = *param_2;
  *(undefined4 *)(param_7 + 0x104) = param_2[1];
  *(undefined4 *)(param_7 + 0x108) = param_2[2];
  *(undefined4 *)(param_7 + 0x10c) = param_2[3];
  *(undefined4 *)(param_7 + 0x110) = *param_3;
  *(undefined4 *)(param_7 + 0x114) = param_3[1];
  *(undefined4 *)(param_7 + 0x118) = param_3[2];
  *(undefined4 *)(param_7 + 0x11c) = param_3[3];
  if (param_1[2] != 0) {
    local_58 = param_1 + (uint)param_1[2] * 8 + 4;
    (**(code **)(*piVar4 + 0x28))(local_58,*param_1,param_7);
    pfVar6 = afStack_60;
    pfVar8 = (float *)param_4[2];
    for (iVar7 = 0x10; pfVar6 = pfVar6 + 1, iVar7 != 0; iVar7 = iVar7 + -1) {
      *pfVar6 = *pfVar8;
      pfVar8 = pfVar8 + 1;
    }
    iVar7 = *param_1 - 1;
    pfVar6 = (float *)(param_7 + 8 + iVar7 * 0x10);
    do {
      fVar5 = pfVar6[-2];
      iVar7 = iVar7 + -1;
      fVar1 = pfVar6[-1];
      fVar2 = *pfVar6;
      pfVar6[-2] = fStack_2c + fStack_3c * fVar2 + fStack_4c * fVar1 + afStack_60[1] * fVar5;
      pfVar6[-1] = fStack_38 * fVar2 + fStack_48 * fVar1 + fVar5 * (float)local_58 + fStack_28;
      *pfVar6 = fStack_34 * fVar2 + fStack_44 * fVar1 + fVar5 * fStack_54 + fStack_24;
      pfVar6[1] = fVar2 * fStack_30 + fVar1 * fStack_40 + fStack_50 * fVar5 + fStack_20;
      pfVar6 = pfVar6 + -4;
    } while (-1 < iVar7);
    fVar5 = (float)((uint)*param_1 * 0x10 + param_7);
    (**(code **)(*unaff_EBX + 0x28))((int)fStack_64 + (uint)*param_1 * 2,param_1[1],fVar5);
    pfVar6 = (float *)param_5[2];
    pfVar8 = afStack_60 + -2;
    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *pfVar8 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar8 = pfVar8 + 1;
    }
    iVar7 = param_1[1] - 1;
    pfVar6 = (float *)(iVar7 * 0x10 + unaff_ESI + 8);
    do {
      fVar1 = pfVar6[-2];
      iVar7 = iVar7 + -1;
      fVar2 = pfVar6[-1];
      fVar3 = *pfVar6;
      pfVar6[-2] = fStack_38 +
                   fStack_48 * fVar3 + (float)local_58 * fVar2 + (float)unaff_EBX * fVar1;
      pfVar6[-1] = fStack_44 * fVar3 + fStack_54 * fVar2 + fVar1 * fStack_64 + fStack_34;
      *pfVar6 = fStack_40 * fVar3 + fStack_50 * fVar2 + fVar5 * fVar1 + fStack_30;
      pfVar6[1] = fVar3 * fStack_3c + fVar2 * fStack_4c + afStack_60[1] * fVar1 + fStack_2c;
      pfVar6 = pfVar6 + -4;
    } while (-1 < iVar7);
    *(undefined4 *)(param_7 + 0x134) = 0;
    *(undefined4 *)(param_7 + 0x130) = 0;
  }
  return;
}

