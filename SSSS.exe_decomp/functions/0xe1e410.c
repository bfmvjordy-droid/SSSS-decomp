// rea decompile_all
// name: FUN_00e1e410
// address: 0xe1e410
// body: available
// range: 0xe1e410-0xe1e499 inclusive
// range: 0xe1e4a0-0xe1e590 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e1e410(undefined4 param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char *pcVar5;
  uint uVar6;
  int in_ECX;
  int iVar7;
  int iVar8;
  undefined1 local_24 [32];
  
  *(undefined1 *)(in_ECX + 0xc0) = 1;
  iVar7 = (int)*(char *)(in_ECX + 0x20);
  iVar8 = 0;
  if (0 < iVar7) {
    pcVar5 = (char *)(*(int *)(in_ECX + 0x8c) + 0x24);
    do {
      if (iVar8 < *pcVar5 + 1) {
        iVar8 = *pcVar5 + 1;
      }
      pcVar5 = pcVar5 + 0x28;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  if (*(int *)(in_ECX + 0x9c) < iVar8) {
    uVar6 = *(uint *)(in_ECX + 0xa0) & 0x3fffffff;
    if ((int)uVar6 < iVar8) {
      iVar7 = uVar6 * 2;
      if (iVar7 <= iVar8) {
        iVar7 = iVar8;
      }
      FUN_009afb80(local_24,&PTR_vftable_01b05524,in_ECX + 0x98,iVar7,1);
    }
    *(int *)(in_ECX + 0x9c) = iVar8;
  }
  iVar8 = 0;
  if (0 < *(int *)(in_ECX + 0x9c)) {
    do {
      *(undefined1 *)(iVar8 + *(int *)(in_ECX + 0x98)) = 0;
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(in_ECX + 0x9c));
  }
  iVar8 = 0;
  if ('\0' < *(char *)(in_ECX + 0x20)) {
    iVar7 = 0;
    do {
      pcVar5 = (char *)((int)*(char *)(iVar7 + 0x24 + *(int *)(in_ECX + 0x8c)) +
                       *(int *)(in_ECX + 0x98));
      *pcVar5 = *pcVar5 + '\x01';
      iVar8 = iVar8 + 1;
      iVar7 = iVar7 + 0x28;
    } while (iVar8 < *(char *)(in_ECX + 0x20));
  }
  fVar4 = *(float *)(in_ECX + 0x68) / *(float *)(in_ECX + 0x74);
  fVar3 = *(float *)(in_ECX + 0x60) / *(float *)(in_ECX + 0x78);
  fVar2 = *(float *)(in_ECX + 100) / *(float *)(in_ECX + 0x7c);
  fVar1 = *(float *)(param_2 + 0x1ac);
  *(float *)(in_ECX + 0xb0) =
       fVar1 * (ABS(*(float *)(in_ECX + 0x50)) * fVar2 +
               fVar3 * ABS(*(float *)(in_ECX + 0x40)) + fVar4 * ABS(*(float *)(in_ECX + 0x30)));
  *(float *)(in_ECX + 0xb4) =
       (ABS(*(float *)(in_ECX + 0x54)) * fVar2 +
       ABS(*(float *)(in_ECX + 0x44)) * fVar3 + ABS(*(float *)(in_ECX + 0x34)) * fVar4) * fVar1;
  *(float *)(in_ECX + 0xb8) =
       (fVar2 * ABS(*(float *)(in_ECX + 0x58)) +
       ABS(*(float *)(in_ECX + 0x48)) * fVar3 + fVar4 * ABS(*(float *)(in_ECX + 0x38))) * fVar1;
  *(float *)(in_ECX + 0xbc) = fVar1;
  return;
}

