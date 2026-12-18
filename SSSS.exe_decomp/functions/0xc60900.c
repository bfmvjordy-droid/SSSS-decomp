// rea decompile_all
// name: FUN_00c60900
// address: 0xc60900
// body: available
// range: 0xc60900-0xc60917 inclusive
// range: 0xc60920-0xc609f8 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c60900(int param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  
  iVar7 = 0;
  if (0 < param_2[1]) {
    do {
      iVar4 = *(int *)(*param_2 + iVar7 * 4);
      iVar5 = *(int *)(param_1 + 0xc) + *(int *)(iVar4 + 0xa0);
      iVar7 = iVar7 + 1;
      *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar4 + 0x1b0);
      *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(iVar4 + 0x1b4);
      *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(iVar4 + 0x1b8);
      *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(iVar4 + 0x1bc);
      fVar1 = *(float *)(iVar4 + 0x1c4);
      fVar2 = *(float *)(iVar4 + 0x1c8);
      fVar3 = *(float *)(iVar4 + 0x1c0);
      pfVar6 = (float *)((*(uint *)(iVar4 + 0xa0) >> 7) * 0x30 + *(int *)(param_1 + 0x18));
      *(float *)(iVar5 + 0x20) = *pfVar6 * fVar3;
      *(float *)(iVar5 + 0x24) = pfVar6[1] * fVar3;
      *(float *)(iVar5 + 0x28) = pfVar6[2] * fVar3;
      *(float *)(iVar5 + 0x2c) = fVar3 * pfVar6[3];
      *(float *)(iVar5 + 0x20) = fVar1 * pfVar6[4] + *(float *)(iVar5 + 0x20);
      *(float *)(iVar5 + 0x24) = pfVar6[5] * fVar1 + *(float *)(iVar5 + 0x24);
      *(float *)(iVar5 + 0x28) = pfVar6[6] * fVar1 + *(float *)(iVar5 + 0x28);
      *(float *)(iVar5 + 0x2c) = pfVar6[7] * fVar1 + *(float *)(iVar5 + 0x2c);
      *(float *)(iVar5 + 0x20) = pfVar6[8] * fVar2 + *(float *)(iVar5 + 0x20);
      *(float *)(iVar5 + 0x24) = pfVar6[9] * fVar2 + *(float *)(iVar5 + 0x24);
      *(float *)(iVar5 + 0x28) = pfVar6[10] * fVar2 + *(float *)(iVar5 + 0x28);
      *(float *)(iVar5 + 0x2c) = fVar2 * pfVar6[0xb] + *(float *)(iVar5 + 0x2c);
    } while (iVar7 < param_2[1]);
  }
  return;
}

