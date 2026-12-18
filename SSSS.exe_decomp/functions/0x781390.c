// rea decompile_all
// name: FUN_00781390
// address: 0x781390
// body: available
// range: 0x781390-0x781507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float10 FUN_00781390(float param_1,float param_2)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  undefined4 uVar4;
  float local_8;
  
  if (param_1 < 0.0) {
    param_1 = param_2;
  }
  if (!NAN(param_1) && param_1 < 0.0 != (param_1 == 0.0)) {
LAB_00781504:
    return (float10)0;
  }
  iVar1 = FUN_00725b70();
  if (iVar1 == 0) {
    iVar1 = FUN_0077d8f0();
    if (iVar1 == 0) {
      iVar1 = FUN_006dbd10();
      if (iVar1 == 0) {
        iVar1 = FUN_006dbce0();
        if (iVar1 == 0) {
          iVar1 = FUN_006dbcd0();
          if (iVar1 == 0) {
            iVar1 = FUN_006dbca0();
            if (iVar1 == 0) {
              iVar1 = FUN_006dbc90();
              if (iVar1 == 0) goto LAB_00781504;
              fVar2 = (float10)FUN_0053a4e0(0xce);
              local_8 = (float)fVar2;
              fVar2 = (float10)FUN_0053a4e0(0xd6);
              uVar4 = 0xdd;
            }
            else {
              fVar2 = (float10)FUN_0053a4e0(0xcf);
              local_8 = (float)fVar2;
              fVar2 = (float10)FUN_0053a4e0(0xd7);
              uVar4 = 0xde;
            }
          }
          else {
            fVar2 = (float10)FUN_0053a4e0(0xd0);
            local_8 = (float)fVar2;
            fVar2 = (float10)FUN_0053a4e0(0xd8);
            uVar4 = 0xdf;
          }
        }
        else {
          fVar2 = (float10)FUN_0053a4e0(0xd1);
          local_8 = (float)fVar2;
          fVar2 = (float10)FUN_0053a4e0(0xd9);
          uVar4 = 0xe0;
        }
      }
      else {
        fVar2 = (float10)FUN_0053a4e0(0xd2);
        local_8 = (float)fVar2;
        fVar2 = (float10)FUN_0053a4e0(0xda);
        uVar4 = 0xe1;
      }
    }
    else {
      fVar2 = (float10)FUN_0053a4e0(0xd3);
      local_8 = (float)fVar2;
      fVar2 = (float10)FUN_0053a4e0(0xdb);
      uVar4 = 0xe2;
    }
  }
  else {
    fVar2 = (float10)FUN_0053a4e0(0xd4);
    local_8 = (float)fVar2;
    fVar2 = (float10)FUN_0053a4e0(0xdc);
    uVar4 = 0xe3;
  }
  fVar3 = (float10)FUN_0053a4e0(uVar4);
  return (float10)local_8 * (float10)param_1 * (float10)(float)fVar2 * fVar3;
}

