// rea decompile_all
// name: FUN_008badb0
// address: 0x8badb0
// body: available
// range: 0x8badb0-0x8baf8c inclusive
// range: 0x8baf90-0x8bafa8 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008badb0(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint in_EAX;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  int local_8;
  
  puVar3 = *(uint **)(param_1 + 0x214);
  uVar1 = *(undefined4 *)(param_1 + 100);
  local_8 = 0;
  if (puVar3 == (uint *)0x0) {
    puVar3 = (uint *)FUN_00893520(uVar1,0x1a4,&local_8);
    if (local_8 != 0) {
      return local_8;
    }
    puVar3[0x68] = 0;
    *(uint **)(param_1 + 0x214) = puVar3;
  }
  if (in_EAX != 0) {
    if (*puVar3 == 0) {
      uVar4 = FUN_00894f00(uVar1,0x20,0);
      puVar3[0x25] = uVar4;
      if (local_8 != 0) {
        return local_8;
      }
      uVar4 = FUN_00894f00(uVar1,0xc4,0);
      puVar3[0x36] = uVar4;
      if (local_8 != 0) {
        return local_8;
      }
      uVar4 = FUN_00894f00(uVar1,0x10,0);
      puVar3[0x48] = uVar4;
      if (local_8 != 0) {
        return local_8;
      }
      uVar4 = FUN_00894f00(uVar1,4,0,in_EAX * 2,0,&local_8);
      puVar3[0x22] = uVar4;
      if (local_8 != 0) {
        return local_8;
      }
      puVar3[0x23] = uVar4 + in_EAX * 4;
      puVar3[0x24] = param_1 + 0x84;
      puVar3[0x35] = param_1 + 0xa8;
      puVar3[0x47] = param_1 + 0x1cc;
      if (1 < in_EAX) {
        puVar6 = puVar3 + 0x37;
        iVar7 = in_EAX - 1;
        do {
          *puVar6 = puVar6[-1] + 0xc4;
          puVar6[-0x11] = puVar6[-0x12] + 0x20;
          puVar6[0x12] = puVar6[0x11] + 0x10;
          puVar6 = puVar6 + 1;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      *puVar3 = in_EAX;
    }
    else if (*puVar3 != in_EAX) {
      return 3;
    }
  }
  if (param_2 != 0) {
    if ((puVar3[1] != 0) && (puVar3[1] != param_2)) {
      return 3;
    }
    puVar3[1] = param_2;
  }
  uVar4 = *puVar3;
  uVar2 = puVar3[1];
  if (((uVar4 != 0) && (uVar2 != 0)) && (puVar3[6] == 0)) {
    uVar5 = FUN_00894f00(uVar1,4,0,uVar4 * uVar2,0,&local_8);
    puVar3[6] = uVar5;
    if ((local_8 == 0) && (1 < uVar4)) {
      puVar6 = puVar3 + 7;
      iVar8 = uVar4 - 1;
      iVar7 = uVar2 * 4;
      do {
        *puVar6 = puVar3[6] + iVar7;
        puVar6 = puVar6 + 1;
        iVar7 = iVar7 + uVar2 * 4;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
  }
  return local_8;
}

