// rea decompile_all
// name: FUN_00e1e1d0
// address: 0xe1e1d0
// body: available
// range: 0xe1e1d0-0xe1e345 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e1e1d0(float param_1,int param_2,int param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  float fVar5;
  bool bVar6;
  float fVar7;
  float *pfVar8;
  int in_ECX;
  int iVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  
  fVar7 = param_1;
  fVar1 = *(float *)(param_3 + 4);
  cVar4 = *(char *)(param_3 + 0xc);
  iVar10 = 0;
  bVar6 = false;
  if ('\0' < *(char *)(*(int *)(param_2 + 0x1c) + 0x20)) {
    iVar11 = 0;
    fVar3 = 1.0 / param_1;
    iVar9 = 0;
    param_1 = 0.0;
    do {
      *(bool *)(iVar10 + param_4[0x23]) =
           *(char *)(*(int *)(in_ECX + 8) + 8 + iVar11) != '\0' && cVar4 != '\0';
      if (*(float *)(*(int *)(in_ECX + 8) + 4 + iVar11) < fVar1) {
        bVar6 = true;
      }
      pfVar8 = (float *)(*(int *)(*(int *)(param_2 + 0x1c) + 0x8c) + (int)param_1);
      fVar2 = *pfVar8;
      fVar2 = -(pfVar8[1] * fVar3 * *(float *)(iVar9 + 0xc0 + *(int *)(param_2 + 0x4c)) * fVar2) *
              fVar2;
      fVar5 = *(float *)(*(int *)(in_ECX + 8) + iVar11) * fVar1;
      if ((fVar5 < ABS(fVar2)) && (bVar12 = fVar2 <= 0.0, fVar2 = fVar5, bVar12)) {
        fVar2 = -fVar5;
      }
      param_1 = (float)((int)param_1 + 0x28);
      *(float *)(*param_4 + iVar10 * 4) = fVar2;
      iVar10 = iVar10 + 1;
      iVar9 = iVar9 + 0xe0;
      iVar11 = iVar11 + 0xc;
    } while (iVar10 < *(char *)(*(int *)(param_2 + 0x1c) + 0x20));
    if (bVar6) {
      fVar3 = *(float *)(in_ECX + 0x14);
      fVar2 = (float)param_4[0x2e];
      if (!((NAN(fVar3) || NAN(fVar2)) || fVar3 < fVar2 == (fVar3 == fVar2))) {
        iVar10 = 0;
        if ('\0' < *(char *)(*(int *)(param_2 + 0x1c) + 0x20)) {
          iVar9 = 0;
          do {
            if (*(float *)(iVar9 + 4 + *(int *)(in_ECX + 8)) < fVar1) {
              *(undefined1 *)(iVar10 + param_4[0x23]) = 1;
            }
            iVar10 = iVar10 + 1;
            iVar9 = iVar9 + 0xc;
          } while (iVar10 < *(char *)(*(int *)(param_2 + 0x1c) + 0x20));
        }
        return;
      }
      param_4[0x2e] = (int)(fVar7 + (float)param_4[0x2e]);
      return;
    }
  }
  param_4[0x2e] = 0;
  return;
}

