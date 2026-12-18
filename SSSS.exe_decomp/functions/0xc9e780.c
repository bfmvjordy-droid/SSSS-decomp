// rea decompile_all
// name: FUN_00c9e780
// address: 0xc9e780
// body: available
// range: 0xc9e780-0xc9e8d1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c9e780(void)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int in_ECX;
  uint uVar5;
  int local_2c [3];
  float local_20 [7];
  
  *(undefined1 *)(in_ECX + 1) = 1;
  fVar3 = *(float *)(in_ECX + 0x40) + *(float *)(in_ECX + 0x54) + *(float *)(in_ECX + 0x68);
  if (fVar3 <= 0.0) {
    local_2c[0] = 1;
    local_2c[1] = 2;
    local_2c[2] = 0;
    uVar5 = (uint)(*(float *)(in_ECX + 0x40) < *(float *)(in_ECX + 0x54));
    if (*(float *)(in_ECX + 0x40 + uVar5 * 0x14) < *(float *)(in_ECX + 0x68)) {
      uVar5 = 2;
    }
    iVar1 = local_2c[uVar5];
    iVar2 = local_2c[iVar1];
    fVar3 = SQRT((*(float *)(in_ECX + 0x40 + uVar5 * 0x14) -
                 (*(float *)(in_ECX + 0x40 + local_2c[iVar1] * 0x14) +
                 *(float *)(in_ECX + 0x40 + iVar1 * 0x14))) + 1.0);
    fVar4 = 0.5 / fVar3;
    local_20[uVar5] = fVar3 * 0.5;
    local_20[3] = (*(float *)(in_ECX + 0x40 + (iVar2 + iVar1 * 4) * 4) -
                  *(float *)(in_ECX + 0x40 + (iVar1 + iVar2 * 4) * 4)) * fVar4;
    local_20[iVar1] =
         (*(float *)(in_ECX + 0x40 + (uVar5 + iVar1 * 4) * 4) +
         *(float *)(in_ECX + 0x40 + (iVar1 + uVar5 * 4) * 4)) * fVar4;
    local_20[iVar2] =
         (*(float *)(in_ECX + 0x40 + (uVar5 + iVar2 * 4) * 4) +
         *(float *)(in_ECX + 0x40 + (iVar2 + uVar5 * 4) * 4)) * fVar4;
  }
  else {
    local_20[3] = SQRT(fVar3 + 1.0);
    fVar3 = 0.5 / local_20[3];
    local_20[0] = (*(float *)(in_ECX + 0x58) - *(float *)(in_ECX + 100)) * fVar3;
    local_20[1] = (*(float *)(in_ECX + 0x60) - *(float *)(in_ECX + 0x48)) * fVar3;
    local_20[2] = (*(float *)(in_ECX + 0x44) - *(float *)(in_ECX + 0x50)) * fVar3;
    local_20[3] = local_20[3] * 0.5;
  }
  *(float *)(in_ECX + 0x60) = local_20[0];
  *(float *)(in_ECX + 100) = local_20[1];
  *(float *)(in_ECX + 0x68) = local_20[2];
  *(float *)(in_ECX + 0x6c) = local_20[3];
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x50) = 0;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  return;
}

