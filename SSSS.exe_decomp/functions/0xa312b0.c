// rea decompile_all
// name: FUN_00a312b0
// address: 0xa312b0
// body: available
// range: 0xa312b0-0xa313ca inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a312b0(uint *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int *in_ECX;
  uint uVar5;
  int iVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  int *unaff_ESI;
  uint uVar12;
  int iVar13;
  uint local_28;
  
  iVar2 = *in_ECX;
  iVar1 = *unaff_ESI;
  bVar7 = (in_ECX[3] < unaff_ESI[3]) - 1U & 8;
  bVar8 = (in_ECX[1] < unaff_ESI[1]) - 1U & 2;
  bVar9 = (in_ECX[2] < unaff_ESI[2]) - 1U & 4;
  bVar4 = iVar1 <= iVar2 | bVar7 | bVar8 | bVar9;
  local_28 = *param_1 >> 1 | param_1[1] << 0x1f;
  uVar5 = param_1[1] >> 1 | param_1[2] << 0x1f;
  uVar10 = param_1[2] >> 1 | param_1[3] << 0x1f;
  uVar12 = param_1[3] >> 1;
  if (bVar4 != 0xf) {
    local_28 = *param_1;
    uVar5 = param_1[1];
  }
  *param_1 = local_28;
  param_1[1] = uVar5;
  if (bVar4 != 0xf) {
    uVar10 = param_1[2];
    uVar12 = param_1[3];
  }
  param_1[2] = uVar10;
  param_1[3] = uVar12;
  iVar11 = in_ECX[2] - unaff_ESI[2];
  iVar6 = *in_ECX - *unaff_ESI;
  iVar13 = in_ECX[1] - unaff_ESI[1];
  iVar3 = unaff_ESI[3];
  if (iVar1 > iVar2) {
    iVar6 = *in_ECX;
  }
  *in_ECX = iVar6;
  if (bVar8 == 0) {
    iVar13 = in_ECX[1];
  }
  in_ECX[1] = iVar13;
  if (bVar9 == 0) {
    iVar11 = in_ECX[2];
  }
  in_ECX[2] = iVar11;
  if (bVar7 == 0) {
    in_ECX[3] = in_ECX[3];
    return;
  }
  in_ECX[3] = in_ECX[3] - iVar3;
  return;
}

