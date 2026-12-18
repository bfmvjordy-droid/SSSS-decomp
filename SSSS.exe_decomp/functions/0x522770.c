// rea decompile_all
// name: FUN_00522770
// address: 0x522770
// body: available
// range: 0x522770-0x522897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00522770(void)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  float *pfVar9;
  int in_ECX;
  
  if (((-1 < *(int *)(in_ECX + 0x174)) && (*(int *)(in_ECX + 0x174) < 0x6f)) &&
     (iVar6 = FUN_005065b0(), iVar6 != 0)) {
    piVar7 = (int *)FUN_00506890(*(undefined4 *)(in_ECX + 0x174),6);
    iVar6 = *piVar7;
    piVar7 = (int *)FUN_00506890(*(undefined4 *)(in_ECX + 0x174),7);
    iVar4 = *piVar7;
    puVar8 = (undefined4 *)FUN_005068c0(1,iVar6);
    *(undefined4 *)(in_ECX + 0x178) = *puVar8;
    puVar8 = (undefined4 *)FUN_005068c0(1,iVar6 + 5);
    *(undefined4 *)(in_ECX + 0x17c) = *puVar8;
    pfVar9 = (float *)FUN_005068c0(1,iVar4 + 0xd);
    fVar1 = *pfVar9;
    pfVar9 = (float *)FUN_005068c0(1,iVar4 + 0x17);
    fVar5 = *pfVar9 * 0.5;
    pfVar9 = (float *)FUN_005068c0(1,iVar4 + 0x12);
    fVar2 = *pfVar9;
    fVar1 = (fVar1 * 2.0) / (fVar5 * fVar5);
    *(float *)(in_ECX + 0x188) = fVar1;
    *(float *)(in_ECX + 0x180) = fVar2 / (fVar5 * 2.0);
    *(float *)(in_ECX + 0x184) = fVar5 * fVar1;
    puVar8 = (undefined4 *)FUN_005068c0(1,0x61);
    uVar3 = *puVar8;
    *(undefined4 *)(in_ECX + 0x138) = uVar3;
    *(undefined4 *)(in_ECX + 0x13c) = uVar3;
    puVar8 = (undefined4 *)FUN_00506890(*(undefined4 *)(in_ECX + 0x174),0xf);
    *(undefined4 *)(in_ECX + 0x194) = *puVar8;
  }
  return;
}

