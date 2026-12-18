// rea decompile_all
// name: FUN_0085d680
// address: 0x85d680
// body: available
// range: 0x85d680-0x85d85f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x0085d7a8) */
/* WARNING: Removing unreachable block (ram,0x0085d7b4) */

void FUN_0085d680(void)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  float fVar5;
  int iVar6;
  undefined4 *puVar7;
  int in_ECX;
  float *pfVar8;
  float10 fVar9;
  undefined4 uStack_c;
  float local_8;
  
  if (*(int *)(in_ECX + 0x2c) < 1) {
    *(undefined4 *)(in_ECX + 0x2c) = 8;
  }
  if (*(int *)(in_ECX + 0x30) < 1) {
    *(undefined4 *)(in_ECX + 0x30) = 2;
  }
  if (*(int *)(in_ECX + 0x40) < 0) {
    *(undefined4 *)(in_ECX + 0x40) = 0x10;
  }
  local_8 = 2.24208e-44;
  pfVar8 = (float *)(in_ECX + 0x40);
  if (0xf < *(int *)(in_ECX + 0x40)) {
    pfVar8 = &local_8;
  }
  fVar1 = *pfVar8;
  *(float *)(in_ECX + 0x40) = fVar1;
  if (*(char *)(in_ECX + 0x58) != '\0') {
    local_8 = 1.4013e-45;
    pfVar8 = (float *)(in_ECX + 0x40);
    if ((int)fVar1 < 2) {
      pfVar8 = &local_8;
    }
    *(float *)(in_ECX + 0x40) = *pfVar8;
  }
  iVar2 = *(int *)(in_ECX + 0x30);
  uVar3 = *(undefined4 *)(in_ECX + 0xc);
  fVar9 = (float10)_CIlog();
  local_8 = (float)fVar9;
  fVar9 = (float10)_CIlog();
  local_8 = (float)fVar9;
  iVar6 = FUN_00e6bbf0();
  puVar7 = (undefined4 *)(in_ECX + 0x2c);
  if (iVar6 + -2 + iVar2 <= *(int *)(in_ECX + 0x2c)) {
    puVar7 = &uStack_c;
  }
  *(undefined4 *)(in_ECX + 0x2c) = *puVar7;
  puVar7 = &uStack_c;
  if (0 < *(int *)(in_ECX + 0x4c)) {
    puVar7 = (undefined4 *)(in_ECX + 0x4c);
  }
  *(undefined4 *)(in_ECX + 0x4c) = *puVar7;
  _CIpow();
  *(undefined4 *)(in_ECX + 0xc) = uVar3;
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 0x10);
  if (0.0 <= *(float *)(in_ECX + 0x18)) {
    if (*(float *)(in_ECX + 0x18) <= 1.0) {
      local_8 = *(float *)(in_ECX + 0x18);
    }
    else {
      local_8 = 1.0;
    }
  }
  else {
    local_8 = 0.0;
  }
  *(float *)(in_ECX + 0x18) = local_8;
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 4) >> 1;
  }
  uVar4 = *(uint *)(in_ECX + 0xc);
  if (*(uint *)(in_ECX + 0x1c) <= uVar4) {
    *(undefined4 *)(in_ECX + 0x18) = 0;
  }
  if (*(float *)(in_ECX + 100) <= 0.0) {
    fVar1 = (float)(int)uVar4;
    if ((int)uVar4 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar5 = (float)*(int *)(in_ECX + 0x10);
    if (*(int *)(in_ECX + 0x10) < 0) {
      fVar5 = fVar5 + 4.2949673e+09;
    }
    *(float *)(in_ECX + 100) = fVar1 / fVar5;
  }
  if (*(float *)(in_ECX + 0x68) <= 0.0) {
    *(undefined4 *)(in_ECX + 0x68) = 0x3f800000;
  }
  if (*(int *)(in_ECX + 0x24) == 0) {
    *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(in_ECX + 0x20);
  }
  if (*(int *)(in_ECX + 0x28) == 0) {
    *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(in_ECX + 0x20);
  }
  return;
}

