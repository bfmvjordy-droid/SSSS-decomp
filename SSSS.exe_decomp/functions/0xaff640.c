// rea decompile_all
// name: FUN_00aff640
// address: 0xaff640
// body: available
// range: 0xaff640-0xaff766 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00aff640(float *param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int in_ECX;
  int iVar6;
  int iVar7;
  float *pfVar8;
  
  if (0 < param_3) {
    FUN_00b020a0(param_3 * 0xb0 + in_ECX + -0xa0);
    FUN_00afeea0(param_1 + -4);
  }
  *(int *)(in_ECX + 8) = param_3;
  if ((param_3 < 4) && (iVar7 = 0, 0 < param_2)) {
    pfVar8 = param_1;
    do {
      iVar6 = *(int *)(in_ECX + 8) * 0xb0;
      fVar1 = *pfVar8 - *(float *)(iVar6 + 0x10 + in_ECX);
      fVar3 = pfVar8[1] - *(float *)(iVar6 + 0x14 + in_ECX);
      fVar2 = pfVar8[2] - *(float *)(iVar6 + 0x18 + in_ECX);
      if (*(float *)(iVar6 + in_ECX + 0x30) <= fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2) {
        fVar1 = pfVar8[1];
        fVar2 = *pfVar8;
        fVar3 = pfVar8[3];
        fVar4 = pfVar8[2];
        if (0 < iVar7) {
          pfVar5 = pfVar8;
          iVar6 = iVar7;
          do {
            *pfVar5 = pfVar5[-4];
            pfVar5[1] = pfVar5[-3];
            pfVar5[2] = pfVar5[-2];
            pfVar5[3] = pfVar5[-1];
            iVar6 = iVar6 + -1;
            pfVar5 = pfVar5 + -4;
          } while (0 < iVar6);
        }
        *param_1 = fVar2;
        param_1[1] = fVar1;
        param_1[2] = fVar4;
        param_1[3] = fVar3;
        FUN_00aff640(param_1 + 4,iVar7,param_3 + 1);
      }
      iVar7 = iVar7 + 1;
      pfVar8 = pfVar8 + 4;
    } while (iVar7 < param_2);
  }
  return;
}

