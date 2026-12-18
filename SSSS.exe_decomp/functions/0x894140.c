// rea decompile_all
// name: FUN_00894140
// address: 0x894140
// body: available
// range: 0x894140-0x8943b0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00894140(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int in_EAX;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_20;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  uVar1 = *param_1;
  local_8 = 1;
  if ((in_EAX != -1) && (in_EAX != 0)) {
    return 1;
  }
  iVar7 = 0;
  local_14 = 0;
  if (0 < param_4) {
    do {
      local_8 = FUN_008914a0(param_2,*(undefined4 *)(param_3 + iVar7 * 4));
      if (local_8 != 0) {
        return local_8;
      }
      iVar2 = FUN_00891900(param_2,&local_8);
      if (local_8 != 0) {
        return local_8;
      }
      iVar7 = iVar7 + 1;
      local_14 = local_14 + 6 + iVar2;
    } while (iVar7 < param_4);
  }
  iVar7 = local_14 + 2;
  puVar3 = (undefined4 *)FUN_00893520(uVar1,iVar7,&local_8);
  if (local_8 == 0) {
    iVar6 = 0;
    *puVar3 = 0x180;
    *(undefined2 *)(puVar3 + 1) = 0;
    iVar2 = 6;
    local_10 = 2;
    local_20 = 1;
    local_18 = 0;
    iVar5 = 2;
    if (0 < param_4) {
      do {
        local_8 = FUN_008914a0(param_2,*(undefined4 *)(param_3 + local_18 * 4));
        if (local_8 != 0) goto LAB_0089435c;
        local_c = FUN_00891900(param_2,&local_8);
        if (local_8 != 0) {
          return local_8;
        }
        uVar4 = FUN_008917b0(param_2,&local_8);
        if (local_8 != 0) {
          return local_8;
        }
        iVar5 = (int)(uVar4 & 0xffff) >> 8;
        if (iVar5 != 0) {
          if (local_c < 3) {
            local_c = 0;
          }
          else {
            local_c = local_c + -2;
          }
          if (iVar5 == local_20) {
            iVar6 = iVar6 + local_c;
            iVar8 = iVar2;
          }
          else {
            if (iVar7 < local_10 + 3) goto LAB_0089435c;
            *(char *)((int)puVar3 + local_10 + 1) = (char)((uint)iVar6 >> 8);
            *(char *)((int)puVar3 + local_10 + 2) = (char)((uint)iVar6 >> 0x10);
            *(char *)(local_10 + (int)puVar3) = (char)iVar6;
            *(char *)((int)puVar3 + local_10 + 3) = (char)((uint)iVar6 >> 0x18);
            if (iVar5 == 5) break;
            if (iVar7 < iVar2 + 6) goto LAB_0089435c;
            *(undefined1 *)(iVar2 + (int)puVar3) = 0x80;
            *(char *)(iVar2 + 1 + (int)puVar3) = (char)((uVar4 & 0xffff) >> 8);
            local_10 = iVar2 + 2;
            *(undefined2 *)(local_10 + (int)puVar3) = 0;
            *(undefined2 *)(iVar2 + 4 + (int)puVar3) = 0;
            iVar8 = iVar2 + 6;
            iVar6 = local_c;
            local_20 = iVar5;
          }
          local_8 = 1;
          if (((local_14 < iVar8) || (iVar2 = local_c + iVar8, local_14 < iVar2)) ||
             (local_8 = FUN_008931b0(param_2,iVar8 + (int)puVar3,local_c), local_8 != 0))
          goto LAB_0089435c;
        }
        local_18 = local_18 + 1;
      } while (local_18 < param_4);
      iVar5 = local_10;
    }
    if ((iVar2 + 2 <= iVar7) && (*(undefined2 *)(iVar2 + (int)puVar3) = 0x380, iVar5 + 3 <= iVar7))
    {
      *(char *)(iVar5 + (int)puVar3) = (char)iVar6;
      *(char *)(iVar5 + 1 + (int)puVar3) = (char)((uint)iVar6 >> 8);
      *(char *)(iVar5 + 2 + (int)puVar3) = (char)((uint)iVar6 >> 0x10);
      *(char *)(iVar5 + 3 + (int)puVar3) = (char)((uint)iVar6 >> 0x18);
      iVar7 = FUN_00893fb0(0,"type1",param_5);
      return iVar7;
    }
LAB_0089435c:
    FUN_00891fe0(uVar1,puVar3);
  }
  return local_8;
}

