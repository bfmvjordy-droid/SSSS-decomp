// rea decompile_all
// name: FUN_006d3610
// address: 0x6d3610
// body: available
// range: 0x6d3610-0x6d3a06 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_006d3610(ushort *param_1,undefined4 param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = *param_1;
  if (*(int *)(in_ECX + 0x98) == 0) {
    if (uVar1 < 0x3101) {
      if (uVar1 == 0x3100) {
        uVar2 = FUN_006d1b50(param_2);
        return uVar2;
      }
      switch(uVar1) {
      case 0x3000:
        uVar2 = FUN_006d1940(param_2);
        return uVar2;
      case 0x3001:
        uVar2 = FUN_006d1960(param_2);
        return uVar2;
      case 0x3002:
        uVar2 = FUN_006d19a0(param_2);
        return uVar2;
      case 0x3003:
        uVar2 = FUN_006d1a20(param_2);
        return uVar2;
      case 0x3008:
        uVar2 = FUN_006d3580(param_2);
        return uVar2;
      case 0x3009:
        uVar2 = FUN_006d35b0(param_2);
        return uVar2;
      case 0x300c:
        uVar2 = FUN_006d1c80(param_2);
        return uVar2;
      case 0x3012:
        uVar2 = FUN_006d1a80(param_2);
        return uVar2;
      case 0x3013:
        uVar2 = FUN_006d19e0(param_2);
        return uVar2;
      case 0x3014:
        uVar2 = FUN_006d1b10(param_2);
        return uVar2;
      case 0x3015:
        uVar2 = FUN_006d1ab0(param_2);
        return uVar2;
      case 0x3016:
        uVar2 = FUN_006d1ae0(param_2);
        return uVar2;
      case 0x3017:
        uVar2 = FUN_006d1cb0(param_2);
        return uVar2;
      case 0x3018:
        uVar2 = FUN_006d1ce0(param_2);
        return uVar2;
      case 0x3019:
        uVar2 = FUN_006d1d10(param_2);
        return uVar2;
      case 0x3020:
        uVar2 = FUN_006d35e0(param_2);
        return uVar2;
      case 0x3021:
        uVar2 = FUN_006d1d40(param_2);
        return uVar2;
      }
    }
    else if (uVar1 < 0x3803) {
      if (uVar1 == 0x3802) {
        uVar2 = FUN_006d1d70(param_2);
        return uVar2;
      }
      switch(uVar1) {
      case 0x3200:
        uVar2 = FUN_006d1b90(param_2);
        return uVar2;
      case 0x3201:
        uVar2 = FUN_006d1bd0(param_2);
        return uVar2;
      case 0x3202:
        uVar2 = FUN_006d1c00(param_2);
        return uVar2;
      case 0x3203:
        uVar2 = FUN_006d1c40(param_2);
        return uVar2;
      }
    }
    else if (uVar1 < 0x3902) {
      if (uVar1 == 0x3901) {
        uVar2 = FUN_006d1e30(param_2);
        return uVar2;
      }
      if (uVar1 == 0x3805) {
        uVar2 = FUN_006d1db0(param_2);
        return uVar2;
      }
      if (uVar1 == 0x3806) {
        uVar2 = FUN_006d1df0(param_2);
        return uVar2;
      }
    }
    else if (uVar1 < 0x3a02) {
      if (uVar1 == 0x3a01) {
        uVar2 = FUN_006d1ff0(param_2);
        return uVar2;
      }
      switch(uVar1) {
      case 0x3902:
        uVar2 = FUN_006d3150(param_2);
        return uVar2;
      case 0x3908:
        uVar2 = FUN_006d1e70(param_2);
        return uVar2;
      case 0x390e:
        uVar2 = FUN_006d2060(param_2);
        return uVar2;
      case 0x390f:
        uVar2 = FUN_006d1eb0(param_2);
        return uVar2;
      case 0x3910:
        uVar2 = FUN_006d1ef0(param_2);
        return uVar2;
      case 0x3911:
        uVar2 = FUN_006d31d0(param_2);
        return uVar2;
      case 0x3912:
        uVar2 = FUN_006d1f70(param_2);
        return uVar2;
      case 0x3913:
        uVar2 = FUN_006d1fb0(param_2);
        return uVar2;
      case 0x3914:
        uVar2 = FUN_006d1f30(param_2);
        return uVar2;
      case 0x3915:
        uVar2 = FUN_006d20a0(param_2);
        return uVar2;
      case 0x3916:
        uVar2 = FUN_006d20d0(param_2);
        return uVar2;
      }
    }
    else if (uVar1 == 0x3a02) {
      uVar2 = FUN_006d2030(param_2);
      return uVar2;
    }
    uVar2 = FUN_006a4470(param_1,param_2);
    return uVar2;
  }
  if (uVar1 == 0x3012) {
    uVar2 = FUN_006d1a80(param_2);
    return uVar2;
  }
  if (uVar1 == 0x3015) {
    uVar2 = FUN_006d1ab0(param_2);
    return uVar2;
  }
  if (uVar1 == 0x3016) {
    uVar2 = FUN_006d1ae0(param_2);
    return uVar2;
  }
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + (uint)(byte)param_1[1] * 4;
  return 1;
}

