// rea decompile_all
// name: FUN_00c563d0
// address: 0xc563d0
// body: available
// range: 0xc563d0-0xc56409 inclusive
// range: 0xc56410-0xc5645b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c563d0(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint in_ECX;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  
  if (*(char *)(in_ECX + 0xe8) == '\x05') {
    if (1 < *(int *)(in_ECX + 0xb4)) {
      FUN_00c57600(*(undefined4 *)(in_ECX + 0xb0),0,*(int *)(in_ECX + 0xb4) + -1);
    }
    iVar6 = 0;
    if (0 < *(int *)(in_ECX + 0xb4)) {
      do {
        iVar1 = *(int *)(*(int *)(in_ECX + 0xb0) + iVar6 * 4);
        iVar4 = 0;
        uVar3 = *(uint *)(iVar1 + 0x18) ^ *(uint *)(iVar1 + 0x14) ^ in_ECX;
        uVar5 = (uint)*(ushort *)(uVar3 + 0xac);
        if (uVar5 != 0) {
          piVar2 = *(int **)(uVar3 + 0xa8);
          piVar7 = piVar2;
          do {
            if (*piVar7 == iVar1) {
              *(short *)((int)piVar2 + iVar4 * 0x30 + 0x2a) = (short)iVar6;
              break;
            }
            iVar4 = iVar4 + 1;
            piVar7 = piVar7 + 0xc;
          } while (iVar4 < (int)uVar5);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(int *)(in_ECX + 0xb4));
    }
  }
  return;
}

