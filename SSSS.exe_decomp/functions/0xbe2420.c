// rea decompile_all
// name: FUN_00be2420
// address: 0xbe2420
// body: available
// range: 0xbe2420-0xbe247b inclusive
// range: 0xbe2480-0xbe258f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00be2420(undefined4 param_1,int param_2,undefined4 *param_3)

{
  float *pfVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  int in_ECX;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_80;
  undefined4 local_60;
  undefined4 auStack_54 [8];
  undefined4 auStack_34 [12];
  
  for (iVar8 = FUN_00be2140(param_1,in_ECX + 0x20,*(undefined4 *)(in_ECX + 0x10),auStack_54 + 1,
                            auStack_34 + 1); iVar8 != 0; iVar8 = iVar8 + -1) {
    local_90 = 0x3f800000;
    local_8c = 0xffffffff;
    local_80 = 0xffffffff;
    local_60 = 0;
    iVar9 = FUN_00be1f90(in_ECX + 0x20,auStack_54 + 1,auStack_34 + 1,iVar8,param_1);
    pfVar1 = *(float **)(param_2 + 8);
    fVar7 = pfVar1[1] * local_a0;
    fVar5 = pfVar1[2] * local_a0;
    fVar6 = pfVar1[3] * local_a0;
    fVar3 = pfVar1[6] * local_9c;
    fVar4 = pfVar1[7] * local_9c;
    local_a0 = local_98 * pfVar1[8] + pfVar1[4] * local_9c + *pfVar1 * local_a0;
    local_9c = pfVar1[9] * local_98 + pfVar1[5] * local_9c + fVar7;
    local_94 = local_98 * pfVar1[0xb] + fVar4 + fVar6;
    local_98 = pfVar1[10] * local_98 + fVar3 + fVar5;
    (**(code **)*param_3)(param_2,&local_a0);
    uVar2 = auStack_34[iVar8];
    auStack_54[iVar9 + 1] = auStack_54[iVar8];
    auStack_34[iVar9 + 1] = uVar2;
  }
  return;
}

