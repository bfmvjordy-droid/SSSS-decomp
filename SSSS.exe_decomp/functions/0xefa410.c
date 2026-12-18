// rea decompile_all
// name: FUN_00efa410
// address: 0xefa410
// body: available
// range: 0xefa410-0xefa4e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00efa410(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int local_10;
  undefined4 local_c;
  uint local_8;
  uint local_4;
  
  iVar1 = *(int *)(param_1 + 4);
  local_10 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      uVar2 = *(uint *)(*(int *)(param_1 + 4) + local_10 * 8);
      uVar5 = (uint)*(ushort *)(*(int *)(param_1 + 4) + 4 + local_10 * 8);
      if ((local_10 < (int)uVar5) && (local_10 < (int)(uint)*(ushort *)(iVar1 + 4 + uVar5 * 8))) {
        local_4 = (uint)*(ushort *)(iVar1 + uVar5 * 8);
        iVar3 = *(int *)(param_2 + 0x18);
        local_8 = (uint)*(ushort *)(iVar1 + (uint)*(ushort *)(iVar1 + 4 + uVar5 * 8) * 8);
        iVar6 = iVar3 + 1;
        uVar5 = *(uint *)(param_2 + 0x1c) & 0x3fffffff;
        if ((int)uVar5 < iVar6) {
          iVar4 = uVar5 * 2;
          if (iVar6 < iVar4) {
            iVar6 = iVar4;
          }
          FUN_009afb80(&local_c,&PTR_vftable_01b05524,(int *)(param_2 + 0x14),iVar6,0x10);
        }
        else {
          local_c = 0;
        }
        *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + 1;
        puVar7 = (uint *)(iVar3 * 0x10 + *(int *)(param_2 + 0x14));
        *puVar7 = uVar2 & 0xffff;
        puVar7[1] = local_8;
        puVar7[2] = local_4;
        puVar7[3] = 0xffffffff;
      }
      local_10 = local_10 + 1;
    } while (local_10 < *(int *)(param_1 + 8));
  }
  return;
}

