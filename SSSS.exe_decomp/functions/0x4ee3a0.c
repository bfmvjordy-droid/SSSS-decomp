// rea decompile_all
// name: FUN_004ee3a0
// address: 0x4ee3a0
// body: available
// range: 0x4ee3a0-0x4ee42a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


bool FUN_004ee3a0(int param_1,uint param_2)

{
  uint *puVar1;
  byte *pbVar2;
  uint uVar3;
  uint *in_EAX;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  
  uVar4 = param_2 >> 2;
  uVar8 = 0;
  uVar5 = 0;
  if (uVar4 != 0) {
    uVar5 = uVar4;
    puVar6 = in_EAX;
    do {
      puVar1 = (uint *)((param_1 - (int)in_EAX) + (int)puVar6);
      uVar3 = *puVar6;
      puVar6 = puVar6 + 1;
      uVar8 = uVar8 | *puVar1 ^ uVar3;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
    uVar5 = uVar4;
  }
  iVar9 = param_2 + uVar5 * -4;
  if (iVar9 == 0) {
    return uVar8 == 0;
  }
  puVar6 = in_EAX + uVar5;
  bVar7 = (byte)uVar8 | (byte)(uVar8 >> 0x18) | (byte)(uVar8 >> 0x10) | (byte)(uVar8 >> 8);
  if (iVar9 != 0) {
    iVar10 = (param_1 + uVar5 * 4) - (int)puVar6;
    do {
      pbVar2 = (byte *)((int)puVar6 + iVar10);
      uVar5 = *puVar6;
      puVar6 = (uint *)((int)puVar6 + 1);
      bVar7 = bVar7 | *pbVar2 ^ (byte)uVar5;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  return bVar7 == 0;
}

