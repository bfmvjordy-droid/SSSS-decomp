// rea decompile_all
// name: FUN_00bf8970
// address: 0xbf8970
// body: available
// range: 0xbf8970-0xbf89ac inclusive
// range: 0xbf89b0-0xbf8aa4 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4
FUN_00bf8970(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,int param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *local_238;
  int iStack_230;
  uint uStack_22c;
  int iStack_228;
  int *piStack_224;
  int iStack_220;
  uint uStack_21c;
  int iStack_218;
  int *piStack_214;
  undefined1 local_210 [524];
  
  local_238 = param_2;
  if (*(char *)(*param_1 + 8) == '\x1a') {
    uVar4 = (uint)*(byte *)(param_7 + 1);
    iVar1 = 1;
    if (1 < *(byte *)(param_7 + 8)) {
      do {
        if (*(byte *)(param_7 + 1 + iVar1 * 2) != uVar4) goto LAB_00bf8a8f;
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)(uint)*(byte *)(param_7 + 8));
    }
    iStack_220 = (**(code **)(*(int *)(*param_1 + 0x14) + 0x14))(uVar4,local_210);
    iStack_218 = param_1[2];
    piStack_214 = param_1;
    param_1 = &iStack_220;
    uStack_21c = uVar4;
  }
  if (*(char *)(*param_2 + 8) == '\x1a') {
    uVar5 = (uint)*(byte *)(param_7 + 1 + (uint)*(byte *)(param_7 + 8) * 2);
    uVar4 = *(byte *)(param_7 + 8) + 1;
    uVar3 = (uint)*(byte *)(param_7 + 9) + (uint)*(byte *)(param_7 + 8);
    if (uVar4 < uVar3) {
      do {
        if (*(byte *)(param_7 + 1 + uVar4 * 2) != uVar5) {
LAB_00bf8a8f:
          *(undefined1 *)(in_ECX + 0x10) = 1;
          return 1;
        }
        uVar4 = uVar4 + 1;
      } while ((int)uVar4 < (int)uVar3);
    }
    iStack_230 = (**(code **)(*(int *)(*param_2 + 0x14) + 0x14))(uVar5,local_210);
    piStack_224 = param_2;
    iStack_228 = param_2[2];
    local_238 = &iStack_230;
    uStack_22c = uVar5;
  }
  uVar2 = (**(code **)(**(int **)(in_ECX + 0xc) + 0x20))
                    (param_1,local_238,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return uVar2;
}

