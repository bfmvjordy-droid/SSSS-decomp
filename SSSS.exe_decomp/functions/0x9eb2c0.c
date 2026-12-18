// rea decompile_all
// name: FUN_009eb2c0
// address: 0x9eb2c0
// body: available
// range: 0x9eb2c0-0x9eb3a5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009eb2c0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  byte bVar10;
  int *unaff_ESI;
  int *unaff_EDI;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar2 = *unaff_EDI;
  bVar9 = (unaff_EDI[2] < unaff_ESI[2]) - 1U & 4;
  iVar1 = *unaff_ESI;
  bVar5 = (unaff_EDI[3] < unaff_ESI[3]) - 1U & 8;
  bVar3 = (unaff_EDI[1] < unaff_ESI[1]) - 1U & 2;
  bVar10 = bVar9 | iVar1 <= iVar2 | bVar5 | bVar3;
  FUN_009f6320(param_1,&local_20);
  if (bVar10 != 0xf) {
    local_20 = *param_1;
    local_1c = param_1[1];
  }
  *param_1 = local_20;
  param_1[1] = local_1c;
  if (bVar10 != 0xf) {
    local_18 = param_1[2];
    local_14 = param_1[3];
  }
  param_1[2] = local_18;
  param_1[3] = local_14;
  iVar7 = unaff_EDI[2] - unaff_ESI[2];
  iVar4 = *unaff_EDI - *unaff_ESI;
  iVar6 = unaff_EDI[1] - unaff_ESI[1];
  iVar8 = unaff_EDI[3] - unaff_ESI[3];
  if (iVar1 > iVar2) {
    iVar4 = *unaff_EDI;
  }
  *unaff_EDI = iVar4;
  if (bVar3 == 0) {
    iVar6 = unaff_EDI[1];
  }
  unaff_EDI[1] = iVar6;
  if (bVar9 == 0) {
    iVar7 = unaff_EDI[2];
  }
  unaff_EDI[2] = iVar7;
  if (bVar5 == 0) {
    iVar8 = unaff_EDI[3];
  }
  unaff_EDI[3] = iVar8;
  *unaff_ESI = *unaff_ESI >> 1;
  unaff_ESI[1] = unaff_ESI[1] >> 1;
  unaff_ESI[2] = unaff_ESI[2] >> 1;
  unaff_ESI[3] = unaff_ESI[3] >> 1;
  return;
}

