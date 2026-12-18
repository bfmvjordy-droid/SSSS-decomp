// rea decompile_all
// name: FUN_00495460
// address: 0x495460
// body: available
// range: 0x495460-0x4955ed inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00495460(undefined4 *param_1)

{
  short sVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  if (*(int *)(in_ECX + 0x180) == 0) {
    *param_1 = DAT_01ed96b0;
    param_1[1] = DAT_01ed96b4;
    param_1[2] = DAT_01ed96b8;
    param_1[3] = DAT_01ed96bc;
    param_1[4] = DAT_01ed96c0;
    param_1[5] = DAT_01ed96c4;
    param_1[6] = _DAT_01ed96c8;
    param_1[7] = _DAT_01ed96cc;
    return;
  }
  iVar4 = *(int *)(in_ECX + 0x194);
  iVar3 = *(int *)(*(int *)(*(int *)(in_ECX + 8) + 0xc) + 0x2c + *(int *)(in_ECX + 4)) +
          *(int *)(in_ECX + 4);
  sVar1 = *(short *)(*(int *)(in_ECX + 0x180) + 2 + iVar4 * 4);
  if (sVar1 == 0) {
    if (iVar4 < *(int *)(in_ECX + 0x184)) {
      if (iVar4 < 0) {
        iVar4 = iVar4 + (1 - iVar4 / *(int *)(in_ECX + 0x184)) * *(int *)(in_ECX + 0x184);
      }
    }
    else {
      iVar4 = iVar4 - (iVar4 / *(int *)(in_ECX + 0x184)) * *(int *)(in_ECX + 0x184);
    }
    iVar4 = (short)iVar4 * 0x20;
    iVar2 = iVar4 + iVar3;
    *param_1 = *(undefined4 *)(iVar4 + iVar3);
    param_1[1] = *(undefined4 *)(iVar2 + 4);
    param_1[2] = *(undefined4 *)(iVar2 + 8);
    param_1[3] = *(undefined4 *)(iVar2 + 0xc);
    param_1[4] = *(undefined4 *)(iVar2 + 0x10);
    param_1[5] = *(undefined4 *)(iVar2 + 0x14);
    param_1[6] = *(undefined4 *)(iVar2 + 0x18);
    param_1[7] = *(undefined4 *)(iVar2 + 0x1c);
  }
  else if (sVar1 == 1) {
    if (iVar4 < *(int *)(in_ECX + 0x184)) {
      if (iVar4 < 0) {
        iVar4 = iVar4 + (1 - iVar4 / *(int *)(in_ECX + 0x184)) * *(int *)(in_ECX + 0x184);
      }
    }
    else {
      iVar4 = iVar4 - (iVar4 / *(int *)(in_ECX + 0x184)) * *(int *)(in_ECX + 0x184);
    }
    fVar5 = (float10)FUN_00497290();
    FUN_00496fa0((short)iVar4 * 0x20 + iVar3,(float)fVar5);
    return;
  }
  return;
}

