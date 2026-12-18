// rea decompile_all
// name: FUN_004b93f0
// address: 0x4b93f0
// body: available
// range: 0x4b93f0-0x4b9516 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x004b9410) */
/* WARNING: Removing unreachable block (ram,0x004b9423) */
/* WARNING: Removing unreachable block (ram,0x004b9425) */

void FUN_004b93f0(int *param_1,int param_2)

{
  int iVar1;
  int *in_ECX;
  int *piVar2;
  int local_c;
  
  if (in_ECX[0xf] != in_ECX[0x10]) {
    in_ECX[0x10] = in_ECX[0xf];
  }
  if (0 < param_2) {
    local_c = param_2;
    do {
      if (((in_ECX[1] < 0) || (in_ECX[2] < 0)) && (param_1[1] == 1)) {
        iVar1 = 0;
        piVar2 = in_ECX;
        do {
          piVar2 = piVar2 + 1;
          if (*piVar2 < 0) {
            in_ECX[iVar1 + 1] = *param_1;
            in_ECX[iVar1 * 2 + 3] = param_1[3];
            in_ECX[iVar1 * 2 + 4] = param_1[4];
            in_ECX[iVar1 * 2 + 0xb] = param_1[3];
            in_ECX[iVar1 * 2 + 0xc] = param_1[4];
            break;
          }
          iVar1 = iVar1 + 1;
        } while (iVar1 < 2);
      }
      iVar1 = 0;
      piVar2 = in_ECX;
      do {
        piVar2 = piVar2 + 1;
        if (*param_1 == *piVar2) {
          if (-1 < iVar1) {
            in_ECX[7] = in_ECX[3];
            in_ECX[8] = in_ECX[4];
            in_ECX[9] = in_ECX[5];
            in_ECX[10] = in_ECX[6];
            in_ECX[iVar1 * 2 + 3] = param_1[3];
            in_ECX[iVar1 * 2 + 4] = param_1[4];
            if ((-1 < in_ECX[1]) && (-1 < in_ECX[2])) {
              FUN_004b9520(in_ECX);
            }
            if (param_1[1] - 3U < 2) {
              in_ECX[iVar1 + 1] = -1;
            }
          }
          break;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < 2);
      param_1 = param_1 + 8;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return;
}

