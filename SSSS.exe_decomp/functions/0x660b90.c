// rea decompile_all
// name: FUN_00660b90
// address: 0x660b90
// body: available
// range: 0x660b90-0x660bed inclusive
// range: 0x660bf0-0x660d4e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00660b90(void)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  undefined4 *puVar6;
  int local_c;
  
  *(undefined1 *)(in_ECX + 0xe4) = 0;
  *(undefined2 *)(in_ECX + 0xec) = 0xffff;
  FUN_00677f30();
  iVar2 = FUN_00677230();
  if (((iVar2 != 0) && (iVar2 = FUN_00667b90(), iVar2 != 0)) &&
     (iVar2 = thunk_FUN_00667e30(), iVar2 != 0)) {
    local_c = 0;
    while (puVar3 = (undefined4 *)FUN_00667bd0(*(undefined4 *)(iVar2 + local_c * 4)),
          puVar3 != (undefined4 *)0x0) {
      puVar6 = (undefined4 *)(in_ECX + 0x2c + (uint)*(byte *)(in_ECX + 0xe4) * 0x30);
      for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar6 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar6 = puVar6 + 1;
      }
      *(undefined1 *)puVar6 = *(undefined1 *)puVar3;
      *(undefined4 *)((uint)*(byte *)(in_ECX + 0xe4) * 0x30 + 0x50 + in_ECX) =
           *(undefined4 *)(iVar2 + local_c * 4);
      if ((*(int *)(in_ECX + 0xe8) != 0) &&
         (*(int *)(in_ECX + 0x50 + (uint)*(byte *)(in_ECX + 0xe4) * 0x30) == *(int *)(in_ECX + 0xe8)
         )) {
        *(byte *)(in_ECX + 0xec) = *(byte *)(in_ECX + 0xe4);
      }
      uVar4 = FUN_006685f0(*(undefined4 *)(in_ECX + 0x50 + (uint)*(byte *)(in_ECX + 0xe4) * 0x30));
      switch(uVar4) {
      case 0:
        *(undefined4 *)(in_ECX + 0x24 + (uint)*(byte *)(in_ECX + 0xe4) * 0x30) = 0;
        break;
      case 1:
        *(undefined4 *)(in_ECX + 0x24 + (uint)*(byte *)(in_ECX + 0xe4) * 0x30) = 1;
        break;
      case 2:
        *(undefined4 *)(in_ECX + 0x24 + (uint)*(byte *)(in_ECX + 0xe4) * 0x30) = 2;
        break;
      case 3:
        *(undefined4 *)(in_ECX + 0x24 + (uint)*(byte *)(in_ECX + 0xe4) * 0x30) = 3;
      }
      uVar4 = FUN_006686e0(*(undefined4 *)(in_ECX + 0x50 + (uint)*(byte *)(in_ECX + 0xe4) * 0x30));
      *(undefined4 *)(in_ECX + 0x28 + (uint)*(byte *)(in_ECX + 0xe4) * 0x30) = uVar4;
      bVar1 = *(byte *)(in_ECX + 0xe4);
      iVar5 = FUN_00667b90();
      if (*(int *)(in_ECX + 0x50 + (uint)bVar1 * 0x30) == iVar5) {
        *(byte *)(in_ECX + 0xed) = bVar1;
      }
      *(byte *)(in_ECX + 0xe4) = bVar1 + 1;
      if (3 < (byte)(bVar1 + 1)) {
        return;
      }
      local_c = local_c + 1;
      if (3 < local_c) {
        return;
      }
    }
  }
  return;
}

