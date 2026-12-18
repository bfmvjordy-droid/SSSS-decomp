// rea decompile_all
// name: FUN_00cf6a10
// address: 0xcf6a10
// body: available
// range: 0xcf6a10-0xcf6b71 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00cf6a10(ushort param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  ushort uVar3;
  ushort uVar4;
  int *in_ECX;
  ushort uVar5;
  int iVar6;
  
  if (param_1 != 0) {
    iVar1 = *in_ECX;
    uVar5 = *(ushort *)((uint)param_1 * 0x20 + 0x1c + iVar1);
    if (uVar5 == 0) {
      piVar2 = (int *)((int *)*param_2)[1];
      uVar5 = *(ushort *)((uint)param_1 * 0x20 + 0x1e + iVar1);
      iVar1 = *(int *)*param_2;
      if (piVar2[1] == (piVar2[2] & 0x3fffffffU)) {
        FUN_009afc20(&PTR_vftable_01b05524,piVar2,4);
      }
      *(undefined4 *)(*piVar2 + piVar2[1] * 4) = *(undefined4 *)(iVar1 + (uint)uVar5 * 8);
      piVar2[1] = piVar2[1] + 1;
      return;
    }
    while (uVar4 = uVar5, uVar4 != 0) {
      iVar6 = (uint)uVar4 * 0x20;
      if (*(short *)(iVar1 + 0x1c + iVar6) == 0) {
        uVar5 = *(ushort *)(iVar1 + 0x1e + iVar6);
        iVar1 = *(int *)*param_2;
        piVar2 = (int *)((int *)*param_2)[1];
        if (piVar2[1] == (piVar2[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,piVar2,4);
        }
        *(undefined4 *)(*piVar2 + piVar2[1] * 4) = *(undefined4 *)(iVar1 + (uint)uVar5 * 8);
        piVar2[1] = piVar2[1] + 1;
      }
      iVar1 = *in_ECX;
      uVar5 = *(ushort *)(iVar1 + 0x1c + iVar6);
      if (uVar5 == 0) {
        uVar5 = *(ushort *)(iVar1 + 0xc + iVar6);
        while ((uVar3 = uVar5, uVar3 != param_1 &&
               (*(ushort *)((uint)uVar3 * 0x20 + 0x1e + iVar1) == uVar4))) {
          uVar5 = *(ushort *)((uint)uVar3 * 0x20 + 0xc + iVar1);
          uVar4 = uVar3;
        }
        if (uVar3 == 0) {
          uVar5 = uVar4;
        }
        else {
          uVar5 = *(ushort *)((uint)uVar3 * 0x20 + 0x1e + iVar1);
        }
        if ((uVar3 == param_1) && (uVar5 == uVar4)) {
          uVar5 = 0;
        }
      }
    }
  }
  return;
}

