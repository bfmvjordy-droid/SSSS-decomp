// rea decompile_all
// name: FUN_00bda820
// address: 0xbda820
// body: available
// range: 0xbda820-0xbdab36 inclusive
// range: 0xbdab40-0xbdac00 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00bda820(float *param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  int *piVar4;
  int in_ECX;
  int iVar5;
  float fVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  float fVar11;
  float10 fVar12;
  char local_4d;
  uint local_4c;
  int *local_48;
  uint local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar9 = *(int *)(in_ECX + 0x18);
  fVar6 = *param_1 - *(float *)(iVar9 + 0x30);
  fVar11 = param_1[1] - *(float *)(iVar9 + 0x34);
  fVar1 = param_1[2] - *(float *)(iVar9 + 0x38);
  fVar2 = param_1[3] - *(float *)(iVar9 + 0x3c);
  local_30 = *param_1;
  if (fVar6 <= *param_1) {
    local_30 = fVar6;
  }
  local_2c = param_1[1];
  if (fVar11 <= param_1[1]) {
    local_2c = fVar11;
  }
  local_28 = param_1[2];
  if (fVar1 <= param_1[2]) {
    local_28 = fVar1;
  }
  local_24 = param_1[3];
  if (fVar2 <= param_1[3]) {
    local_24 = fVar2;
  }
  fVar6 = param_1[4] - *(float *)(iVar9 + 0x30);
  fVar11 = param_1[5] - *(float *)(iVar9 + 0x34);
  fVar1 = param_1[6] - *(float *)(iVar9 + 0x38);
  local_3c = param_1[7] - *(float *)(iVar9 + 0x3c);
  local_20 = param_1[4];
  if (param_1[4] < fVar6) {
    local_20 = fVar6;
  }
  local_1c = param_1[5];
  if (param_1[5] < fVar11) {
    local_1c = fVar11;
  }
  local_18 = param_1[6];
  if (param_1[6] < fVar1) {
    local_18 = fVar1;
  }
  local_38 = param_1[7];
  local_34 = local_38;
  if (local_38 < local_3c) {
    local_34 = local_3c;
  }
  local_14 = local_34;
  FUN_00bda270(&local_4d,&local_30,iVar9,&local_34,&local_40,&local_44,&local_4c);
  if (local_4d == '\0') {
    return 0;
  }
  iVar9 = 0;
  piVar4 = (int *)FUN_00bd9780();
  if (*(char *)(in_ECX + 0x20) == '\0') {
    if ((uint)local_34 <= (uint)local_40) {
      do {
        if (local_44 <= local_4c) {
          uVar10 = (local_44 * 0x8000 + (int)local_34) * 2;
          iVar5 = (local_4c - local_44) + 1;
          iVar8 = iVar9;
          do {
            iVar9 = iVar8;
            if (iVar8 < param_3) {
              *(uint *)(param_2 + iVar8 * 4) = uVar10;
              iVar9 = iVar8 + 1;
              if (iVar9 < param_3) {
                *(uint *)(param_2 + iVar9 * 4) = uVar10 | 1;
                iVar9 = iVar8 + 2;
              }
            }
            uVar10 = uVar10 + 0x10000;
            iVar5 = iVar5 + -1;
            iVar8 = iVar9;
          } while (iVar5 != 0);
        }
        local_34 = (float)((int)local_34 + 1);
      } while ((uint)local_34 <= (uint)local_40);
    }
  }
  else {
    local_38 = (float)piVar4[0x11];
    bVar3 = true;
    local_4d = '\x01';
    local_3c = local_34;
    fVar6 = local_40;
    fVar11 = local_34;
    local_48 = piVar4;
    if ((uint)local_34 <= (uint)local_40) {
      do {
        if (local_44 <= local_4c) {
          uVar10 = (local_44 * 0x8000 + (int)local_3c) * 2;
          uVar7 = local_44;
          iVar8 = iVar9;
          do {
            iVar9 = iVar8;
            if (iVar8 < param_3) {
              *(uint *)(param_2 + iVar8 * 4) = uVar10;
              iVar9 = iVar8 + 1;
              if (iVar9 < param_3) {
                *(uint *)(param_2 + iVar9 * 4) = uVar10 | 1;
                iVar9 = iVar8 + 2;
              }
            }
            if ((bVar3) || (local_4d != '\0')) {
              fVar12 = (float10)(**(code **)(*piVar4 + 0x54))(local_3c,uVar7);
              if ((float10)local_2c < fVar12 * (float10)local_38) {
                bVar3 = false;
              }
              piVar4 = local_48;
              if (fVar12 * (float10)local_38 < (float10)local_1c) {
                local_4d = '\0';
              }
            }
            uVar7 = uVar7 + 1;
            uVar10 = uVar10 + 0x10000;
            iVar8 = iVar9;
          } while (uVar7 <= local_4c);
          fVar6 = local_40;
          fVar11 = local_34;
        }
        local_3c = (float)((int)local_3c + 1);
      } while ((uint)local_3c <= (uint)fVar6);
      if ((!bVar3) && (local_4d == '\0')) {
        return iVar9;
      }
    }
    local_34 = (float)((int)fVar6 + 1);
    if ((uint)fVar11 <= (uint)local_34) {
      iVar8 = local_4c + 1;
      do {
        fVar12 = (float10)(**(code **)(*piVar4 + 0x54))(fVar11,iVar8);
        if ((float10)local_2c < fVar12 * (float10)local_38) {
          bVar3 = false;
        }
        if (fVar12 * (float10)local_38 < (float10)local_1c) {
          local_4d = '\0';
        }
        fVar11 = (float)((int)fVar11 + 1);
        piVar4 = local_48;
      } while ((uint)fVar11 <= (uint)local_34);
    }
    uVar10 = local_44;
    if (local_44 <= local_4c + 1) {
      while( true ) {
        fVar12 = (float10)(**(code **)(*piVar4 + 0x54))(local_34,uVar10);
        if ((float10)local_2c < fVar12 * (float10)local_38) {
          bVar3 = false;
        }
        if (fVar12 * (float10)local_38 < (float10)local_1c) {
          local_4d = '\0';
        }
        if (local_4c + 1 < uVar10 + 1) break;
        piVar4 = local_48;
        uVar10 = uVar10 + 1;
      }
    }
    if (bVar3) {
      return 0;
    }
    if (local_4d != '\0') {
      return 0;
    }
  }
  return iVar9;
}

