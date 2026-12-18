// rea decompile_all
// name: FUN_00c05090
// address: 0xc05090
// body: available
// range: 0xc05090-0xc05254 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c05090(int *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined4 *in_EAX;
  float *pfVar5;
  int *in_ECX;
  int iVar6;
  float *pfVar7;
  int iVar8;
  float local_a0 [4];
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  int local_54;
  undefined1 local_50 [16];
  float local_40 [4];
  undefined1 local_30 [16];
  float local_20 [7];
  
  *(undefined4 *)(param_2 + 0x1c) = *in_EAX;
  pfVar5 = (float *)in_ECX[2];
  *(undefined4 *)(param_2 + 0x3c) = *in_EAX;
  iVar4 = *in_ECX;
  *(undefined4 *)(param_2 + 0x5c) = *in_EAX;
  iVar8 = *param_1;
  pfVar7 = local_a0;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar7 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar7 = pfVar7 + 1;
  }
  iVar6 = 1;
  pfVar5 = local_20 + 2;
  pfVar7 = (float *)(iVar4 + 0x38);
  do {
    fVar1 = pfVar7[-2];
    iVar6 = iVar6 + -1;
    fVar2 = pfVar7[-1];
    fVar3 = *pfVar7;
    pfVar5[-2] = local_70 + local_80 * fVar3 + local_90 * fVar2 + local_a0[0] * fVar1;
    pfVar5[-1] = local_7c * fVar3 + local_8c * fVar2 + fVar1 * local_a0[1] + local_6c;
    *pfVar5 = local_78 * fVar3 + local_88 * fVar2 + fVar1 * local_a0[2] + local_68;
    pfVar5[1] = fVar3 * local_74 + fVar2 * local_84 + local_a0[3] * fVar1 + local_64;
    pfVar5 = pfVar5 + -4;
    pfVar7 = pfVar7 + -4;
  } while (-1 < iVar6);
  pfVar5 = (float *)param_1[2];
  pfVar7 = local_a0;
  local_54 = iVar8;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar7 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar7 = pfVar7 + 1;
  }
  iVar8 = 1;
  pfVar5 = local_40 + 2;
  pfVar7 = (float *)(local_54 + 0x38);
  do {
    fVar1 = pfVar7[-2];
    iVar8 = iVar8 + -1;
    fVar2 = pfVar7[-1];
    fVar3 = *pfVar7;
    pfVar5[-2] = local_70 + local_80 * fVar3 + local_90 * fVar2 + local_a0[0] * fVar1;
    pfVar5[-1] = local_7c * fVar3 + local_8c * fVar2 + fVar1 * local_a0[1] + local_6c;
    *pfVar5 = local_78 * fVar3 + local_88 * fVar2 + fVar1 * local_a0[2] + local_68;
    pfVar5[1] = fVar3 * local_74 + fVar2 * local_84 + local_a0[3] * fVar1 + local_64;
    pfVar5 = pfVar5 + -4;
    pfVar7 = pfVar7 + -4;
  } while (-1 < iVar8);
  FUN_00e7d1c0(local_30,*(undefined4 *)(iVar4 + 0x10),local_50,*(undefined4 *)(local_54 + 0x10),
               param_2);
  return;
}

