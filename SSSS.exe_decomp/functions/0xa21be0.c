// rea decompile_all
// name: FUN_00a21be0
// address: 0xa21be0
// body: available
// range: 0xa21be0-0xa21d9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a21be0(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_4c;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int iStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  fVar2 = (float)param_2;
  if (param_2 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  local_38 = param_1[1] + 4;
  if (local_38 == 0) {
    local_4c = 0;
  }
  else {
    local_44 = local_38 * 0x20;
    local_4c = (**(code **)(PTR_vftable_01b05524 + 0xc))(&local_44);
    local_40 = (int)(local_44 + (local_44 >> 0x1f & 0x1fU)) >> 5;
    if (local_40 != 0) goto LAB_00a21c54;
  }
  local_40 = -0x80000000;
LAB_00a21c54:
  local_3c = param_1[1];
  iVar4 = 0;
  if (0 < local_3c) {
    iVar5 = 0;
    do {
      iVar1 = *param_1;
      fStack_20 = (float)*(int *)(iVar1 + iVar5);
      iVar3 = iVar1 + iVar5;
      if (*(int *)(iVar1 + iVar5) < 0) {
        fStack_20 = fStack_20 + 4.2949673e+09;
      }
      fStack_1c = (float)*(int *)(iVar3 + 4);
      if (*(int *)(iVar3 + 4) < 0) {
        fStack_1c = fStack_1c + 4.2949673e+09;
      }
      fStack_18 = (float)*(int *)(iVar3 + 8);
      if (*(int *)(iVar3 + 8) < 0) {
        fStack_18 = fStack_18 + 4.2949673e+09;
      }
      iStack_34 = *(int *)(iVar3 + 0xc);
      fStack_14 = (float)iStack_34;
      if (iStack_34 < 0) {
        fStack_14 = fStack_14 + 4.2949673e+09;
      }
      fStack_30 = fStack_20 - fVar2;
      fStack_2c = fStack_1c - fVar2;
      fStack_28 = fStack_18 - fVar2;
      fStack_24 = fStack_14 - fVar2;
      fStack_20 = fStack_20 + fVar2;
      fStack_1c = fStack_1c + fVar2;
      fStack_18 = fStack_18 + fVar2;
      fStack_14 = fStack_14 + fVar2;
      FUN_00e71aa0(&fStack_30,iVar4);
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 0x10;
    } while (iVar4 < local_3c);
  }
  *(undefined4 *)(iVar4 * 0x20 + local_4c) = 0xffffffff;
  *(undefined4 *)(iVar4 * 0x20 + 0x20 + local_4c) = 0xffffffff;
  *(undefined4 *)((iVar4 + 2) * 0x20 + local_4c) = 0xffffffff;
  *(undefined4 *)((iVar4 + 3) * 0x20 + local_4c) = 0xffffffff;
  iVar4 = local_38 + -4;
  FUN_00e728f0(local_4c,iVar4);
  FUN_00e726a0(local_4c,iVar4,param_3);
  if (-1 < local_40) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_4c,local_40 << 5);
  }
  return;
}

