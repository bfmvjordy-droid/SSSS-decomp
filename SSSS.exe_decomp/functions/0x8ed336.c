// rea decompile_all
// name: FUN_008ed336
// address: 0x8ed336
// body: available
// range: 0x8ed336-0x8ed4db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008ed336(int param_1)

{
  byte *pbVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  
  for (iVar6 = *(int *)(param_1 + 0x4c); iVar6 != 0; iVar6 = *(int *)(iVar6 + 0x4c)) {
    FUN_008ebaf2(param_1,iVar6);
    FUN_008ecfac(param_1,iVar6);
  }
  pfVar2 = *(float **)(param_1 + 0x148);
  if (pfVar2 != (float *)0x0) {
    pfVar3 = *(float **)(param_1 + 0x144);
    if (pfVar3 == (float *)0x0) {
      puVar5 = (undefined4 *)FUN_008e659f(0x20);
      *(undefined4 **)(param_1 + 0x144) = puVar5;
      if (puVar5 != (undefined4 *)0x0) {
        puVar7 = *(undefined4 **)(param_1 + 0x148);
        for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar5 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar5 = puVar5 + 1;
        }
      }
    }
    else {
      if (*pfVar2 != NAN) {
        if (*pfVar3 == NAN) {
          *pfVar3 = *pfVar2;
        }
        else {
          *pfVar3 = 1.0 - (1.0 - *pfVar3) * (1.0 - *pfVar2);
        }
        pbVar1 = (byte *)(*(int *)(param_1 + 0x144) + 0x18);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_1 + 0x148) + 0x18);
      }
      iVar6 = *(int *)(*(int *)(param_1 + 0x148) + 4);
      if (iVar6 != 0x7fffffff) {
        iVar4 = *(int *)(param_1 + 0x144);
        if (*(int *)(iVar4 + 4) == 0x7fffffff) {
          *(int *)(iVar4 + 4) = iVar6;
        }
        else {
          *(float *)(iVar4 + 4) = *(float *)(*(int *)(param_1 + 0x148) + 4) * *(float *)(iVar4 + 4);
        }
        pbVar1 = (byte *)(*(int *)(param_1 + 0x144) + 0x19);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_1 + 0x148) + 0x19);
      }
      iVar6 = *(int *)(*(int *)(param_1 + 0x148) + 8);
      if (iVar6 != 0x7fffffff) {
        *(int *)(*(int *)(param_1 + 0x144) + 8) = iVar6;
        pbVar1 = (byte *)(*(int *)(param_1 + 0x144) + 0x1a);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_1 + 0x148) + 0x1a);
      }
      iVar6 = *(int *)(*(int *)(param_1 + 0x148) + 0xc);
      if (iVar6 != 0x7fffffff) {
        iVar4 = *(int *)(param_1 + 0x144);
        if (*(int *)(iVar4 + 0xc) == 0x7fffffff) {
          *(int *)(iVar4 + 0xc) = iVar6;
        }
        else {
          *(float *)(iVar4 + 0xc) =
               *(float *)(*(int *)(param_1 + 0x148) + 0xc) + *(float *)(iVar4 + 0xc);
        }
        pbVar1 = (byte *)(*(int *)(param_1 + 0x144) + 0x1b);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_1 + 0x148) + 0x1b);
      }
      iVar6 = *(int *)(*(int *)(param_1 + 0x148) + 0x10);
      if (iVar6 != 0x7fffffff) {
        iVar4 = *(int *)(param_1 + 0x144);
        if (*(int *)(iVar4 + 0x10) == 0x7fffffff) {
          *(int *)(iVar4 + 0x10) = iVar6;
        }
        else {
          *(float *)(iVar4 + 0x10) =
               *(float *)(*(int *)(param_1 + 0x148) + 0x10) + *(float *)(iVar4 + 0x10);
        }
        pbVar1 = (byte *)(*(int *)(param_1 + 0x144) + 0x1c);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_1 + 0x148) + 0x1c);
      }
      iVar6 = *(int *)(*(int *)(param_1 + 0x148) + 0x14);
      if (iVar6 != 0x7fffffff) {
        iVar4 = *(int *)(param_1 + 0x144);
        if (*(int *)(iVar4 + 0x14) == 0x7fffffff) {
          *(int *)(iVar4 + 0x14) = iVar6;
        }
        else {
          *(float *)(iVar4 + 0x14) =
               *(float *)(*(int *)(param_1 + 0x148) + 0x14) * *(float *)(iVar4 + 0x14);
        }
        pbVar1 = (byte *)(*(int *)(param_1 + 0x144) + 0x1d);
        *pbVar1 = *pbVar1 | *(byte *)(*(int *)(param_1 + 0x148) + 0x1d);
      }
    }
  }
  return;
}

