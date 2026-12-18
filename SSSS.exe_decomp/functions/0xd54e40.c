// rea decompile_all
// name: FUN_00d54e40
// address: 0xd54e40
// body: available
// range: 0xd54e40-0xd5512f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d54e40(float *param_1,int param_2,undefined4 *param_3)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  pfVar2 = (float *)*param_3;
  iVar3 = *(int *)(param_2 + 0x30);
  fVar1 = *(float *)(param_2 + 0x24);
  iVar4 = *(int *)(param_2 + 0x34);
  fVar5 = *param_1 - *(float *)(iVar3 + 0x70);
  *pfVar2 = param_1[4];
  fVar8 = param_1[1] - *(float *)(iVar3 + 0x74);
  pfVar2[1] = param_1[5];
  fVar7 = param_1[2] - *(float *)(iVar3 + 0x78);
  pfVar2[2] = param_1[6];
  fVar9 = *param_1 - *(float *)(iVar4 + 0x70);
  pfVar2[3] = param_1[7];
  fVar11 = param_1[1] - *(float *)(iVar4 + 0x74);
  fVar12 = param_1[2] - *(float *)(iVar4 + 0x78);
  fVar13 = param_1[6] * fVar8 - param_1[5] * fVar7;
  fVar7 = fVar7 * param_1[4] - param_1[6] * fVar5;
  fVar5 = param_1[5] * fVar5 - param_1[4] * fVar8;
  fVar10 = param_1[5] * fVar12 - param_1[6] * fVar11;
  fVar12 = param_1[6] * fVar9 - fVar12 * param_1[4];
  fVar8 = fVar11 * param_1[4] - param_1[5] * fVar9;
  pfVar2[4] = *(float *)(iVar3 + 0x60) * fVar5 +
              *(float *)(iVar3 + 0x50) * fVar7 + *(float *)(iVar3 + 0x40) * fVar13;
  pfVar2[5] = *(float *)(iVar3 + 100) * fVar5 +
              *(float *)(iVar3 + 0x44) * fVar13 + *(float *)(iVar3 + 0x54) * fVar7;
  pfVar2[6] = *(float *)(iVar3 + 0x68) * fVar5 +
              *(float *)(iVar3 + 0x48) * fVar13 + *(float *)(iVar3 + 0x58) * fVar7;
  pfVar2[7] = *(float *)(iVar3 + 0x5c) * fVar7 + *(float *)(iVar3 + 0x4c) * fVar13 +
              *(float *)(iVar3 + 0x6c) * fVar5;
  pfVar2[8] = *(float *)(iVar4 + 0x60) * fVar8 +
              *(float *)(iVar4 + 0x40) * fVar10 + fVar12 * *(float *)(iVar4 + 0x50);
  pfVar2[9] = *(float *)(iVar4 + 100) * fVar8 +
              *(float *)(iVar4 + 0x44) * fVar10 + *(float *)(iVar4 + 0x54) * fVar12;
  pfVar2[10] = *(float *)(iVar4 + 0x68) * fVar8 +
               *(float *)(iVar4 + 0x48) * fVar10 + *(float *)(iVar4 + 0x58) * fVar12;
  pfVar2[0xb] = fVar8 * *(float *)(iVar4 + 0x6c) +
                fVar10 * *(float *)(iVar4 + 0x4c) + *(float *)(iVar4 + 0x5c) * fVar12;
  fVar5 = *(float *)(iVar3 + 0x3c) + *(float *)(iVar4 + 0x3c);
  fVar7 = _DAT_01b0580c;
  if (_DAT_01b0580c < fVar5) {
    fVar7 = fVar5;
  }
  fVar7 = *(float *)(iVar4 + 0x34) * pfVar2[9] * pfVar2[9] +
          *(float *)(iVar3 + 0x34) * pfVar2[5] * pfVar2[5] +
          *(float *)(iVar4 + 0x30) * pfVar2[8] * pfVar2[8] +
          *(float *)(iVar3 + 0x30) * pfVar2[4] * pfVar2[4] +
          *(float *)(iVar3 + 0x38) * pfVar2[6] * pfVar2[6] +
          pfVar2[10] * pfVar2[10] * *(float *)(iVar4 + 0x38) + fVar7;
  pfVar2[0xb] = fVar7;
  fVar13 = (float)((int)((int)fVar7 + 0x7f800000U ^ (uint)fVar7) >> 0x1f & 0x7f000000U - (int)fVar7)
  ;
  fVar5 = param_1[9];
  fVar13 = (2.0 - fVar13 * fVar7) * fVar13;
  fVar13 = (2.0 - fVar13 * fVar7) * fVar13;
  pfVar2[7] = fVar13 * (2.0 - fVar13 * fVar7) * fVar1;
  pfVar6 = (float *)*param_3;
  pfVar2[3] = *(float *)((int)fVar5 + 4) * *(float *)(param_2 + 0x20);
  *param_3 = pfVar6 + 0x10;
  pfVar6[0xc] = param_1[8] * *(float *)(param_2 + 4);
  *pfVar6 = *pfVar6 + 1.1920929e-07;
  *(undefined1 *)pfVar6 = 9;
  return;
}

