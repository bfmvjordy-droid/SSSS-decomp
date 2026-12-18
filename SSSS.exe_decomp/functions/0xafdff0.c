// rea decompile_all
// name: FUN_00afdff0
// address: 0xafdff0
// body: available
// range: 0xafdff0-0xafe359 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00afdff0(float *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 float *param_5,undefined4 param_6,int param_7)

{
  float fVar1;
  float *pfVar2;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  int local_48;
  float local_44;
  
  fVar1 = local_4c;
  local_50 = 0.0;
  FUN_00afd780(param_2,param_3,param_4);
  local_60 = 0.0;
  local_58 = 0.0;
  FUN_00afdcf0();
  FUN_00afd780(param_2,param_3,param_4);
  local_5c = *param_5;
  local_64 = local_5c;
  if (local_54 <= local_4c) {
    local_48 = 0;
    if (0 < param_7) {
      while( true ) {
        local_64 = local_64 * _DAT_01b056e0;
        FUN_00afdcf0();
        pfVar2 = (float *)FUN_00afd780(param_2,param_3,param_4);
        local_60 = *pfVar2;
        if ((local_60 < local_54) && (local_60 < local_4c)) break;
        if (local_48 == param_7 + -1) goto LAB_00afe347;
        local_48 = local_48 + 1;
        if (param_7 <= local_48) break;
      }
    }
    local_58 = local_4c;
  }
  else {
    local_4c = 0.0;
    local_60 = fVar1;
    if (0 < param_7) {
      do {
        local_5c = local_64 * 1.2;
        FUN_00afdcf0();
        pfVar2 = (float *)FUN_00afd780(param_2,param_3,param_4);
        local_58 = *pfVar2;
        if (local_60 < local_58) {
          break;
        }
        if (local_4c == (float)(param_7 + -1)) {
          *param_1 = local_5c;
          return;
        }
        local_4c = (float)((int)local_4c + 1);
        local_64 = local_5c;
        local_60 = local_58;
      } while ((int)local_4c < param_7);
    }
  }
  if ((((local_64 < 0.0) || (local_5c < local_64)) || (local_54 < local_60)) ||
     (local_58 < local_60)) {
LAB_00afe347:
    *param_1 = DAT_01b055d0;
    return;
  }
  if (0 < param_7) {
    local_48 = param_7;
    fVar1 = local_64;
    do {
      if (fVar1 - local_50 <= local_5c - fVar1) {
        local_64 = (local_5c - fVar1) * 0.38196602 + fVar1;
        FUN_00afdcf0();
        FUN_00afd780(param_2,param_3,param_4);
        if (local_60 <= local_44) {
          local_5c = local_64;
          goto LAB_00afe320;
        }
        local_60 = local_44;
        local_50 = fVar1;
      }
      else {
        local_64 = fVar1 - (fVar1 - local_50) * 0.38196602;
        FUN_00afdcf0();
        FUN_00afd780(param_2,param_3,param_4);
        if (local_60 <= local_4c) {
          local_50 = local_64;
LAB_00afe320:
          local_64 = fVar1;
        }
        else {
          local_60 = local_4c;
          local_5c = fVar1;
        }
      }
      local_48 = local_48 + -1;
      fVar1 = local_64;
    } while (local_48 != 0);
  }
  *param_1 = local_64;
  return;
}

