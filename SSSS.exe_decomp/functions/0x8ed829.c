// rea decompile_all
// name: FUN_008ed829
// address: 0x8ed829
// body: available
// range: 0x8ed829-0x8ed9ad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_008ed829(int param_1,int param_2,int *param_3,int param_4,float *param_5)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  int *piVar5;
  int iVar6;
  int *unaff_EDI;
  float local_10;
  float local_c;
  
  FUN_0091f259(unaff_EDI + 2,0x100);
  bVar1 = false;
  iVar6 = 0;
  do {
    if (*param_3 != 0) {
      bVar1 = true;
      iVar2 = 0;
      do {
        if (((iVar6 < *unaff_EDI) && (iVar2 < unaff_EDI[1])) &&
           (piVar5 = (int *)(*param_3 + iVar2 * 4), *piVar5 != 0x7fffffff)) {
          unaff_EDI[iVar2 + iVar6 * 8 + 2] = *piVar5;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < 8);
    }
    iVar2 = 0;
    iVar6 = iVar6 + 1;
    param_3 = param_3 + 1;
  } while (iVar6 < 8);
  if (!bVar1) {
    if ((param_1 != 0) && (param_2 == 1)) {
      FUN_008eaa6f();
      if ((param_4 == 0) && (param_5 == (float *)0x0)) {
        FUN_008eb461();
      }
      bVar1 = true;
    }
    if (((param_4 != 0) || (param_5 != (float *)0x0)) && (0 < unaff_EDI[1])) {
      pfVar4 = param_5;
      do {
        local_10 = 0.0;
        local_c = 0.0;
        if (param_4 == 0) {
          local_10 = 0.0;
        }
        else if (*(int *)((param_4 - (int)param_5) + (int)pfVar4) != 0x7fffffff) {
          local_10 = *(float *)((param_4 - (int)param_5) + (int)pfVar4);
        }
        if (param_5 == (float *)0x0) {
          local_c = 0.0;
        }
        else if (*pfVar4 != NAN) {
          local_c = *pfVar4;
        }
        if ((local_10 != 0.0) || (local_c != 0.0)) {
          iVar6 = FUN_008ea431();
          if (iVar6 == 0) break;
          iVar6 = *(int *)(iVar6 + iVar2 * 4);
          if (iVar6 != -1) {
            bVar1 = true;
            unaff_EDI[iVar2 + iVar6 * 8 + 2] =
                 (int)(local_c + local_10 + (float)unaff_EDI[iVar2 + iVar6 * 8 + 2]);
          }
        }
        iVar2 = iVar2 + 1;
        pfVar4 = pfVar4 + 1;
      } while (iVar2 < unaff_EDI[1]);
    }
  }
  iVar6 = 0;
  if (bVar1) {
    uVar3 = 1;
  }
  else {
    if (0 < *unaff_EDI) {
      piVar5 = unaff_EDI + 2;
      do {
        if (unaff_EDI[1] <= iVar6) break;
        iVar6 = iVar6 + 1;
        *piVar5 = 0x3f800000;
        piVar5 = piVar5 + 9;
      } while (iVar6 < *unaff_EDI);
    }
    uVar3 = 0;
  }
  return uVar3;
}

