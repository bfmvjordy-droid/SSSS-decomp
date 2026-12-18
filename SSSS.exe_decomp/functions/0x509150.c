// rea decompile_all
// name: FUN_00509150
// address: 0x509150
// body: available
// range: 0x509150-0x5092f0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00509150(void)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  
  if (0 < *(int *)(in_ECX + 0x2d8)) {
    iVar3 = FUN_00508eb0(0x1000);
    if (iVar3 == 0) {
      iVar3 = FUN_00508eb0(0x2000);
      if ((iVar3 != 0) &&
         (fVar1 = *(float *)(in_ECX + 0x2dc) - 1.0 / (float)*(int *)(in_ECX + 0x74),
         *(float *)(in_ECX + 0x2dc) = fVar1, fVar1 < 0.0)) {
        *(undefined4 *)(in_ECX + 0x2dc) = 0;
      }
    }
    else {
      fVar1 = 1.0 / (float)*(int *)(in_ECX + 0x74) + *(float *)(in_ECX + 0x2dc);
      *(float *)(in_ECX + 0x2dc) = fVar1;
      if (1.0 < fVar1) {
        *(undefined4 *)(in_ECX + 0x2dc) = 0x3f800000;
      }
    }
    if (*(uint *)(in_ECX + 0x20) < 0x6d) {
      iVar3 = *(int *)(in_ECX + 0x80);
      if (iVar3 == 1) {
        piVar4 = *(int **)(in_ECX + 0xd4);
      }
      else if (iVar3 == 2) {
        piVar4 = *(int **)(in_ECX + 0xd8);
      }
      else {
        if (iVar3 != 3) goto LAB_00509221;
        piVar4 = *(int **)(in_ECX + 0xdc);
      }
    }
    else {
      piVar4 = *(int **)(in_ECX + 0xe0);
    }
    (**(code **)(*piVar4 + 0x3c))(*(undefined4 *)(in_ECX + 0x2dc));
LAB_00509221:
    *(int *)(in_ECX + 0x2d8) = *(int *)(in_ECX + 0x2d8) + -1;
    return 1;
  }
  iVar3 = FUN_00508eb0(0x1000);
  if (iVar3 == 0) {
    iVar3 = FUN_00508eb0(0x2000);
    if (iVar3 == 0) goto LAB_005092ce;
    if (0x6c < *(uint *)(in_ECX + 0x20)) {
      uVar2 = 0;
      goto LAB_005092bd;
    }
    iVar3 = *(int *)(in_ECX + 0x80);
    if (iVar3 == 1) {
      piVar4 = *(int **)(in_ECX + 0xd4);
      uVar2 = 0;
    }
    else if (iVar3 == 2) {
      piVar4 = *(int **)(in_ECX + 0xd8);
      uVar2 = 0;
    }
    else {
      if (iVar3 != 3) goto LAB_005092ce;
      piVar4 = *(int **)(in_ECX + 0xdc);
      uVar2 = 0;
    }
  }
  else if (*(uint *)(in_ECX + 0x20) < 0x6d) {
    iVar3 = *(int *)(in_ECX + 0x80);
    if (iVar3 == 1) {
      piVar4 = *(int **)(in_ECX + 0xd4);
      uVar2 = 0x3f800000;
    }
    else if (iVar3 == 2) {
      piVar4 = *(int **)(in_ECX + 0xd8);
      uVar2 = 0x3f800000;
    }
    else {
      if (iVar3 != 3) goto LAB_005092ce;
      piVar4 = *(int **)(in_ECX + 0xdc);
      uVar2 = 0x3f800000;
    }
  }
  else {
    uVar2 = 0x3f800000;
LAB_005092bd:
    piVar4 = *(int **)(in_ECX + 0xe0);
  }
  (**(code **)(*piVar4 + 0x3c))(uVar2);
LAB_005092ce:
  FUN_00508ec0(0x1000);
  FUN_00508ec0(0x2000);
  *(undefined4 *)(in_ECX + 0x2d8) = 0;
  return 0;
}

