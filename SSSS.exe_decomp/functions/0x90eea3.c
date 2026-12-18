// rea decompile_all
// name: FUN_0090eea3
// address: 0x90eea3
// body: available
// range: 0x90eea3-0x90f045 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0090eea3(uint param_1,int param_2,int param_3,int param_4,undefined4 *param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int unaff_ESI;
  uint uVar8;
  int local_24;
  undefined4 *local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  char local_5;
  
  *param_5 = 0;
  local_18 = (int)*(char *)(unaff_ESI + 0x1a);
  local_5 = *(char *)(unaff_ESI + 0x18);
  if ((param_4 == 0) && (param_3 == 0)) {
    if ('\x02' < local_5) {
      return 1;
    }
  }
  else if (local_5 == '\x04') {
    if (local_18 != 0) {
      if (*(char *)(unaff_ESI + 0x19) == '\0') {
        *(int *)(unaff_ESI + 0x30) =
             *(int *)(unaff_ESI + 0x30) + (*(int *)(unaff_ESI + 0x28) - *(int *)(unaff_ESI + 0x20));
      }
      *(uint *)(unaff_ESI + 0x20) = param_1;
      *(int *)(unaff_ESI + 0x24) = param_2;
    }
    uVar1 = *(uint *)(unaff_ESI + 0x38);
    *(uint *)(unaff_ESI + 0x28) = param_1;
    *(int *)(unaff_ESI + 0x2c) = param_2;
    if (-1 < (int)uVar1) {
      uVar2 = *(uint *)(unaff_ESI + 0x34);
      uVar3 = *(uint *)(unaff_ESI + 0x30);
      uVar8 = (uVar2 + uVar3) - *(uint *)(unaff_ESI + 0x20);
      iVar7 = (((((int)uVar2 >> 0x1f) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar2,uVar3)) -
               *(int *)(unaff_ESI + 0x24)) - (uint)(uVar2 + uVar3 < *(uint *)(unaff_ESI + 0x20))) +
              param_2 + (uint)CARRY4(uVar8,param_1);
      if (((int)uVar1 >> 0x1f <= iVar7) &&
         (((int)uVar1 >> 0x1f < iVar7 || (uVar1 <= uVar8 + param_1)))) {
        *(undefined1 *)(unaff_ESI + 0x1b) = 1;
      }
    }
  }
  param_4 = *(int *)(unaff_ESI + 0x14);
  if (param_4 < 1) {
    return 2;
  }
  local_c = 0;
  local_1c = (int)*(char *)(unaff_ESI + 0x1b);
  iVar7 = (*(int *)(unaff_ESI + 0x30) - *(int *)(unaff_ESI + 0x20)) + *(int *)(unaff_ESI + 0x28);
  local_14 = iVar7;
  do {
    if (0 < param_4) {
      local_20 = (undefined4 *)(&DAT_018517f8 + local_5 * 4);
      local_10 = param_4;
      do {
        puVar4 = *(undefined4 **)(unaff_ESI + 0xc);
        if (puVar4 != (undefined4 *)0x0) {
          iVar5 = puVar4[1];
          *(int *)(unaff_ESI + 0xc) = iVar5;
          if (iVar5 == 0) {
            *(undefined4 *)(unaff_ESI + 0x10) = 0;
          }
          puVar4[1] = 0;
          *(int *)(unaff_ESI + 0x14) = *(int *)(unaff_ESI + 0x14) + -1;
        }
        uVar6 = *puVar4;
        iVar7 = FUN_0090a46c(uVar6,*local_20,local_1c,local_18,iVar7,param_4,&local_24);
        if (local_24 != 0) {
          *param_5 = 1;
        }
        if (iVar7 == 2) {
          FUN_0090a427(uVar6);
        }
        else {
          local_c = local_c + iVar7;
          if (*(int *)(unaff_ESI + 0x10) == 0) {
            *(undefined4 **)(unaff_ESI + 0xc) = puVar4;
          }
          else {
            puVar4[1] = 0;
            *(undefined4 **)(*(int *)(unaff_ESI + 0x10) + 4) = puVar4;
          }
          *(int *)(unaff_ESI + 0x14) = *(int *)(unaff_ESI + 0x14) + 1;
          *(undefined4 **)(unaff_ESI + 0x10) = puVar4;
        }
        local_10 = local_10 + -1;
        iVar7 = local_14;
      } while (local_10 != 0);
    }
    param_4 = *(int *)(unaff_ESI + 0x14);
    if (param_4 < 1) {
      return 2;
    }
    if ((local_c != 0) || ('\x03' < local_5)) break;
    local_5 = local_5 + '\x01';
    if (local_5 == '\x04') {
      *(uint *)(unaff_ESI + 0x20) = param_1;
      *(int *)(unaff_ESI + 0x24) = param_2;
      *(uint *)(unaff_ESI + 0x28) = param_1;
      *(int *)(unaff_ESI + 0x2c) = param_2;
    }
    *(char *)(unaff_ESI + 0x18) = local_5;
  } while (local_5 < '\x04');
  *(undefined1 *)(unaff_ESI + 0x19) = (undefined1)local_18;
  return 1;
}

