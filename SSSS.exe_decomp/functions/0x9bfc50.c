// rea decompile_all
// name: FUN_009bfc50
// address: 0x9bfc50
// body: available
// range: 0x9bfc50-0x9bfe91 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009bfc50(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int *param_6)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 local_18 [12];
  undefined4 local_c;
  int local_8;
  uint local_4;
  
  iVar6 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0x80000000;
  FUN_009b7db0(&local_c);
  iVar5 = param_4 + param_5;
  if (param_3 != 0) {
    if ((char)param_6[4] != '\0') {
      if (param_6[5] == param_2) {
        uVar1 = (undefined1)param_6[6];
      }
      else {
        uVar1 = 0x20;
      }
      FUN_009b7c80(uVar1);
    }
    iVar2 = param_6[2] * (param_3 + -1);
    if (0 < iVar2) {
      do {
        FUN_009b7c80(0x20);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    if ((char)param_6[4] != '\0') {
      if (*(int *)(param_2 + 100) < 1) {
        uVar1 = 0x20;
      }
      else if ((*(byte *)(param_2 + 0x80) & 1) == 0) {
        uVar1 = (undefined1)param_6[6];
      }
      else {
        uVar1 = *(undefined1 *)((int)param_6 + 0x19);
      }
      FUN_009b7c80(uVar1);
    }
    iVar2 = 0;
    iVar7 = 0;
    if (1 < iVar5) {
      iVar4 = (iVar5 - 2U >> 1) + 1;
      piVar3 = (int *)(param_2 + 0x34);
      iVar6 = iVar4 * 2;
      do {
        iVar2 = iVar2 + piVar3[-1];
        iVar7 = iVar7 + *piVar3;
        piVar3 = piVar3 + 2;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    iVar4 = 0;
    if (iVar6 < iVar5) {
      iVar4 = *(int *)(param_2 + 0x30 + iVar6 * 4);
    }
    if ((*(char *)((int)param_6 + 0x1b) == '\0') || (*(short *)(param_2 + 0x88) != 0)) {
      uVar8 = *(undefined4 *)(param_2 + 0x7c);
    }
    else {
      iVar6 = *(int *)(param_2 + 100);
      if (0 < iVar6) {
        do {
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      uVar8 = *(undefined4 *)(param_2 + 0x7c);
    }
    FUN_009b8270(local_18,CONCAT44(uVar8,"%s (%i) "),iVar4 + iVar2 + iVar7);
    iVar6 = 0;
    if (0 < iVar5) {
      do {
        if (*(char *)((int)param_6 + 0x1a) == '\0') {
          iVar2 = ((param_6[3] * (param_3 + -1) + param_6[1] * iVar6) - local_8) + *param_6;
          if (0 < iVar2) {
            do {
              FUN_009b7c80(0x20);
              iVar2 = iVar2 + -1;
            } while (iVar2 != 0);
          }
        }
        else {
          FUN_009b7c80(9);
        }
        FUN_009b8270(local_18,"%-6.3f (%i)",(double)*(float *)(param_2 + iVar6 * 4),
                     *(undefined4 *)(param_2 + 0x30 + iVar6 * 4));
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar5);
    }
    FUN_009b7f80(local_c);
    FUN_009b7c80(10);
  }
  if ((((char)param_6[4] == '\0') || ((*(byte *)(param_2 + 0x80) & 1) != 0)) &&
     (iVar6 = 0, 0 < *(int *)(param_2 + 100))) {
    do {
      FUN_009bfc50(param_1,*(undefined4 *)(*(int *)(param_2 + 0x60) + iVar6 * 4),param_3 + 1,param_4
                   ,param_5,param_6);
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(param_2 + 100));
  }
  FUN_009b7e90();
  local_8 = 0;
  if (-1 < (int)local_4) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_c,local_4 & 0x3fffffff);
  }
  return;
}

