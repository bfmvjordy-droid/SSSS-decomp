// rea decompile_all
// name: FUN_008d8ffe
// address: 0x8d8ffe
// body: available
// range: 0x8d8ffe-0x8d9130 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_008d8ffe(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *in_EAX;
  int iVar5;
  float10 fVar6;
  char *pcVar7;
  
  iVar5 = in_EAX[0x10] + in_EAX[0x13] + in_EAX[0x16];
  if (iVar5 < *in_EAX) {
    piVar1 = (int *)in_EAX[0xb];
    if (piVar1 != (int *)0x0) {
      iVar2 = piVar1[1];
      in_EAX[0xb] = iVar2;
      if (iVar2 == 0) {
        in_EAX[0xc] = 0;
      }
      piVar1[1] = 0;
      in_EAX[0xd] = in_EAX[0xd] + -1;
    }
    puVar3 = (undefined4 *)*piVar1;
    fVar6 = (float10)FUN_00901eca(param_1);
    in_EAX[5] = (int)(float)(((float10)iVar5 * (float10)(float)in_EAX[5] + fVar6) /
                            (float10)(iVar5 + 1));
    *puVar3 = param_1;
    if (iVar5 == 0) {
      iVar5 = 0;
      if (0 < in_EAX[2]) {
        do {
          puVar4 = (undefined4 *)in_EAX[8];
          if (puVar4 != (undefined4 *)0x0) {
            iVar2 = puVar4[1];
            in_EAX[8] = iVar2;
            if (iVar2 == 0) {
              in_EAX[9] = 0;
            }
            else {
              *(undefined4 *)(iVar2 + 8) = 0;
            }
            puVar4[1] = 0;
            puVar4[2] = 0;
            in_EAX[10] = in_EAX[10] + -1;
          }
          FUN_00902a14(param_1,*puVar4);
          iVar5 = iVar5 + 1;
        } while (iVar5 < in_EAX[2]);
      }
      puVar3[1] = in_EAX[2];
      puVar3[2] = 0;
      if (in_EAX[0x15] == 0) {
        in_EAX[0x14] = (int)(puVar3 + 3);
        in_EAX[0x15] = (int)(puVar3 + 3);
      }
      else {
        puVar3[4] = 0;
        *(undefined4 **)(in_EAX[0x15] + 4) = puVar3 + 3;
        in_EAX[0x15] = (int)(puVar3 + 3);
      }
      in_EAX[0x16] = in_EAX[0x16] + 1;
    }
    else {
      puVar3[1] = 0;
      puVar3[2] = 0;
      if (in_EAX[0x12] == 0) {
        in_EAX[0x11] = (int)(puVar3 + 3);
        in_EAX[0x12] = (int)(puVar3 + 3);
      }
      else {
        puVar3[4] = 0;
        *(undefined4 **)(in_EAX[0x12] + 4) = puVar3 + 3;
        in_EAX[0x12] = (int)(puVar3 + 3);
      }
      in_EAX[0x13] = in_EAX[0x13] + 1;
    }
    FUN_008d89c2();
    iVar5 = FUN_008d8a43();
    if (iVar5 != 0) {
      return 1;
    }
    FUN_008d8c90(param_1);
    pcVar7 = 
    "E2010053108:Drain bit-rate over D-BAS Capacity. (Increase max_bps of CriAtomDbasConfig.)";
  }
  else {
    pcVar7 = "E09022032B:Increase max_streams of CriAtomDbasConfig.";
  }
  FUN_0091ebbb(0,pcVar7);
  return 0;
}

