// rea decompile_all
// name: FUN_00f03f70
// address: 0xf03f70
// body: available
// range: 0xf03f70-0xf03fb5 inclusive
// range: 0xf03fc0-0xf03fdc inclusive
// range: 0xf03fe0-0xf04070 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00f03f70(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  undefined4 *local_100c;
  uint local_1008;
  uint local_1004;
  undefined4 local_1000 [1023];
  undefined4 uStack_4;
  
  uStack_4 = 0xf03f7a;
  iVar1 = *(int *)(in_ECX + 4);
  local_100c = local_1000;
  uVar3 = 1;
  local_1004 = 0x80000400;
  local_1000[0] = param_1;
  do {
    iVar2 = local_100c[uVar3 - 1];
    uVar3 = uVar3 - 1;
    iVar4 = iVar2;
    do {
      iVar4 = iVar1 + (uint)*(ushort *)(iVar4 + 4) * 8;
      *(undefined2 *)(iVar4 + 6) = 1;
    } while (iVar4 != iVar2);
    iVar4 = iVar2;
    local_1008 = uVar3;
    do {
      uVar5 = (uint)*(ushort *)(iVar1 + 2 + (uint)*(ushort *)(iVar4 + 4) * 8);
      iVar4 = iVar1 + (uint)*(ushort *)(iVar4 + 4) * 8;
      if (*(short *)(iVar1 + 6 + uVar5 * 8) == 0) {
        if (uVar3 == (local_1004 & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&local_100c,4);
          uVar3 = local_1008;
        }
        local_100c[uVar3] = iVar1 + uVar5 * 8;
        uVar3 = local_1008 + 1;
        local_1008 = uVar3;
      }
    } while (iVar4 != iVar2);
  } while (uVar3 != 0);
  if (-1 < (int)local_1004) {
    local_1008 = uVar3;
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_100c,local_1004 * 4);
  }
  return;
}

