// rea decompile_all
// name: FUN_00bdb900
// address: 0xbdb900
// body: available
// range: 0xbdb900-0xbdb9cc inclusive
// range: 0xbdb9d0-0xbdbb93 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bdb900(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 *in_ECX;
  int iVar6;
  int *piVar7;
  int iVar8;
  float10 fVar9;
  undefined1 uStack00000000;
  int *local_8;
  int local_4;
  
  piVar3 = param_1;
  in_ECX[1] = 0xffff0001;
  *(undefined2 *)(in_ECX + 2) = 0x40c;
  *(undefined2 *)((int)in_ECX + 10) = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  piVar1 = in_ECX + 4;
  in_ECX[6] = 0x80000000;
  *in_ECX = hkpStorageSampledHeightFieldShape::vftable;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0x80000000;
  *(undefined1 *)((int)in_ECX + 0x35) = 0;
  in_ECX[10] = param_1[10];
  in_ECX[0xb] = param_1[0xb];
  in_ECX[7] = param_1[7];
  if (param_1[7] != 0) {
    local_8 = (int *)in_ECX[5];
    piVar2 = (int *)param_1[5];
    param_1 = local_8;
    if ((int)piVar2 <= (int)local_8) {
      param_1 = piVar2;
    }
    if ((int)(in_ECX[6] & 0x3fffffff) < (int)piVar2) {
      piVar7 = (int *)((in_ECX[6] & 0x3fffffff) * 2);
      piVar4 = piVar2;
      if ((int)piVar2 < (int)piVar7) {
        piVar4 = piVar7;
      }
      FUN_009afb80(&local_4,&PTR_vftable_01b05524,piVar1,piVar4,0x14);
    }
    local_8 = (int *)((int)local_8 + (-1 - (int)piVar2));
    if (-1 < (int)local_8) {
      piVar7 = (int *)(*piVar1 + (int)piVar2 * 0x14 + 8 + (int)local_8 * 0x14);
      do {
        piVar7[-1] = 0;
        if (-1 < *piVar7) {
          (**(code **)(PTR_vftable_01b05524 + 0x10))(piVar7[-2],*piVar7 << 4);
        }
        local_8 = (int *)((int)local_8 + -1);
        piVar7[-2] = 0;
        *piVar7 = -0x80000000;
        piVar7 = piVar7 + -5;
      } while (-1 < (int)local_8);
    }
    iVar8 = *piVar1;
    if (0 < (int)param_1) {
      local_4 = piVar3[4] - iVar8;
      local_8 = param_1;
      do {
        FUN_00bdbeb0(local_4 + iVar8);
        iVar8 = iVar8 + 0x14;
        local_8 = (int *)((int)local_8 + -1);
      } while (local_8 != (int *)0x0);
    }
    iVar8 = *piVar1 + (int)param_1 * 0x14;
    if (0 < (int)piVar2 - (int)param_1) {
      iVar6 = (piVar3[4] + (int)param_1 * 0x14) - iVar8;
      param_1 = (int *)((int)piVar2 - (int)param_1);
      local_4 = iVar6;
      do {
        if (iVar8 != 0) {
          FUN_00bdc600(iVar6 + iVar8);
          iVar6 = local_4;
        }
        iVar8 = iVar8 + 0x14;
        param_1 = (int *)((int)param_1 + -1);
      } while (param_1 != (int *)0x0);
    }
    in_ECX[5] = piVar2;
  }
  (**(code **)(*piVar3 + 0x58))(&param_1);
  *(undefined1 *)(in_ECX + 0x23) = uStack00000000;
  in_ECX[0xc] = piVar3[0xc];
  in_ECX[0x10] = piVar3[0x10];
  in_ECX[0x11] = piVar3[0x11];
  in_ECX[0x12] = piVar3[0x12];
  in_ECX[0x13] = piVar3[0x13];
  in_ECX[0x14] = piVar3[0x14];
  in_ECX[0x15] = piVar3[0x15];
  iVar8 = in_ECX[0xb] * in_ECX[10];
  in_ECX[0x16] = piVar3[0x16];
  in_ECX[0x17] = piVar3[0x17];
  in_ECX[0x18] = piVar3[0x18];
  in_ECX[0x19] = piVar3[0x19];
  in_ECX[0x1a] = piVar3[0x1a];
  in_ECX[0x1b] = piVar3[0x1b];
  in_ECX[0x1c] = piVar3[0x1c];
  in_ECX[0x1d] = piVar3[0x1d];
  in_ECX[0x1e] = piVar3[0x1e];
  in_ECX[0x1f] = piVar3[0x1f];
  if ((int)(in_ECX[0x22] & 0x3fffffff) < iVar8) {
    iVar6 = (in_ECX[0x22] & 0x3fffffff) * 2;
    if (iVar6 <= iVar8) {
      iVar6 = iVar8;
    }
    FUN_009afb80(&uStack00000000,&PTR_vftable_01b05524,in_ECX + 0x20,iVar6,4);
  }
  in_ECX[0x21] = iVar8;
  iVar8 = 0;
  if (0 < (int)in_ECX[0xb]) {
    do {
      iVar6 = 0;
      if (0 < (int)in_ECX[10]) {
        do {
          fVar9 = (float10)(**(code **)(*piVar3 + 0x54))(iVar6,iVar8);
          iVar5 = in_ECX[10] * iVar8 + iVar6;
          iVar6 = iVar6 + 1;
          *(float *)(in_ECX[0x20] + iVar5 * 4) = (float)fVar9;
        } while (iVar6 < (int)in_ECX[10]);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)in_ECX[0xb]);
  }
  return;
}

