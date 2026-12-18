// rea decompile_all
// name: FUN_00509300
// address: 0x509300
// body: available
// range: 0x509300-0x5094a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00509300(void)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int in_ECX;
  int *piVar5;
  undefined1 local_30 [16];
  float local_20;
  float local_1c;
  undefined4 local_18;
  float local_14;
  
  if (*(int *)(in_ECX + 0x344) < 1) {
    *(undefined4 *)(in_ECX + 0x344) = 0;
    return 0;
  }
  if (*(uint *)(in_ECX + 0x20) < 0x6d) {
    iVar1 = *(int *)(in_ECX + 0x80);
    if (iVar1 == 1) {
      pfVar4 = (float *)FUN_0053f640(local_30);
      goto LAB_00509387;
    }
    if (iVar1 == 2) {
      pfVar4 = (float *)FUN_0053f640(local_30);
      goto LAB_00509387;
    }
    if (iVar1 == 3) {
      pfVar4 = (float *)FUN_0053f640(local_30);
      goto LAB_00509387;
    }
  }
  else {
    pfVar4 = (float *)FUN_00540b60(local_30);
LAB_00509387:
    local_20 = *pfVar4;
    local_1c = pfVar4[1];
    local_14 = pfVar4[3];
  }
  fVar3 = (float)*(int *)(in_ECX + 0x70);
  fVar2 = *(float *)(in_ECX + 0x60) / fVar3;
  if (*(int *)(in_ECX + 0x340) == 0) {
    *(float *)(in_ECX + 0x330) = *(float *)(in_ECX + 0x330) - fVar2;
    fVar3 = *(float *)(in_ECX + 100) / fVar3;
    *(float *)(in_ECX + 0x334) = *(float *)(in_ECX + 0x334) - fVar3;
    local_20 = local_20 - fVar2;
    local_1c = local_1c - fVar3;
  }
  else {
    *(float *)(in_ECX + 0x330) = *(float *)(in_ECX + 0x330) + fVar2;
    fVar3 = *(float *)(in_ECX + 100) / fVar3;
    *(float *)(in_ECX + 0x334) = *(float *)(in_ECX + 0x334) + fVar3;
    local_20 = fVar2 + local_20;
    local_1c = fVar3 + local_1c;
  }
  local_18 = 0x42480000;
  if (*(uint *)(in_ECX + 0x20) < 0x6d) {
    iVar1 = *(int *)(in_ECX + 0x80);
    if (iVar1 == 1) {
      (**(code **)(**(int **)(in_ECX + 0xd4) + 0x34))(&local_20);
      *(int *)(in_ECX + 0x344) = *(int *)(in_ECX + 0x344) + -1;
      return 1;
    }
    if (iVar1 != 2) {
      if (iVar1 == 3) {
        (**(code **)(**(int **)(in_ECX + 0xdc) + 0x34))(&local_20);
        *(int *)(in_ECX + 0x344) = *(int *)(in_ECX + 0x344) + -1;
        return 1;
      }
      goto LAB_00509487;
    }
    piVar5 = *(int **)(in_ECX + 0xd8);
  }
  else {
    piVar5 = *(int **)(in_ECX + 0xe0);
  }
  (**(code **)(*piVar5 + 0x34))(&local_20);
LAB_00509487:
  *(int *)(in_ECX + 0x344) = *(int *)(in_ECX + 0x344) + -1;
  return 1;
}

