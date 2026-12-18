// rea decompile_all
// name: FUN_00e30aa0
// address: 0xe30aa0
// body: available
// range: 0xe30aa0-0xe30c67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e30aa0(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int *piVar5;
  int local_2c;
  uint local_28;
  undefined **local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  int local_c;
  int local_8;
  uint local_4;
  
  local_28 = 0xffffffff;
  local_2c = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      iVar1 = *(int *)(param_1 + 0xc);
      if (param_2 != (int *)0x0) {
        iVar4 = *(int *)(*(int *)(*(int *)(in_ECX + 8) + local_2c * 4) + 0x18);
        uVar2 = param_2[1];
        local_28 = 0;
        if (0 < (int)uVar2) {
          piVar5 = (int *)*param_2;
          do {
            if (*piVar5 == iVar4) {
              if (local_28 != 0xffffffff) goto LAB_00e30b35;
              break;
            }
            local_28 = local_28 + 1;
            piVar5 = piVar5 + 1;
          } while ((int)local_28 < (int)uVar2);
        }
        if (uVar2 == (param_2[2] & 0x3fffffffU)) {
          FUN_009afc20(&PTR_vftable_01b05524,param_2,4);
        }
        *(int *)(*param_2 + param_2[1] * 4) = iVar4;
        param_2[1] = param_2[1] + 1;
        local_28 = uVar2;
      }
LAB_00e30b35:
      local_1c = 0xffff0001;
      local_20 = hkGeometry::vftable;
      local_18 = 0;
      local_14 = 0;
      local_10 = 0x80000000;
      local_c = 0;
      local_8 = 0;
      local_4 = 0x80000000;
      FUN_00e333f0(&local_20,local_28);
      iVar4 = 0;
      if (0 < local_8) {
        iVar3 = 0;
        do {
          *(int *)(iVar3 + local_c) = *(int *)(iVar3 + local_c) + iVar1;
          piVar5 = (int *)(iVar3 + 4 + local_c);
          *piVar5 = *piVar5 + iVar1;
          piVar5 = (int *)(iVar3 + 8 + local_c);
          *piVar5 = *piVar5 + iVar1;
          iVar4 = iVar4 + 1;
          iVar3 = iVar3 + 0x10;
        } while (iVar4 < local_8);
      }
      FUN_00bbe130(&PTR_vftable_01b05524,iVar1,local_18,local_14);
      FUN_00e30f80(&PTR_vftable_01b05524,*(undefined4 *)(param_1 + 0x18),local_c,local_8);
      local_8 = 0;
      if ((local_4 & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_c,local_4 << 4);
      }
      local_c = 0;
      local_4 = 0x80000000;
      local_14 = 0;
      if ((local_10 & 0x80000000) == 0) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(local_18,local_10 << 4);
      }
      local_2c = local_2c + 1;
    } while (local_2c < *(int *)(in_ECX + 0xc));
  }
  return;
}

