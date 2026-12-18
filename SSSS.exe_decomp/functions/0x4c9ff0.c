// rea decompile_all
// name: FUN_004c9ff0
// address: 0x4c9ff0
// body: available
// range: 0x4c9ff0-0x4ca290 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c9ff0(int *param_1)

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
  uint uVar12;
  undefined4 *puVar13;
  float *pfVar14;
  undefined1 local_50 [76];
  
  fVar11 = _DAT_01ed9700;
  uVar12 = DAT_01ed6da0 ^ (uint)(local_50 + 0x4c);
  fVar1 = (float)(param_1[2] - *param_1) / 6.0;
  fVar8 = (float)*param_1;
  fVar7 = fVar8 + fVar1 * 0.0;
  fVar6 = fVar1 + fVar1 + fVar8;
  fVar5 = fVar1 * 3.0 + fVar8;
  fVar4 = fVar1 * 4.0 + fVar8;
  fVar3 = fVar1 * 5.0 + fVar8;
  fVar2 = fVar8 + fVar1 * 6.0;
  fVar9 = (float)param_1[1];
  fVar10 = (float)(param_1[3] + -1);
  if (DAT_01ed96e0 == (int *)0x0) {
    pfVar14 = (float *)0x0;
  }
  else {
    pfVar14 = (float *)(**(code **)(*DAT_01ed96e0 + 0x14))(0xe0,0x10);
  }
  *pfVar14 = fVar7;
  pfVar14[1] = fVar10;
  pfVar14[2] = fVar11;
  pfVar14[3] = -NAN;
  pfVar14[4] = fVar7;
  pfVar14[7] = -NAN;
  pfVar14[5] = fVar9;
  pfVar14[6] = fVar11;
  pfVar14[0xb] = -NAN;
  pfVar14[8] = fVar1 + fVar8;
  pfVar14[9] = fVar10;
  pfVar14[10] = fVar11;
  pfVar14[0xc] = fVar1 + fVar8;
  pfVar14[0xd] = fVar9;
  pfVar14[0xe] = fVar11;
  pfVar14[0xf] = -NAN;
  pfVar14[0x10] = fVar6;
  pfVar14[0x13] = -1.7146522e+38;
  pfVar14[0x11] = fVar10;
  pfVar14[0x12] = fVar11;
  pfVar14[0x14] = fVar6;
  pfVar14[0x15] = fVar9;
  pfVar14[0x16] = fVar11;
  pfVar14[0x17] = -1.7146522e+38;
  pfVar14[0x18] = fVar5;
  pfVar14[0x1b] = -1.714704e+38;
  pfVar14[0x19] = fVar10;
  pfVar14[0x1a] = fVar11;
  pfVar14[0x1c] = fVar5;
  pfVar14[0x1d] = fVar9;
  pfVar14[0x1e] = fVar11;
  pfVar14[0x1f] = -1.714704e+38;
  pfVar14[0x20] = fVar4;
  pfVar14[0x23] = -1.7014636e+38;
  pfVar14[0x21] = fVar10;
  pfVar14[0x22] = fVar11;
  pfVar14[0x24] = fVar4;
  pfVar14[0x25] = fVar9;
  pfVar14[0x26] = fVar11;
  pfVar14[0x27] = -1.7014636e+38;
  pfVar14[0x28] = fVar3;
  pfVar14[0x2b] = -NAN;
  pfVar14[0x29] = fVar10;
  pfVar14[0x2a] = fVar11;
  pfVar14[0x2c] = fVar3;
  pfVar14[0x2d] = fVar9;
  pfVar14[0x2e] = fVar11;
  pfVar14[0x2f] = -NAN;
  pfVar14[0x30] = fVar2;
  pfVar14[0x33] = -NAN;
  pfVar14[0x31] = fVar10;
  pfVar14[0x32] = fVar11;
  pfVar14[0x34] = fVar2;
  pfVar14[0x35] = fVar9;
  pfVar14[0x36] = fVar11;
  pfVar14[0x37] = -NAN;
  puVar13 = (undefined4 *)(**(code **)(*DAT_01ed96e0 + 0x10))(6,4);
  puVar13[5] = pfVar14;
  puVar13[3] = 0;
  *puVar13 = 0x210006;
  puVar13[1] = 5;
  puVar13[2] = 0xc;
  puVar13[4] = 0x10;
  __security_check_cookie(uVar12 ^ (uint)(local_50 + 0x4c));
  return;
}

