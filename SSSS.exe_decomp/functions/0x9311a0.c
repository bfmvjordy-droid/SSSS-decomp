// rea decompile_all
// name: FUN_009311a0
// address: 0x9311a0
// body: available
// range: 0x9311a0-0x931395 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009311a0(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int *piVar7;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  iVar1 = *(int *)(in_ECX + 8);
  if (*(int *)(iVar1 + 0x978) == 0) {
    if ((0x45 < *(uint *)(iVar1 + 0x970)) && (*(uint *)(iVar1 + 0x970) < 0x4a)) {
      FUN_0093b600(iVar1,*(undefined4 *)(in_ECX + 0x6bc),*(undefined4 *)(in_ECX + 0x6bc));
      FUN_0093b620(*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0x6bc));
      return;
    }
  }
  else if ((*(int *)(in_ECX + 0x6c0) != 0 || *(int *)(in_ECX + 0x6c4) != 0) ||
          (0 < *(int *)(in_ECX + 0x6bc))) {
    iVar2 = *(int *)(iVar1 + 0x960);
    *(undefined4 *)(in_ECX + 0x6c0) = 0;
    *(undefined4 *)(in_ECX + 0x6c4) = 0;
    if (*(int *)(in_ECX + 0x6bc) < iVar2) {
      local_8 = 0;
      local_14 = 0;
      local_10 = 0;
      local_c = 0;
      local_1c = 0;
      local_18 = 0;
      FUN_0093a290(iVar1,*(undefined4 *)(iVar1 + 0x11b0),*(undefined4 *)(iVar1 + 0x11b4),
                   *(int *)(in_ECX + 0x6bc),&local_14,&local_8);
      *(uint *)(in_ECX + 0x6c4) = local_10;
      iVar1 = *(int *)(in_ECX + 8);
      *(uint *)(in_ECX + 0x6c0) = local_14;
      if (*(int *)(iVar1 + 0x11bc) != 0) {
        FUN_0093a290(iVar1,*(int *)(iVar1 + 0x11bc),*(undefined4 *)(iVar1 + 0x11c0),
                     *(undefined4 *)(in_ECX + 0x6bc),&local_1c,&local_c);
        if ((local_18 <= local_10) && ((local_18 < local_10 || (local_1c < local_14)))) {
          *(uint *)(in_ECX + 0x6c0) = local_1c;
          *(uint *)(in_ECX + 0x6c4) = local_18;
        }
      }
      iVar1 = *(int *)(in_ECX + 8);
      iVar2 = *(int *)(iVar1 + 0x11bc);
      if (iVar2 != 0) {
        if ((local_18 < local_10) || ((local_18 <= local_10 && (local_1c <= local_14)))) {
          piVar7 = &local_8;
          puVar6 = &local_14;
          uVar3 = *(undefined4 *)(iVar1 + 0x11b4);
          iVar2 = *(int *)(iVar1 + 0x11b0);
          uVar4 = local_1c;
          uVar5 = local_18;
        }
        else {
          piVar7 = &local_c;
          puVar6 = &local_1c;
          uVar3 = *(undefined4 *)(iVar1 + 0x11c0);
          uVar4 = local_14;
          uVar5 = local_10;
        }
        FUN_0093a330(iVar1,iVar2,uVar3,uVar4,uVar5,puVar6,piVar7);
      }
      if ((0 < local_8) || (0 < local_c)) {
        (**(code **)(**(int **)(in_ECX + 0x440) + 0x1c))
                  (*(uint *)(in_ECX + 0x688) + *(uint *)(in_ECX + 0x6c0),
                   *(int *)(in_ECX + 0x68c) + *(int *)(in_ECX + 0x6c4) +
                   (uint)CARRY4(*(uint *)(in_ECX + 0x688),*(uint *)(in_ECX + 0x6c0)),0);
        *(undefined4 *)(in_ECX + 0x480) = *(undefined4 *)(in_ECX + 0x6c0);
        *(undefined4 *)(in_ECX + 0x484) = *(undefined4 *)(in_ECX + 0x6c4);
      }
      FUN_0093b600(*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0x6bc),local_8);
      FUN_0093b620(*(undefined4 *)(in_ECX + 8),local_c);
      return;
    }
  }
  *(undefined4 *)(in_ECX + 0x6bc) = 0;
  FUN_0093b600(iVar1,0,0);
  return;
}

