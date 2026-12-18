// rea decompile_all
// name: FUN_00bf2df0
// address: 0xbf2df0
// body: available
// range: 0xbf2df0-0xbf2f71 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bf2df0(int *param_1,undefined4 *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  undefined4 uStack_234;
  undefined4 uStack_230;
  int *piStack_22c;
  undefined4 uStack_228;
  int iStack_224;
  int iStack_220;
  undefined4 *puStack_21c;
  undefined1 auStack_210 [524];
  
  piStack_22c = (int *)(**(code **)(*(int *)*param_2 + 0x3c))();
  iVar5 = 0;
  iStack_224 = 0;
  if (0 < *(int *)(in_ECX + 0x10)) {
    do {
      uStack_228 = (**(code **)(*piStack_22c + 0x14))
                             (*(undefined4 *)(*(int *)(in_ECX + 0xc) + iVar5),auStack_210);
      puStack_21c = param_2;
      iStack_220 = param_2[2];
      iStack_224 = *(int *)(*(int *)(in_ECX + 0xc) + iVar5);
      pcVar2 = (char *)(**(code **)(*(int *)(param_3[4] + 0xc) + 4))
                                 ((int)&uStack_230 + 3,param_3,param_1,param_2,uStack_234,
                                  *(undefined4 *)(*(int *)(in_ECX + 0xc) + iVar5));
      if (*pcVar2 == '\0') {
        uStack_230 = *(int *)(in_ECX + 0xc) + iVar5;
        iVar3 = FUN_00c14ee0();
        if (*(int *)(uStack_230 + 8) != iVar3) {
          (**(code **)(**(int **)(iVar5 + 8 + *(int *)(in_ECX + 0xc)) + 0x20))(param_4);
          uStack_230 = *(int *)(in_ECX + 0xc) + iVar5;
          uVar4 = FUN_00c14ee0();
          *(undefined4 *)(uStack_230 + 8) = uVar4;
        }
      }
      else {
        uStack_230 = *(int *)(in_ECX + 0xc) + iVar5;
        iVar3 = FUN_00c14ee0();
        if (*(int *)(uStack_230 + 8) == iVar3) {
          uStack_230 = (uint)*(byte *)(iStack_220 + 8);
          iVar1 = *param_3;
          iVar3 = iVar1 + 0x669;
          if (param_3[6] == 0) {
            iVar3 = iVar1 + 0x1a0;
          }
          uVar4 = (**(code **)(iVar1 + 0xb34 +
                              (uint)*(byte *)((uint)*(byte *)(*param_1 + 8) * 0x23 + iVar3 +
                                             uStack_230) * 0x14))
                            (param_1,&iStack_220,param_3,*(undefined4 *)(in_ECX + 8));
          *(undefined4 *)(iVar5 + 8 + *(int *)(in_ECX + 0xc)) = uVar4;
        }
        else {
          (**(code **)(**(int **)(iVar5 + 8 + *(int *)(in_ECX + 0xc)) + 0x24))
                    (param_1,&iStack_220,param_3,param_4);
        }
      }
      iStack_224 = iStack_224 + 1;
      iVar5 = iVar5 + 0xc;
    } while (iStack_224 < *(int *)(in_ECX + 0x10));
  }
  return;
}

