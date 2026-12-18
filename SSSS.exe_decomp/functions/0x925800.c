// rea decompile_all
// name: FUN_00925800
// address: 0x925800
// body: available
// range: 0x925800-0x925899 inclusive
// range: 0x9258a0-0x925976 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00925800(int param_1,int param_2,undefined1 *param_3,uint *param_4)

{
  uint in_EAX;
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int local_8;
  
  uVar4 = ((uint)CONCAT11(*(undefined1 *)(((int)in_EAX >> 3) + param_1),
                          *(undefined1 *)(((int)in_EAX >> 3) + 1 + param_1)) &
          *(uint *)(&DAT_01857b20 + (in_EAX & 7) * 4)) >> (7U - (char)(in_EAX & 7) & 0x1f);
  uVar6 = uVar4 >> 6;
  if (uVar6 == 0) {
    memset(param_3,0,0x80);
    *param_4 = in_EAX + 3;
    return 0;
  }
  uVar4 = uVar4 & 0x3f;
  uVar5 = in_EAX + 9;
  *param_3 = (char)uVar4;
  if (uVar6 < 6) {
    local_8 = 1;
    uVar1 = (1 << ((byte)uVar6 & 0x1f)) - 1;
    if (1 < param_2) {
      do {
        uVar2 = ((uint)CONCAT11(*(undefined1 *)(((int)uVar5 >> 3) + param_1),
                                *(undefined1 *)(((int)uVar5 >> 3) + 1 + param_1)) &
                *(uint *)(&DAT_01857b20 + (uVar5 & 7) * 4)) >>
                (('\x10' - (char)(uVar5 & 7)) - (byte)uVar6 & 0x1f);
        uVar5 = uVar5 + uVar6;
        if (uVar2 == uVar1) {
          uVar4 = ((uint)CONCAT11(*(undefined1 *)(((int)uVar5 >> 3) + param_1),
                                  *(undefined1 *)(((int)uVar5 >> 3) + 1 + param_1)) &
                  *(uint *)(&DAT_01857b20 + (uVar5 & 7) * 4)) >> (10U - (char)(uVar5 & 7) & 0x1f);
          uVar5 = uVar5 + 6;
        }
        else {
          uVar4 = uVar4 + (uVar2 - ((int)uVar1 >> 1));
        }
        param_3[local_8] = (char)uVar4;
        local_8 = local_8 + 1;
      } while (local_8 < param_2);
      *param_4 = uVar5;
      return 0;
    }
  }
  else {
    iVar7 = 1;
    if (1 < param_2) {
      do {
        iVar3 = (int)uVar5 >> 3;
        uVar4 = uVar5 & 7;
        iVar8 = iVar7 + 1;
        uVar5 = uVar5 + 6;
        param_3[iVar7] =
             (char)(((uint)CONCAT11(*(undefined1 *)(iVar3 + param_1),
                                    *(undefined1 *)(iVar3 + 1 + param_1)) &
                    *(uint *)(&DAT_01857b20 + uVar4 * 4)) >> (10U - (char)uVar4 & 0x1f));
        iVar7 = iVar8;
      } while (iVar8 < param_2);
    }
  }
  *param_4 = uVar5;
  return 0;
}

