// rea decompile_all
// name: FUN_00781510
// address: 0x781510
// body: available
// range: 0x781510-0x7816ae inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float10 FUN_00781510(float param_1,float param_2)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  undefined4 uVar5;
  float local_c;
  
  if (0.0 < param_2) {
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
                if (iVar1 == 0) goto LAB_007816ab;
                fVar2 = (float10)FUN_0053a4e0(0xed);
                local_c = (float)fVar2;
                fVar2 = (float10)FUN_0053a4e0(0xf4);
                uVar5 = 0xf5;
              }
              else {
                fVar2 = (float10)FUN_0053a4e0(0xee);
                local_c = (float)fVar2;
                fVar2 = (float10)FUN_0053a4e0(0xf6);
                uVar5 = 0xf7;
              }
            }
            else {
              fVar2 = (float10)FUN_0053a4e0(0xef);
              local_c = (float)fVar2;
              fVar2 = (float10)FUN_0053a4e0(0xf8);
              uVar5 = 0xf9;
            }
          }
          else {
            fVar2 = (float10)FUN_0053a4e0(0xf0);
            local_c = (float)fVar2;
            fVar2 = (float10)FUN_0053a4e0(0xfa);
            uVar5 = 0xfb;
          }
        }
        else {
          fVar2 = (float10)FUN_0053a4e0(0xf1);
          local_c = (float)fVar2;
          fVar2 = (float10)FUN_0053a4e0(0xfc);
          uVar5 = 0xfd;
        }
      }
      else {
        fVar2 = (float10)FUN_0053a4e0(0xf2);
        local_c = (float)fVar2;
        fVar2 = (float10)FUN_0053a4e0(0xfe);
        uVar5 = 0xff;
      }
    }
    else {
      fVar2 = (float10)FUN_0053a4e0(0xf3);
      local_c = (float)fVar2;
      fVar2 = (float10)FUN_0053a4e0(0x100);
      uVar5 = 0x101;
    }
    fVar3 = (float10)FUN_0053a4e0(uVar5);
    fVar4 = (float10)param_1;
    if ((float10)param_1 < (float10)0) {
      fVar4 = (float10)1;
    }
    if ((float10)param_2 < (float10)(float)fVar2) {
      return ((float10)param_2 / (float10)(float)fVar2) * (float10)local_c * fVar4 * fVar3;
    }
    return (float10)1 * (float10)local_c * fVar4 * fVar3;
  }
LAB_007816ab:
  return (float10)0;
}

