// rea decompile_all
// name: FUN_00c43b10
// address: 0xc43b10
// body: available
// range: 0xc43b10-0xc43e1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c43b10(float *param_1,int param_2,undefined4 *param_3)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  pfVar1 = (float *)*param_3;
  iVar2 = *(int *)(param_2 + 0x30);
  fVar11 = *param_1 - *(float *)(iVar2 + 0x70);
  iVar3 = *(int *)(param_2 + 0x34);
  fVar6 = param_1[1] - *(float *)(iVar2 + 0x74);
  *pfVar1 = param_1[8];
  fVar4 = param_1[2] - *(float *)(iVar2 + 0x78);
  pfVar1[1] = param_1[9];
  fVar7 = param_1[4] - *(float *)(iVar3 + 0x70);
  pfVar1[2] = param_1[10];
  fVar10 = param_1[5] - *(float *)(iVar3 + 0x74);
  pfVar1[3] = param_1[0xb];
  fVar8 = param_1[6] - *(float *)(iVar3 + 0x78);
  fVar5 = param_1[10] * fVar6 - param_1[9] * fVar4;
  fVar4 = param_1[8] * fVar4 - param_1[10] * fVar11;
  fVar11 = param_1[9] * fVar11 - param_1[8] * fVar6;
  fVar9 = fVar8 * param_1[9] - param_1[10] * fVar10;
  fVar8 = param_1[10] * fVar7 - param_1[8] * fVar8;
  fVar6 = param_1[8] * fVar10 - param_1[9] * fVar7;
  pfVar1[4] = *(float *)(iVar2 + 0x60) * fVar11 +
              *(float *)(iVar2 + 0x50) * fVar4 + *(float *)(iVar2 + 0x40) * fVar5;
  pfVar1[5] = *(float *)(iVar2 + 100) * fVar11 +
              *(float *)(iVar2 + 0x44) * fVar5 + *(float *)(iVar2 + 0x54) * fVar4;
  pfVar1[6] = *(float *)(iVar2 + 0x68) * fVar11 +
              *(float *)(iVar2 + 0x48) * fVar5 + *(float *)(iVar2 + 0x58) * fVar4;
  pfVar1[7] = *(float *)(iVar2 + 0x5c) * fVar4 + *(float *)(iVar2 + 0x4c) * fVar5 +
              *(float *)(iVar2 + 0x6c) * fVar11;
  pfVar1[8] = *(float *)(iVar3 + 0x60) * fVar6 +
              *(float *)(iVar3 + 0x40) * fVar9 + fVar8 * *(float *)(iVar3 + 0x50);
  pfVar1[9] = *(float *)(iVar3 + 100) * fVar6 +
              *(float *)(iVar3 + 0x44) * fVar9 + *(float *)(iVar3 + 0x54) * fVar8;
  pfVar1[10] = *(float *)(iVar3 + 0x68) * fVar6 +
               *(float *)(iVar3 + 0x48) * fVar9 + *(float *)(iVar3 + 0x58) * fVar8;
  pfVar1[0xb] = fVar6 * *(float *)(iVar3 + 0x6c) +
                fVar8 * *(float *)(iVar3 + 0x5c) + *(float *)(iVar3 + 0x4c) * fVar9;
  fVar11 = *(float *)(iVar2 + 0x3c) + *(float *)(iVar3 + 0x3c);
  fVar4 = _DAT_01b0580c;
  if (_DAT_01b0580c < fVar11) {
    fVar4 = fVar11;
  }
  fVar4 = *(float *)(iVar3 + 0x34) * pfVar1[9] * pfVar1[9] +
          *(float *)(iVar2 + 0x34) * pfVar1[5] * pfVar1[5] +
          pfVar1[8] * pfVar1[8] * *(float *)(iVar3 + 0x30) +
          *(float *)(iVar2 + 0x30) * pfVar1[4] * pfVar1[4] +
          *(float *)(iVar2 + 0x38) * pfVar1[6] * pfVar1[6] +
          *(float *)(iVar3 + 0x38) * pfVar1[10] * pfVar1[10] + fVar4;
  pfVar1[0xb] = fVar4;
  fVar11 = (float)((int)((int)fVar4 + 0x7f800000U ^ (uint)fVar4) >> 0x1f & 0x7f000000U - (int)fVar4)
  ;
  fVar11 = (2.0 - fVar11 * fVar4) * fVar11;
  fVar11 = (2.0 - fVar11 * fVar4) * fVar11;
  pfVar1[7] = fVar11 * (2.0 - fVar11 * fVar4);
  pfVar1[3] = ((param_1[6] - param_1[2]) * param_1[10] +
              (param_1[5] - param_1[1]) * param_1[9] + param_1[8] * (param_1[4] - *param_1)) *
              *(float *)(param_2 + 0x20);
  pfVar1[0xc] = param_1[0xc];
  pfVar1[0xd] = param_1[0xd];
  fVar11 = *pfVar1;
  *param_3 = pfVar1 + 0x10;
  *pfVar1 = fVar11 + 1.1920929e-07;
  *(undefined1 *)pfVar1 = 7;
  return;
}

