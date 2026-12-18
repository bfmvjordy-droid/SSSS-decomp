// rea decompile_all
// name: FUN_00781d80
// address: 0x781d80
// body: available
// range: 0x781d80-0x781f10 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float10 FUN_00781d80(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  float10 fVar4;
  float10 fVar5;
  float local_c;
  float local_8;
  
  fVar4 = (float10)FUN_0077d560();
  fVar5 = (float10)0;
  if (fVar4 < fVar5) {
    fVar4 = fVar5;
  }
  local_c = (float)fVar4;
  local_8 = (float)fVar5;
  uVar3 = 0;
  do {
    if (uVar3 == 4) {
      iVar1 = FUN_0077d930();
    }
    else {
      iVar1 = FUN_0077f020();
    }
    if (iVar1 != 0) {
      fVar5 = (float10)FUN_0077d610(uVar3);
      local_8 = (float)(fVar5 + (float10)local_8);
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
                iVar1 = FUN_006dbcb0();
                if (iVar1 == 0) goto LAB_00781e67;
                fVar5 = (float10)FUN_0077d5b0(uVar3);
              }
              else {
                fVar5 = (float10)FUN_0077d5c0(uVar3);
              }
            }
            else {
              fVar5 = (float10)FUN_0077d5d0(uVar3);
            }
          }
          else {
            fVar5 = (float10)FUN_0077d5e0(uVar3);
          }
        }
        else {
          fVar5 = (float10)FUN_0077d5f0(uVar3);
        }
      }
      else {
        fVar5 = (float10)FUN_0077d600(uVar3);
      }
      local_8 = (float)(fVar5 + (float10)local_8);
    }
LAB_00781e67:
    uVar3 = uVar3 + 1;
  } while (uVar3 < 5);
  FUN_00607c90();
  iVar1 = FUN_005f0d70();
  if (iVar1 != -1) {
    iVar1 = FUN_005f0d70();
    iVar2 = FUN_00514020();
    if (iVar1 != iVar2) {
      fVar5 = (float10)local_8;
      goto LAB_00781eb4;
    }
  }
  fVar5 = (float10)FUN_0077ec70();
  fVar5 = (float10)FUN_0077d7f0((float)fVar5);
  fVar5 = fVar5 + (float10)local_8;
LAB_00781eb4:
  if ((float10)0.0 < fVar5) {
    local_c = (float)((fVar5 + (float10)1.0) * (float10)local_c);
  }
  iVar1 = FUN_0077d930();
  if (iVar1 == 0) {
    return (float10)local_c;
  }
  fVar5 = (float10)FUN_0053a4e0(0x2b);
  fVar4 = (float10)FUN_0053a500(9);
  return fVar4 * (float10)(float)(fVar5 * (float10)local_c);
}

