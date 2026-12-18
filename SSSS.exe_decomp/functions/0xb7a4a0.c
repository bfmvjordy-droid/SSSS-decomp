// rea decompile_all
// name: FUN_00b7a4a0
// address: 0xb7a4a0
// body: available
// range: 0xb7a4a0-0xb7a5b2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b7a4a0(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  int *in_ECX;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  bVar4 = (char)in_ECX[1] * '\x02';
  uVar2 = *(uint *)(*in_ECX + 0x14 + (9 >> (bVar4 & 0x1f) & 3U) * 4);
  uVar7 = *(uint *)(*in_ECX + 0x14 + (0x12 >> (bVar4 & 0x1f) & 3U) * 4);
  uVar9 = uVar2 & 3;
  uVar2 = uVar2 & 0xfffffffc;
  uVar5 = uVar7 & 3;
  uVar7 = uVar7 & 0xfffffffc;
  uVar3 = uVar2;
  uVar6 = uVar5;
  uVar8 = 0;
  if (uVar7 != 0) {
    uVar3 = uVar7;
    uVar6 = uVar9;
    uVar8 = uVar2;
    uVar9 = uVar5;
  }
  if (uVar3 != 0) {
    *(uint *)(uVar3 + 0x14 + uVar9 * 4) = uVar6 + uVar8;
    if (uVar8 != 0) {
      *(uint *)(uVar8 + 0x14 + uVar6 * 4) = uVar3 + uVar9;
    }
    if ((DAT_0246d4b8 & 1) == 0) {
      DAT_0246d4b8 = DAT_0246d4b8 | 1;
      DAT_0246d4b0 = 0;
      DAT_0246d4b4 = 0;
    }
    iVar1 = *in_ECX;
    uVar2 = 9 >> ((char)in_ECX[1] * '\x02' & 0x1fU) & 3;
    *(int *)(iVar1 + 0x14 + uVar2 * 4) = DAT_0246d4b4 + DAT_0246d4b0;
    if (DAT_0246d4b0 != 0) {
      *(uint *)(DAT_0246d4b0 + 0x14 + DAT_0246d4b4 * 4) = uVar2 + iVar1;
    }
    if ((DAT_0246d4b8 & 1) == 0) {
      DAT_0246d4b8 = DAT_0246d4b8 | 1;
      DAT_0246d4b0 = 0;
      DAT_0246d4b4 = 0;
    }
    iVar1 = *in_ECX;
    uVar2 = 0x12 >> ((char)in_ECX[1] * '\x02' & 0x1fU) & 3;
    *(int *)(iVar1 + 0x14 + uVar2 * 4) = DAT_0246d4b4 + DAT_0246d4b0;
    if (DAT_0246d4b0 != 0) {
      *(uint *)(DAT_0246d4b0 + 0x14 + DAT_0246d4b4 * 4) = iVar1 + uVar2;
    }
  }
  return;
}

