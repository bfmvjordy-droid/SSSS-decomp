// rea decompile_all
// name: FUN_00e1e0e0
// address: 0xe1e0e0
// body: available
// range: 0xe1e0e0-0xe1e184 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e1e0e0(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  
  fVar7 = (float10)FUN_00c8bab0();
  iVar1 = *(int *)(param_2 + 0x1c);
  iVar4 = 0;
  if ('\0' < *(char *)(iVar1 + 0x20)) {
    iVar5 = 0;
    iVar6 = 0;
    pfVar3 = (float *)(param_3 + 0x48);
    do {
      if (pfVar3[-9] == 0.0) {
        *(float *)(param_4 + iVar4 * 4) = (float)(float10)0;
      }
      else {
        iVar2 = *(int *)(in_ECX + 0x14);
        fVar8 = ((float10)*(float *)(*(int *)(in_ECX + 8) + 0x20 + iVar6) - (float10)*pfVar3) *
                (float10)*(float *)(iVar2 + iVar5) * (float10)pfVar3[2];
        fVar9 = (float10)pfVar3[1];
        if ((float10)0 <= fVar9) {
          *(float *)(param_4 + iVar4 * 4) =
               (float)((fVar8 - (float10)*(float *)(iVar2 + 8 + iVar5) * fVar9) * fVar7);
        }
        else {
          *(float *)(param_4 + iVar4 * 4) =
               (float)((fVar8 - (float10)*(float *)(iVar2 + 4 + iVar5) * fVar9) * fVar7);
        }
      }
      iVar4 = iVar4 + 1;
      iVar6 = iVar6 + 0x30;
      pfVar3 = pfVar3 + 0x18;
      iVar5 = iVar5 + 0xc;
    } while (iVar4 < *(char *)(iVar1 + 0x20));
  }
  return;
}

