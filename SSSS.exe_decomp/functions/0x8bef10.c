// rea decompile_all
// name: FUN_008bef10
// address: 0x8bef10
// body: available
// range: 0x8bef10-0x8bf08d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008bef10(int param_1,int param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint local_c;
  int local_8;
  
  uVar3 = *(undefined4 *)(param_2 + 0x1c);
  local_8 = (**(code **)(param_1 + 0x1fc))(param_1,0x68646d78,param_2,&local_c);
  if ((local_8 != 0) || (local_c < 8)) {
    return 0;
  }
  local_8 = FUN_00894ed0(param_2,local_c,(undefined4 *)(param_1 + 0x2e4));
  if (local_8 == 0) {
    puVar2 = *(undefined1 **)(param_1 + 0x2e4);
    puVar1 = puVar2 + local_c;
    puVar6 = puVar2 + 8;
    uVar5 = (uint)CONCAT11(puVar2[2],puVar2[3]);
    uVar7 = CONCAT31(CONCAT21(CONCAT11(puVar2[4],puVar2[5]),puVar2[6]),puVar2[7]);
    if (0xfffeffff < uVar7) {
      uVar7 = uVar7 & 0xffff;
    }
    if (((CONCAT11(*puVar2,puVar2[1]) == 0) && (uVar5 < 0x100)) && (uVar7 < 0x10002)) {
      uVar3 = FUN_00894f00(uVar3,1,0,uVar5,0,&local_8);
      *(undefined4 *)(param_1 + 0x2f4) = uVar3;
      if (local_8 == 0) {
        uVar4 = 0;
        if (uVar5 != 0) {
          do {
            if (puVar1 < puVar6 + uVar7) break;
            *(undefined1 *)(uVar4 + *(int *)(param_1 + 0x2f4)) = *puVar6;
            uVar4 = uVar4 + 1;
            puVar6 = puVar6 + uVar7;
          } while (uVar4 < uVar5);
        }
        *(uint *)(param_1 + 0x2ec) = uVar4;
        *(uint *)(param_1 + 0x2f0) = uVar7;
        *(uint *)(param_1 + 0x2e8) = local_c;
        return 0;
      }
    }
    else {
      local_8 = 3;
    }
    FUN_008931d0(param_2,param_1 + 0x2e4);
    *(undefined4 *)(param_1 + 0x2e8) = 0;
  }
  return local_8;
}

