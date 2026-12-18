// rea decompile_all
// name: FUN_009fb860
// address: 0x9fb860
// body: available
// range: 0x9fb860-0x9fba6a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009fb860(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *in_ECX;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int local_58;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_1c;
  uint local_14;
  
  if ((param_1[2] == 0 && *param_1 == 0) && (param_1[3] == 0 && param_1[1] == 0)) {
    *in_ECX = *param_2;
    in_ECX[1] = param_2[1];
    in_ECX[2] = param_2[2];
    in_ECX[3] = param_2[3];
    return;
  }
  if ((param_2[2] == 0 && *param_2 == 0) && (param_2[3] == 0 && param_2[1] == 0)) {
    *in_ECX = *param_1;
    in_ECX[1] = param_1[1];
    in_ECX[2] = param_1[2];
    in_ECX[3] = param_1[3];
    return;
  }
  iVar2 = FUN_009f5210();
  iVar3 = FUN_009f5210();
  local_58 = iVar2;
  if (iVar3 <= iVar2) {
    local_58 = iVar3;
  }
  FUN_009fb780(param_1,iVar2);
  FUN_009fb780(param_2,local_58);
  do {
    uVar4 = FUN_009f5210();
    FUN_009fb780(&local_50,uVar4);
    uVar5 = ~local_40 + 1;
    iVar2 = ~local_3c + (uint)(0xfffffffe < ~local_40);
    uVar6 = (uint)(uVar5 == 0 && iVar2 == 0);
    uVar7 = ~local_38 + uVar6;
    local_30 = local_50 + uVar5;
    local_2c = local_4c + iVar2 + (uint)CARRY4(local_50,uVar5);
    if ((local_2c < local_4c) || ((local_2c <= local_4c && (local_30 < local_50)))) {
      uVar5 = 1;
    }
    else {
      uVar5 = 0;
    }
    local_28 = uVar5 + local_48 + uVar7;
    uVar6 = local_44 + CARRY4(uVar5,local_48) + ~local_34 + (uint)CARRY4(~local_38,uVar6) +
            (uint)CARRY4(uVar5 + local_48,uVar7);
    uVar5 = ~local_30 + 1;
    local_1c = ~local_2c + (uint)(0xfffffffe < ~local_30);
    uVar7 = (uint)(uVar5 == 0 && local_1c == 0);
    local_14 = ~uVar6 + (uint)CARRY4(~local_28,uVar7);
    if (((int)uVar6 >> 0x1f & 0xfU) == 0xf) {
      uVar7 = ~local_28 + uVar7;
      uVar6 = local_14;
      uVar1 = local_1c;
      local_34 = local_44;
      local_38 = local_48;
      local_40 = local_50;
      local_3c = local_4c;
    }
    else {
      uVar7 = local_28;
      uVar1 = local_2c;
      uVar5 = local_30;
    }
    local_50 = uVar5;
    local_4c = uVar1;
    local_48 = uVar7;
    local_44 = uVar6;
  } while ((uVar7 != 0 || local_50 != 0) || (uVar6 != 0 || local_4c != 0));
  FUN_009f9820(&local_40,local_58);
  return;
}

