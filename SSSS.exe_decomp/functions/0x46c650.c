// rea decompile_all
// name: FUN_0046c650
// address: 0x46c650
// body: available
// range: 0x46c650-0x46c684 inclusive
// range: 0x46c690-0x46ca98 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0046c650(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined1 auStack_34 [4];
  float local_30;
  int local_2c;
  int local_28;
  int local_24 [6];
  uint local_c;
  
  local_c = DAT_01ed6da0 ^ (uint)auStack_34;
  local_2c = *(int *)(in_ECX + 0x18);
  if (local_2c != *(int *)(in_ECX + 0x1c)) {
    piVar5 = (int *)(local_2c + 0x508);
    local_28 = in_ECX;
    do {
      memset(piVar5 + -0xb7,0,0xa8);
      if (piVar5[0x1d] == 0) {
        FUN_0046cfc0();
      }
      else {
        FUN_0046d650();
      }
      uVar3 = piVar5[-0xb1];
      piVar5[-0xb1] = 0;
      iVar1 = 0;
      uVar4 = 1;
      do {
        if ((uVar3 & uVar4) != 0) {
          piVar5[-0xb1] = piVar5[-0xb1] | 1 << (*(byte *)((int)piVar5 + iVar1 + 0x54) & 0x1f);
        }
        uVar4 = uVar4 << 1 | (uint)((int)uVar4 < 0);
        if ((uVar3 & uVar4) != 0) {
          piVar5[-0xb1] = piVar5[-0xb1] | 1 << (*(byte *)((int)piVar5 + iVar1 + 0x55) & 0x1f);
        }
        uVar4 = uVar4 << 1 | (uint)((int)uVar4 < 0);
        if ((uVar3 & uVar4) != 0) {
          piVar5[-0xb1] = piVar5[-0xb1] | 1 << (*(byte *)((int)piVar5 + iVar1 + 0x56) & 0x1f);
        }
        uVar4 = uVar4 << 1 | (uint)((int)uVar4 < 0);
        if ((uVar3 & uVar4) != 0) {
          piVar5[-0xb1] = piVar5[-0xb1] | 1 << (*(byte *)((int)piVar5 + iVar1 + 0x57) & 0x1f);
        }
        iVar1 = iVar1 + 4;
        uVar4 = uVar4 << 1 | (uint)((int)uVar4 < 0);
      } while (iVar1 < 0x20);
      iVar1 = 0;
      do {
        iVar2 = FUN_00e6bbf0();
        local_24[iVar1] = iVar2;
        iVar1 = iVar1 + 1;
      } while (iVar1 < 6);
      uVar3 = piVar5[-2] + local_24[0];
      if ((int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f)) < *piVar5) {
        local_30 = 0.0;
      }
      else {
        local_30 = (float)(int)uVar3 / (float)piVar5[-1];
        if (-1.0 <= local_30) {
          if (1.0 < local_30) {
            local_30 = 1.0;
          }
        }
        else {
          local_30 = -1.0;
        }
      }
      *(float *)(local_2c + 0x22c + piVar5[-3] * 4) = local_30;
      uVar3 = piVar5[2] + local_24[1];
      if ((int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f)) < piVar5[4]) {
        local_30 = 0.0;
      }
      else {
        local_30 = (float)(int)uVar3 / (float)piVar5[3];
        if (-1.0 <= local_30) {
          if (1.0 < local_30) {
            local_30 = 1.0;
          }
        }
        else {
          local_30 = -1.0;
        }
      }
      *(float *)(local_2c + 0x22c + piVar5[1] * 4) = local_30;
      uVar3 = piVar5[6] + local_24[2];
      if ((int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f)) < piVar5[8]) {
        local_30 = 0.0;
      }
      else {
        local_30 = (float)(int)uVar3 / (float)piVar5[7];
        if (-1.0 <= local_30) {
          if (1.0 < local_30) {
            local_30 = 1.0;
          }
        }
        else {
          local_30 = -1.0;
        }
      }
      *(float *)(local_2c + 0x22c + piVar5[5] * 4) = local_30;
      uVar3 = piVar5[10] + local_24[3];
      if ((int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f)) < piVar5[0xc]) {
        local_30 = 0.0;
      }
      else {
        local_30 = (float)(int)uVar3 / (float)piVar5[0xb];
        if (-1.0 <= local_30) {
          if (1.0 < local_30) {
            local_30 = 1.0;
          }
        }
        else {
          local_30 = -1.0;
        }
      }
      *(float *)(local_2c + 0x22c + piVar5[9] * 4) = local_30;
      uVar3 = piVar5[0xe] + local_24[4];
      if ((int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f)) < piVar5[0x10]) {
        local_30 = 0.0;
      }
      else {
        local_30 = (float)(int)uVar3 / (float)piVar5[0xf];
        if (-1.0 <= local_30) {
          if (1.0 < local_30) {
            local_30 = 1.0;
          }
        }
        else {
          local_30 = -1.0;
        }
      }
      *(float *)(local_2c + 0x22c + piVar5[0xd] * 4) = local_30;
      uVar3 = piVar5[0x12] + local_24[5];
      if ((int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f)) < piVar5[0x14]) {
        local_30 = 0.0;
      }
      else {
        local_30 = (float)(int)uVar3 / (float)piVar5[0x13];
        if (-1.0 <= local_30) {
          if (1.0 < local_30) {
            local_30 = 1.0;
          }
        }
        else {
          local_30 = -1.0;
        }
      }
      *(float *)(local_2c + 0x22c + piVar5[0x11] * 4) = local_30;
      FUN_00491c60();
      FUN_00491db0(param_1);
      piVar6 = piVar5 + -0xb7;
      piVar7 = piVar5 + -99;
      for (iVar1 = 0x2a; iVar1 != 0; iVar1 = iVar1 + -1) {
        *piVar7 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar7 = piVar7 + 1;
      }
      piVar6 = piVar5 + -0x8d;
      memcpy(piVar6,piVar5 + -0xb7,0xa8);
      if (*(code **)(local_28 + 0xc) != (code *)0x0) {
        (**(code **)(local_28 + 0xc))(piVar5[-0xb],piVar6,*(undefined4 *)(local_28 + 0x10));
        FUN_00491db0(param_1);
        piVar7 = piVar5 + -0x39;
        for (iVar1 = 0x2a; iVar1 != 0; iVar1 = iVar1 + -1) {
          *piVar7 = *piVar6;
          piVar6 = piVar6 + 1;
          piVar7 = piVar7 + 1;
        }
      }
      local_2c = local_2c + 0x584;
      piVar5 = piVar5 + 0x161;
    } while (local_2c != *(int *)(local_28 + 0x1c));
  }
  __security_check_cookie(local_c ^ (uint)auStack_34);
  return;
}

