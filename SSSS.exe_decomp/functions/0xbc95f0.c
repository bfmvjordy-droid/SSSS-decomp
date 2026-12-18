// rea decompile_all
// name: FUN_00bc95f0
// address: 0xbc95f0
// body: available
// range: 0xbc95f0-0xbc972b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bc95f0(ushort *param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  ushort uVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  int in_ECX;
  float *pfVar12;
  int local_30;
  
  local_30 = param_2 + -1;
  if (-1 < local_30) {
    pfVar12 = (float *)(param_3 + 0xc);
    do {
      fVar10 = 0.0;
      uVar8 = *param_1;
      fVar1 = ((float)(uVar8 & 0xf) + _DAT_01b056e0) * _DAT_01ed059c;
      fVar9 = DAT_01b055f0 - fVar1 * fVar1;
      if (NAN(fVar9) || fVar9 < 0.0 == (fVar9 == 0.0)) {
        fVar10 = SQRT(fVar9);
      }
      fVar9 = fVar1;
      if ((uVar8 >> 4 & 1) == 0) {
        fVar9 = fVar10;
        fVar10 = fVar1;
      }
      if ((uVar8 >> 6 & 1) == 0) {
        fVar9 = -fVar9;
      }
      if ((uVar8 >> 5 & 1) == 0) {
        fVar10 = -fVar10;
      }
      fVar1 = *(float *)(in_ECX + 0x44);
      pfVar11 = (float *)((3 - (uVar8 >> 7 & 1)) * 0x10 + in_ECX);
      fVar2 = *(float *)(in_ECX + 0x48);
      param_1 = param_1 + 1;
      fVar3 = *(float *)(in_ECX + 0x4c);
      fVar4 = *(float *)(in_ECX + 0x54);
      fVar5 = *(float *)(in_ECX + 0x58);
      fVar6 = *(float *)(in_ECX + 0x5c);
      fVar7 = *(float *)(in_ECX + 0x14);
      pfVar12[-3] = *pfVar11 +
                    fVar7 * (*(float *)(in_ECX + 0x50) * fVar9 + *(float *)(in_ECX + 0x40) * fVar10)
      ;
      pfVar12[-2] = (fVar4 * fVar9 + fVar1 * fVar10) * fVar7 + pfVar11[1];
      pfVar12[-1] = (fVar2 * fVar10 + fVar5 * fVar9) * fVar7 + pfVar11[2];
      local_30 = local_30 + -1;
      *pfVar12 = fVar7 * (fVar6 * fVar9 + fVar3 * fVar10) + pfVar11[3];
      *pfVar12 = (float)(uVar8 | 0x3f000000);
      pfVar12 = pfVar12 + 4;
    } while (-1 < local_30);
  }
  return;
}

