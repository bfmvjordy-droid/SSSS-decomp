// rea decompile_all
// name: FUN_00effaa0
// address: 0xeffaa0
// body: available
// range: 0xeffaa0-0xeffbe6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float10 FUN_00effaa0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 local_49;
  float local_48;
  float local_44;
  int local_40;
  int local_3c;
  int local_38;
  undefined1 local_34 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_30 = 0x37a7c5ac;
  local_2c = 0x368637bd;
  local_28 = 0x358637bd;
  local_24 = 0x3727c5ac;
  local_20 = 0x3d4ccccd;
  local_1c = 0x358637bd;
  iVar5 = 0;
  local_18 = 0x358637bd;
  local_34[0] = 1;
  local_14 = 0x322bcc77;
  local_40 = 0;
  local_3c = 0;
  local_10 = 0x358637bd;
  local_38 = -0x80000000;
  local_c = 0x38d1b717;
  local_8 = 0x3727c5ac;
  local_4 = 0x37a7c5ac;
  local_48 = DAT_01b05820;
  FUN_00effa10(&local_49,local_34,param_1,param_2,&local_40);
  iVar3 = param_3[1];
  if (0 < iVar3) {
    do {
      iVar1 = *param_3;
      if (0 < local_3c) {
        iVar2 = 0;
        iVar4 = local_3c;
        do {
          local_44 = *(float *)(iVar2 + 8 + local_40) * *(float *)(iVar1 + 8 + iVar5) +
                     *(float *)(iVar2 + 4 + local_40) * *(float *)(iVar1 + 4 + iVar5) +
                     *(float *)(iVar2 + local_40) * *(float *)(iVar1 + iVar5) +
                     *(float *)(iVar2 + 0xc + local_40);
          if (local_48 < local_44) {
            local_48 = local_44;
          }
          iVar2 = iVar2 + 0x10;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      iVar5 = iVar5 + 0x10;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  local_3c = 0;
  if (-1 < local_38) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_40,local_38 << 4);
  }
  return (float10)local_48;
}

