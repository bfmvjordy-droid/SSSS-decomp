// rea decompile_all
// name: FUN_0089ca70
// address: 0x89ca70
// body: available
// range: 0x89ca70-0x89ca9e inclusive
// range: 0x89caa0-0x89cb9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


short FUN_0089ca70(undefined4 param_1,uint *param_2)

{
  undefined1 *puVar1;
  short sVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  
  param_1 = *param_2 + 1;
  sVar2 = 0;
  if (0xffff < param_1) {
    *param_2 = 0;
    return 0;
  }
  do {
    puVar3 = (undefined1 *)FUN_0089c970();
    if (puVar3 != (undefined1 *)0x0) {
      uVar4 = (uint)CONCAT11(*puVar3,puVar3[1]);
      uVar6 = param_1 & 0xff;
      uVar7 = (uint)CONCAT11(puVar3[6],puVar3[7]);
      if (uVar7 != 0) {
        if (uVar6 < uVar4) {
          uVar5 = 0;
          uVar6 = uVar4;
        }
        else {
          uVar5 = uVar6 - uVar4;
        }
        param_1 = (param_1 & 0xffffff00) + uVar6;
        if (uVar5 < CONCAT11(puVar3[2],puVar3[3])) {
          puVar8 = puVar3 + 6 + uVar7 + uVar5 * 2 + -1;
          do {
            puVar1 = puVar8 + 1;
            puVar8 = puVar8 + 2;
            if (CONCAT11(*puVar1,*puVar8) != 0) {
              sVar2 = CONCAT11(puVar3[4],puVar3[5]) + CONCAT11(*puVar1,*puVar8);
              if (sVar2 != 0) {
                *param_2 = param_1;
                return sVar2;
              }
            }
            param_1 = param_1 + 1;
            uVar5 = uVar5 + 1;
          } while (uVar5 < CONCAT11(puVar3[2],puVar3[3]));
        }
      }
    }
    param_1 = (param_1 & 0xffffff00) + 0x100;
  } while (param_1 < 0x10000);
  *param_2 = 0;
  return sVar2;
}

