// rea decompile_all
// name: FUN_00665b00
// address: 0x665b00
// body: available
// range: 0x665b00-0x665c26 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00665b00(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined2 *puVar4;
  uint uVar5;
  uint uVar6;
  uint local_18;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8 [2];
  
  FUN_0051e850();
  uVar1 = param_1[1];
  uVar6 = (ushort)uVar1 & 0x7fff;
  uVar2 = *param_1;
  puVar4 = (undefined2 *)((int)param_1 + 6);
  local_18 = 0;
  uVar5 = 1;
  if ((uVar2 & 0xf) != 0) {
    do {
      local_8[0] = *puVar4;
      if ((uVar2 & (uVar5 << 4 | uVar5 >> 0x1c)) == 0) {
        local_10 = 0;
        local_c = 0;
        puVar4 = puVar4 + 1;
      }
      else {
        local_10 = puVar4[1];
        local_c = puVar4[2];
        puVar4 = puVar4 + 3;
      }
      if ((uVar2 & (uVar5 << 0x12 | uVar5 >> 0xe)) == 0) {
        local_e = 0;
        local_a = 0;
      }
      else {
        local_e = *puVar4;
        local_a = puVar4[1];
        puVar4 = puVar4 + 2;
      }
      FUN_00664e60(uVar6,local_8,&local_10,&local_c);
      uVar2 = *param_1;
      local_18 = local_18 + 1;
      uVar6 = uVar6 - 1;
      uVar5 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    } while (local_18 < (uVar2 & 0xf));
  }
  if (((ushort)uVar1 & 0x8000) != 0) {
    FUN_00664e10(0);
    FUN_00664e10(1);
    iVar3 = FUN_00667b90();
    if (iVar3 != 0) {
      FUN_006641c0();
    }
  }
  return 1;
}

