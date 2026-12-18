// rea decompile_all
// name: FUN_008a28d0
// address: 0x8a28d0
// body: available
// range: 0x8a28d0-0x8a2a82 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_008a28d0(undefined4 param_1)

{
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint local_c;
  int local_8;
  
  piVar1 = (int *)(in_ECX + 0x318);
  *piVar1 = 0;
  *(undefined4 *)(in_ECX + 0x31c) = 0;
  *(undefined4 *)(in_ECX + 800) = 0;
  *(undefined4 *)(in_ECX + 0x324) = 0;
  *(undefined4 *)(in_ECX + 0x328) = 0;
  *(undefined4 *)(in_ECX + 0x32c) = 0;
  iVar3 = FUN_0089b700();
  if (((iVar3 == 0) && (7 < local_c)) && (iVar3 = FUN_00894ed0(param_1,local_c,piVar1), iVar3 == 0))
  {
    puVar2 = (undefined1 *)*piVar1;
    *(undefined1 **)(in_ECX + 0x31c) = puVar2 + local_c;
    uVar7 = (uint)CONCAT11(puVar2[2],puVar2[3]);
    uVar5 = CONCAT31(CONCAT21(CONCAT11(puVar2[4],puVar2[5]),puVar2[6]),puVar2[7]);
    if (((CONCAT11(*puVar2,puVar2[1]) == 1) && (7 < uVar5)) &&
       ((uVar7 <= uVar5 - 8 >> 2 && (uVar5 + 1 <= local_c)))) {
      iVar6 = *piVar1 + 8;
      iVar4 = 0;
      *(uint *)(in_ECX + 800) = *piVar1 + uVar5;
      iVar3 = iVar6 + uVar7 * 4;
      local_8 = 0;
      *(uint *)(in_ECX + 0x328) = uVar7;
      *(uint *)(in_ECX + 0x324) = local_c - uVar5;
      if (1 < uVar7) {
        local_c = (uVar7 - 2 >> 1) + 1;
        do {
          iVar4 = iVar4 + (uint)CONCAT11(*(undefined1 *)(iVar6 + 2),*(undefined1 *)(iVar6 + 3)) * 10
          ;
          local_8 = local_8 + (uint)CONCAT11(*(undefined1 *)(iVar6 + 6),*(undefined1 *)(iVar6 + 7))
                              * 10;
          iVar6 = iVar6 + 8;
          uVar7 = uVar7 - 2;
          local_c = local_c + -1;
        } while (local_c != 0);
      }
      if (uVar7 != 0) {
        iVar3 = iVar3 + (uint)CONCAT11(*(undefined1 *)(iVar6 + 2),*(undefined1 *)(iVar6 + 3)) * 10;
      }
      if ((uint)(local_8 + iVar4 + iVar3) <= *piVar1 + uVar5) {
        *(undefined1 *)(in_ECX + 0x32c) = 1;
        return 0;
      }
    }
    FUN_008931d0(param_1,piVar1);
    *piVar1 = 0;
    *(undefined4 *)(in_ECX + 0x31c) = 0;
    *(undefined4 *)(in_ECX + 800) = 0;
    *(undefined4 *)(in_ECX + 0x324) = 0;
    *(undefined4 *)(in_ECX + 0x328) = 0;
    *(undefined4 *)(in_ECX + 0x32c) = 0;
  }
  return 8;
}

