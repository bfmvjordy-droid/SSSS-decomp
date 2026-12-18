// rea decompile_all
// name: FUN_0046d650
// address: 0x46d650
// body: available
// range: 0x46d650-0x46d8f4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0046d650(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int *in_ECX;
  float10 fVar5;
  undefined4 local_ac;
  undefined4 local_a8 [6];
  undefined4 local_90;
  int *local_88;
  undefined4 local_80;
  int *local_7c;
  int local_74;
  int local_70;
  longlong local_6c;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  uint local_3c;
  byte abStack_2c [36];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(abStack_2c + 0x28);
  iVar3 = *in_ECX;
  piVar1 = (int *)in_ECX[0x15f];
  iVar2 = (**(code **)(*piVar1 + 100))(piVar1);
  if (iVar2 < 0) {
    (**(code **)(*piVar1 + 0x1c))(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,0x50,&local_5c);
  iVar2 = (iVar2 < 0) + 1;
  *in_ECX = iVar2;
  if (iVar3 != iVar2) {
    FUN_0046d900();
  }
  if (*in_ECX == 1) {
    in_ECX[0x8b] = (int)(float)local_5c;
    in_ECX[0x8c] = (int)(float)local_58;
    in_ECX[0x8d] = (int)(float)local_54;
    in_ECX[0x8e] = (int)(float)local_50;
    in_ECX[0x8f] = (int)(float)local_4c;
    in_ECX[0x90] = (int)(float)local_48;
    if ((short)local_3c != -1) {
      if (local_3c < 0x4651) {
        if (local_3c == 18000) {
          in_ECX[0x91] = in_ECX[0x91] | 2;
        }
        else if (local_3c < 0x2329) {
          if (local_3c == 9000) {
            in_ECX[0x91] = in_ECX[0x91] | 8;
          }
          else if (local_3c == 0) {
            in_ECX[0x91] = in_ECX[0x91] | 1;
          }
          else if (local_3c == 0x1194) {
            in_ECX[0x91] = in_ECX[0x91] | 9;
          }
        }
        else if (local_3c == 0x34bc) {
          in_ECX[0x91] = in_ECX[0x91] | 10;
        }
      }
      else if (local_3c == 0x57e4) {
        in_ECX[0x91] = in_ECX[0x91] | 6;
      }
      else if (local_3c == 27000) {
        in_ECX[0x91] = in_ECX[0x91] | 4;
      }
      else if (local_3c == 0x7b0c) {
        in_ECX[0x91] = in_ECX[0x91] | 5;
      }
    }
    iVar2 = 0;
    iVar3 = 2;
    do {
      if ((abStack_2c[iVar2] & 0x80) != 0) {
        in_ECX[0x91] = in_ECX[0x91] | 0x10000 << ((byte)iVar2 & 0x1f);
      }
      bVar4 = (byte)iVar3;
      if ((abStack_2c[iVar2 + 1] & 0x80) != 0) {
        in_ECX[0x91] = in_ECX[0x91] | 0x10000 << (bVar4 - 1 & 0x1f);
      }
      if ((abStack_2c[iVar2 + 2] & 0x80) != 0) {
        in_ECX[0x91] = in_ECX[0x91] | 0x10000 << (bVar4 & 0x1f);
      }
      if ((abStack_2c[iVar2 + 3] & 0x80) != 0) {
        in_ECX[0x91] = in_ECX[0x91] | 0x10000 << (bVar4 + 1 & 0x1f);
      }
      iVar3 = iVar3 + 4;
      iVar2 = iVar2 + 4;
    } while (iVar3 < 0x12);
    piVar1 = (int *)in_ECX[0x160];
    if ((piVar1 != (int *)0x0) && (in_ECX[0x136] != 0)) {
      in_ECX[0x136] = 0;
      local_6c = 0;
      if (in_ECX[0x135] != 0) {
        local_6c = *(longlong *)(in_ECX + 0x133);
      }
      iVar3 = FUN_00e6bbf0();
      local_74 = iVar3;
      local_70 = FUN_00e6bbf0();
      if (10000 < iVar3) {
        local_74 = 10000;
      }
      if (10000 < local_70) {
        local_70 = 10000;
      }
      fVar5 = (float10)_CIsqrt();
      local_6c = (longlong)ROUND(fVar5);
      local_60 = (int)local_6c;
      if (10000 < (int)local_6c) {
        local_60 = 10000;
      }
      memset(local_a8,0,0x34);
      local_88 = &local_74;
      local_7c = &local_60;
      local_ac = 0x38;
      local_a8[0] = 0x12;
      local_90 = 2;
      local_80 = 4;
      (**(code **)(*piVar1 + 0x18))(piVar1,&local_ac,0x20000140);
    }
  }
  __security_check_cookie(local_8 ^ (uint)(abStack_2c + 0x28));
  return;
}

