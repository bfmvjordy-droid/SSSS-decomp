// rea decompile_all
// name: FUN_00afd220
// address: 0xafd220
// body: available
// range: 0xafd220-0xafd47e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00afd220(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  float *in_ECX;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  int local_8;
  float local_4;
  
  iVar5 = param_1[1];
  local_4 = DAT_01b057d0;
  iVar9 = 0;
  local_8 = -1;
  if (3 < iVar5) {
    fVar1 = *in_ECX;
    fVar2 = in_ECX[1];
    fVar3 = in_ECX[2];
    fVar4 = in_ECX[8];
    pfVar7 = (float *)(*param_1 + 8);
    pfVar8 = (float *)(*param_1 + 0x18);
    do {
      if ((fVar4 <= (pfVar7[-2] - fVar1) * (pfVar7[-2] - fVar1) +
                    (pfVar7[-1] - fVar2) * (pfVar7[-1] - fVar2) +
                    (*pfVar7 - fVar3) * (*pfVar7 - fVar3)) &&
         (fVar6 = param_2[2] * *pfVar7 + param_2[1] * pfVar7[-1] + *param_2 * pfVar7[-2],
         fVar6 < local_4)) {
        local_8 = iVar9;
        local_4 = fVar6;
      }
      if ((fVar4 <= (pfVar7[2] - fVar1) * (pfVar7[2] - fVar1) +
                    (pfVar8[-1] - fVar2) * (pfVar8[-1] - fVar2) +
                    (*pfVar8 - fVar3) * (*pfVar8 - fVar3)) &&
         (fVar6 = param_2[2] * *pfVar8 + param_2[1] * pfVar8[-1] + *param_2 * pfVar7[2],
         fVar6 < local_4)) {
        local_8 = iVar9 + 1;
        local_4 = fVar6;
      }
      if ((fVar4 <= (pfVar7[6] - fVar1) * (pfVar7[6] - fVar1) +
                    (pfVar8[3] - fVar2) * (pfVar8[3] - fVar2) +
                    (pfVar8[4] - fVar3) * (pfVar8[4] - fVar3)) &&
         (fVar6 = param_2[2] * pfVar8[4] + param_2[1] * pfVar8[3] + *param_2 * pfVar7[6],
         fVar6 < local_4)) {
        local_8 = iVar9 + 2;
        local_4 = fVar6;
      }
      if ((fVar4 <= (pfVar7[10] - fVar1) * (pfVar7[10] - fVar1) +
                    (pfVar8[7] - fVar2) * (pfVar8[7] - fVar2) +
                    (pfVar8[8] - fVar3) * (pfVar8[8] - fVar3)) &&
         (fVar6 = param_2[2] * pfVar8[8] + param_2[1] * pfVar8[7] + *param_2 * pfVar7[10],
         fVar6 < local_4)) {
        local_8 = iVar9 + 3;
        local_4 = fVar6;
      }
      iVar9 = iVar9 + 4;
      pfVar7 = pfVar7 + 0x10;
      pfVar8 = pfVar8 + 0x10;
    } while (iVar9 < iVar5 + -3);
  }
  if (iVar9 < iVar5) {
    pfVar7 = (float *)(iVar9 * 0x10 + *param_1);
    do {
      if ((in_ECX[8] <=
           (*pfVar7 - *in_ECX) * (*pfVar7 - *in_ECX) +
           (pfVar7[1] - in_ECX[1]) * (pfVar7[1] - in_ECX[1]) +
           (pfVar7[2] - in_ECX[2]) * (pfVar7[2] - in_ECX[2])) &&
         (fVar1 = param_2[2] * pfVar7[2] + param_2[1] * pfVar7[1] + *param_2 * *pfVar7,
         fVar1 < local_4)) {
        local_8 = iVar9;
        local_4 = fVar1;
      }
      iVar9 = iVar9 + 1;
      pfVar7 = pfVar7 + 4;
    } while (iVar9 < iVar5);
  }
  return local_8;
}

