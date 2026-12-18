// rea decompile_all
// name: FUN_00db8b70
// address: 0xdb8b70
// body: available
// range: 0xdb8b70-0xdb8c82 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00db8b70(int param_1)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  int iVar5;
  
  iVar5 = *in_ECX + -1;
  fVar2 = *(float *)(param_1 + 0xc);
  if (-1 < iVar5) {
    if (3 < *in_ECX) {
      do {
        piVar1 = (int *)(in_ECX[2] + iVar5 * 4);
        if ((*(int *)(in_ECX[2] + iVar5 * 4) == 0) ||
           (iVar3 = *piVar1, fVar2 <= *(float *)(iVar3 + 0xc))) goto LAB_00db8c74;
        piVar1[1] = iVar3;
        piVar1 = (int *)(in_ECX[2] + iVar5 * 4);
        if ((*(int *)(in_ECX[2] + -4 + iVar5 * 4) == 0) ||
           (iVar3 = piVar1[-1], fVar2 <= *(float *)(iVar3 + 0xc))) {
          *(int *)(in_ECX[2] + 4 + (iVar5 + -1) * 4) = param_1;
          *in_ECX = *in_ECX + 1;
          return;
        }
        *piVar1 = iVar3;
        iVar3 = in_ECX[2];
        if ((*(int *)(iVar3 + -8 + iVar5 * 4) == 0) ||
           (iVar4 = *(int *)(iVar3 + -8 + iVar5 * 4), fVar2 <= *(float *)(iVar4 + 0xc))) {
          *(int *)(in_ECX[2] + 4 + (iVar5 + -2) * 4) = param_1;
          *in_ECX = *in_ECX + 1;
          return;
        }
        *(int *)(iVar3 + -4 + iVar5 * 4) = iVar4;
        iVar3 = in_ECX[2];
        if ((*(int *)(iVar3 + -0xc + iVar5 * 4) == 0) ||
           (iVar4 = *(int *)(iVar3 + -0xc + iVar5 * 4), fVar2 <= *(float *)(iVar4 + 0xc))) {
          iVar5 = iVar5 + -3;
          goto LAB_00db8c74;
        }
        *(int *)(iVar3 + -8 + iVar5 * 4) = iVar4;
        iVar5 = iVar5 + -4;
      } while (2 < iVar5);
    }
    if (-1 < iVar5) {
      while ((piVar1 = (int *)(in_ECX[2] + iVar5 * 4), *(int *)(in_ECX[2] + iVar5 * 4) != 0 &&
             (iVar3 = *piVar1, *(float *)(iVar3 + 0xc) < fVar2))) {
        iVar5 = iVar5 + -1;
        piVar1[1] = iVar3;
        if (iVar5 < 0) {
          *(int *)(in_ECX[2] + 4 + iVar5 * 4) = param_1;
          *in_ECX = *in_ECX + 1;
          return;
        }
      }
    }
  }
LAB_00db8c74:
  *(int *)(in_ECX[2] + 4 + iVar5 * 4) = param_1;
  *in_ECX = *in_ECX + 1;
  return;
}

