// rea decompile_all
// name: FUN_008613b0
// address: 0x8613b0
// body: available
// range: 0x8613b0-0x8618e4 inclusive
// range: 0x8618f0-0x86199c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008613b0(void)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  int local_1b4 [16];
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  undefined4 local_164;
  float local_160;
  undefined4 local_15c;
  float local_158;
  undefined4 local_154;
  float local_150;
  int local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  int local_134;
  int local_130;
  int *local_12c;
  float local_128;
  int local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110 [66];
  float local_8;
  
  local_8 = (float)(DAT_01ed6da0 ^ (uint)(local_110 + 0x43));
  local_14c = in_ECX;
  local_154 = FUN_0080c120();
  piVar5 = DAT_01ff13b4;
  if (DAT_01ff13b8 < 2) {
    if (DAT_01ff13b4 != (int *)0x0) {
      (**(code **)(*DAT_01ff13b4 + 0x10))(0);
      FUN_007e9450(piVar5);
      DAT_01ff13b4 = (int *)0x0;
    }
    DAT_01ff13b8 = 0;
  }
  else {
    DAT_01ff13b8 = DAT_01ff13b8 + -1;
  }
  local_15c = *(undefined4 *)(in_ECX + 0x1dc);
  iVar4 = *(int *)(in_ECX + 0x23c);
  iVar2 = 0;
  local_134 = iVar4;
  if (0 < iVar4) {
    iVar7 = 0;
    piVar5 = (int *)(*(int *)(in_ECX + 0x200) + 0x18);
    do {
      iVar6 = piVar5[-2];
      if (*piVar5 != 0) {
        iVar6 = *(int *)(iVar7 + 0x18 + *(int *)(in_ECX + 0x200));
      }
      local_1b4[iVar2] = iVar6;
      iVar2 = iVar2 + 1;
      iVar7 = iVar7 + 0x20;
      piVar5 = piVar5 + 8;
    } while (iVar2 < iVar4);
  }
  local_164 = *(undefined4 *)(in_ECX + 0x1fc);
  fVar8 = (float10)FUN_0085d1b0();
  local_160 = (float)fVar8;
  if ((_DAT_01ff39d0 & 1) == 0) {
    _DAT_01ff39d0 = _DAT_01ff39d0 | 1;
    _DAT_01ff39cc = 1.0;
    _DAT_01ff39c8 = 1.0;
    _DAT_01ff39c4 = 1.0;
    _DAT_01ff39c0 = 1.0;
  }
  local_128 = (float)(*(int *)(in_ECX + 0x27c) + -1 + *(int *)(*(int *)(in_ECX + 0x134) + 0x10));
  local_110[1] = (float)(iVar4 + -3);
  pfVar3 = &local_128;
  if (iVar4 + -3 <= (int)local_128) {
    pfVar3 = local_110 + 1;
  }
  local_128 = *pfVar3;
  local_124 = 0;
  if (0 < iVar4) {
    local_130 = -(int)*pfVar3;
    pfVar3 = local_110;
    do {
      pfVar3 = pfVar3 + 4;
      fVar8 = (float10)_CIpow();
      local_110[1] = (1.0 / (float)fVar8) * local_160;
      if (((*(float *)(*(int *)(in_ECX + 0x134) + 0xc) <= 0.0) || (local_124 < (int)local_128)) ||
         ((int)local_128 < 0)) {
        local_13c = local_110[1];
        local_140 = local_110[1];
        local_144 = local_110[1];
        local_148 = local_110[1];
        pfVar3[-2] = local_110[1];
        pfVar3[-1] = local_110[1];
        *pfVar3 = local_110[1];
        pfVar3[1] = local_110[1];
      }
      else {
        iVar2 = local_130;
        if (local_130 < 0) {
          iVar2 = 0;
        }
        local_110[0] = *(float *)(*(int *)(in_ECX + 0x134) + 0xc);
        iVar2 = iVar2 % 3;
        local_120 = local_110[0] * ((float)(&DAT_01ff3950)[iVar2 * 4] - _DAT_01ff39c0) +
                    _DAT_01ff39c0;
        fVar1 = (float)(&DAT_01ff3954)[iVar2 * 4];
        pfVar3[-2] = local_120;
        local_11c = _DAT_01ff39c4 + local_110[0] * (fVar1 - _DAT_01ff39c4);
        local_118 = _DAT_01ff39c8 +
                    local_110[0] * ((float)(&DAT_01ff3958)[iVar2 * 4] - _DAT_01ff39c8);
        fVar1 = (float)(&DAT_01ff395c)[iVar2 * 4];
        pfVar3[-1] = local_11c;
        *pfVar3 = local_118;
        local_114 = _DAT_01ff39cc + (fVar1 - _DAT_01ff39cc) * local_110[0];
        pfVar3[1] = local_114;
        local_158 = pfVar3[-2];
        if (pfVar3[-2] <= 0.0) {
          local_158 = -local_158;
        }
        local_150 = pfVar3[-1];
        if (pfVar3[-1] <= 0.0) {
          local_150 = -local_150;
        }
        fVar1 = *pfVar3;
        if (*pfVar3 <= 0.0) {
          fVar1 = -fVar1;
        }
        local_110[0] = 3.0 / (local_150 + local_158 + fVar1);
        local_110[1] = local_110[0] * local_110[1];
        pfVar3[-2] = local_110[1] * pfVar3[-2];
        pfVar3[-1] = pfVar3[-1] * local_110[1];
        *pfVar3 = *pfVar3 * local_110[1];
        pfVar3[1] = local_110[1] * pfVar3[1];
      }
      local_130 = local_130 + 1;
      local_124 = local_124 + 1;
    } while (local_124 < iVar4);
  }
  fVar1 = (float)(iVar4 + -1);
  if (0 < (int)fVar1) {
    piVar5 = local_1b4 + iVar4 + -2;
    pfVar3 = local_110 + (int)fVar1 * 4;
    local_110[1] = fVar1;
    iVar4 = (int)fVar1 * 0x20;
    do {
      local_12c = (int *)(iVar4 + -4 + *(int *)(local_14c + 0x200));
      if (*(int *)(iVar4 + -4 + *(int *)(local_14c + 0x200)) != 0) {
        fVar1 = pfVar3[2] / pfVar3[-2];
        local_120 = fVar1;
        local_174 = fVar1;
        local_11c = pfVar3[3] / pfVar3[-1];
        local_170 = pfVar3[3] / pfVar3[-1];
        local_118 = pfVar3[4] / *pfVar3;
        local_16c = pfVar3[4] / *pfVar3;
        iVar2 = *piVar5;
        local_114 = pfVar3[5] / pfVar3[1];
        local_168 = pfVar3[5] / pfVar3[1];
        iVar7 = *(int *)(iVar4 + -0x20 + *(int *)(local_14c + 0x200) + 0x10);
        if (*(int *)(iVar4 + -4 + *(int *)(local_14c + 0x200)) != 0) {
          iVar7 = *local_12c;
        }
        *piVar5 = iVar7;
        local_144 = 1.0 / local_11c;
        local_140 = 1.0 / local_118;
        local_13c = 1.0 / local_114;
        local_148 = 1.0 / fVar1;
        FUN_00851c40(piVar5[1],iVar7,0,&local_174,0,0,0,0,0,1,0x3ec00000,0x3f800000,&local_148,iVar2
                    );
        local_134 = local_134 + -1;
      }
      pfVar3 = pfVar3 + -4;
      piVar5 = piVar5 + -1;
      local_110[1] = (float)((int)local_110[1] + -1);
      iVar4 = iVar4 + -0x20;
    } while (local_110[1] != 0.0);
    iVar4 = local_134;
    in_ECX = local_14c;
  }
  iVar7 = 0;
  iVar2 = FUN_00867990();
  if (0 < iVar2) {
    do {
      (**(code **)(**(int **)(local_1b4[iVar7] + 0x84) + 0x3c))(1);
      iVar7 = iVar7 + 1;
      iVar2 = FUN_00867990();
    } while (iVar7 < iVar2);
  }
  FUN_0083f260(local_164,iVar4,local_1b4,local_110 + 2,0x3f800000,*(undefined4 *)(in_ECX + 0x198),
               local_15c,0);
  iVar2 = 0;
  iVar4 = FUN_00867990();
  if (0 < iVar4) {
    do {
      (**(code **)(**(int **)(local_1b4[iVar2] + 0x84) + 0x3c))(0);
      iVar2 = iVar2 + 1;
      iVar4 = FUN_00867990();
    } while (iVar2 < iVar4);
  }
  __security_check_cookie((uint)local_8 ^ (uint)(local_110 + 0x43));
  return;
}

