// rea decompile_all
// name: FUN_00768ba0
// address: 0x768ba0
// body: available
// range: 0x768ba0-0x768d80 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00768ba0(int param_1,float param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  uint auStack_1c [3];
  longlong local_10;
  uint local_8;
  
  iVar2 = FUN_007679d0(param_1);
  if (iVar2 == 0) {
    iVar2 = 0;
    local_8 = 0;
    piVar5 = (int *)(param_1 + 0xe8);
    do {
      if (*piVar5 != 0) {
        iVar3 = FUN_00437e50();
        uVar4 = iVar3 - 0x10000;
        auStack_1c[iVar2] = uVar4;
        if (local_8 < uVar4) {
          local_8 = uVar4;
        }
      }
      iVar2 = iVar2 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar2 < 2);
    iVar2 = 0;
    do {
      if (*(int *)(param_1 + 0xe8 + iVar2 * 4) != 0) {
        local_10 = (longlong)ROUND(param_2 * 65536.0 * *(float *)(param_1 + 0x154));
        piVar5 = (int *)(param_1 + 0x128 + iVar2 * 4);
        *piVar5 = *piVar5 + (uint)local_10;
        uVar4 = auStack_1c[iVar2];
        if (((uVar4 <= *(uint *)(param_1 + 0x128 + iVar2 * 4)) &&
            (*(undefined4 *)(param_1 + 0x128 + iVar2 * 4) = 0, uVar4 == local_8)) &&
           ((*(ushort *)(param_1 + 0x196) & 0x800) == 0)) {
          return 1;
        }
        if (iVar2 == 0) {
          FUN_007c2860();
          piVar5 = (int *)FUN_007c12f0();
          if ((*piVar5 == 0) ||
             (fVar1 = param_2 * *(float *)(param_1 + 0x154),
             !NAN(fVar1) && 1.0 < fVar1 != (fVar1 == 1.0))) {
LAB_00768d09:
            uVar6 = *(undefined4 *)(param_1 + 0x128);
            goto LAB_00768d16;
          }
          if (param_2 == 0.0) {
            fVar1 = 1.0;
          }
          else {
            fVar1 = param_2;
          }
          fVar1 = fVar1 * 65536.0 * *(float *)(param_1 + 0x154);
          local_10 = (longlong)ROUND(fVar1 + fVar1);
          if (*(uint *)(param_1 + 0x128) % (uint)local_10 == 0) goto LAB_00768d09;
        }
        else {
          uVar6 = *(undefined4 *)(param_1 + 0x128 + iVar2 * 4);
LAB_00768d16:
          FUN_00435c50(uVar6);
        }
        FUN_00435d60(0);
        FUN_004252a0(*(undefined4 *)(param_1 + 0xe8 + iVar2 * 4),0);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 2);
  }
  else if ((*(uint *)(param_1 + 0x134) & 0x1000) != 0) {
    return 1;
  }
  FUN_00767a00(param_1);
  if (*(int *)(param_1 + 0xe4) != 0) {
    FUN_00425370();
    FUN_00624d30(param_1);
    FUN_00425390();
  }
  return 0;
}

