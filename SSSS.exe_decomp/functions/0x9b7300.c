// rea decompile_all
// name: FUN_009b7300
// address: 0x9b7300
// body: available
// range: 0x9b7300-0x9b74bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009b7300(void)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float *in_ECX;
  uint uVar4;
  float fVar5;
  int local_2c [3];
  float local_20 [7];
  
  fVar5 = *in_ECX + in_ECX[5] + in_ECX[10];
  if (fVar5 <= 0.0) {
    local_2c[0] = 1;
    local_2c[1] = 2;
    local_2c[2] = 0;
    uVar4 = (uint)(*in_ECX < in_ECX[5]);
    if (in_ECX[uVar4 * 5] < in_ECX[10]) {
      uVar4 = 2;
    }
    iVar1 = local_2c[uVar4];
    iVar2 = local_2c[iVar1];
    fVar3 = SQRT((in_ECX[uVar4 * 5] - (in_ECX[local_2c[iVar1] * 5] + in_ECX[iVar1 * 5])) + 1.0);
    fVar5 = 0.5 / fVar3;
    local_20[uVar4] = fVar3 * 0.5;
    local_20[3] = (in_ECX[iVar2 + iVar1 * 4] - in_ECX[iVar1 + iVar2 * 4]) * fVar5;
    local_20[iVar1] = (in_ECX[uVar4 + iVar1 * 4] + in_ECX[iVar1 + uVar4 * 4]) * fVar5;
    local_20[iVar2] = (in_ECX[uVar4 + iVar2 * 4] + in_ECX[iVar2 + uVar4 * 4]) * fVar5;
  }
  else {
    local_20[3] = SQRT(fVar5 + 1.0);
    fVar5 = 0.5 / local_20[3];
    local_20[0] = (in_ECX[6] - in_ECX[9]) * fVar5;
    local_20[1] = (in_ECX[8] - in_ECX[2]) * fVar5;
    local_20[2] = (in_ECX[1] - in_ECX[4]) * fVar5;
    local_20[3] = local_20[3] * 0.5;
  }
  fVar5 = local_20[3] * local_20[3] +
          local_20[2] * local_20[2] + local_20[1] * local_20[1] + local_20[0] * local_20[0];
  fVar3 = fVar5 * 0.5;
  fVar5 = (float)(0x5f375a86U - ((int)fVar5 >> 1) & (int)fVar5 + 0x7f800000 >> 0x1f);
  fVar5 = fVar5 * 1.5 - fVar5 * fVar3 * fVar5 * fVar5;
  fVar5 = fVar5 * 1.5 - fVar5 * fVar3 * fVar5 * fVar5;
  fVar5 = fVar5 * 1.5 - fVar5 * fVar5 * fVar5 * fVar3;
  local_20[0] = fVar5 * local_20[0];
  local_20[1] = fVar5 * local_20[1];
  local_20[2] = local_20[2] * fVar5;
  local_20[3] = fVar5 * local_20[3];
  FUN_009b6fd0(local_20);
  return;
}

