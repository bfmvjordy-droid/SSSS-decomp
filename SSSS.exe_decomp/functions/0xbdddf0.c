// rea decompile_all
// name: FUN_00bdddf0
// address: 0xbdddf0
// body: available
// range: 0xbdddf0-0xbde1a9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bdddf0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  float fVar3;
  int *piVar4;
  short sVar5;
  int *piVar6;
  undefined4 *in_ECX;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  float10 fVar11;
  undefined1 uStack00000000;
  int *local_c;
  float fStack_8;
  int local_4;
  
  piVar4 = param_1;
  in_ECX[1] = 0xffff0001;
  *(undefined2 *)(in_ECX + 2) = 0x40c;
  *(undefined2 *)((int)in_ECX + 10) = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0x80000000;
  *in_ECX = hkpCompressedSampledHeightFieldShape::vftable;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0x80000000;
  piVar1 = in_ECX + 4;
  *(undefined1 *)((int)in_ECX + 0x35) = 1;
  in_ECX[10] = param_1[10];
  in_ECX[0xb] = param_1[0xb];
  in_ECX[7] = param_1[7];
  if (param_1[7] != 0) {
    local_c = (int *)in_ECX[5];
    piVar2 = (int *)param_1[5];
    param_1 = local_c;
    if ((int)piVar2 <= (int)local_c) {
      param_1 = piVar2;
    }
    if ((int)(in_ECX[6] & 0x3fffffff) < (int)piVar2) {
      piVar8 = (int *)((in_ECX[6] & 0x3fffffff) * 2);
      piVar6 = piVar2;
      if ((int)piVar2 < (int)piVar8) {
        piVar6 = piVar8;
      }
      FUN_009afb80(&local_4,&PTR_vftable_01b05524,piVar1,piVar6,0x14);
    }
    local_c = (int *)((int)local_c + (-1 - (int)piVar2));
    if (-1 < (int)local_c) {
      piVar8 = (int *)(*piVar1 + (int)piVar2 * 0x14 + 8 + (int)local_c * 0x14);
      do {
        piVar8[-1] = 0;
        if (-1 < *piVar8) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(piVar8[-2],*piVar8 << 4);
        }
        local_c = (int *)((int)local_c + -1);
        piVar8[-2] = 0;
        *piVar8 = -0x80000000;
        piVar8 = piVar8 + -5;
      } while (-1 < (int)local_c);
    }
    iVar9 = *piVar1;
    if (0 < (int)param_1) {
      local_4 = piVar4[4] - iVar9;
      local_c = param_1;
      do {
        FUN_00bdbeb0(local_4 + iVar9);
        iVar9 = iVar9 + 0x14;
        local_c = (int *)((int)local_c + -1);
      } while (local_c != (int *)0x0);
    }
    iVar9 = *piVar1 + (int)param_1 * 0x14;
    if (0 < (int)piVar2 - (int)param_1) {
      iVar7 = (piVar4[4] + (int)param_1 * 0x14) - iVar9;
      param_1 = (int *)((int)piVar2 - (int)param_1);
      local_4 = iVar7;
      do {
        if (iVar9 != 0) {
          FUN_00bdc600(iVar7 + iVar9);
          iVar7 = local_4;
        }
        iVar9 = iVar9 + 0x14;
        param_1 = (int *)((int)param_1 + -1);
      } while (param_1 != (int *)0x0);
    }
    in_ECX[5] = piVar2;
  }
  (**(code **)(*piVar4 + 0x58))(&param_1);
  *(undefined1 *)(in_ECX + 0x23) = uStack00000000;
  in_ECX[0xc] = piVar4[0xc];
  in_ECX[0x10] = piVar4[0x10];
  in_ECX[0x11] = piVar4[0x11];
  in_ECX[0x12] = piVar4[0x12];
  in_ECX[0x13] = piVar4[0x13];
  in_ECX[0x14] = piVar4[0x14];
  in_ECX[0x15] = piVar4[0x15];
  iVar9 = in_ECX[0xb] * in_ECX[10];
  in_ECX[0x16] = piVar4[0x16];
  in_ECX[0x17] = piVar4[0x17];
  in_ECX[0x18] = piVar4[0x18];
  in_ECX[0x19] = piVar4[0x19];
  in_ECX[0x1a] = piVar4[0x1a];
  in_ECX[0x1b] = piVar4[0x1b];
  in_ECX[0x1c] = piVar4[0x1c];
  in_ECX[0x1d] = piVar4[0x1d];
  in_ECX[0x1e] = piVar4[0x1e];
  in_ECX[0x1f] = piVar4[0x1f];
  if ((int)(in_ECX[0x22] & 0x3fffffff) < iVar9) {
    iVar7 = (in_ECX[0x22] & 0x3fffffff) * 2;
    if (iVar7 <= iVar9) {
      iVar7 = iVar9;
    }
    FUN_009afb80(&uStack00000000,&PTR_vftable_01b05524,in_ECX + 0x20,iVar7,2);
  }
  in_ECX[0x21] = iVar9;
  _uStack00000000 = 3.40282e+38;
  iVar9 = 0;
  _uStack00000000 = 3.40282e+38;
  fVar3 = -3.40282e+38;
  fStack_8 = -3.40282e+38;
  if (0 < (int)in_ECX[0xb]) {
    fVar3 = -3.40282e+38;
    _uStack00000000 = _uStack00000000;
    do {
      iVar7 = 0;
      if (0 < (int)in_ECX[10]) {
        do {
          fVar11 = (float10)(**(code **)(*piVar4 + 0x54))(iVar7,iVar9);
          _uStack00000000 = (float)fVar11;
          if (_uStack00000000 <= _uStack00000000) {
            _uStack00000000 = _uStack00000000;
          }
          fVar3 = fStack_8;
          if (fStack_8 < _uStack00000000) {
            fVar3 = _uStack00000000;
          }
          iVar7 = iVar7 + 1;
          fStack_8 = fVar3;
        } while (iVar7 < (int)in_ECX[10]);
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)in_ECX[0xb]);
  }
  in_ECX[0x24] = _uStack00000000;
  iVar9 = 0;
  in_ECX[0x25] = (fVar3 - _uStack00000000) * 1.5259022e-05;
  if (0 < (int)in_ECX[0xb]) {
    do {
      fStack_8 = 0.0;
      if (0 < (int)in_ECX[10]) {
        do {
          fVar11 = (float10)(**(code **)(*piVar4 + 0x54))(fStack_8,iVar9);
          _uStack00000000 =
               (float)((fVar11 - (float10)(float)in_ECX[0x24]) / (float10)(float)in_ECX[0x25]);
          iVar7 = ((uint)_uStack00000000 >> 0x17 & 0xff) - 0x7f;
          if (iVar7 < 0) {
            sVar5 = 0;
          }
          else {
            uVar10 = (uint)_uStack00000000 & 0x7fffff | 0x800000;
            if (iVar7 < 0x18) {
              sVar5 = (short)((int)uVar10 >> (0x17U - (char)iVar7 & 0x1f));
            }
            else {
              sVar5 = (short)(uVar10 << ((char)((uint)_uStack00000000 >> 0x17) + 0x6aU & 0x1f));
            }
            sVar5 = ((-(ushort)(((uint)_uStack00000000 & 0x80000000) != 0) & 0xfffe) + 1) * sVar5;
          }
          iVar7 = in_ECX[10] * iVar9 + (int)fStack_8;
          fStack_8 = (float)((int)fStack_8 + 1);
          *(short *)(in_ECX[0x20] + iVar7 * 2) = sVar5;
        } while ((int)fStack_8 < (int)in_ECX[10]);
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)in_ECX[0xb]);
  }
  return;
}

