// rea decompile_all
// name: FUN_008a6720
// address: 0x8a6720
// body: available
// range: 0x8a6720-0x8a67ea inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008a6720(void)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *in_EAX;
  int iVar4;
  uint *in_ECX;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint local_10;
  byte *local_c;
  undefined4 *local_8;
  
  iVar6 = *in_EAX;
  local_c = (byte *)in_EAX[2];
  uVar7 = 0;
  local_8 = (undefined4 *)0x0;
  local_10 = 0;
  FUN_008a6510();
  if (iVar6 != 0) {
    iVar5 = 0;
    do {
      if (local_8 == (undefined4 *)0x0) {
        local_10 = (uint)*local_c;
        local_c = local_c + 1;
        local_8 = (undefined4 *)0x80;
      }
      if ((local_10 & (uint)local_8) != 0) {
        uVar1 = *(uint *)(in_ECX[2] + 0x10 + iVar5);
        iVar4 = in_ECX[2] + iVar5;
        if (((uVar1 & 4) == 0) && (*(uint *)(iVar4 + 0x10) = uVar1 | 4, uVar7 < *in_ECX)) {
          *(int *)(in_ECX[3] + uVar7 * 4) = iVar4;
          uVar7 = uVar7 + 1;
        }
      }
      local_8 = (undefined4 *)((int)local_8 >> 1);
      iVar5 = iVar5 + 0x1c;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  in_ECX[1] = uVar7;
  puVar2 = (undefined4 *)in_ECX[3];
  if (1 < (int)uVar7) {
    local_c = (byte *)(uVar7 - 1);
    local_10 = 0;
    local_8 = puVar2;
    do {
      local_8 = local_8 + 1;
      piVar3 = (int *)*local_8;
      for (uVar7 = local_10; (-1 < (int)uVar7 && (*piVar3 <= *(int *)puVar2[uVar7]));
          uVar7 = uVar7 + -1) {
        puVar2[uVar7 + 1] = (int *)puVar2[uVar7];
        puVar2[uVar7] = piVar3;
      }
      local_10 = local_10 + 1;
      local_c = (byte *)((int)local_c + -1);
    } while (local_c != (byte *)0x0);
  }
  return;
}

