// rea decompile_all
// name: FUN_00b8db00
// address: 0xb8db00
// body: available
// range: 0xb8db00-0xb8dc24 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00b8db00(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  uint *in_ECX;
  uint uVar7;
  
  uVar5 = in_ECX[1];
  uVar1 = *in_ECX;
  uVar7 = *(uint *)(uVar1 + 0x14 + uVar5 * 4);
  if ((uVar7 & 0xfffffffc) == 0) {
    return 0;
  }
  bVar6 = (char)uVar5 * '\x02';
  iVar2 = *(int *)(uVar1 + 8 + (9 >> (bVar6 & 0x1f) & 3U) * 4);
  iVar3 = *(int *)(*(int *)(uVar1 + 8 + uVar5 * 4) + 8);
  iVar4 = *(int *)(iVar2 + 8);
  if (iVar3 < iVar4) {
LAB_00b8db53:
    uVar7 = uVar1;
  }
  else {
    if (iVar3 <= iVar4) {
      iVar3 = *(int *)(*(int *)(uVar1 + 8 + uVar5 * 4) + 0xc);
      iVar2 = *(int *)(iVar2 + 0xc);
      if ((iVar3 < iVar2) || (iVar3 <= iVar2)) goto LAB_00b8db53;
    }
    uVar5 = uVar7 & 3;
    uVar7 = uVar7 & 0xfffffffc;
  }
  if (((uint)*(ushort *)(uVar7 + 0x22) & 1 << ((byte)uVar5 & 0x1f) & 7) == 0) {
    uVar5 = *(uint *)(uVar1 + 0x14 + in_ECX[1] * 4);
    iVar2 = *(int *)(uVar1 + 8 + in_ECX[1] * 4);
    uVar7 = uVar5 & 3;
    iVar3 = *(int *)(uVar1 + 8 + (0x12 >> (bVar6 & 0x1f) & 3U) * 4);
    uVar5 = uVar5 & 0xfffffffc;
    iVar4 = *(int *)(uVar5 + 8 + (0x12 >> (char)uVar7 * '\x02' & 3U) * 4);
    if ((0 < (*(int *)(iVar2 + 8) - *(int *)(iVar3 + 8)) *
             (*(int *)(iVar4 + 0xc) - *(int *)(iVar3 + 0xc)) -
             (*(int *)(iVar2 + 0xc) - *(int *)(iVar3 + 0xc)) *
             (*(int *)(iVar4 + 8) - *(int *)(iVar3 + 8))) &&
       (iVar2 = *(int *)(uVar5 + 8 + uVar7 * 4),
       0 < (*(int *)(iVar3 + 0xc) - *(int *)(iVar4 + 0xc)) *
           (*(int *)(iVar2 + 8) - *(int *)(iVar4 + 8)) -
           (*(int *)(iVar3 + 8) - *(int *)(iVar4 + 8)) *
           (*(int *)(iVar2 + 0xc) - *(int *)(iVar4 + 0xc)))) {
      return 1;
    }
  }
  return 0;
}

