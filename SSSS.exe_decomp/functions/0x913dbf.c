// rea decompile_all
// name: FUN_00913dbf
// address: 0x913dbf
// body: available
// range: 0x913dbf-0x9142d4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00913dbf(int param_1)

{
  float *pfVar1;
  float fVar2;
  undefined4 uVar3;
  uint uVar4;
  float *pfVar5;
  uint uVar6;
  float10 fVar7;
  double dVar8;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined1 local_20 [12];
  undefined1 local_14 [12];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_14 + 0x10);
  fVar2 = 0.0;
  local_38 = *(float *)(param_1 + 0x18);
  if (0.1 <= local_38) {
    if (20.0 < local_38) {
      local_38 = 20.0;
    }
  }
  else {
    local_38 = 0.1;
  }
  local_30 = *(float *)(param_1 + 0x1c);
  if (0.1 <= local_30) {
    if (2.0 < local_30) {
      local_30 = 2.0;
    }
  }
  else {
    local_30 = 0.1;
  }
  local_2c = *(float *)(param_1 + 0x34);
  if ((local_2c < 0.0) || (fVar2 = 100.0, 100.0 < local_2c)) {
    local_2c = fVar2;
  }
  local_34 = *(float *)(param_1 + 0x38);
  fVar2 = 20.0;
  if ((local_34 < 20.0) || (fVar2 = 20000.0, 20000.0 < local_34)) {
    local_34 = fVar2;
  }
  fVar7 = (float10)FUN_00913d73();
  *(float *)(param_1 + 0x58) = (float)fVar7;
  fVar7 = (float10)FUN_00913d73();
  *(float *)(param_1 + 0x5c) = (float)fVar7;
  dVar8 = pow(0.001,(double)(0.1 / local_38));
  *(float *)(param_1 + 0x54) = (float)dVar8 * 0.5;
  fVar7 = (float10)FUN_00913d73();
  fVar2 = (float)*(int *)(param_1 + 0x2094);
  if (*(int *)(param_1 + 0x2094) < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  FUN_0091c49b(fVar2,local_34,0x3f800000,(float)fVar7,local_20,local_14);
  FUN_0091bd79(param_1 + 0x20b0,local_20,local_14);
  uVar3 = FUN_00e6bc26();
  FUN_0091ad5f(param_1 + 0x2390,uVar3);
  uVar3 = FUN_00e6bc26();
  FUN_0091ad5f(param_1 + 0x23b8,uVar3);
  uVar6 = 0;
  do {
    FUN_00e6bc26();
    FUN_0091b018();
    uVar6 = uVar6 + 4;
  } while (uVar6 < 0x10);
  pfVar1 = (float *)(param_1 + 0x2074);
  uVar6 = 0;
  pfVar5 = pfVar1;
  do {
    uVar4 = uVar6 + 4;
    pfVar5[-5] = *(float *)((int)&DAT_01851d84 + uVar6);
    *pfVar5 = *(float *)((int)&DAT_01851d98 + uVar6);
    pfVar5 = pfVar5 + 1;
    uVar6 = uVar4;
  } while (uVar4 < 0x14);
  local_2c = local_2c * 0.01;
  uVar6 = 0;
  *(float *)(param_1 + 0x2060) = local_2c * *(float *)(param_1 + 0x2060);
  *pfVar1 = local_2c * *pfVar1;
  *(float *)(param_1 + 0x2064) = local_2c * *(float *)(param_1 + 0x2064);
  *(float *)(param_1 + 0x2078) = local_2c * *(float *)(param_1 + 0x2078);
  do {
    if (1.0 <= local_30) {
      fVar2 = (float)*(int *)(param_1 + 0x2094);
      if (*(int *)(param_1 + 0x2094) < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      FUN_0091c37e(fVar2,local_34,0x3f4ccccd,*(float *)((int)&DAT_01851dbc + uVar6) / local_30,
                   local_14,local_20);
    }
    else {
      fVar2 = (float)*(int *)(param_1 + 0x2094);
      if (*(int *)(param_1 + 0x2094) < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      FUN_0091c49b(fVar2,local_34,0x3f4ccccd);
    }
    FUN_0091bd79();
    uVar6 = uVar6 + 4;
  } while (uVar6 < 0x10);
  fVar7 = (float10)FUN_00913d73();
  *(float *)(param_1 + 0x2098) = (float)fVar7;
  fVar7 = (float10)FUN_00913d73();
  *(float *)(param_1 + 0x209c) = (float)fVar7;
  fVar7 = (float10)FUN_00913d73();
  *(float *)(param_1 + 0x20a0) = (float)fVar7;
  fVar7 = (float10)FUN_00913d73();
  *(float *)(param_1 + 0x20a4) = (float)fVar7;
  fVar7 = (float10)FUN_00913d73();
  *(float *)(param_1 + 0x20a8) = (float)fVar7;
  fVar7 = (float10)FUN_00913d73();
  *(float *)(param_1 + 0x20ac) = (float)(fVar7 * (float10)0.71);
  uVar3 = FUN_00e6bbf0();
  *(undefined4 *)(param_1 + 0x208c) = uVar3;
  __security_check_cookie(local_8 ^ (uint)(local_14 + 0x10));
  return;
}

