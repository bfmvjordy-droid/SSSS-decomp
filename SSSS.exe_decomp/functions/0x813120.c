// rea decompile_all
// name: FUN_00813120
// address: 0x813120
// body: available
// range: 0x813120-0x81387d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00813120(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  
  fVar1 = (float)param_1;
  if (param_1 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  fVar2 = (float)param_2;
  if (param_2 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  *param_4 = 0x3f800000;
  fVar7 = (float10)(param_5 / fVar1);
  fVar1 = (float)((float10)-1.5 * fVar7);
  fVar8 = (float10)1.5;
  param_3[4] = fVar1;
  fVar9 = (float10)(param_5 / fVar2);
  fVar2 = (float)(fVar9 * (float10)(float)((float10)0.0 * fVar8));
  param_3[5] = fVar2;
  param_3[6] = 0;
  param_3[7] = 0;
  param_4[1] = 0x40000000;
  fVar3 = (float)(fVar7 * fVar8);
  param_3[8] = fVar3;
  param_3[9] = fVar2;
  param_3[10] = 0;
  param_3[0xb] = 0;
  param_4[2] = 0x40000000;
  fVar2 = (float)(fVar7 * (float10)(float)((float10)0.0 * fVar8));
  fVar4 = (float)(fVar9 * (float10)-1.5);
  param_3[0xc] = fVar2;
  param_3[0xd] = fVar4;
  param_3[0xe] = 0;
  param_3[0xf] = 0;
  param_4[3] = 0x40000000;
  param_3[0x10] = fVar2;
  fVar2 = (float)(fVar9 * fVar8);
  param_3[0x11] = fVar2;
  param_3[0x12] = 0;
  param_3[0x13] = 0;
  param_4[4] = 0x40000000;
  param_3[0x14] = fVar1;
  param_3[0x15] = fVar4;
  param_3[0x16] = 0;
  param_3[0x17] = 0;
  param_4[5] = 0x40800000;
  param_3[0x18] = fVar3;
  param_3[0x19] = fVar4;
  param_3[0x1a] = 0;
  param_3[0x1b] = 0;
  param_4[6] = 0x40800000;
  param_3[0x1c] = fVar1;
  param_3[0x1d] = fVar2;
  param_3[0x1e] = 0;
  param_3[0x1f] = 0;
  param_4[7] = 0x40800000;
  param_3[0x20] = fVar3;
  param_3[0x21] = fVar2;
  param_3[0x22] = 0;
  param_3[0x23] = 0;
  param_4[8] = 0x40800000;
  fVar8 = (float10)3.4285714626312256;
  param_3[0x24] = (float)(fVar7 * (float10)-3.4285714626312256);
  fVar1 = (float)((float10)(float)((float10)0.0 * fVar8) * fVar9);
  param_3[0x25] = fVar1;
  param_3[0x26] = 0;
  param_3[0x27] = 0;
  param_4[9] = 0x3fe00000;
  param_3[0x28] = (float)(fVar7 * fVar8);
  param_3[0x29] = fVar1;
  param_3[0x2a] = 0;
  param_3[0x2b] = 0;
  param_4[10] = 0x3fe00000;
  fVar1 = (float)(fVar7 * (float10)(float)((float10)0.0 * fVar8));
  param_3[0x2c] = fVar1;
  param_3[0x2d] = (float)(fVar9 * (float10)-3.4285714626312256);
  param_3[0x2e] = 0;
  param_3[0x2f] = 0;
  param_4[0xb] = 0x3fe00000;
  param_3[0x30] = fVar1;
  param_3[0x31] = (float)(fVar8 * fVar9);
  param_3[0x32] = 0;
  param_3[0x33] = 0;
  param_4[0xc] = 0x3fe00000;
  fVar1 = (float)(fVar7 * (float10)-3.1666667461395264);
  param_3[0x34] = fVar1;
  fVar2 = (float)(fVar9 * (float10)-3.1666667461395264);
  param_3[0x35] = fVar2;
  param_3[0x36] = 0;
  param_3[0x37] = 0;
  param_4[0xd] = 0x3f6bedfb;
  fVar3 = (float)(fVar7 * (float10)3.1666667461395264);
  param_3[0x38] = fVar3;
  param_3[0x39] = fVar2;
  param_3[0x3a] = 0;
  param_3[0x3b] = 0;
  param_4[0xe] = 0x3f6bedfb;
  fVar2 = (float)(fVar9 * (float10)3.1666667461395264);
  param_3[0x3c] = fVar1;
  param_3[0x3d] = fVar2;
  param_3[0x3e] = 0;
  param_3[0x3f] = 0;
  param_4[0xf] = 0x3f6bedfb;
  param_3[0x40] = fVar3;
  param_3[0x41] = fVar2;
  param_3[0x42] = 0;
  param_3[0x43] = 0;
  param_4[0x10] = 0x3f6bedfb;
  fVar1 = (float)(fVar7 * (float10)-1.4011976718902588);
  param_3[0x44] = fVar1;
  param_3[0x45] = (float)(fVar9 * (float10)-3.3788046836853027);
  param_3[0x46] = 0;
  param_3[0x47] = 0;
  param_4[0x11] = 0x402c0e31;
  param_3[0x48] = (float)(fVar7 * (float10)1.4011976718902588);
  param_3[0x49] = (float)(fVar9 * (float10)-3.3788046836853027);
  param_3[0x4a] = 0;
  param_3[0x4b] = 0;
  param_4[0x12] = 0x402c0e31;
  fVar2 = (float)(fVar7 * (float10)3.3788046836853027);
  param_3[0x4c] = fVar2;
  fVar3 = (float)(fVar9 * (float10)-1.4011976718902588);
  param_3[0x4d] = fVar3;
  param_3[0x4e] = 0;
  param_3[0x4f] = 0;
  param_4[0x13] = 0x402c0e31;
  param_3[0x50] = fVar2;
  param_3[0x51] = (float)(fVar9 * (float10)1.4011976718902588);
  param_3[0x52] = 0;
  param_3[0x53] = 0;
  param_4[0x14] = 0x402c0e31;
  param_3[0x54] = (float)(fVar7 * (float10)1.4011976718902588);
  fVar2 = (float)(fVar9 * (float10)3.3788046836853027);
  param_3[0x55] = fVar2;
  param_3[0x56] = 0;
  param_3[0x57] = 0;
  param_4[0x15] = 0x402c0e31;
  param_3[0x58] = fVar1;
  param_3[0x59] = fVar2;
  param_3[0x5a] = 0;
  param_3[0x5b] = 0;
  param_4[0x16] = 0x402c0e31;
  param_3[0x5c] = (float)(fVar7 * (float10)-3.3788046836853027);
  param_3[0x5d] = (float)(fVar9 * (float10)1.4011976718902588);
  param_3[0x5e] = 0;
  param_3[0x5f] = 0;
  param_4[0x17] = 0x402c0e31;
  param_3[0x60] = (float)(fVar7 * (float10)-3.3788046836853027);
  param_3[0x61] = fVar3;
  param_3[0x62] = 0;
  param_3[99] = 0;
  param_4[0x18] = 0x402c0e31;
  param_5 = 0.0;
  iVar6 = 5;
  pfVar5 = (float *)(param_4 + 2);
  do {
    iVar6 = iVar6 + -1;
    param_5 = pfVar5[-2] + param_5 + pfVar5[-1] + *pfVar5 + pfVar5[1] + pfVar5[2];
    pfVar5 = pfVar5 + 5;
  } while (iVar6 != 0);
  iVar6 = 5;
  param_5 = 1.0 / param_5;
  pfVar5 = (float *)(param_4 + 2);
  do {
    iVar6 = iVar6 + -1;
    pfVar5[-2] = param_5 * pfVar5[-2];
    pfVar5[-1] = param_5 * pfVar5[-1];
    *pfVar5 = param_5 * *pfVar5;
    pfVar5[1] = pfVar5[1] * param_5;
    pfVar5[2] = pfVar5[2] * param_5;
    pfVar5 = pfVar5 + 5;
  } while (iVar6 != 0);
  return;
}

