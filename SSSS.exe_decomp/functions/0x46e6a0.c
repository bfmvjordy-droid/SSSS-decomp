// rea decompile_all
// name: FUN_0046e6a0
// address: 0x46e6a0
// body: available
// range: 0x46e6a0-0x46e6c8 inclusive
// range: 0x46e6d0-0x46e731 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_0046e6a0(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int in_EAX;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *local_8;
  
  local_8 = *(undefined4 **)(in_EAX + 4);
  if (*(char *)((int)local_8[1] + 0xa9) == '\0') {
    uVar1 = param_1[5];
    uVar2 = param_1[4];
    puVar8 = (undefined4 *)local_8[1];
    do {
      piVar4 = puVar8 + 3;
      puVar7 = param_1;
      if (0xf < uVar1) {
        puVar7 = (undefined4 *)*param_1;
      }
      uVar3 = puVar8[7];
      uVar6 = uVar3;
      if (uVar2 <= uVar3) {
        uVar6 = uVar2;
      }
      if (0xf < (uint)puVar8[8]) {
        piVar4 = (int *)*piVar4;
      }
      iVar5 = FUN_0040e1c0(piVar4,puVar7,uVar6);
      if (((iVar5 == 0) && (uVar3 < uVar2)) || (iVar5 < 0)) {
        puVar7 = (undefined4 *)puVar8[2];
      }
      else {
        puVar7 = (undefined4 *)*puVar8;
        local_8 = puVar8;
      }
      puVar8 = puVar7;
    } while (*(char *)((int)puVar7 + 0xa9) == '\0');
  }
  return local_8;
}

