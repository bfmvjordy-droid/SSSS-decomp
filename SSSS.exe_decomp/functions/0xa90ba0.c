// rea decompile_all
// name: FUN_00a90ba0
// address: 0xa90ba0
// body: available
// range: 0xa90ba0-0xa90e60 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a90ba0(int param_1)

{
  int iVar1;
  int *in_ECX;
  int *piVar2;
  int *piVar3;
  undefined2 *puStack_68;
  int local_64;
  int iStack_60;
  int *piStack_5c;
  int local_58;
  int iStack_54;
  int local_50;
  int local_4c [8];
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  piVar3 = (int *)0x0;
  in_ECX[1] = 0;
  in_ECX[4] = DAT_01b057d0;
  in_ECX[5] = DAT_01b057d4;
  in_ECX[6] = DAT_01b057d8;
  in_ECX[7] = DAT_01b057dc;
  in_ECX[8] = (int)-(float)in_ECX[4];
  in_ECX[9] = (int)-(float)in_ECX[5];
  in_ECX[10] = (int)-(float)in_ECX[6];
  in_ECX[0xb] = (int)-(float)in_ECX[7];
  if (*(int *)(param_1 + 0x10) == 0) {
    return;
  }
  local_4c[1] = 0;
  local_4c[0] = 0;
  local_4c[2] = 0x80000000;
  local_4c[3] = 0;
  local_4c[6] = 0;
  local_4c[4] = 0;
  local_4c[5] = 0;
  FUN_00a8d470(local_4c);
  iVar1 = local_4c[4] * 2 + -1;
  local_50 = iVar1;
  if (local_4c[4] * 2 != 0) {
    local_58 = local_4c[4] << 6;
    piVar3 = (int *)(**(code **)(PTR_vftable_01b05524 + 0xc))(&local_58);
    local_64 = (int)(local_58 + (local_58 >> 0x1f & 0x1fU)) >> 5;
    if (local_64 != 0) goto LAB_00a90c81;
  }
  local_64 = -0x80000000;
LAB_00a90c81:
  *piVar3 = *(int *)(local_4c[0] + 0x30);
  piVar3[1] = *(int *)(local_4c[0] + 0x34);
  piVar3[2] = *(int *)(local_4c[0] + 0x38);
  piVar3[3] = *(int *)(local_4c[0] + 0x3c);
  piVar3[4] = *(int *)(local_4c[0] + 0x40);
  piVar3[5] = *(int *)(local_4c[0] + 0x44);
  piVar3[6] = *(int *)(local_4c[0] + 0x48);
  piVar3[7] = *(int *)(local_4c[0] + 0x4c);
  if ((int)(in_ECX[2] & 0x3fffffffU) < iVar1) {
    FUN_009afb80(&iStack_54,&PTR_vftable_01b05524);
  }
  in_ECX[1] = iVar1;
  in_ECX[4] = *piVar3;
  in_ECX[5] = piVar3[1];
  in_ECX[6] = piVar3[2];
  in_ECX[7] = piVar3[3];
  in_ECX[8] = piVar3[4];
  in_ECX[9] = piVar3[5];
  in_ECX[10] = piVar3[6];
  in_ECX[0xb] = piVar3[7];
  iStack_60 = 0;
  if (0 < iVar1) {
    puStack_68 = (undefined2 *)(*in_ECX + 4);
    piVar2 = (int *)(local_4c[0] + 0x50);
    piStack_5c = piVar3;
    do {
      piStack_5c = piStack_5c + 8;
      local_4c[7] = piVar2[-8];
      iStack_54 = piVar2[2];
      iStack_2c = piVar2[-7];
      iVar1 = *piVar2;
      iStack_24 = piVar2[-5];
      iStack_18 = piVar2[-2];
      iStack_28 = piVar2[-6];
      iStack_1c = piVar2[-3];
      iStack_20 = piVar2[-4];
      iStack_14 = piVar2[-1];
      FUN_00aa7bf0(piVar3 + iVar1 * 8,local_4c + 7,puStack_68 + -2);
      FUN_00aa7af0(piVar3 + iVar1 * 8,puStack_68 + -2,piStack_5c);
      if (piVar2[1] == 0) {
        *(byte *)((int)puStack_68 + -1) = (byte)((uint)iStack_54 >> 0x10) & 0x7f;
        *puStack_68 = (short)iStack_54;
      }
      else {
        iVar1 = (iStack_54 - iStack_60) + -1;
        *(byte *)((int)puStack_68 + -1) = (byte)(iVar1 >> 0x11) | 0x80;
        *puStack_68 = (short)(iVar1 >> 1);
      }
      puStack_68 = puStack_68 + 3;
      iStack_60 = iStack_60 + 1;
      piVar2 = piVar2 + 0xc;
    } while (iStack_60 < local_50);
  }
  if (-1 < local_64) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(piVar3,local_64 << 5);
  }
  local_4c[1] = 0;
  if (-1 < local_4c[2]) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_4c[0],(local_4c[2] & 0x3fffffffU) * 0x30);
  }
  return;
}

