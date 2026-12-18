// rea decompile_all
// name: FUN_00bd6470
// address: 0xbd6470
// body: available
// range: 0xbd6470-0xbd649d inclusive
// range: 0xbd64a0-0xbd6525 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bd6470(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int local_8;
  undefined4 local_4;
  
  *(char *)(in_ECX + 0x2c) = (char)param_1;
  if ((param_1 != 6) && (local_8 = 0, 0 < *(int *)(in_ECX + 0x7c))) {
    param_1 = 0;
    do {
      iVar2 = *(int *)(*(int *)(in_ECX + 0x78) + 0x20 + param_1);
      piVar1 = (int *)(*(int *)(in_ECX + 0x78) + 0x34 + param_1);
      if ((int)(piVar1[2] & 0x3fffffffU) < iVar2) {
        iVar3 = (piVar1[2] & 0x3fffffffU) * 2;
        if (iVar3 <= iVar2) {
          iVar3 = iVar2;
        }
        FUN_009afb80(&local_4,&PTR_vftable_01b05524,piVar1,iVar3,2);
      }
      else {
        local_4 = 0;
      }
      uVar4 = iVar2 - piVar1[1];
      if (0 < (int)uVar4) {
        puVar6 = (undefined4 *)(*piVar1 + piVar1[1] * 2);
        for (uVar5 = uVar4 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar6 = 0;
          puVar6 = puVar6 + 1;
        }
        for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined2 *)puVar6 = 0;
          puVar6 = (undefined4 *)((int)puVar6 + 2);
        }
      }
      param_1 = param_1 + 0x50;
      local_8 = local_8 + 1;
      piVar1[1] = iVar2;
    } while (local_8 < *(int *)(in_ECX + 0x7c));
  }
  return;
}

