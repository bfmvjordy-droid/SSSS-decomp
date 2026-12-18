// rea decompile_all
// name: FUN_00b1b110
// address: 0xb1b110
// body: available
// range: 0xb1b110-0xb1b17c inclusive
// range: 0xb1b180-0xb1b224 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b1b110(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  int local_104 [32];
  int local_84 [32];
  uint *local_4;
  
  if (param_2 < 2) {
    return;
  }
  local_84[0] = param_1;
  local_104[0] = param_1 + -4 + param_2 * 4;
  param_2 = 0;
LAB_00b1b145:
  puVar7 = (uint *)local_84[param_2];
  puVar4 = (uint *)local_104[param_2];
  iVar5 = param_2;
LAB_00b1b150:
  do {
    local_4 = puVar4;
LAB_00b1b157:
    uVar1 = puVar7[(int)puVar4 - (int)puVar7 >> 3];
    puVar3 = puVar7;
    puVar6 = puVar4;
    do {
      uVar2 = *puVar3;
      while (uVar2 < uVar1) {
        puVar3 = puVar3 + 1;
        uVar2 = *puVar3;
      }
      uVar2 = *puVar4;
      while (uVar1 < uVar2) {
        puVar4 = puVar4 + -1;
        uVar2 = *puVar4;
      }
      if (puVar4 < puVar3) break;
      if (puVar4 != puVar3) {
        uVar2 = *puVar4;
        *puVar4 = *puVar3;
        *puVar3 = uVar2;
        iVar5 = param_2;
        puVar6 = local_4;
      }
      puVar4 = puVar4 + -1;
      puVar3 = puVar3 + 1;
    } while (puVar3 <= puVar4);
    if (puVar4 <= puVar7) {
      if (puVar6 <= puVar3) {
        param_2 = iVar5 + -1;
        if (param_2 < 0) {
          return;
        }
        goto LAB_00b1b145;
      }
      puVar4 = puVar6;
      puVar7 = puVar3;
      goto LAB_00b1b157;
    }
    if (puVar6 <= puVar3) goto LAB_00b1b150;
    if ((int)((int)puVar6 - (int)puVar3 & 0xfffffffcU) <=
        (int)((int)puVar4 - (int)puVar7 & 0xfffffffcU)) {
      local_84[param_2] = (int)puVar7;
      local_104[param_2] = (int)puVar4;
      iVar5 = param_2 + 1;
      puVar4 = puVar6;
      puVar7 = puVar3;
      param_2 = iVar5;
      goto LAB_00b1b157;
    }
    local_84[param_2] = (int)puVar3;
    local_104[param_2] = (int)puVar6;
    iVar5 = param_2 + 1;
    param_2 = iVar5;
  } while( true );
}

