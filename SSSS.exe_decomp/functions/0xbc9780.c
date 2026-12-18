// rea decompile_all
// name: FUN_00bc9780
// address: 0xbc9780
// body: available
// range: 0xbc9780-0xbc9bcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bc9780(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  int in_ECX;
  
  fVar1 = *(float *)(in_ECX + 0x14);
  fVar2 = *(float *)(in_ECX + 0x30) - *(float *)(in_ECX + 0x20);
  fVar17 = *(float *)(in_ECX + 0x34) - *(float *)(in_ECX + 0x24);
  fVar5 = *(float *)(in_ECX + 0x38) - *(float *)(in_ECX + 0x28);
  fVar17 = fVar2 * fVar2 + fVar17 * fVar17 + fVar5 * fVar5;
  fVar5 = fVar1 * 4.0 * fVar1;
  if ((NAN(fVar5) || NAN(fVar17)) || fVar5 < fVar17 == (fVar5 == fVar17)) {
    fVar17 = 0.0;
    fVar5 = fVar1;
  }
  else {
    fVar5 = *(float *)(in_ECX + 0x18) * fVar1;
    fVar17 = fVar1;
  }
  fVar2 = *(float *)(in_ECX + 0x20);
  fVar3 = *(float *)(in_ECX + 0x24);
  fVar4 = *(float *)(in_ECX + 0x28);
  fVar14 = fVar5 * 0.70710677;
  fVar11 = fVar14 * (*(float *)(in_ECX + 0x50) + *(float *)(in_ECX + 0x40));
  fVar12 = (*(float *)(in_ECX + 0x54) + *(float *)(in_ECX + 0x44)) * fVar14;
  fVar13 = (*(float *)(in_ECX + 0x58) + *(float *)(in_ECX + 0x48)) * fVar14;
  fVar16 = fVar14 * (*(float *)(in_ECX + 0x40) - *(float *)(in_ECX + 0x50));
  fVar15 = (*(float *)(in_ECX + 0x44) - *(float *)(in_ECX + 0x54)) * fVar14;
  fVar14 = (*(float *)(in_ECX + 0x48) - *(float *)(in_ECX + 0x58)) * fVar14;
  fVar10 = fVar5 * *(float *)(in_ECX + 0x40);
  fVar9 = fVar5 * *(float *)(in_ECX + 0x44);
  fVar6 = *(float *)(in_ECX + 0x48) * fVar5;
  fVar7 = *(float *)(in_ECX + 0x50) * fVar5;
  fVar8 = *(float *)(in_ECX + 0x54) * fVar5;
  fVar5 = *(float *)(in_ECX + 0x58) * fVar5;
  fVar1 = *(float *)(in_ECX + 0x10);
  *param_1 = fVar2 + fVar10;
  param_1[1] = fVar3 + fVar9;
  param_1[2] = fVar4 + fVar6;
  param_1[3] = fVar1;
  param_1[4] = fVar2 + fVar11;
  param_1[5] = fVar3 + fVar12;
  param_1[6] = fVar4 + fVar13;
  param_1[7] = fVar1;
  param_1[8] = fVar7 + fVar2;
  param_1[9] = fVar3 + fVar8;
  param_1[10] = fVar4 + fVar5;
  param_1[0xb] = fVar1;
  param_1[0xc] = fVar2 - fVar16;
  param_1[0xd] = fVar3 - fVar15;
  param_1[0xe] = fVar4 - fVar14;
  param_1[0xf] = fVar1;
  param_1[0x10] = fVar2 - fVar10;
  param_1[0x11] = fVar3 - fVar9;
  param_1[0x12] = fVar4 - fVar6;
  param_1[0x13] = fVar1;
  param_1[0x14] = fVar2 - fVar11;
  param_1[0x15] = fVar3 - fVar12;
  param_1[0x16] = fVar4 - fVar13;
  param_1[0x17] = fVar1;
  param_1[0x18] = fVar2 - fVar7;
  param_1[0x19] = fVar3 - fVar8;
  param_1[0x1a] = fVar4 - fVar5;
  param_1[0x1b] = fVar1;
  param_1[0x1c] = fVar2 + fVar16;
  param_1[0x1d] = fVar3 + fVar15;
  param_1[0x1e] = fVar4 + fVar14;
  param_1[0x1f] = fVar1;
  fVar2 = *(float *)(in_ECX + 0x30);
  fVar3 = *(float *)(in_ECX + 0x34);
  fVar4 = *(float *)(in_ECX + 0x38);
  param_1[0x20] = fVar10 + fVar2;
  param_1[0x21] = fVar9 + fVar3;
  param_1[0x22] = fVar6 + fVar4;
  param_1[0x23] = fVar1;
  param_1[0x24] = fVar2 + fVar11;
  param_1[0x25] = fVar3 + fVar12;
  param_1[0x26] = fVar4 + fVar13;
  param_1[0x27] = fVar1;
  param_1[0x28] = fVar7 + fVar2;
  param_1[0x29] = fVar3 + fVar8;
  param_1[0x2a] = fVar4 + fVar5;
  param_1[0x2b] = fVar1;
  param_1[0x2c] = fVar2 - fVar16;
  param_1[0x2d] = fVar3 - fVar15;
  param_1[0x2e] = fVar4 - fVar14;
  param_1[0x2f] = fVar1;
  param_1[0x30] = fVar2 - fVar10;
  param_1[0x31] = fVar3 - fVar9;
  param_1[0x32] = fVar4 - fVar6;
  param_1[0x33] = fVar1;
  param_1[0x34] = fVar2 - fVar11;
  param_1[0x35] = fVar3 - fVar12;
  param_1[0x36] = fVar4 - fVar13;
  param_1[0x37] = fVar1;
  param_1[0x38] = fVar2 - fVar7;
  param_1[0x39] = fVar3 - fVar8;
  param_1[0x3a] = fVar4 - fVar5;
  param_1[0x3b] = fVar1;
  param_1[0x3c] = fVar2 + fVar16;
  param_1[0x3d] = fVar3 + fVar15;
  param_1[0x3e] = fVar4 + fVar14;
  param_1[0x3f] = fVar1;
  fVar4 = *(float *)(in_ECX + 0x58) * *(float *)(in_ECX + 0x44) -
          *(float *)(in_ECX + 0x48) * *(float *)(in_ECX + 0x54);
  fVar3 = *(float *)(in_ECX + 0x50) * *(float *)(in_ECX + 0x48) -
          *(float *)(in_ECX + 0x58) * *(float *)(in_ECX + 0x40);
  fVar2 = *(float *)(in_ECX + 0x54) * *(float *)(in_ECX + 0x40) -
          *(float *)(in_ECX + 0x50) * *(float *)(in_ECX + 0x44);
  param_1[0x40] = fVar4 * fVar17 + *(float *)(in_ECX + 0x20);
  param_1[0x41] = fVar3 * fVar17 + *(float *)(in_ECX + 0x24);
  param_1[0x42] = fVar2 * fVar17 + *(float *)(in_ECX + 0x28);
  param_1[0x43] = *(float *)(in_ECX + 0x2c) + fVar17 * 0.0;
  fVar5 = -fVar17;
  param_1[0x44] = fVar5 * fVar4 + *(float *)(in_ECX + 0x30);
  param_1[0x45] = fVar3 * fVar5 + *(float *)(in_ECX + 0x34);
  param_1[0x46] = fVar2 * fVar5 + *(float *)(in_ECX + 0x38);
  param_1[0x47] = fVar5 * 0.0 + *(float *)(in_ECX + 0x3c);
  param_1[0x43] = fVar17 + fVar1;
  param_1[0x47] = fVar17 + fVar1;
  return;
}

