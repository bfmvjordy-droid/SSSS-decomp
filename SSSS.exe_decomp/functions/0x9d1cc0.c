// rea decompile_all
// name: FUN_009d1cc0
// address: 0x9d1cc0
// body: available
// range: 0x9d1cc0-0x9d1d78 inclusive
// range: 0x9d1d80-0x9d1dad inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009d1cc0(uint param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  
  uVar5 = param_3 & 0xfffffff8;
  if ((((uVar5 != 0) && ((param_3 & 7) == 0)) && ((param_1 & 7) == 0)) && ((param_2 & 7) == 0)) {
    uVar3 = param_3 >> 3;
    if (7 < param_3) {
      puVar1 = (undefined4 *)((param_1 - 8) + uVar3 * 8);
      do {
        *puVar1 = *(undefined4 *)((param_2 - param_1) + (int)puVar1);
        puVar1[1] = *(undefined4 *)((param_2 - param_1) + 4 + (int)puVar1);
        puVar1 = puVar1 + -2;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
    param_1 = param_1 + uVar5;
    param_2 = param_2 + uVar5;
    param_3 = 0;
  }
  uVar5 = param_3 & 0xfffffffc;
  if (((uVar5 != 0) && ((param_3 & 3) == 0)) && (((param_1 & 3) == 0 && ((param_2 & 3) == 0)))) {
    uVar3 = param_3 >> 2;
    if (3 < param_3) {
      puVar1 = (undefined4 *)((param_1 - 4) + uVar3 * 4);
      do {
        *puVar1 = *(undefined4 *)((int)puVar1 + (param_2 - param_1));
        puVar1 = puVar1 + -1;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
    param_1 = param_1 + uVar5;
    param_2 = param_2 + uVar5;
    param_3 = 0;
  }
  uVar5 = param_3 & 0xfffffffe;
  if (((uVar5 != 0) && ((param_3 & 1) == 0)) && (((param_1 & 1) == 0 && ((param_2 & 1) == 0)))) {
    uVar3 = param_3 >> 1;
    if (1 < param_3) {
      puVar2 = (undefined2 *)((param_1 - 2) + uVar3 * 2);
      do {
        *puVar2 = *(undefined2 *)((int)puVar2 + (param_2 - param_1));
        puVar2 = puVar2 + -1;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
    param_1 = param_1 + uVar5;
    param_2 = param_2 + uVar5;
    param_3 = 0;
  }
  if (param_3 != 0) {
    puVar4 = (undefined1 *)((param_3 - 1) + param_1);
    do {
      *puVar4 = puVar4[param_2 - param_1];
      puVar4 = puVar4 + -1;
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
  return;
}

