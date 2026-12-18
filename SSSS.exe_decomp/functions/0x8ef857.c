// rea decompile_all
// name: FUN_008ef857
// address: 0x8ef857
// body: available
// range: 0x8ef857-0x8ef9e9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_008ef857(int *param_1,int param_2,int param_3,undefined4 param_4,uint param_5,
                 undefined4 *param_6)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int local_8;
  
  *param_6 = 0;
  uVar2 = DAT_01ff4558;
  iVar3 = param_1[1];
  *(undefined2 *)(param_1 + 10) = 0;
  if (iVar3 == 0) {
    if (param_3 != 0) {
      return 2;
    }
    if (param_2 == 4) {
      return 2;
    }
    if (*(char *)((int)param_1 + 0xb9) == '\x01') {
      FUN_008ee483(1);
      FUN_008ef377(uVar2);
      if (*(char *)((int)param_1 + 0xb9) != '\0') goto LAB_008ef8ba;
    }
    else {
      if (*(char *)((int)param_1 + 0xb6) == '\0') {
        return 2;
      }
      FUN_008ee483(1);
    }
    iVar3 = FUN_008e7933(uVar2);
    if ((iVar3 != 0) && (iVar3 = FUN_008e9631(uVar2,param_1 + 0xd,&local_8,0), iVar3 != 0)) {
      param_1[6] = local_8;
    }
    iVar3 = DAT_01ff4548;
    DAT_01ff4548 = DAT_01ff4548 + 1;
    iVar3 = FUN_008eebe3(iVar3,1);
    if (iVar3 == 0) {
LAB_008ef8ba:
      return -(uint)((uint)param_1[0x2c] < param_5) & 2;
    }
    param_1[1] = iVar3;
    if ((-1 < *param_1) && (iVar4 = FUN_008ee378(), iVar4 != 0)) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
  }
  sVar1 = *(short *)(*(int *)(iVar3 + 4) + 0x166);
  if (sVar1 != 3) {
    if (sVar1 == 4) {
      *param_6 = 1;
    }
    else {
      if (param_2 == 1) {
        return (uint)(sVar1 != 0);
      }
      if (param_2 == 2) {
        uVar5 = FUN_008ef6aa(uVar2,sVar1,param_5);
        return uVar5;
      }
      if (param_2 == 3) {
        uVar5 = FUN_008ef7ee(iVar3,sVar1,param_4,param_5);
        return uVar5;
      }
      if (param_2 == 4) {
        uVar5 = FUN_008eec76(iVar3,param_4,0);
        if (sVar1 == 0) {
          uVar5 = 2;
        }
        else {
          FUN_008fe4cd(*(undefined4 *)(iVar3 + 4));
        }
        return uVar5;
      }
      FUN_0091ebbb(0,"E2011051899:Invalid server request.");
    }
  }
  return 2;
}

