// rea decompile_all
// name: FUN_00983210
// address: 0x983210
// body: available
// range: 0x983210-0x983a8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00983210(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  byte *pbVar1;
  uint in_EAX;
  byte *pbVar2;
  uint in_ECX;
  byte *pbVar3;
  int in_EDX;
  
  pbVar2 = (byte *)(((int)in_EAX >> 1) + (((int)in_ECX >> 1) + in_EDX) * param_3 + param_1 + param_6
                   );
  pbVar3 = (byte *)(param_3 * in_EDX + param_2 + param_6);
  if ((in_EAX & 1) != 0) {
    if ((in_ECX & 1) != 0) {
      if (param_7 == 0) {
        if (param_4 == 1) {
          if (param_5 == 1) {
            *pbVar3 = (byte)((int)((uint)pbVar2[param_3 + 1] + (uint)pbVar2[1] +
                                   (uint)pbVar2[param_3] + 2 + (uint)*pbVar2) >> 2);
            return;
          }
          if (param_5 == 2) {
            *pbVar3 = (byte)((int)((uint)pbVar2[1] + (uint)pbVar2[param_3] +
                                   (uint)pbVar2[param_3 + 1] + 2 + (uint)*pbVar2) >> 2);
            pbVar3[param_3] =
                 (byte)((int)((uint)pbVar2[param_3 * 2 + 1] + (uint)pbVar2[param_3] +
                              (uint)pbVar2[param_3 + 1] + 2 + (uint)pbVar2[param_3 * 2]) >> 2);
            return;
          }
        }
        else if ((param_4 == 2) && (param_5 == 1)) {
          *pbVar3 = (byte)((int)((uint)pbVar2[param_3] + (uint)pbVar2[1] + (uint)pbVar2[param_3 + 1]
                                 + 2 + (uint)*pbVar2) >> 2);
          pbVar3[1] = (byte)((int)((uint)pbVar2[param_3 + 2] + (uint)pbVar2[2] + (uint)pbVar2[1] + 2
                                  + (uint)pbVar2[param_3 + 1]) >> 2);
          return;
        }
        pbVar1 = pbVar2 + param_3 + 1;
        *pbVar3 = (byte)((int)((uint)pbVar2[param_3] + (uint)pbVar2[1] + (uint)pbVar2[param_3 + 1] +
                               2 + (uint)*pbVar2) >> 2);
        pbVar3[1] = (byte)((int)((uint)pbVar2[2] + (uint)pbVar2[param_3 + 2] + (uint)pbVar2[1] + 2 +
                                (uint)*pbVar1) >> 2);
        pbVar3[param_3] =
             (byte)((int)((uint)pbVar2[param_3] + (uint)pbVar2[param_3 * 2 + 1] + (uint)*pbVar1 + 2
                         + (uint)pbVar2[param_3 * 2]) >> 2);
        pbVar3[param_3 + 1] =
             (byte)((int)((uint)pbVar2[param_3 * 2 + 2] + (uint)pbVar2[param_3 + 2] +
                          (uint)pbVar2[param_3 * 2 + 1] + 2 + (uint)*pbVar1) >> 2);
        return;
      }
      if (param_4 == 1) {
        if (param_5 == 1) {
          *pbVar3 = (byte)((int)(((int)((uint)pbVar2[param_3 + 1] + (uint)pbVar2[1] +
                                        (uint)pbVar2[param_3] + 2 + (uint)*pbVar2) >> 2) + 1 +
                                (uint)*pbVar3) >> 1);
          return;
        }
        if (param_5 == 2) {
          *pbVar3 = (byte)((int)(((int)((uint)pbVar2[1] + (uint)pbVar2[param_3] +
                                        (uint)pbVar2[param_3 + 1] + 2 + (uint)*pbVar2) >> 2) + 1 +
                                (uint)*pbVar3) >> 1);
          pbVar3[param_3] =
               (byte)((int)(((int)((uint)pbVar2[param_3 * 2 + 1] + (uint)pbVar2[param_3] +
                                   (uint)pbVar2[param_3 + 1] + 2 + (uint)pbVar2[param_3 * 2]) >> 2)
                            + 1 + (uint)pbVar3[param_3]) >> 1);
          return;
        }
      }
      else if ((param_4 == 2) && (param_5 == 1)) {
        *pbVar3 = (byte)((int)(((int)((uint)pbVar2[param_3] + (uint)pbVar2[1] +
                                      (uint)pbVar2[param_3 + 1] + 2 + (uint)*pbVar2) >> 2) + 1 +
                              (uint)*pbVar3) >> 1);
        pbVar3[1] = (byte)((int)(((int)((uint)pbVar2[param_3 + 2] + (uint)pbVar2[2] +
                                        (uint)pbVar2[1] + 2 + (uint)pbVar2[param_3 + 1]) >> 2) + 1 +
                                (uint)pbVar3[1]) >> 1);
        return;
      }
      pbVar1 = pbVar2 + param_3 + 1;
      *pbVar3 = (byte)((int)(((int)((uint)pbVar2[param_3] + (uint)pbVar2[1] +
                                    (uint)pbVar2[param_3 + 1] + 2 + (uint)*pbVar2) >> 2) + 1 +
                            (uint)*pbVar3) >> 1);
      pbVar3[1] = (byte)((int)(((int)((uint)pbVar2[2] + (uint)pbVar2[param_3 + 2] + (uint)pbVar2[1]
                                      + 2 + (uint)*pbVar1) >> 2) + 1 + (uint)pbVar3[1]) >> 1);
      pbVar3[param_3] =
           (byte)((int)(((int)((uint)pbVar2[param_3] + (uint)pbVar2[param_3 * 2 + 1] + (uint)*pbVar1
                               + 2 + (uint)pbVar2[param_3 * 2]) >> 2) + 1 + (uint)pbVar3[param_3])
                 >> 1);
      pbVar3[param_3 + 1] =
           (byte)((int)(((int)((uint)pbVar2[param_3 * 2 + 2] + (uint)pbVar2[param_3 + 2] +
                               (uint)pbVar2[param_3 * 2 + 1] + 2 + (uint)*pbVar1) >> 2) + 1 +
                       (uint)pbVar3[param_3 + 1]) >> 1);
      return;
    }
    if (param_7 == 0) {
      if (param_4 == 1) {
        if (param_5 == 1) {
          *pbVar3 = (byte)((int)(pbVar2[1] + 1 + (uint)*pbVar2) >> 1);
          return;
        }
        if (param_5 == 2) {
          *pbVar3 = (byte)((int)(pbVar2[1] + 1 + (uint)*pbVar2) >> 1);
          pbVar3[param_3] = (byte)((int)(pbVar2[param_3 + 1] + 1 + (uint)pbVar2[param_3]) >> 1);
          return;
        }
      }
      else if ((param_4 == 2) && (param_5 == 1)) {
        *pbVar3 = (byte)((int)(pbVar2[1] + 1 + (uint)*pbVar2) >> 1);
        pbVar3[1] = (byte)((int)(pbVar2[2] + 1 + (uint)pbVar2[1]) >> 1);
        return;
      }
      *pbVar3 = (byte)((int)(pbVar2[1] + 1 + (uint)*pbVar2) >> 1);
      pbVar3[1] = (byte)((int)(pbVar2[2] + 1 + (uint)pbVar2[1]) >> 1);
      pbVar3[param_3] = (byte)((int)(pbVar2[param_3] + 1 + (uint)pbVar2[param_3 + 1]) >> 1);
      pbVar3[param_3 + 1] = (byte)((int)(pbVar2[param_3 + 2] + 1 + (uint)pbVar2[param_3 + 1]) >> 1);
      return;
    }
    if (param_4 == 1) {
      if (param_5 == 1) {
        *pbVar3 = (byte)((int)(((int)(pbVar2[1] + 1 + (uint)*pbVar2) >> 1) + 1 + (uint)*pbVar3) >> 1
                        );
        return;
      }
      if (param_5 == 2) {
        *pbVar3 = (byte)((int)(((int)(pbVar2[1] + 1 + (uint)*pbVar2) >> 1) + 1 + (uint)*pbVar3) >> 1
                        );
        pbVar3[param_3] =
             (byte)((int)(((int)(pbVar2[param_3 + 1] + 1 + (uint)pbVar2[param_3]) >> 1) + 1 +
                         (uint)pbVar3[param_3]) >> 1);
        return;
      }
    }
    else if ((param_4 == 2) && (param_5 == 1)) {
      *pbVar3 = (byte)((int)(((int)(pbVar2[1] + 1 + (uint)*pbVar2) >> 1) + 1 + (uint)*pbVar3) >> 1);
      pbVar3[1] = (byte)((int)(((int)(pbVar2[2] + 1 + (uint)pbVar2[1]) >> 1) + 1 + (uint)pbVar3[1])
                        >> 1);
      return;
    }
    *pbVar3 = (byte)((int)(((int)(pbVar2[1] + 1 + (uint)*pbVar2) >> 1) + 1 + (uint)*pbVar3) >> 1);
    pbVar3[1] = (byte)((int)(((int)(pbVar2[2] + 1 + (uint)pbVar2[1]) >> 1) + 1 + (uint)pbVar3[1]) >>
                      1);
    pbVar3[param_3] =
         (byte)((int)(((int)(pbVar2[param_3] + 1 + (uint)pbVar2[param_3 + 1]) >> 1) + 1 +
                     (uint)pbVar3[param_3]) >> 1);
    pbVar3[param_3 + 1] =
         (byte)((int)(((int)(pbVar2[param_3 + 2] + 1 + (uint)pbVar2[param_3 + 1]) >> 1) + 1 +
                     (uint)pbVar3[param_3 + 1]) >> 1);
    return;
  }
  if ((in_ECX & 1) != 0) {
    if (param_7 == 0) {
      if (param_4 == 1) {
        if (param_5 == 1) {
          *pbVar3 = (byte)((int)(pbVar2[param_3] + 1 + (uint)*pbVar2) >> 1);
          return;
        }
        if (param_5 == 2) {
          *pbVar3 = (byte)((int)(pbVar2[param_3] + 1 + (uint)*pbVar2) >> 1);
          pbVar3[param_3] = (byte)((int)(pbVar2[param_3 * 2] + 1 + (uint)pbVar2[param_3]) >> 1);
          return;
        }
      }
      else if ((param_4 == 2) && (param_5 == 1)) {
        *pbVar3 = (byte)((int)(pbVar2[param_3] + 1 + (uint)*pbVar2) >> 1);
        pbVar3[1] = (byte)((int)(pbVar2[param_3 + 1] + 1 + (uint)pbVar2[1]) >> 1);
        return;
      }
      *pbVar3 = (byte)((int)(pbVar2[param_3] + 1 + (uint)*pbVar2) >> 1);
      pbVar3[1] = (byte)((int)(pbVar2[1] + 1 + (uint)pbVar2[param_3 + 1]) >> 1);
      pbVar3[param_3] = (byte)((int)(pbVar2[param_3] + 1 + (uint)pbVar2[param_3 * 2]) >> 1);
      pbVar3[param_3 + 1] =
           (byte)((int)(pbVar2[param_3 * 2 + 1] + 1 + (uint)pbVar2[param_3 + 1]) >> 1);
      return;
    }
    if (param_4 == 1) {
      if (param_5 == 1) {
        *pbVar3 = (byte)((int)(((int)(pbVar2[param_3] + 1 + (uint)*pbVar2) >> 1) + 1 + (uint)*pbVar3
                              ) >> 1);
        return;
      }
      if (param_5 == 2) {
        *pbVar3 = (byte)((int)(((int)(pbVar2[param_3] + 1 + (uint)*pbVar2) >> 1) + 1 + (uint)*pbVar3
                              ) >> 1);
        pbVar3[param_3] =
             (byte)((int)(((int)(pbVar2[param_3 * 2] + 1 + (uint)pbVar2[param_3]) >> 1) + 1 +
                         (uint)pbVar3[param_3]) >> 1);
        return;
      }
    }
    else if ((param_4 == 2) && (param_5 == 1)) {
      *pbVar3 = (byte)((int)(((int)(pbVar2[param_3] + 1 + (uint)*pbVar2) >> 1) + 1 + (uint)*pbVar3)
                      >> 1);
      pbVar3[1] = (byte)((int)(((int)(pbVar2[param_3 + 1] + 1 + (uint)pbVar2[1]) >> 1) + 1 +
                              (uint)pbVar3[1]) >> 1);
      return;
    }
    *pbVar3 = (byte)((int)(((int)(pbVar2[param_3] + 1 + (uint)*pbVar2) >> 1) + 1 + (uint)*pbVar3) >>
                    1);
    pbVar3[1] = (byte)((int)(((int)(pbVar2[1] + 1 + (uint)pbVar2[param_3 + 1]) >> 1) + 1 +
                            (uint)pbVar3[1]) >> 1);
    pbVar3[param_3] =
         (byte)((int)(((int)(pbVar2[param_3] + 1 + (uint)pbVar2[param_3 * 2]) >> 1) + 1 +
                     (uint)pbVar3[param_3]) >> 1);
    pbVar3[param_3 + 1] =
         (byte)((int)(((int)(pbVar2[param_3 * 2 + 1] + 1 + (uint)pbVar2[param_3 + 1]) >> 1) + 1 +
                     (uint)pbVar3[param_3 + 1]) >> 1);
    return;
  }
  if (param_7 == 0) {
    if (param_4 == 1) {
      if (param_5 == 1) {
        *pbVar3 = *pbVar2;
        return;
      }
      if (param_5 == 2) {
        *pbVar3 = *pbVar2;
        pbVar3[param_3] = pbVar2[param_3];
        return;
      }
    }
    else if ((param_4 == 2) && (param_5 == 1)) {
      *pbVar3 = *pbVar2;
      pbVar3[1] = pbVar2[1];
      return;
    }
    *pbVar3 = *pbVar2;
    pbVar3[1] = pbVar2[1];
    pbVar3[param_3] = pbVar2[param_3];
    pbVar3[param_3 + 1] = pbVar2[param_3 + 1];
    return;
  }
  if (param_4 == 1) {
    if (param_5 == 1) {
      *pbVar3 = (byte)((int)(*pbVar3 + 1 + (uint)*pbVar2) >> 1);
      return;
    }
    if (param_5 == 2) {
      *pbVar3 = (byte)((int)(*pbVar3 + 1 + (uint)*pbVar2) >> 1);
      pbVar3[param_3] = (byte)((int)(pbVar2[param_3] + 1 + (uint)pbVar3[param_3]) >> 1);
      return;
    }
  }
  else if ((param_4 == 2) && (param_5 == 1)) {
    *pbVar3 = (byte)((int)(*pbVar3 + 1 + (uint)*pbVar2) >> 1);
    pbVar3[1] = (byte)((int)(pbVar2[1] + 1 + (uint)pbVar3[1]) >> 1);
    return;
  }
  *pbVar3 = (byte)((int)(*pbVar3 + 1 + (uint)*pbVar2) >> 1);
  pbVar3[1] = (byte)((int)(pbVar2[1] + 1 + (uint)pbVar3[1]) >> 1);
  pbVar3[param_3] = (byte)((int)(pbVar3[param_3] + 1 + (uint)pbVar2[param_3]) >> 1);
  pbVar3[param_3 + 1] = (byte)((int)(pbVar2[param_3 + 1] + 1 + (uint)pbVar3[param_3 + 1]) >> 1);
  return;
}

