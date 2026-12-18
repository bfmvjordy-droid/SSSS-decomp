// rea decompile_all
// name: FUN_00b87040
// address: 0xb87040
// body: available
// range: 0xb87040-0xb8711d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b87040(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *in_ECX;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  iVar1 = *in_ECX;
  iVar2 = in_ECX[1];
  uVar8 = *(uint *)(iVar1 + 0x14 + iVar2 * 4);
  uVar3 = uVar8 & 3;
  uVar8 = uVar8 & 0xfffffffc;
  uVar5 = 0x12 >> ((char)iVar2 * '\x02' & 0x1fU) & 3;
  uVar7 = 0x12 >> (char)uVar3 * '\x02' & 3;
  *(undefined4 *)(iVar1 + 8 + iVar2 * 4) = *(undefined4 *)(uVar8 + 8 + uVar7 * 4);
  *(undefined4 *)(uVar8 + 8 + uVar3 * 4) = *(undefined4 *)(iVar1 + 8 + uVar5 * 4);
  uVar4 = *(uint *)(iVar1 + 0x14 + uVar5 * 4);
  uVar6 = uVar4 & 3;
  uVar4 = uVar4 & 0xfffffffc;
  *(uint *)(uVar8 + 0x14 + uVar3 * 4) = uVar4 + uVar6;
  if (uVar4 != 0) {
    *(uint *)(uVar4 + 0x14 + uVar6 * 4) = uVar3 + uVar8;
  }
  uVar4 = *(uint *)(uVar8 + 0x14 + uVar7 * 4);
  uVar3 = uVar4 & 3;
  uVar4 = uVar4 & 0xfffffffc;
  *(uint *)(*in_ECX + 0x14 + in_ECX[1] * 4) = uVar3 + uVar4;
  if (uVar4 != 0) {
    *(int *)(uVar4 + 0x14 + uVar3 * 4) = *in_ECX + in_ECX[1];
  }
  *(uint *)(iVar1 + 0x14 + uVar5 * 4) = uVar7 + uVar8;
  if (uVar8 != 0) {
    *(uint *)(uVar8 + 0x14 + uVar7 * 4) = uVar5 + iVar1;
  }
  iVar1 = in_ECX[1];
  *param_1 = *in_ECX;
  param_1[1] = 0x12 >> ((char)iVar1 * '\x02' & 0x1fU) & 3;
  return;
}

