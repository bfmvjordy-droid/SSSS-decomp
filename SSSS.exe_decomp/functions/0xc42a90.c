// rea decompile_all
// name: FUN_00c42a90
// address: 0xc42a90
// body: available
// range: 0xc42a90-0xc42c63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c42a90(float *param_1,int param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  pfVar7 = (float *)*param_3;
  fVar3 = -param_1[4];
  iVar8 = *(int *)(param_2 + 0x30);
  fVar4 = -param_1[5];
  iVar9 = *(int *)(param_2 + 0x34);
  fVar5 = -param_1[6];
  fVar1 = param_1[4];
  fVar11 = fVar1 * *(float *)(iVar8 + 0x40);
  *pfVar7 = fVar11;
  fVar6 = *(float *)(iVar8 + 0x44) * fVar1;
  pfVar7[1] = fVar6;
  fVar10 = *(float *)(iVar8 + 0x48) * fVar1;
  pfVar7[2] = fVar10;
  fVar1 = *(float *)(iVar8 + 0x4c) * fVar1;
  pfVar7[3] = fVar1;
  fVar12 = param_1[5];
  fVar2 = param_1[6];
  *pfVar7 = *(float *)(iVar8 + 0x60) * fVar2 + *(float *)(iVar8 + 0x50) * fVar12 + fVar11;
  pfVar7[1] = *(float *)(iVar8 + 100) * fVar2 + *(float *)(iVar8 + 0x54) * fVar12 + fVar6;
  pfVar7[2] = *(float *)(iVar8 + 0x68) * fVar2 + *(float *)(iVar8 + 0x58) * fVar12 + fVar10;
  pfVar7[3] = *(float *)(iVar8 + 0x5c) * fVar12 + fVar1 + *(float *)(iVar8 + 0x6c) * fVar2;
  pfVar7[4] = *(float *)(iVar9 + 0x60) * fVar5 +
              *(float *)(iVar9 + 0x50) * fVar4 + *(float *)(iVar9 + 0x40) * fVar3;
  pfVar7[5] = *(float *)(iVar9 + 100) * fVar5 +
              *(float *)(iVar9 + 0x44) * fVar3 + *(float *)(iVar9 + 0x54) * fVar4;
  pfVar7[6] = *(float *)(iVar9 + 0x68) * fVar5 +
              *(float *)(iVar9 + 0x48) * fVar3 + *(float *)(iVar9 + 0x58) * fVar4;
  pfVar7[7] = fVar5 * *(float *)(iVar9 + 0x6c) +
              *(float *)(iVar9 + 0x5c) * fVar4 + *(float *)(iVar9 + 0x4c) * fVar3;
  fVar1 = *(float *)(iVar9 + 0x38) * pfVar7[6] * pfVar7[6] +
          *(float *)(iVar8 + 0x38) * pfVar7[2] * pfVar7[2] +
          *(float *)(iVar9 + 0x34) * pfVar7[5] * pfVar7[5] +
          *(float *)(iVar8 + 0x34) * pfVar7[1] * pfVar7[1] +
          *pfVar7 * *pfVar7 * *(float *)(iVar8 + 0x30) +
          *(float *)(iVar9 + 0x30) * pfVar7[4] * pfVar7[4] + DAT_01b057f0;
  fVar12 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1)
  ;
  fVar12 = (2.0 - fVar12 * fVar1) * fVar12;
  fVar12 = (2.0 - fVar12 * fVar1) * fVar12;
  pfVar7[3] = fVar12 * (2.0 - fVar12 * fVar1) * *(float *)(param_2 + 0x24);
  fVar1 = param_1[9];
  fVar12 = param_1[1];
  fVar2 = *param_1;
  fVar3 = param_1[8];
  fVar4 = param_1[10];
  fVar5 = param_1[2];
  fVar6 = *(float *)(param_2 + 0x20);
  *param_3 = pfVar7 + 8;
  pfVar7[7] = -(fVar4 * fVar5 + fVar2 * fVar3 + fVar1 * fVar12) * fVar6;
  *pfVar7 = *pfVar7 + 1.1920929e-07;
  *(undefined1 *)pfVar7 = 0xc;
  return;
}

