// rea decompile_all
// name: FUN_004503f0
// address: 0x4503f0
// body: available
// range: 0x4503f0-0x4504dd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_004503f0(uint param_1)

{
  int iVar1;
  int in_EAX;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  local_8 = 0;
  if (*(int *)(in_EAX + 0xc) != 0) {
    do {
      if (param_1 <= local_8) {
        return 0;
      }
      EnterCriticalSection((LPCRITICAL_SECTION)(in_EAX + 0x1c));
      if (*(int *)(in_EAX + 0xc) == 0) {
        puVar4 = *(undefined4 **)(in_EAX + 4);
      }
      else {
        uVar2 = *(int *)(in_EAX + 0x10) + 1;
        if (*(int *)(in_EAX + 0x18) == 0) {
          uVar2 = uVar2 % *(uint *)(in_EAX + 8);
        }
        else {
          uVar2 = *(int *)(in_EAX + 8) - 1U & uVar2;
        }
        *(uint *)(in_EAX + 0x10) = uVar2;
        *(int *)(in_EAX + 0xc) = *(int *)(in_EAX + 0xc) + -1;
        puVar4 = (undefined4 *)(*(int *)(in_EAX + 4) + uVar2 * 0x18);
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(in_EAX + 0x1c));
      local_1c = puVar4[1];
      local_20 = *puVar4;
      iVar1 = puVar4[5];
      local_14 = puVar4[3];
      local_18 = puVar4[2];
      local_10 = puVar4[4];
      local_c = iVar1;
      iVar3 = FUN_00402d50(iVar1,&local_20);
      if (iVar3 != 0) {
        FUN_00402e60();
        if (iVar1 != 0) {
          FUN_00402f10(iVar1);
          FUN_004508c0();
        }
        return iVar3;
      }
      local_8 = local_8 + local_1c;
    } while (*(int *)(in_EAX + 0xc) != 0);
  }
  return 0;
}

