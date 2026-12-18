// rea decompile_all
// name: FUN_00926420
// address: 0x926420
// body: available
// range: 0x926420-0x92651b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined8
FUN_00926420(int param_1,char *param_2,int param_3,char *param_4,int param_5,int *param_6)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  int local_8;
  
  if (param_6 == (int *)0x0) {
    param_6 = &local_8;
  }
  *param_6 = 0;
  if (param_1 != 0) {
    if ((param_2 != (char *)0x0) || (param_3 == 0)) {
      if ((param_4 != (char *)0x0) || (param_5 == 0)) {
        if (*(int *)(param_1 + 0x28) < 1) {
          return CONCAT44(param_5,6);
        }
        pcVar1 = param_4;
        if (param_2 == (char *)0x0) {
          pcVar1 = (char *)0x0;
          param_3 = param_5;
          param_2 = param_4;
        }
        if (param_3 == 0) {
          return 9;
        }
        if (*param_2 == -1) {
          iVar3 = FUN_00924c80(param_1,param_2,pcVar1,param_6);
          if (iVar3 == 9) {
            return 9;
          }
          if (iVar3 == 0) {
            return 0;
          }
          uVar2 = 0;
          if (param_3 != 1) {
            uVar2 = 0;
            do {
              if (param_2[uVar2 + 1] == -1) break;
              uVar2 = uVar2 + 1;
            } while (uVar2 < param_3 - 1U);
          }
          *param_6 = uVar2 + 1;
          return CONCAT44(param_6,iVar3);
        }
        uVar2 = 0;
        if (param_3 != 1) {
          do {
            if (param_2[uVar2 + 1] == -1) break;
            uVar2 = uVar2 + 1;
          } while (uVar2 < param_3 - 1U);
        }
        *param_6 = uVar2 + 1;
        return CONCAT44(param_6,10);
      }
    }
  }
  return 1;
}

