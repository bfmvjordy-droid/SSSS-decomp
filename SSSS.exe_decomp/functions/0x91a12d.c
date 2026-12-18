// rea decompile_all
// name: FUN_0091a12d
// address: 0x91a12d
// body: available
// range: 0x91a12d-0x91a204 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0091a12d(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  float fVar4;
  
  if (param_4 == (undefined4 *)0x0) {
    FUN_0091ec08(0,"E2012031301",0xfffffffe);
    *(undefined1 *)(param_1 + 0x61) = 1;
  }
  else {
    FUN_00919ec8(param_1);
    *(undefined1 *)(param_1 + 0x61) = 0;
    if ((int)*(char *)(param_1 + 0x60) != param_4[2]) {
      FUN_009198d5();
      FUN_00919892();
    }
    if (*(char *)(param_1 + 0x60) < '\0') {
      pcVar3 = "E2011020420:Specified voice is not connected to mixer.";
    }
    else {
      iVar2 = FUN_0091ded5((&DAT_01ffce64)[*(char *)(param_1 + 0x60)]);
      if (param_2 <= *(int *)(iVar2 + 8)) {
        if (*(char *)(param_1 + 99) == '\0') {
          fVar4 = (float)DAT_01ffce8c;
          uVar1 = 0;
        }
        else {
          fVar4 = *(float *)(param_1 + 0x68);
          uVar1 = *(undefined4 *)(param_1 + 100);
        }
        FUN_0091df74((&DAT_01ffce64)[*(char *)(param_1 + 0x60)],*(undefined4 *)(param_1 + 4),uVar1,
                     fVar4);
        *(undefined4 *)(param_1 + 0x10) = *param_4;
        *(undefined4 *)(param_1 + 0x14) = param_4[1];
        return 1;
      }
      pcVar3 = 
      "E2010062910:The number of voice\'s channels is greater than mixer\'s. (Increase max_input_channels of CriAtomExHcaMxConfig.)"
      ;
    }
    FUN_0091ebbb(0,pcVar3);
    *(undefined1 *)(param_1 + 0x61) = 1;
  }
  return 0;
}

