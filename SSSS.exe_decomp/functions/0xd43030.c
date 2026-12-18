// rea decompile_all
// name: FUN_00d43030
// address: 0xd43030
// body: available
// range: 0xd43030-0xd43229 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00d43030(float *param_1,int param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  pfVar4 = (float *)*param_3;
  fVar1 = param_1[7];
  fVar7 = -*param_1;
  iVar5 = *(int *)(param_2 + 0x30);
  iVar6 = *(int *)(param_2 + 0x34);
  fVar8 = -param_1[1];
  fVar9 = -param_1[2];
  fVar2 = param_1[1];
  fVar10 = param_1[2];
  fVar3 = *param_1;
  *pfVar4 = *(float *)(iVar5 + 0x40) * fVar3;
  pfVar4[1] = *(float *)(iVar5 + 0x44) * fVar3;
  pfVar4[2] = *(float *)(iVar5 + 0x48) * fVar3;
  pfVar4[3] = fVar3 * *(float *)(iVar5 + 0x4c);
  *pfVar4 = fVar2 * *(float *)(iVar5 + 0x50) + *pfVar4;
  pfVar4[1] = *(float *)(iVar5 + 0x54) * fVar2 + pfVar4[1];
  pfVar4[2] = *(float *)(iVar5 + 0x58) * fVar2 + pfVar4[2];
  pfVar4[3] = *(float *)(iVar5 + 0x5c) * fVar2 + pfVar4[3];
  *pfVar4 = *(float *)(iVar5 + 0x60) * fVar10 + *pfVar4;
  pfVar4[1] = *(float *)(iVar5 + 100) * fVar10 + pfVar4[1];
  pfVar4[2] = *(float *)(iVar5 + 0x68) * fVar10 + pfVar4[2];
  pfVar4[3] = fVar10 * *(float *)(iVar5 + 0x6c) + pfVar4[3];
  pfVar4[4] = *(float *)(iVar6 + 0x40) * fVar7;
  pfVar4[5] = *(float *)(iVar6 + 0x44) * fVar7;
  pfVar4[6] = *(float *)(iVar6 + 0x48) * fVar7;
  pfVar4[7] = *(float *)(iVar6 + 0x4c) * fVar7;
  pfVar4[4] = *(float *)(iVar6 + 0x50) * fVar8 + pfVar4[4];
  pfVar4[5] = *(float *)(iVar6 + 0x54) * fVar8 + pfVar4[5];
  pfVar4[6] = *(float *)(iVar6 + 0x58) * fVar8 + pfVar4[6];
  pfVar4[7] = fVar8 * *(float *)(iVar6 + 0x5c) + pfVar4[7];
  pfVar4[4] = *(float *)(iVar6 + 0x60) * fVar9 + pfVar4[4];
  pfVar4[5] = *(float *)(iVar6 + 100) * fVar9 + pfVar4[5];
  pfVar4[6] = *(float *)(iVar6 + 0x68) * fVar9 + pfVar4[6];
  pfVar4[7] = fVar9 * *(float *)(iVar6 + 0x6c) + pfVar4[7];
  fVar2 = pfVar4[6] * pfVar4[6] * *(float *)(iVar6 + 0x38) +
          *(float *)(iVar5 + 0x38) * pfVar4[2] * pfVar4[2] +
          *(float *)(iVar6 + 0x34) * pfVar4[5] * pfVar4[5] +
          *(float *)(iVar5 + 0x34) * pfVar4[1] * pfVar4[1] +
          *(float *)(iVar6 + 0x30) * pfVar4[4] * pfVar4[4] +
          *(float *)(iVar5 + 0x30) * *pfVar4 * *pfVar4 + DAT_01b057f0;
  fVar10 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f & 0x7f000000U - (int)fVar2)
  ;
  fVar10 = (2.0 - fVar10 * fVar2) * fVar10;
  fVar10 = (2.0 - fVar10 * fVar2) * fVar10;
  pfVar4[3] = fVar10 * (2.0 - fVar10 * fVar2) * fVar1;
  fVar7 = -*(float *)(param_2 + 8);
  fVar2 = param_1[4];
  fVar10 = param_1[5];
  pfVar4[7] = param_1[6] * fVar7;
  *param_3 = pfVar4 + 0xc;
  fVar3 = param_1[8];
  pfVar4[8] = fVar2 * fVar7 * fVar1;
  pfVar4[9] = fVar10 * fVar7 * fVar1;
  pfVar4[10] = fVar1;
  pfVar4[0xb] = fVar3;
  *pfVar4 = *pfVar4 + 1.1920929e-07;
  *(undefined1 *)pfVar4 = 0xd;
  return;
}

