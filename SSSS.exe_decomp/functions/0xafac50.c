// rea decompile_all
// name: FUN_00afac50
// address: 0xafac50
// body: available
// range: 0xafac50-0xafad47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00afac50(int param_1,int param_2,undefined4 param_3,int *param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  short *psVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  uint uVar9;
  
  piVar4 = param_4;
  iVar3 = param_2;
  if (param_1 == 3) {
    iVar1 = param_4[1];
    iVar8 = iVar1 + param_2;
    if ((int)(param_4[2] & 0x3fffffffU) < iVar8) {
      iVar6 = (param_4[2] & 0x3fffffffU) * 2;
      if (iVar6 <= iVar8) {
        iVar6 = iVar8;
      }
      FUN_009afb80(&param_1,param_5,param_4,iVar6,2);
    }
    piVar4[1] = piVar4[1] + iVar3;
    iVar8 = *piVar4;
    iVar6 = 0;
    if (0 < iVar3) {
      do {
        *(short *)(iVar8 + iVar1 * 2 + iVar6 * 2) = (short)iVar6 + (short)param_3;
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar3);
    }
  }
  else if (param_1 == 4) {
    iVar6 = param_4[1];
    iVar1 = param_2 * 3 + -6;
    iVar8 = iVar6 + iVar1;
    if ((int)(param_4[2] & 0x3fffffffU) < iVar8) {
      iVar2 = (param_4[2] & 0x3fffffffU) * 2;
      if (iVar8 < iVar2) {
        iVar8 = iVar2;
      }
      FUN_009afb80(&param_1,param_5,param_4,iVar8,2);
    }
    piVar4[1] = piVar4[1] + iVar1;
    psVar5 = (short *)(*piVar4 + iVar6 * 2);
    uVar9 = 2;
    if (2 < iVar3) {
      do {
        sVar7 = (short)param_3 + (short)uVar9;
        *psVar5 = sVar7 + -2;
        if ((uVar9 & 1) == 0) {
          psVar5[1] = sVar7 + -1;
        }
        else {
          psVar5[1] = sVar7;
          sVar7 = sVar7 + -1;
        }
        psVar5[2] = sVar7;
        uVar9 = uVar9 + 1;
        psVar5 = psVar5 + 3;
      } while ((int)uVar9 < iVar3);
      return;
    }
  }
  return;
}

