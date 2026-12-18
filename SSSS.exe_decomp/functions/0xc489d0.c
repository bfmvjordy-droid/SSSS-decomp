// rea decompile_all
// name: FUN_00c489d0
// address: 0xc489d0
// body: available
// range: 0xc489d0-0xc48b6c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int * FUN_00c489d0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 local_24 [4];
  int *local_20;
  undefined1 *local_1c;
  int local_18;
  undefined4 local_14;
  undefined1 local_10 [16];
  
  iVar5 = 0;
  if (*(int *)(in_ECX + 0x8c) != 0) {
    local_24[0] = 0xb;
    local_20 = param_1;
    FUN_00c45190(local_24);
    return (int *)0x0;
  }
  FUN_0060bc10();
  *(int *)(in_ECX + 0x8c) = *(int *)(in_ECX + 0x8c) + 1;
  local_1c = local_10;
  local_18 = 0;
  local_14 = 0x80000004;
  (**(code **)(*param_1 + 0x14))(&local_1c);
  iVar4 = 0;
  param_1[2] = in_ECX;
  iVar6 = 0;
  if (0 < (int)local_1c) {
    do {
      iVar2 = *(int *)((int)local_20 + iVar5 * 4);
      if (*(ushort *)(iVar2 + 0x20c) == (*(ushort *)(iVar2 + 0x20e) & 0x3fff)) {
        FUN_00e805e0((int *)(iVar2 + 0x208),4);
        iVar4 = iVar6;
      }
      *(int **)(*(int *)(iVar2 + 0x208) + (uint)*(ushort *)(iVar2 + 0x20c) * 4) = param_1;
      *(short *)(iVar2 + 0x20c) = *(short *)(iVar2 + 0x20c) + 1;
      iVar2 = *(int *)((int)local_20 + iVar5 * 4);
      iVar3 = *(int *)(iVar2 + 200);
      if (*(short *)(iVar3 + 0x20) != -1) {
        if (iVar4 == 0) {
          FUN_00c7da80(param_1);
          iVar4 = iVar2;
        }
        else {
          if (*(int *)(iVar4 + 200) == iVar3) goto LAB_00c48acd;
          FUN_00c7a130();
          iVar4 = iVar6;
        }
        iVar6 = iVar4;
      }
LAB_00c48acd:
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)local_1c);
    if (iVar4 != 0) goto LAB_00c48aef;
  }
  FUN_00c7da80(param_1);
LAB_00c48aef:
  piVar1 = (int *)(in_ECX + 0x8c);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(in_ECX + 0x94) == '\0')) {
    if (*(int *)(in_ECX + 0x84) != 0) {
      FUN_00c450f0();
    }
    if ((*(int *)(in_ECX + 0x9c) == 1) && (*(int *)(in_ECX + 0x88) != 0)) {
      FUN_00c45110();
    }
  }
  FUN_00c74040();
  local_1c = (undefined1 *)0x0;
  if (-1 < local_18) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_20,local_18 * 4);
  }
  return param_1;
}

