// rea decompile_all
// name: FUN_00b97bf0
// address: 0xb97bf0
// body: available
// range: 0xb97bf0-0xb97cfe inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00b97bf0(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  byte bVar4;
  uint uVar5;
  uint *in_ECX;
  uint uVar6;
  
  uVar1 = *in_ECX;
  uVar2 = in_ECX[1];
  uVar6 = uVar2;
  uVar5 = uVar1;
  while( true ) {
    piVar3 = (int *)*param_1;
    param_1[1] = param_1[1] + 1;
    if (piVar3[1] == (piVar3[2] & 0x3fffffffU)) {
      FUN_009afc20(&PTR_vftable_01b05524,piVar3,4);
    }
    *(uint *)(*piVar3 + piVar3[1] * 4) = uVar5;
    piVar3[1] = piVar3[1] + 1;
    uVar5 = *(uint *)(uVar5 + 0x14 + (0x12 >> ((char)uVar6 * '\x02' & 0x1fU) & 3U) * 4);
    uVar6 = uVar5 & 3;
    uVar5 = uVar5 & 0xfffffffc;
    if (uVar5 == 0) break;
    if (uVar5 + uVar6 == uVar2 + uVar1) {
      return CONCAT31((int3)(uVar5 + uVar6 >> 8),1);
    }
  }
  uVar1 = *(uint *)(uVar1 + 0x14 + uVar2 * 4);
  bVar4 = (byte)uVar1;
  while (uVar1 = uVar1 & 0xfffffffc, uVar1 != 0) {
    piVar3 = (int *)*param_1;
    param_1[1] = param_1[1] + 1;
    if (piVar3[1] == (piVar3[2] & 0x3fffffffU)) {
      FUN_009afc20(&PTR_vftable_01b05524,piVar3,4);
    }
    *(uint *)(*piVar3 + piVar3[1] * 4) = uVar1;
    piVar3[1] = piVar3[1] + 1;
    uVar1 = *(uint *)(uVar1 + 0x14 + (9 >> (bVar4 & 3) * '\x02' & 3U) * 4);
    bVar4 = (byte)uVar1;
  }
  return 1;
}

