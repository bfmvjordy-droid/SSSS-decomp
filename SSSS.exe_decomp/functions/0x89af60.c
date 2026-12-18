// rea decompile_all
// name: FUN_0089af60
// address: 0x89af60
// body: available
// range: 0x89af60-0x89b15f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0089af60(int *param_1,int *param_2)

{
  int *piVar1;
  short *psVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  piVar1 = (int *)*param_2;
  psVar2 = (short *)param_2[1];
  if (param_1 == (int *)0x0) {
    return 6;
  }
  if (*param_1 == 0) {
    return 6;
  }
  if (param_1[1] == 0) {
    return 6;
  }
  if (psVar2 != (short *)0x0) {
    if ((psVar2[1] == 0) || (*psVar2 < 1)) {
      return 0;
    }
    if (((*(int *)(psVar2 + 6) != 0) && (*(int *)(psVar2 + 2) != 0)) &&
       ((int)psVar2[1] == *(short *)(*(int *)(psVar2 + 6) + -2 + *psVar2 * 2) + 1)) {
      uVar3 = param_2[2];
      iVar4 = param_1[4];
      if ((uVar3 & 2) != 0) {
LAB_0089b00e:
        if ((uVar3 & 1) == 0) {
          return 0x13;
        }
        if ((uVar3 & 2) == 0) {
          *(undefined4 *)(iVar4 + 0x400) = 0;
          *(undefined4 *)(iVar4 + 0x404) = 0;
          *(int *)(iVar4 + 0x408) = piVar1[1];
          iVar6 = *piVar1;
        }
        else if ((uVar3 & 4) == 0) {
          *(undefined4 *)(iVar4 + 0x400) = 0xffff8000;
          *(undefined4 *)(iVar4 + 0x404) = 0xffff8000;
          iVar6 = 0x7fff;
          *(undefined4 *)(iVar4 + 0x408) = 0x7fff;
        }
        else {
          *(int *)(iVar4 + 0x400) = param_2[8];
          *(int *)(iVar4 + 0x404) = param_2[9];
          *(int *)(iVar4 + 0x408) = param_2[10];
          iVar6 = param_2[0xb];
        }
        *(int *)(iVar4 + 0x40c) = iVar6;
        iVar4 = FUN_00899e00();
        *(undefined4 *)(iVar4 + 0x3d4) = *(undefined4 *)psVar2;
        *(undefined4 *)(iVar4 + 0x3d8) = *(undefined4 *)(psVar2 + 2);
        *(undefined4 *)(iVar4 + 0x3dc) = *(undefined4 *)(psVar2 + 4);
        *(undefined4 *)(iVar4 + 0x3e0) = *(undefined4 *)(psVar2 + 6);
        *(undefined4 *)(iVar4 + 0x3e4) = *(undefined4 *)(psVar2 + 8);
        *(undefined4 *)(iVar4 + 0x34) = 0;
        *(undefined4 *)(iVar4 + 0x28) = 1;
        *(int *)(iVar4 + 0x4e0) = param_1[2];
        *(undefined4 *)(iVar4 + 0x4d0) = 0;
        if ((*(byte *)(param_2 + 2) & 2) == 0) {
          *(int *)(iVar4 + 1000) = *piVar1;
          *(int *)(iVar4 + 0x3ec) = piVar1[1];
          *(int *)(iVar4 + 0x3f0) = piVar1[2];
          *(int *)(iVar4 + 0x3f4) = piVar1[3];
          *(int *)(iVar4 + 0x3f8) = piVar1[4];
          *(int *)(iVar4 + 0x3fc) = piVar1[5];
          *(code **)(iVar4 + 0x4d4) = FUN_0089a8a0;
          *(int *)(iVar4 + 0x4d8) = iVar4;
          uVar5 = FUN_0089abf0();
          return uVar5;
        }
        *(int *)(iVar4 + 0x4d4) = param_2[3];
        *(int *)(iVar4 + 0x4d8) = param_2[7];
        uVar5 = FUN_0089abf0();
        return uVar5;
      }
      if (piVar1 != (int *)0x0) {
        if (piVar1[1] == 0) {
          return 0;
        }
        if (*piVar1 == 0) {
          return 0;
        }
        if (piVar1[3] != 0) goto LAB_0089b00e;
      }
      return 6;
    }
  }
  return 0x14;
}

