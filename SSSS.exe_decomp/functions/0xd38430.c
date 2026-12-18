// rea decompile_all
// name: FUN_00d38430
// address: 0xd38430
// body: available
// range: 0xd38430-0xd3887d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d38430(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  float local_1bc;
  float local_1b8;
  int local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  int local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_144;
  undefined1 local_140 [192];
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  local_1b8 = DAT_01b055f0;
  local_1bc = *(float *)(param_1 + 0x80);
  local_1b4 = *(int *)(param_1 + 0xc);
  local_18c = *param_2;
  local_188 = param_2[1];
  local_164 = *(float *)(param_1 + 0x1c);
  local_1ac = local_1bc;
  local_198 = local_1bc;
  if (local_1b4 != 0) {
    while( true ) {
      FUN_00d380b0(param_1,local_140);
      pfVar5 = *(float **)(param_1 + 8);
      local_1a8 = local_1b8 - local_1bc;
      local_194 = local_1b4 + -1;
      local_1b0 = local_1b8;
      local_1b4 = 0;
      if (local_194 < 0) {
        local_1ac = local_1bc;
      }
      else {
        local_17c = local_1a8 * *(float *)(param_1 + 0x44) + local_18c;
        pfVar6 = pfVar5;
        do {
          local_1a0 = local_80 * (*pfVar6 - local_70) + local_7c * (pfVar6[1] - local_6c) +
                      local_78 * (pfVar6[2] - local_68) + local_74;
          if (local_1a0 <= local_17c) {
            local_160 = local_4c * (pfVar6[2] - local_28) - local_48 * (pfVar6[1] - local_2c);
            fVar4 = (((local_50 * (pfVar6[1] - local_2c) - local_4c * (*pfVar6 - local_30)) -
                     local_58) -
                    (local_40 * (pfVar6[1] - local_1c) - local_3c * (*pfVar6 - local_20))) *
                    local_78 +
                    (((local_48 * (*pfVar6 - local_30) - (pfVar6[2] - local_28) * local_50) -
                     local_5c) -
                    (local_38 * (*pfVar6 - local_20) - local_40 * (pfVar6[2] - local_18))) *
                    local_7c +
                    ((local_160 - local_60) -
                    (local_3c * (pfVar6[2] - local_18) - local_38 * (pfVar6[1] - local_1c))) *
                    local_80;
            if (fVar4 * local_1a8 + (local_1a0 - local_18c) <=
                local_1a8 * _DAT_01b056e0 * local_1a8 * *(float *)(param_1 + 0x18)) {
              if (local_1a0 < local_18c) {
                if (local_198 == local_1bc) {
                  *param_3 = local_1bc;
                  param_3[4] = *pfVar6;
                  local_1b8 = local_1bc;
                  param_3[5] = pfVar6[1];
                  param_3[6] = pfVar6[2];
                  param_3[7] = pfVar6[3];
                }
                else {
                  local_16c = pfVar6[3];
                  FUN_00d38240(param_1,&local_1bc,&local_16c,&local_1a0,&local_1b8);
                }
              }
              else {
                local_144 = pfVar6[3];
                fVar1 = *pfVar6;
                fVar2 = pfVar6[1];
                fVar3 = pfVar6[2];
                *pfVar6 = *pfVar5;
                pfVar6[1] = pfVar5[1];
                pfVar6[2] = pfVar5[2];
                pfVar6[3] = pfVar5[3];
                *pfVar5 = fVar1;
                local_1b4 = local_1b4 + 1;
                pfVar5[1] = fVar2;
                pfVar5[2] = fVar3;
                pfVar5[3] = local_1a0;
                pfVar5 = pfVar5 + 4;
                fVar1 = (local_1a0 - local_188) * local_164 * 2.0;
                if (fVar1 <= local_1a8 * local_1a8) {
                  local_184 = (local_18c - local_188) * local_164 * 2.0;
                  local_174 = SQRT(fVar1);
                  if (NAN(fVar4) || 0.0 < fVar4 == (fVar4 == 0.0)) {
                    local_168 = -fVar4 * local_164;
                    local_190 = local_174;
                    if (local_174 < local_168) {
                      local_190 = local_168;
                    }
                    fVar4 = local_190;
                  }
                  else {
                    fVar4 = fVar4 * local_164 * 2.0 + local_174;
                  }
                  if (fVar4 <= local_1a8) {
                    local_178 = SQRT(local_184) + fVar4;
                    local_180 = param_2[2];
                    local_1a4 = local_180;
                    if (local_180 < local_178) {
                      local_1a4 = local_178;
                    }
                    local_170 = local_1a4 + local_1bc;
                    local_19c = local_170;
                    if (local_1b0 <= local_170) {
                      local_19c = local_1b0;
                    }
                    local_1b0 = local_19c;
                  }
                }
              }
            }
          }
          pfVar6 = pfVar6 + 4;
          local_194 = local_194 + -1;
        } while (-1 < local_194);
        local_1ac = local_1bc;
      }
      if (local_1b8 < local_1ac) {
        return;
      }
      if ((local_1b0 == local_1ac) &&
         ((!NAN(local_1b8) && !NAN(local_1ac)) && local_1b8 < local_1ac != (local_1b8 == local_1ac))
         ) break;
      local_1bc = local_1b0;
      if (local_1b4 == 0) {
        return;
      }
    }
  }
  return;
}

