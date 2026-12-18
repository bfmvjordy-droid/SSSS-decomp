// rea decompile_all
// name: FUN_00dfc1b0
// address: 0xdfc1b0
// body: available
// range: 0xdfc1b0-0xdfc67d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00dfc1b0(undefined1 *param_1)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  ushort uVar4;
  char *pcVar5;
  float *in_ECX;
  ushort local_10 [2];
  ushort local_c;
  ushort local_8;
  undefined2 uStack_6;
  float local_4;
  
  fVar1 = *in_ECX;
  uVar3 = (ushort)(fVar1 != 0.0) << 10;
  uVar4 = (ushort)(fVar1 == 0.0) << 0xe;
  if ((ushort)(uVar3 | uVar4) == (ushort)((ushort)NAN(fVar1) << 8 | uVar3 | uVar4)) {
    fVar1 = in_ECX[1];
    uVar3 = (ushort)(fVar1 != 0.0) << 10;
    uVar4 = (ushort)(fVar1 == 0.0) << 0xe;
    if ((ushort)(uVar3 | uVar4) == (ushort)((ushort)NAN(fVar1) << 8 | uVar3 | uVar4)) {
      fVar1 = in_ECX[4];
      uVar3 = (ushort)(fVar1 != 0.0) << 10;
      uVar4 = (ushort)(fVar1 == 0.0) << 0xe;
      if ((ushort)(uVar3 | uVar4) == (ushort)((ushort)NAN(fVar1) << 8 | uVar3 | uVar4)) {
        fVar1 = in_ECX[5];
        uVar3 = (ushort)(fVar1 != 0.0) << 10;
        uVar4 = (ushort)(fVar1 == 0.0) << 0xe;
        if ((ushort)(uVar3 | uVar4) == (ushort)((ushort)NAN(fVar1) << 8 | uVar3 | uVar4)) {
          fVar2 = in_ECX[6];
          uVar3 = (ushort)(fVar2 != 0.0) << 10;
          uVar4 = (ushort)(fVar2 == 0.0) << 0xe;
          if ((ushort)(uVar3 | uVar4) == (ushort)((ushort)NAN(fVar2) << 8 | uVar3 | uVar4)) {
            fVar2 = in_ECX[4];
            uVar3 = (ushort)(fVar2 != 0.0) << 10;
            uVar4 = (ushort)(fVar2 == 0.0) << 0xe;
            if ((ushort)(uVar3 | uVar4) == (ushort)((ushort)NAN(fVar2) << 8 | uVar3 | uVar4)) {
              fVar2 = in_ECX[5];
              uVar3 = (ushort)(fVar2 != 0.0) << 10;
              uVar4 = (ushort)(fVar2 == 0.0) << 0xe;
              if ((ushort)(uVar3 | uVar4) == (ushort)((ushort)NAN(fVar2) << 8 | uVar3 | uVar4)) {
                fVar2 = in_ECX[6];
                uVar3 = (ushort)(fVar2 != 0.0) << 10;
                uVar4 = (ushort)(fVar2 == 0.0) << 0xe;
                if (((ushort)(uVar3 | uVar4) == (ushort)((ushort)NAN(fVar2) << 8 | uVar3 | uVar4))
                   && (ABS((in_ECX[6] * in_ECX[6] + in_ECX[4] * in_ECX[4] + in_ECX[5] * in_ECX[5]) -
                           DAT_01b055f0) < 0.0001)) {
                  fVar2 = in_ECX[8];
                  uVar3 = (ushort)(fVar2 != 0.0) << 10;
                  uVar4 = (ushort)(fVar2 == 0.0) << 0xe;
                  local_10[0] = (ushort)NAN(fVar2) << 8 | uVar3 | uVar4;
                  if ((uVar3 | uVar4) == local_10[0]) {
                    fVar2 = in_ECX[9];
                    uVar3 = (ushort)(fVar2 != 0.0) << 10;
                    uVar4 = (ushort)(fVar2 == 0.0) << 0xe;
                    local_c = (ushort)NAN(fVar2) << 8 | uVar3 | uVar4;
                    if ((uVar3 | uVar4) == local_c) {
                      local_4 = in_ECX[10];
                      uVar3 = (ushort)(local_4 != 0.0) << 10;
                      uVar4 = (ushort)(local_4 == 0.0) << 0xe;
                      _local_8 = CONCAT22((short)((uint)fVar1 >> 0x10),
                                          (ushort)NAN(local_4) << 8 | (ushort)(local_4 < 0.0) << 9 |
                                          uVar3 | uVar4);
                      if ((ushort)(uVar3 | uVar4) ==
                          (ushort)((ushort)NAN(local_4) << 8 | uVar3 | uVar4)) {
                        pcVar5 = (char *)FUN_00dfc980(local_10);
                        if (*pcVar5 != '\0') {
                          fVar1 = in_ECX[0x22];
                          uVar3 = (ushort)(fVar1 != 0.0) << 10;
                          uVar4 = (ushort)(fVar1 == 0.0) << 0xe;
                          if ((ushort)(uVar3 | uVar4) ==
                              (ushort)((ushort)NAN(fVar1) << 8 | uVar3 | uVar4)) {
                            fVar1 = in_ECX[0x23];
                            uVar3 = (ushort)(fVar1 != 0.0) << 10;
                            uVar4 = (ushort)(fVar1 == 0.0) << 0xe;
                            if ((ushort)(uVar3 | uVar4) ==
                                (ushort)((ushort)NAN(fVar1) << 8 | uVar3 | uVar4)) {
                              fVar1 = in_ECX[0x24];
                              uVar3 = (ushort)(fVar1 != 0.0) << 10;
                              uVar4 = (ushort)(fVar1 == 0.0) << 0xe;
                              if ((ushort)(uVar3 | uVar4) ==
                                  (ushort)((ushort)NAN(fVar1) << 8 | uVar3 | uVar4)) {
                                fVar1 = in_ECX[0x25];
                                uVar3 = (ushort)(fVar1 != 0.0) << 10;
                                uVar4 = (ushort)(fVar1 == 0.0) << 0xe;
                                if ((ushort)(uVar3 | uVar4) ==
                                    (ushort)((ushort)NAN(fVar1) << 8 | uVar3 | uVar4)) {
                                  fVar1 = in_ECX[0x26];
                                  uVar3 = (ushort)(fVar1 != 0.0) << 10;
                                  uVar4 = (ushort)(fVar1 == 0.0) << 0xe;
                                  if ((ushort)(uVar3 | uVar4) ==
                                      (ushort)((ushort)NAN(fVar1) << 8 | uVar3 | uVar4)) {
                                    fVar1 = in_ECX[0x28];
                                    uVar3 = (ushort)(fVar1 != 0.0) << 10;
                                    uVar4 = (ushort)(fVar1 == 0.0) << 0xe;
                                    if ((ushort)(uVar3 | uVar4) ==
                                        (ushort)((ushort)NAN(fVar1) << 8 | uVar3 | uVar4)) {
                                      fVar1 = in_ECX[0x29];
                                      uVar3 = (ushort)(fVar1 != 0.0) << 10;
                                      uVar4 = (ushort)(fVar1 == 0.0) << 0xe;
                                      if ((ushort)(uVar3 | uVar4) ==
                                          (ushort)((ushort)NAN(fVar1) << 8 | uVar3 | uVar4)) {
                                        fVar1 = in_ECX[0x2a];
                                        uVar3 = (ushort)(fVar1 != 0.0) << 10;
                                        uVar4 = (ushort)(fVar1 == 0.0) << 0xe;
                                        if ((ushort)(uVar3 | uVar4) ==
                                            (ushort)((ushort)NAN(fVar1) << 8 | uVar3 | uVar4)) {
                                          fVar1 = in_ECX[0x2c];
                                          uVar3 = (ushort)(fVar1 != 0.0) << 10;
                                          uVar4 = (ushort)(fVar1 == 0.0) << 0xe;
                                          if ((ushort)(uVar3 | uVar4) ==
                                              (ushort)((ushort)NAN(fVar1) << 8 | uVar3 | uVar4)) {
                                            fVar1 = in_ECX[0x2d];
                                            uVar3 = (ushort)(fVar1 != 0.0) << 10;
                                            uVar4 = (ushort)(fVar1 == 0.0) << 0xe;
                                            if ((ushort)(uVar3 | uVar4) ==
                                                (ushort)((ushort)NAN(fVar1) << 8 | uVar3 | uVar4)) {
                                              fVar1 = in_ECX[0x2e];
                                              uVar3 = (ushort)(fVar1 != 0.0) << 10;
                                              uVar4 = (ushort)(fVar1 == 0.0) << 0xe;
                                              if ((ushort)(uVar3 | uVar4) ==
                                                  (ushort)((ushort)NAN(fVar1) << 8 | uVar3 | uVar4))
                                              {
                                                *param_1 = 1;
                                                return;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  *param_1 = 0;
  return;
}

