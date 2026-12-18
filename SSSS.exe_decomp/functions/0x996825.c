// rea decompile_all
// name: FUN_00996825
// address: 0x996825
// body: available
// range: 0x996825-0x996938 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00996825(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int unaff_EBX;
  int *unaff_ESI;
  uint local_18;
  int local_14;
  int local_c;
  undefined4 local_8;
  
  FUN_0099bf29(param_1,&local_c);
  if (local_c == 2) {
    iVar2 = FUN_0099dfed();
    if (iVar2 == 2) {
      FUN_009a4115();
      FUN_009a3e46(local_8);
      if (*unaff_ESI != 0) {
        FUN_009a3e8b(local_8,*unaff_ESI,&local_18);
        FUN_009a3e6f(local_8,*unaff_ESI);
        *unaff_ESI = 0;
LAB_009968cf:
        iVar2 = unaff_ESI[5];
        uVar1 = unaff_ESI[4];
        if ((iVar2 < 0) || ((iVar2 < 1 && (uVar1 == 0)))) {
          unaff_ESI[4] = local_18;
          unaff_ESI[6] = local_18;
          unaff_ESI[7] = local_14;
        }
        else {
          uVar3 = local_18 - unaff_ESI[2];
          local_14 = (local_14 - unaff_ESI[3]) - (uint)(local_18 < (uint)unaff_ESI[2]);
          if ((iVar2 <= local_14) && ((iVar2 < local_14 || (uVar1 < uVar3)))) {
            uVar3 = uVar1;
            local_14 = iVar2;
          }
          unaff_ESI[4] = uVar3;
          unaff_ESI[6] = uVar3;
          unaff_ESI[7] = local_14;
        }
        unaff_ESI[5] = local_14;
        unaff_ESI[1] = unaff_EBX;
        *param_2 = 2;
        return;
      }
    }
    else {
      FUN_0099c013(param_1);
      if ((*unaff_ESI != 0) && (iVar2 = FUN_009a4115(), iVar2 == 0)) {
        FUN_009a3e8b(local_8,*unaff_ESI,&local_18);
        goto LAB_009968cf;
      }
    }
  }
  else if (local_c != 3) {
    return;
  }
  *param_2 = 6;
  return;
}

