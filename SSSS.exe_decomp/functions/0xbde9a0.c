// rea decompile_all
// name: FUN_00bde9a0
// address: 0xbde9a0
// body: available
// range: 0xbde9a0-0xbdeb52 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00bde9a0(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int in_ECX;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int local_228;
  undefined1 uStack_221;
  int local_220;
  int local_21c;
  int iStack_218;
  int local_214;
  undefined1 local_210 [524];
  
  local_220 = in_ECX;
  if (param_2 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00c145a0(*(undefined4 *)(in_ECX + 0x10));
  }
  *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(in_ECX + 0xc);
  iVar4 = *(int *)(in_ECX + 8);
  if (param_1 < *(uint *)(iVar4 + 0x18)) {
    iVar1 = *(int *)(*(int *)(iVar4 + 0x14) + param_1 * 4);
    iVar2 = *(int *)(*(int *)(iVar4 + 8) + iVar1 * 4);
    local_214 = *(int *)(iVar4 + 8) + iVar1 * 4;
    *(int *)(iVar3 + 0x24) = local_214 + 4;
    puVar6 = (undefined4 *)(param_2 + 0x3bU & 0xfffffff0);
    *(int *)(iVar3 + 0x28) = iVar2;
    *(undefined4 **)(iVar3 + 0x18) = puVar6;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    local_21c = 0;
    if (0 < iVar2) {
      local_228 = 0;
      while( true ) {
        iVar4 = (**(code **)(*(int *)(*(int *)(in_ECX + 0xc) + 0x10) + 0x14))
                          (*(undefined4 *)(*(int *)(iVar3 + 0x24) + local_21c * 4),local_210);
        iStack_218 = 0;
        puVar7 = (undefined4 *)(iVar4 + 0x20);
        do {
          pcVar5 = (char *)FUN_00bde870(&uStack_221,local_214,local_228 + iStack_218);
          if (*pcVar5 != '\0') {
            *puVar6 = *puVar7;
            puVar6[1] = puVar7[1];
            puVar6[2] = puVar7[2];
            puVar6[3] = puVar7[3];
            puVar6 = puVar6 + 4;
            *(int *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x1c) + 1;
          }
          iStack_218 = iStack_218 + 1;
          puVar7 = puVar7 + 4;
        } while (iStack_218 < 3);
        local_228 = local_228 + 3;
        local_21c = local_21c + 1;
        if (*(int *)(iVar3 + 0x28) <= local_21c) break;
        in_ECX = local_220;
      }
      return iVar3;
    }
  }
  else {
    *(undefined4 *)(iVar3 + 0x28) = 1;
    puVar6 = (undefined4 *)
             (*(int *)(*(int *)(in_ECX + 8) + 0x20) +
             (param_1 - *(int *)(*(int *)(in_ECX + 8) + 0x18)) * 4);
    *(undefined4 **)(iVar3 + 0x24) = puVar6;
    puVar7 = (undefined4 *)(param_2 + 0x3bU & 0xfffffff0);
    *(undefined4 **)(iVar3 + 0x18) = puVar7;
    *(undefined4 *)(iVar3 + 0x1c) = 3;
    iVar4 = (**(code **)(*(int *)(*(int *)(local_220 + 0xc) + 0x10) + 0x14))(*puVar6,local_210);
    *puVar7 = *(undefined4 *)(iVar4 + 0x20);
    puVar7[1] = *(undefined4 *)(iVar4 + 0x24);
    puVar7[2] = *(undefined4 *)(iVar4 + 0x28);
    puVar7[3] = *(undefined4 *)(iVar4 + 0x2c);
    puVar7[4] = *(undefined4 *)(iVar4 + 0x30);
    puVar7[5] = *(undefined4 *)(iVar4 + 0x34);
    puVar7[6] = *(undefined4 *)(iVar4 + 0x38);
    puVar7[7] = *(undefined4 *)(iVar4 + 0x3c);
    puVar7[8] = *(undefined4 *)(iVar4 + 0x40);
    puVar7[9] = *(undefined4 *)(iVar4 + 0x44);
    puVar7[10] = *(undefined4 *)(iVar4 + 0x48);
    puVar7[0xb] = *(undefined4 *)(iVar4 + 0x4c);
  }
  return iVar3;
}

