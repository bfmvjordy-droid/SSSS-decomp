// rea decompile_all
// name: FUN_004c94c0
// address: 0x4c94c0
// body: available
// range: 0x4c94c0-0x4c9836 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c94c0(float *param_1)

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
  int *in_EAX;
  undefined4 *puVar11;
  int *in_ECX;
  float *pfVar12;
  
  fVar10 = _DAT_01ed9700;
  fVar3 = (float)*in_ECX;
  fVar2 = (float)in_ECX[1];
  fVar4 = (float)(in_ECX[2] + -1);
  fVar5 = (float)(in_ECX[3] + -1);
  fVar6 = (float)*in_EAX;
  fVar7 = (float)in_EAX[1];
  fVar8 = (float)(in_EAX[2] + -1);
  fVar9 = (float)(in_EAX[3] + -1);
  if (DAT_01ed96e0 == (int *)0x0) {
    pfVar12 = (float *)0x0;
  }
  else {
    pfVar12 = (float *)(**(code **)(*DAT_01ed96e0 + 0x14))(0x180,0x10);
  }
  fVar1 = *param_1;
  *pfVar12 = fVar3;
  pfVar12[3] = fVar1;
  pfVar12[1] = fVar2;
  pfVar12[2] = fVar10;
  pfVar12[7] = param_1[1];
  pfVar12[4] = fVar4;
  pfVar12[5] = fVar2;
  pfVar12[6] = fVar10;
  pfVar12[0xb] = *param_1;
  pfVar12[8] = fVar6;
  pfVar12[9] = fVar7;
  pfVar12[10] = fVar10;
  pfVar12[0xf] = *param_1;
  pfVar12[0xc] = fVar6;
  pfVar12[0xd] = fVar7;
  pfVar12[0xe] = fVar10;
  pfVar12[0x13] = param_1[1];
  pfVar12[0x10] = fVar4;
  pfVar12[0x11] = fVar2;
  pfVar12[0x12] = fVar10;
  pfVar12[0x17] = param_1[1];
  pfVar12[0x14] = fVar8;
  pfVar12[0x15] = fVar7;
  pfVar12[0x16] = fVar10;
  pfVar12[0x1b] = param_1[1];
  pfVar12[0x18] = fVar8;
  pfVar12[0x19] = fVar7;
  pfVar12[0x1a] = fVar10;
  pfVar12[0x1f] = param_1[1];
  pfVar12[0x1c] = fVar4;
  pfVar12[0x1d] = fVar2;
  pfVar12[0x1e] = fVar10;
  pfVar12[0x23] = param_1[3];
  pfVar12[0x20] = fVar8;
  pfVar12[0x21] = fVar9;
  pfVar12[0x22] = fVar10;
  pfVar12[0x27] = param_1[3];
  pfVar12[0x24] = fVar8;
  pfVar12[0x25] = fVar9;
  pfVar12[0x26] = fVar10;
  pfVar12[0x2b] = param_1[1];
  pfVar12[0x28] = fVar4;
  pfVar12[0x29] = fVar2;
  pfVar12[0x2a] = fVar10;
  pfVar12[0x2f] = param_1[3];
  pfVar12[0x2c] = fVar4;
  pfVar12[0x2d] = fVar5;
  pfVar12[0x2e] = fVar10;
  pfVar12[0x33] = param_1[2];
  pfVar12[0x30] = fVar6;
  pfVar12[0x31] = fVar9;
  pfVar12[0x32] = fVar10;
  pfVar12[0x37] = param_1[3];
  pfVar12[0x34] = fVar8;
  pfVar12[0x35] = fVar9;
  pfVar12[0x36] = fVar10;
  pfVar12[0x3b] = param_1[2];
  pfVar12[0x38] = fVar3;
  pfVar12[0x39] = fVar5;
  pfVar12[0x3a] = fVar10;
  pfVar12[0x3f] = param_1[2];
  pfVar12[0x3c] = fVar3;
  pfVar12[0x3d] = fVar5;
  pfVar12[0x3e] = fVar10;
  pfVar12[0x43] = param_1[3];
  pfVar12[0x40] = fVar8;
  pfVar12[0x41] = fVar9;
  pfVar12[0x42] = fVar10;
  pfVar12[0x47] = param_1[3];
  pfVar12[0x44] = fVar4;
  pfVar12[0x45] = fVar5;
  pfVar12[0x46] = fVar10;
  pfVar12[0x4b] = *param_1;
  pfVar12[0x48] = fVar3;
  pfVar12[0x49] = fVar2;
  pfVar12[0x4a] = fVar10;
  pfVar12[0x4f] = *param_1;
  pfVar12[0x4c] = fVar6;
  pfVar12[0x4d] = fVar7;
  pfVar12[0x4e] = fVar10;
  fVar2 = param_1[2];
  pfVar12[0x50] = fVar3;
  pfVar12[0x53] = fVar2;
  pfVar12[0x51] = fVar5;
  pfVar12[0x52] = fVar10;
  pfVar12[0x57] = param_1[2];
  pfVar12[0x54] = fVar3;
  pfVar12[0x55] = fVar5;
  pfVar12[0x56] = fVar10;
  pfVar12[0x5b] = *param_1;
  pfVar12[0x58] = fVar6;
  pfVar12[0x59] = fVar7;
  pfVar12[0x5a] = fVar10;
  pfVar12[0x5f] = param_1[2];
  pfVar12[0x5c] = fVar6;
  pfVar12[0x5d] = fVar9;
  pfVar12[0x5e] = fVar10;
  puVar11 = (undefined4 *)(**(code **)(*DAT_01ed96e0 + 0x10))(6,4);
  puVar11[5] = pfVar12;
  *puVar11 = 0x210006;
  puVar11[1] = 4;
  puVar11[2] = 8;
  puVar11[3] = 0;
  puVar11[4] = 0x10;
  return;
}

