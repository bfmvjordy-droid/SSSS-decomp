// rea decompile_all
// name: FUN_00aa84d0
// address: 0xaa84d0
// body: available
// range: 0xaa84d0-0xaa85a1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00aa84d0(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  int iVar7;
  byte bVar8;
  undefined1 local_10 [12];
  
  FUN_00e737c0(param_1,"accessFlags");
  FUN_00e737c0(param_2,"bufferUsage");
  puVar2 = (uint *)FUN_00e738a0(0);
  uVar1 = *puVar2;
  iVar7 = 0;
  do {
    bVar8 = 10;
    if (iVar7 != 3) {
      bVar8 = (char)iVar7 * '\x03';
    }
    uVar3 = uVar1 >> (bVar8 & 0x1f);
    bVar8 = (uVar3 & 1) != 0;
    if ((uVar3 & 2) != 0) {
      bVar8 = bVar8 | 2;
    }
    if ((uVar3 & 3) != 0) {
      bVar8 = bVar8 | 8;
    }
    if ((uVar3 & 4) != 0) {
      bVar8 = bVar8 | 4;
    }
    uVar4 = FUN_00e73a10(local_10);
    FUN_00e737c0(uVar4,"perComponentFlags");
    pbVar5 = (byte *)FUN_00e73910(iVar7);
    iVar7 = iVar7 + 1;
    *pbVar5 = bVar8;
  } while (iVar7 < 4);
  uVar4 = FUN_00e73a10(local_10);
  FUN_00e737c0(uVar4,"trianglesRead");
  puVar6 = (undefined1 *)FUN_00e73860(0);
  *puVar6 = 0;
  return;
}

