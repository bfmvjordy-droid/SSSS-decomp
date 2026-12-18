// rea decompile_all
// name: FUN_00880fc0
// address: 0x880fc0
// body: available
// range: 0x880fc0-0x8811e5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00880fc0(int param_1,uint param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *in_ECX;
  uint local_38 [2];
  int *local_30;
  int local_2c;
  uint local_28;
  uint local_24 [8];
  
  local_24[7] = DAT_01ed6da0 ^ (uint)(local_24 + 8);
  local_28 = 0;
  if ((((param_1 != 3) && (param_1 != 4)) && (param_1 != 5)) && (param_1 != 6)) {
    __security_check_cookie(local_24[7] ^ (uint)(local_24 + 8));
    return;
  }
  local_30 = in_ECX;
  iVar3 = (**(code **)(*in_ECX + 0x138))(1,1,param_2 & 0x7fffffff);
  if (-1 < iVar3) {
    local_28 = 1;
  }
  iVar3 = (**(code **)(*in_ECX + 0x138))(2,1,param_2 & 0x7fffffff);
  if (-1 < iVar3) {
    local_28 = local_28 | 2;
  }
  local_38[0] = 0x40000;
  local_38[1] = 0x80000;
  iVar3 = 0;
  do {
    uVar1 = local_38[iVar3];
    uVar4 = (uint)((uVar1 & 1) != 0);
    if ((uVar1 & 2) != 0) {
      uVar4 = uVar4 | 2;
    }
    if ((uVar1 & 0x200) != 0) {
      uVar4 = uVar4 | 0x200;
    }
    if ((uVar1 & 0x10000) != 0) {
      uVar4 = uVar4 | 0x10000;
    }
    if ((uVar1 & 0x20000) != 0) {
      uVar4 = uVar4 | 0x20000;
    }
    if ((uVar1 & 0x40000) != 0) {
      uVar4 = uVar4 | 0x40000;
    }
    if ((uVar1 & 0x80000) != 0) {
      uVar4 = uVar4 | 0x80000;
    }
    iVar5 = (**(code **)(*local_30 + 0x138))(uVar4 | 1,1,param_2 & 0x7fffffff);
    if (-1 < iVar5) {
      local_28 = local_28 | uVar1;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 2);
  local_24[0] = 0x10000;
  local_24[1] = 0x40000;
  local_24[2] = 0x20000;
  local_24[3] = 0x100000;
  local_24[4] = 0;
  local_24[5] = 1;
  local_24[6] = 2;
  local_2c = 0;
  do {
    local_38[1] = local_24[local_2c + 4];
    iVar3 = 0;
    do {
      uVar1 = local_24[iVar3];
      if ((local_28 & uVar1) == 0) {
        uVar4 = (uint)((uVar1 & 1) != 0);
        if ((uVar1 & 2) != 0) {
          uVar4 = uVar4 | 2;
        }
        if ((uVar1 & 0x200) != 0) {
          uVar4 = uVar4 | 0x200;
        }
        if ((uVar1 & 0x10000) != 0) {
          uVar4 = uVar4 | 0x10000;
        }
        if ((uVar1 & 0x20000) != 0) {
          uVar4 = uVar4 | 0x20000;
        }
        if ((uVar1 & 0x40000) != 0) {
          uVar4 = uVar4 | 0x40000;
        }
        if ((uVar1 & 0x80000) != 0) {
          uVar4 = uVar4 | 0x80000;
        }
        iVar5 = (**(code **)(*local_30 + 0x138))(uVar4 | local_38[1],3,param_2 & 0x7fffffff);
        if (-1 < iVar5) {
          local_28 = local_28 | uVar1;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 4);
    local_2c = local_2c + 1;
  } while (local_2c < 3);
  cVar2 = FUN_0081fbc0(param_2);
  if (cVar2 != '\0') {
    local_28 = local_28 | 0x40000;
  }
  __security_check_cookie(local_24[7] ^ (uint)(local_24 + 8));
  return;
}

