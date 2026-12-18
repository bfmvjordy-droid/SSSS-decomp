// rea decompile_all
// name: FUN_008eb461
// address: 0x8eb461
// body: available
// range: 0x8eb461-0x8eba32 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008eb461(int *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float local_8;
  
  iVar4 = *param_1;
  if ((iVar4 < 1) || ((2 < iVar4 && (iVar4 != 4)))) {
    local_8 = *(float *)(param_2 + 0x14);
    fVar1 = *(float *)(param_2 + 0x18);
  }
  else {
    local_8 = *(float *)(param_2 + 0x14) + *(float *)(param_2 + 0xc);
    fVar1 = *(float *)(param_2 + 0x18) + *(float *)(param_2 + 0x10);
  }
  if (iVar4 == 1) {
    iVar4 = param_1[1];
    if (iVar4 == 2) {
      if (local_8 == 0.0) {
        return;
      }
      param_1[2] = (int)(local_8 * 0.70794576 + (float)param_1[2]);
      param_1[3] = (int)(local_8 * 0.70794576 + (float)param_1[3]);
      return;
    }
    if ((2 < iVar4) && (local_8 != 0.0)) {
      param_1[4] = (int)((float)param_1[4] + local_8);
    }
    if (iVar4 < 4) {
      return;
    }
    if (fVar1 == 0.0) {
      return;
    }
    param_1[5] = (int)(fVar1 + (float)param_1[5]);
    return;
  }
  if (iVar4 == 2) {
    iVar4 = param_1[1];
    if (iVar4 == 2) {
      if (local_8 == 0.0) {
        return;
      }
      local_8 = local_8 * 0.5011872;
      param_1[2] = (int)(local_8 + (float)param_1[2]);
      param_1[3] = (int)(local_8 + (float)param_1[3]);
      param_1[10] = (int)(local_8 + (float)param_1[10]);
      param_1[0xb] = (int)(local_8 + (float)param_1[0xb]);
      return;
    }
    if ((2 < iVar4) && (local_8 != 0.0)) {
      param_1[4] = (int)(local_8 * 0.70794576 + (float)param_1[4]);
      param_1[0xc] = (int)(local_8 * 0.70794576 + (float)param_1[0xc]);
    }
    if (iVar4 < 4) {
      return;
    }
    if (fVar1 == 0.0) {
      return;
    }
    param_1[5] = (int)(fVar1 * 0.70794576 + (float)param_1[5]);
    param_1[0xd] = (int)(fVar1 * 0.70794576 + (float)param_1[0xd]);
    return;
  }
  if (iVar4 == 4) {
    if ((2 < param_1[1]) && (local_8 != 0.0)) {
      param_1[4] = (int)(local_8 * 0.70794576 + (float)param_1[4]);
      param_1[0xc] = (int)(local_8 * 0.70794576 + (float)param_1[0xc]);
      param_1[0x14] = (int)((float)param_1[0x14] + local_8 * 0.5011872);
      param_1[0x1c] = (int)(local_8 * 0.5011872 + (float)param_1[0x1c]);
    }
    if (param_1[1] < 4) {
      return;
    }
    if (fVar1 == 0.0) {
      return;
    }
    param_1[5] = (int)(fVar1 * 0.70794576 + (float)param_1[5]);
    param_1[0xd] = (int)(fVar1 * 0.70794576 + (float)param_1[0xd]);
    param_1[0x15] = (int)(fVar1 * 0.5011872 + (float)param_1[0x15]);
    param_1[0x1d] = (int)(fVar1 * 0.5011872 + (float)param_1[0x1d]);
    return;
  }
  if (iVar4 == 5) {
    iVar4 = FUN_008dd9bf(5);
    if (iVar4 != 0) {
      if (iVar4 != 1) {
        return;
      }
      if ((2 < param_1[1]) && (local_8 != 0.0)) {
        param_1[4] = (int)(local_8 * 0.70794576 + (float)param_1[4]);
        param_1[0xc] = (int)(local_8 * 0.70794576 + (float)param_1[0xc]);
        param_1[0x1c] = (int)((float)param_1[0x1c] + local_8 * 0.5011872);
        param_1[0x24] = (int)(local_8 * 0.5011872 + (float)param_1[0x24]);
      }
      if (param_1[1] < 4) {
        return;
      }
      param_1[0x15] = (int)((float)param_1[0x15] + 1.0);
      if (fVar1 == 0.0) {
        return;
      }
      param_1[5] = (int)(fVar1 * 0.70794576 + (float)param_1[5]);
      param_1[0xd] = (int)(fVar1 * 0.70794576 + (float)param_1[0xd]);
      goto LAB_008eb863;
    }
    if ((2 < param_1[1]) && (param_1[0x14] = (int)((float)param_1[0x14] + 1.0), local_8 != 0.0)) {
      param_1[4] = (int)(local_8 * 0.70794576 + (float)param_1[4]);
      param_1[0xc] = (int)(local_8 * 0.70794576 + (float)param_1[0xc]);
      param_1[0x1c] = (int)((float)param_1[0x1c] + local_8 * 0.5011872);
      param_1[0x24] = (int)(local_8 * 0.5011872 + (float)param_1[0x24]);
    }
    if (param_1[1] < 4) {
      return;
    }
  }
  else {
    if (iVar4 != 6) {
      if (iVar4 != 8) {
        return;
      }
      if ((2 < param_1[1]) && (param_1[0x14] = (int)((float)param_1[0x14] + 1.0), local_8 != 0.0)) {
        param_1[4] = (int)(local_8 * 0.70794576 + (float)param_1[4]);
        param_1[0xc] = (int)(local_8 * 0.70794576 + (float)param_1[0xc]);
        param_1[0x24] = (int)(local_8 * 0.5011872 + (float)param_1[0x24]);
        param_1[0x2c] = (int)(local_8 * 0.5011872 + (float)param_1[0x2c]);
        param_1[0x34] = (int)(local_8 * 0.3548134 + (float)param_1[0x34]);
        param_1[0x3c] = (int)(local_8 * 0.3548134 + (float)param_1[0x3c]);
      }
      if (param_1[1] < 4) {
        return;
      }
      fVar2 = (float)param_1[0x1d];
      param_1[0x1d] = (int)(fVar2 + 1.0);
      if (fVar1 == 0.0) {
        return;
      }
      fVar3 = fVar1 * 0.70794576;
      param_1[5] = (int)(fVar3 + (float)param_1[5]);
      param_1[0xd] = (int)(fVar3 + (float)param_1[0xd]);
      param_1[0x15] = (int)(fVar3 + (float)param_1[0x15]);
      param_1[0x1d] = (int)(fVar1 * 0.5011872 + fVar2 + 1.0);
      param_1[0x25] = (int)(fVar1 * 0.5011872 + (float)param_1[0x25]);
      param_1[0x35] = (int)(fVar1 * 0.3548134 + (float)param_1[0x35]);
      param_1[0x3d] = (int)(fVar1 * 0.3548134 + (float)param_1[0x3d]);
      return;
    }
    iVar4 = FUN_008dd9bf(6);
    if (iVar4 == 0) {
      if ((2 < param_1[1]) && (param_1[0x14] = (int)((float)param_1[0x14] + 1.0), local_8 != 0.0)) {
        param_1[4] = (int)(local_8 * 0.70794576 + (float)param_1[4]);
        param_1[0xc] = (int)(local_8 * 0.70794576 + (float)param_1[0xc]);
        param_1[0x24] = (int)(local_8 * 0.5011872 + (float)param_1[0x24]);
        param_1[0x2c] = (int)(local_8 * 0.5011872 + (float)param_1[0x2c]);
      }
      if (param_1[1] < 4) {
        return;
      }
      param_1[0x1d] = (int)((float)param_1[0x1d] + 1.0);
      if (fVar1 == 0.0) {
        return;
      }
      fVar2 = fVar1 * 0.70794576;
      param_1[5] = (int)(fVar2 + (float)param_1[5]);
      param_1[0xd] = (int)(fVar2 + (float)param_1[0xd]);
      param_1[0x15] = (int)(fVar2 + (float)param_1[0x15]);
      param_1[0x25] = (int)(fVar1 * 0.5011872 + (float)param_1[0x25]);
      param_1[0x2d] = (int)(fVar1 * 0.5011872 + (float)param_1[0x2d]);
      return;
    }
    if (iVar4 != 1) {
      return;
    }
    if ((2 < param_1[1]) && (param_1[0xc] = (int)((float)param_1[0xc] + 1.0), local_8 != 0.0)) {
      param_1[4] = (int)(local_8 * 0.70794576 + (float)param_1[4]);
      param_1[0x14] = (int)(local_8 * 0.70794576 + (float)param_1[0x14]);
      param_1[0x1c] = (int)((float)param_1[0x1c] + local_8 * 0.5011872);
      param_1[0x24] = (int)(local_8 * 0.5011872 + (float)param_1[0x24]);
    }
    if (param_1[1] < 4) {
      return;
    }
    param_1[0x2d] = (int)((float)param_1[0x2d] + 1.0);
  }
  if (fVar1 == 0.0) {
    return;
  }
  fVar2 = fVar1 * 0.70794576;
  param_1[5] = (int)(fVar2 + (float)param_1[5]);
  param_1[0xd] = (int)(fVar2 + (float)param_1[0xd]);
  param_1[0x15] = (int)(fVar2 + (float)param_1[0x15]);
LAB_008eb863:
  param_1[0x1d] = (int)(fVar1 * 0.5011872 + (float)param_1[0x1d]);
  param_1[0x25] = (int)(fVar1 * 0.5011872 + (float)param_1[0x25]);
  return;
}

