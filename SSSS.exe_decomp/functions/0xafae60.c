// rea decompile_all
// name: FUN_00afae60
// address: 0xafae60
// body: available
// range: 0xafae60-0xafafa4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00afae60(int param_1,short *param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  short *psVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  short sVar10;
  short sVar11;
  
  piVar3 = param_5;
  iVar9 = param_3;
  if (param_1 == 3) {
    iVar1 = param_5[1];
    iVar7 = iVar1 + param_3;
    if ((int)(param_5[2] & 0x3fffffffU) < iVar7) {
      iVar5 = (param_5[2] & 0x3fffffffU) * 2;
      if (iVar5 <= iVar7) {
        iVar5 = iVar7;
      }
      FUN_009afb80(&param_1,&PTR_vftable_01b05524,param_5,iVar5,2);
    }
    else {
      param_1 = 0;
    }
    piVar3[1] = piVar3[1] + iVar9;
    psVar4 = (short *)(*piVar3 + iVar1 * 2);
    if (param_4 == 0) {
      memcpy(psVar4,param_2,iVar9 * 2);
      return;
    }
    if (0 < iVar9) {
      iVar7 = (int)param_2 - (int)psVar4;
      do {
        *psVar4 = *(short *)(iVar7 + (int)psVar4) + (short)param_4;
        psVar4 = psVar4 + 1;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
  }
  else if (param_1 == 4) {
    iVar5 = param_5[1];
    iVar1 = param_3 * 3 + -6;
    iVar7 = iVar5 + iVar1;
    if ((int)(param_5[2] & 0x3fffffffU) < iVar7) {
      iVar2 = (param_5[2] & 0x3fffffffU) * 2;
      if (iVar7 < iVar2) {
        iVar7 = iVar2;
      }
      FUN_009afb80(&param_1,&PTR_vftable_01b05524,param_5,iVar7,2);
    }
    piVar3[1] = piVar3[1] + iVar1;
    uVar8 = 2;
    psVar4 = (short *)(*piVar3 + iVar5 * 2);
    if (2 < iVar9) {
      do {
        psVar6 = param_2 + 1;
        sVar10 = (short)param_4;
        *psVar4 = *param_2 + sVar10;
        if ((uVar8 & 1) == 0) {
          psVar4[1] = *psVar6 + sVar10;
          sVar11 = param_2[2];
        }
        else {
          psVar4[1] = param_2[2] + sVar10;
          sVar11 = *psVar6;
        }
        psVar4[2] = sVar11 + sVar10;
        uVar8 = uVar8 + 1;
        psVar4 = psVar4 + 3;
        param_2 = psVar6;
      } while ((int)uVar8 < iVar9);
      return;
    }
  }
  return;
}

