// rea decompile_all
// name: FUN_008c4780
// address: 0x8c4780
// body: available
// range: 0x8c4780-0x8c4872 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008c4780(int param_1,uint param_2)

{
  undefined4 uVar1;
  char cVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int local_c;
  int local_8;
  
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  uVar6 = 0;
  local_c = 0;
  local_8 = FUN_00894f00(uVar1,2,0,param_2,0,&local_c);
  if (local_c != 0) {
    return 0;
  }
  if (param_2 != 0) {
    do {
      uVar4 = FUN_00891600(param_1);
      uVar5 = 0;
      if ((char)uVar4 < '\0') {
        do {
          if (param_2 <= uVar6) break;
          *(undefined2 *)(local_8 + uVar6 * 2) = 0;
          uVar5 = uVar5 + 1;
          uVar6 = uVar6 + 1;
        } while (uVar5 <= (uVar4 & 0x3f));
      }
      else if ((uVar4 & 0x40) == 0) {
        do {
          if (param_2 <= uVar6) break;
          cVar2 = FUN_00891600(param_1);
          *(short *)(local_8 + uVar6 * 2) = (short)cVar2;
          uVar5 = uVar5 + 1;
          uVar6 = uVar6 + 1;
        } while (uVar5 <= (uVar4 & 0x3f));
      }
      else {
        do {
          if (param_2 <= uVar6) break;
          uVar3 = FUN_00891620(param_1);
          *(undefined2 *)(local_8 + uVar6 * 2) = uVar3;
          uVar5 = uVar5 + 1;
          uVar6 = uVar6 + 1;
        } while (uVar5 <= (uVar4 & 0x3f));
      }
      if (uVar5 <= (uVar4 & 0x3f)) {
        FUN_00891fe0(uVar1,local_8);
        return 0;
      }
    } while (uVar6 < param_2);
  }
  return local_8;
}

