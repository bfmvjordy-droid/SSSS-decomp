// rea decompile_all
// name: FUN_00781f20
// address: 0x781f20
// body: available
// range: 0x781f20-0x78217a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float10 FUN_00781f20(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  undefined4 uVar4;
  float local_8;
  
  local_8 = 0.0;
  iVar1 = FUN_00515180();
  iVar1 = iVar1 + param_2;
  iVar2 = FUN_00725b70();
  if (iVar2 == 0) {
    iVar2 = FUN_0077d8f0();
    if (iVar2 == 0) {
      iVar2 = FUN_006dbd10();
      if (iVar2 == 0) {
        iVar2 = FUN_006dbce0();
        if (iVar2 == 0) {
          iVar2 = FUN_006dbcd0();
          if (iVar2 == 0) {
            iVar2 = FUN_006dbca0();
            if (iVar2 == 0) {
              iVar2 = FUN_006dbc90();
              if (iVar2 == 0) goto LAB_0078214a;
              fVar3 = (float10)FUN_00539d70(0x2e);
              local_8 = (float)fVar3;
              if (iVar1 < 0x1f) {
                if (iVar1 < 0x15) {
                  if (iVar1 < 0xb) {
                    uVar4 = 0x2f;
                  }
                  else {
                    uVar4 = 0x30;
                  }
                }
                else {
                  uVar4 = 0x31;
                }
              }
              else {
                uVar4 = 0x32;
              }
            }
            else {
              fVar3 = (float10)FUN_00539d70(0x33);
              local_8 = (float)fVar3;
              if (iVar1 < 0x1f) {
                if (iVar1 < 0x15) {
                  if (iVar1 < 0xb) {
                    uVar4 = 0x34;
                  }
                  else {
                    uVar4 = 0x35;
                  }
                }
                else {
                  uVar4 = 0x36;
                }
              }
              else {
                uVar4 = 0x37;
              }
            }
          }
          else {
            fVar3 = (float10)FUN_00539d70(0x38);
            local_8 = (float)fVar3;
            if (iVar1 < 0x1f) {
              if (iVar1 < 0x15) {
                if (iVar1 < 0xb) {
                  uVar4 = 0x39;
                }
                else {
                  uVar4 = 0x3a;
                }
              }
              else {
                uVar4 = 0x3b;
              }
            }
            else {
              uVar4 = 0x3c;
            }
          }
        }
        else {
          fVar3 = (float10)FUN_00539d70(0x3d);
          local_8 = (float)fVar3;
          if (iVar1 < 0x1f) {
            if (iVar1 < 0x15) {
              if (iVar1 < 0xb) {
                uVar4 = 0x3e;
              }
              else {
                uVar4 = 0x3f;
              }
            }
            else {
              uVar4 = 0x40;
            }
          }
          else {
            uVar4 = 0x41;
          }
        }
      }
      else {
        fVar3 = (float10)FUN_00539d70(0x42);
        local_8 = (float)fVar3;
        if (iVar1 < 0x1f) {
          if (iVar1 < 0x15) {
            if (iVar1 < 0xb) {
              uVar4 = 0x43;
            }
            else {
              uVar4 = 0x44;
            }
          }
          else {
            uVar4 = 0x45;
          }
        }
        else {
          uVar4 = 0x46;
        }
      }
    }
    else {
      fVar3 = (float10)FUN_00539d70(0x47);
      local_8 = (float)fVar3;
      if (iVar1 < 0x1f) {
        if (iVar1 < 0x15) {
          if (iVar1 < 0xb) {
            uVar4 = 0x48;
          }
          else {
            uVar4 = 0x49;
          }
        }
        else {
          uVar4 = 0x4a;
        }
      }
      else {
        uVar4 = 0x4b;
      }
    }
  }
  else {
    fVar3 = (float10)FUN_00539d70(0x4c);
    local_8 = (float)fVar3;
    if (iVar1 < 0x1f) {
      if (iVar1 < 0x15) {
        if (iVar1 < 0xb) {
          uVar4 = 0x4d;
        }
        else {
          uVar4 = 0x4e;
        }
      }
      else {
        uVar4 = 0x4f;
      }
    }
    else {
      uVar4 = 0x50;
    }
  }
  fVar3 = (float10)FUN_00539d70(uVar4);
  local_8 = (float)(fVar3 * (float10)local_8);
LAB_0078214a:
  iVar1 = FUN_0077d930();
  if (iVar1 == 0) {
    return (float10)local_8;
  }
  fVar3 = (float10)FUN_00539d70(0x51);
  return fVar3 * (float10)local_8;
}

