// rea decompile_all
// name: FUN_0046cfc0
// address: 0x46cfc0
// body: available
// range: 0x46cfc0-0x46d275 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0046cfc0(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  bool bVar4;
  bool bVar5;
  undefined2 local_24;
  float local_20;
  float local_1c;
  undefined1 local_18 [4];
  undefined4 local_14;
  short local_10;
  short local_e;
  short local_c;
  short local_a;
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_18 + 0x14);
  iVar2 = *in_ECX;
  iVar3 = XInputGetState(in_ECX[0x137],local_18);
  if (iVar3 == 0) {
    in_ECX[0x8b] = (int)(float)(int)local_10;
    in_ECX[0x8c] = (int)(float)(int)local_e;
    in_ECX[0x8e] = (int)(float)(int)local_c;
    local_1c = (float)(uint)local_14._3_1_;
    in_ECX[0x8f] = (int)(float)(int)local_a;
    in_ECX[0x8d] = (int)(float)local_14._2_1_;
    in_ECX[0x90] = (int)(float)(int)local_1c;
    if ((local_14 & 1) != 0) {
      in_ECX[0x91] = in_ECX[0x91] | 1;
    }
    if ((local_14 & 2) != 0) {
      in_ECX[0x91] = in_ECX[0x91] | 2;
    }
    if ((local_14 & 4) != 0) {
      in_ECX[0x91] = in_ECX[0x91] | 4;
    }
    if ((local_14 & 8) != 0) {
      in_ECX[0x91] = in_ECX[0x91] | 8;
    }
    if ((local_14 & 0x1000) != 0) {
      in_ECX[0x91] = in_ECX[0x91] | 0x10000;
    }
    if ((local_14 & 0x2000) != 0) {
      in_ECX[0x91] = in_ECX[0x91] | 0x20000;
    }
    if ((local_14 & 0x4000) != 0) {
      in_ECX[0x91] = in_ECX[0x91] | 0x40000;
    }
    if ((local_14 & 0x8000) != 0) {
      in_ECX[0x91] = in_ECX[0x91] | 0x80000;
    }
    if ((local_14 & 0x100) != 0) {
      in_ECX[0x91] = in_ECX[0x91] | 0x100000;
    }
    if ((local_14 & 0x200) != 0) {
      in_ECX[0x91] = in_ECX[0x91] | 0x200000;
    }
    if ((local_14 & 0x20) != 0) {
      in_ECX[0x91] = in_ECX[0x91] | 0x400000;
    }
    if ((local_14 & 0x10) != 0) {
      in_ECX[0x91] = in_ECX[0x91] | 0x800000;
    }
    if ((local_14 & 0x40) != 0) {
      in_ECX[0x91] = in_ECX[0x91] | 0x1000000;
    }
    if ((char)local_14 < '\0') {
      in_ECX[0x91] = in_ECX[0x91] | 0x2000000;
    }
    if (in_ECX[3] == 3) {
      uVar1 = (int)local_c + 0x8000;
      if ((int)((uVar1 ^ (int)uVar1 >> 0x1f) - ((int)uVar1 >> 0x1f)) < 0) {
        local_20 = 0.0;
      }
      else {
        local_20 = (float)(int)uVar1 / 65535.0;
        if (-1.0 <= local_20) {
          if (1.0 < local_20) {
            local_20 = 1.0;
          }
        }
        else {
          local_20 = -1.0;
        }
      }
      in_ECX[0x8e] = (int)local_20;
      if (0x7f < local_14._2_1_) {
        in_ECX[0x91] = in_ECX[0x91] | 0x4000000;
      }
      bVar4 = local_14._3_1_ < 0x7f;
      bVar5 = local_14._3_1_ == 0x7f;
      local_1c = local_20;
    }
    else {
      if (0x1e < local_14._2_1_) {
        in_ECX[0x91] = in_ECX[0x91] | 0x4000000;
      }
      bVar4 = local_14._3_1_ < 0x1e;
      bVar5 = local_14._3_1_ == 0x1e;
    }
    if (!bVar4 && !bVar5) {
      in_ECX[0x91] = in_ECX[0x91] | 0x8000000;
    }
    if (in_ECX[0x136] == 0) {
      *in_ECX = 1;
    }
    else {
      in_ECX[0x136] = 0;
      local_1c = 0.0;
      if (in_ECX[0x135] != 0) {
        local_24 = (undefined2)(int)ROUND((float)in_ECX[0x134] * 65535.0);
        local_1c = (float)CONCAT22(local_24,(short)(int)ROUND((float)in_ECX[0x133] * 65535.0));
      }
      XInputSetState(in_ECX[0x137],&local_1c);
      *in_ECX = 1;
    }
  }
  else {
    *in_ECX = 2;
  }
  if (iVar2 != *in_ECX) {
    FUN_0046d280();
  }
  __security_check_cookie(local_8 ^ (uint)(local_18 + 0x14));
  return;
}

