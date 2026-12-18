// rea decompile_all
// name: FUN_004c9840
// address: 0x4c9840
// body: available
// range: 0x4c9840-0x4c9b6d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c9840(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int *in_EAX;
  undefined4 *puVar8;
  float *pfVar9;
  
  fVar7 = DAT_01ed971c;
  fVar6 = DAT_01ed9718;
  fVar5 = _DAT_01ed9700;
  fVar1 = (float)*in_EAX;
  fVar2 = (float)in_EAX[1];
  fVar3 = (float)(in_EAX[2] + -1);
  fVar4 = (float)(in_EAX[3] + -1);
  if (DAT_01ed96e0 == (int *)0x0) {
    pfVar9 = (float *)0x0;
  }
  else {
    pfVar9 = (float *)(**(code **)(*DAT_01ed96e0 + 0x14))(0x180,0x10);
  }
  pfVar9[3] = fVar7;
  *pfVar9 = fVar1;
  pfVar9[1] = fVar2;
  pfVar9[2] = fVar5;
  pfVar9[7] = fVar7;
  pfVar9[4] = fVar3;
  pfVar9[5] = fVar2;
  pfVar9[6] = fVar5;
  pfVar9[0xb] = fVar7;
  pfVar9[8] = fVar3;
  pfVar9[9] = fVar2;
  pfVar9[10] = fVar5;
  pfVar9[0xf] = fVar6;
  pfVar9[0xc] = fVar3;
  pfVar9[0xd] = fVar2;
  pfVar9[0xe] = fVar5;
  pfVar9[0x13] = fVar6;
  pfVar9[0x10] = fVar3;
  pfVar9[0x11] = fVar2;
  pfVar9[0x12] = fVar5;
  pfVar9[0x17] = fVar6;
  pfVar9[0x14] = fVar3;
  pfVar9[0x15] = fVar4;
  pfVar9[0x16] = fVar5;
  pfVar9[0x1b] = fVar6;
  pfVar9[0x18] = fVar3;
  pfVar9[0x19] = fVar4;
  pfVar9[0x1a] = fVar5;
  pfVar9[0x1f] = fVar6;
  pfVar9[0x1c] = fVar1;
  pfVar9[0x1d] = fVar4;
  pfVar9[0x1e] = fVar5;
  pfVar9[0x23] = fVar6;
  pfVar9[0x20] = fVar1;
  pfVar9[0x21] = fVar4;
  pfVar9[0x22] = fVar5;
  pfVar9[0x27] = fVar7;
  pfVar9[0x24] = fVar1;
  pfVar9[0x25] = fVar4;
  pfVar9[0x26] = fVar5;
  pfVar9[0x2b] = fVar7;
  pfVar9[0x28] = fVar1;
  pfVar9[0x29] = fVar4;
  pfVar9[0x2a] = fVar5;
  pfVar9[0x2c] = fVar1;
  pfVar9[0x2d] = fVar2;
  pfVar9[0x2f] = fVar7;
  pfVar9[0x2e] = fVar5;
  pfVar9[0x33] = fVar6;
  fVar1 = fVar1 + 1.0;
  fVar2 = fVar2 + 1.0;
  fVar3 = fVar3 - 1.0;
  fVar4 = fVar4 - 1.0;
  pfVar9[0x30] = fVar1;
  pfVar9[0x31] = fVar2;
  pfVar9[0x32] = fVar5;
  pfVar9[0x37] = fVar6;
  pfVar9[0x34] = fVar3;
  pfVar9[0x35] = fVar2;
  pfVar9[0x36] = fVar5;
  pfVar9[0x3b] = fVar6;
  pfVar9[0x38] = fVar3;
  pfVar9[0x39] = fVar2;
  pfVar9[0x3a] = fVar5;
  pfVar9[0x3f] = fVar7;
  pfVar9[0x3c] = fVar3;
  pfVar9[0x3d] = fVar2;
  pfVar9[0x3e] = fVar5;
  pfVar9[0x43] = fVar7;
  pfVar9[0x40] = fVar3;
  pfVar9[0x41] = fVar2;
  pfVar9[0x42] = fVar5;
  pfVar9[0x47] = fVar7;
  pfVar9[0x44] = fVar3;
  pfVar9[0x45] = fVar4;
  pfVar9[0x46] = fVar5;
  pfVar9[0x4b] = fVar7;
  pfVar9[0x48] = fVar3;
  pfVar9[0x49] = fVar4;
  pfVar9[0x4a] = fVar5;
  pfVar9[0x4f] = fVar7;
  pfVar9[0x4c] = fVar1;
  pfVar9[0x4d] = fVar4;
  pfVar9[0x4e] = fVar5;
  pfVar9[0x53] = fVar7;
  pfVar9[0x50] = fVar1;
  pfVar9[0x51] = fVar4;
  pfVar9[0x52] = fVar5;
  pfVar9[0x54] = fVar1;
  pfVar9[0x55] = fVar4;
  pfVar9[0x57] = fVar6;
  pfVar9[0x56] = fVar5;
  pfVar9[0x5b] = fVar6;
  pfVar9[0x58] = fVar1;
  pfVar9[0x59] = fVar4;
  pfVar9[0x5a] = fVar5;
  pfVar9[0x5f] = fVar6;
  pfVar9[0x5c] = fVar1;
  pfVar9[0x5d] = fVar2;
  pfVar9[0x5e] = fVar5;
  puVar8 = (undefined4 *)(**(code **)(*DAT_01ed96e0 + 0x10))(6,4);
  puVar8[5] = pfVar9;
  *puVar8 = 0x210006;
  puVar8[1] = 2;
  puVar8[2] = 0xc;
  puVar8[3] = 0;
  puVar8[4] = 0x10;
  return;
}

