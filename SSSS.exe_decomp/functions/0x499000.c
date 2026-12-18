// rea decompile_all
// name: FUN_00499000
// address: 0x499000
// body: available
// range: 0x499000-0x499069 inclusive
// range: 0x499070-0x4990bc inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00499000(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  int *piVar4;
  int iVar5;
  int *unaff_ESI;
  int iVar6;
  uint local_8;
  
  *unaff_ESI = param_1;
  unaff_ESI[3] = *(int *)(param_1 + 8);
  uVar2 = (int)unaff_ESI + 0x1fU & 0xfffffff0;
  unaff_ESI[2] = in_ECX;
  unaff_ESI[1] = uVar2;
  uVar2 = uVar2 + 0xf + unaff_ESI[3] * 4 & 0xfffffff0;
  iVar5 = 0;
  local_8 = uVar2;
  if (0 < unaff_ESI[3]) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar5 * 4);
      if (iVar1 == 0) {
        *(undefined4 *)(unaff_ESI[1] + iVar5 * 4) = 0;
      }
      else {
        if (uVar2 == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = FUN_00498c50(iVar1);
        }
        *(undefined4 *)(unaff_ESI[1] + iVar5 * 4) = uVar3;
        iVar6 = *(int *)(iVar1 + 8);
        uVar2 = iVar6 * 4 + 0x1fU & 0xfffffff0;
        if (0 < iVar6) {
          piVar4 = *(int **)(iVar1 + 4);
          do {
            uVar2 = uVar2 + ((uint)*(ushort *)(*piVar4 + 0x20) * 4 + 0x1f & 0xfffffff0);
            piVar4 = piVar4 + 1;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
        uVar2 = local_8 + uVar2;
        local_8 = uVar2;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < unaff_ESI[3]);
  }
  return;
}

