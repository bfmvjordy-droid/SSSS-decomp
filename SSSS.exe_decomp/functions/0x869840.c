// rea decompile_all
// name: FUN_00869840
// address: 0x869840
// body: available
// range: 0x869840-0x869ae6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00869840(void)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int in_ECX;
  int iVar6;
  int iVar7;
  float local_24;
  float local_20;
  float local_18;
  float local_14;
  float local_10;
  
  iVar7 = 0;
  if (0 < *(int *)(in_ECX + 0xb4)) {
    do {
      iVar2 = *(int *)(in_ECX + 0x370);
      iVar6 = iVar7 * 0xc0;
      local_10 = *(float *)(iVar2 + 0x30 + iVar6);
      if (iVar7 < 1) {
        local_14 = *(float *)(iVar2 + 0x30 + iVar6) * 0.0001;
      }
      else {
        local_14 = *(float *)(iVar2 + -0x90 + iVar6);
      }
      local_18 = 0.25;
      if ((*(uint *)(in_ECX + 0x128) & 4) == 0) {
        fVar1 = local_10;
        fVar3 = local_14;
      }
      else {
        if (iVar7 == 0) {
          local_18 = 0.0;
          fVar3 = local_14 * 0.0;
        }
        else {
          fVar3 = local_14 * 0.61;
        }
        fVar1 = local_10 * 0.51;
      }
      if ((*(uint *)(in_ECX + 0x128) & 2) != 0) {
        local_14 = local_14 * 1.15;
        local_10 = local_10 * 0.98;
      }
      iVar2 = *(int *)(in_ECX + 0x370);
      local_18 = local_18 * *(float *)(iVar2 + 0x30);
      fVar4 = *(float *)(iVar2 + 0x30) * 0.25;
      fVar3 = local_18 + fVar3;
      local_14 = fVar4 + local_14;
      fVar1 = (local_18 + fVar1) - fVar3;
      fVar5 = 1.0 / fVar1;
      *(float *)(iVar2 + 0x78 + iVar6) = fVar5;
      fVar1 = -fVar3 / fVar1;
      *(float *)(iVar2 + 0x7c + iVar6) = fVar1;
      fVar4 = (fVar4 + local_10) - local_14;
      fVar3 = 1.0 / fVar4;
      *(float *)(iVar2 + 0x80 + iVar6) = fVar3;
      fVar4 = -local_14 / fVar4;
      *(float *)(iVar2 + 0x84 + iVar6) = fVar4;
      *(float *)(iVar2 + 0x88 + iVar6) = *(float *)(in_ECX + 0x1a4) * fVar5;
      *(float *)(iVar2 + 0x8c + iVar6) = fVar1;
      *(float *)(iVar2 + 0x90 + iVar6) = fVar3 * *(float *)(in_ECX + 0x1a4);
      *(float *)(iVar2 + 0x94 + iVar6) = fVar4;
      fVar1 = *(float *)(in_ECX + 0x1a4);
      fVar3 = (float)*(int *)(iVar2 + 4 + iVar6);
      if (*(int *)(iVar2 + 4 + iVar6) < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      *(undefined4 *)(iVar2 + 0xa4 + iVar6) = 0;
      fVar5 = 1.0 / *(float *)(iVar2 + 0x20 + iVar6);
      *(undefined4 *)(iVar2 + 0xa0 + iVar6) = 0x3f800000;
      fVar4 = fVar5 * (fVar3 * (fVar1 * *(float *)(iVar2 + 0xa4 + iVar6) + 0.0) + 0.0) + 0.0;
      *(float *)(iVar2 + 0xa4 + iVar6) = fVar4;
      *(float *)(iVar2 + 0xa0 + iVar6) = fVar5 * *(float *)(iVar2 + 0xa0 + iVar6) * fVar1 * fVar3;
      local_24 = 1.0;
      local_20 = 0.0;
      if (*(int *)(in_ECX + 0x13c) == 1) {
        local_24 = *(float *)(in_ECX + 0x1b0);
        local_20 = *(float *)(in_ECX + 0x1b4);
      }
      iVar7 = iVar7 + 1;
      *(float *)(iVar2 + 0xac + iVar6) = *(float *)(iVar2 + 0xa0 + iVar6) * local_20 + fVar4;
      *(float *)(iVar2 + 0xa8 + iVar6) = *(float *)(iVar2 + 0xa0 + iVar6) * local_24;
    } while (iVar7 < *(int *)(in_ECX + 0xb4));
  }
  return 0;
}

