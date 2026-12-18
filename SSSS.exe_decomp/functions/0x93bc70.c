// rea decompile_all
// name: FUN_0093bc70
// address: 0x93bc70
// body: available
// range: 0x93bc70-0x93bdae inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0093bc70(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_84 [60];
  undefined1 local_48 [60];
  undefined1 local_c [4];
  int local_8;
  
  iVar3 = *(int *)(param_2 + 0x4c);
  local_8 = param_2 + 0x1c;
  if (iVar3 == 0) {
    iVar3 = 1;
  }
  iVar1 = 0;
  if (DAT_01ffd5a8 != 0) {
    piVar2 = &DAT_01ffd530;
    do {
      if (*piVar2 == iVar3) {
        iVar3 = (&DAT_01ffd534)[iVar1 * 3];
        if (iVar3 != 0) {
          FUN_0093b470(0,0);
          FUN_009428f0(iVar3,local_48,local_c,param_3);
          if (*(int *)(param_2 + 0x2f4) == 0) {
            *param_4 = 0;
            return 1;
          }
          param_2 = 0;
          iVar3 = FUN_00938cc0();
          if (iVar3 != 0) {
            FUN_0093b530(local_8,0,0);
            FUN_00942ec0(iVar3,local_84,&param_2,param_4);
            return 1;
          }
          if (param_1 != 0) {
            *(undefined4 *)(param_1 + 0x130c) = 1;
          }
          FUN_0091eafb(0,
                       "E12020301M:Not found any avilable codec for the alpha stream. Attach a codec module before the Initialize function"
                       ,0,0,param_1);
          return 0;
        }
        break;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 3;
    } while (iVar1 < (int)(uint)DAT_01ffd5a8);
  }
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x130c) = 1;
  }
  FUN_0091eafb(0,
               "E12020300M:No available decoder is attached for the video stream. Attach a decoder module before the Initialize function."
               ,0,0,param_1);
  return 0;
}

