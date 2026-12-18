// rea decompile_all
// name: FUN_00e16640
// address: 0xe16640
// body: available
// range: 0xe16640-0xe1674b inclusive
// range: 0xe16750-0xe1680c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e16640(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int in_ECX;
  float *pfVar8;
  int iVar9;
  
  *(int *)(in_ECX + 0xc) = param_1;
  iVar2 = *(int *)(param_1 + 0x1c);
  iVar9 = (int)*(char *)(iVar2 + 0x20);
  piVar1 = (int *)(in_ECX + 0x28);
  uVar5 = *(uint *)(in_ECX + 0x30) & 0x3fffffff;
  if ((int)uVar5 < iVar9) {
    iVar6 = uVar5 * 2;
    if (iVar6 <= iVar9) {
      iVar6 = iVar9;
    }
    FUN_009afb80(&param_1,&PTR_vftable_01b05524,piVar1,iVar6,0x140);
  }
  iVar6 = (*(int *)(in_ECX + 0x2c) - iVar9) + -1;
  if (-1 < iVar6) {
    puVar7 = (undefined4 *)(iVar6 * 0x140 + 0x30 + iVar9 * 0x140 + *piVar1);
    do {
      *puVar7 = hkBaseObject::vftable;
      iVar6 = iVar6 + -1;
      puVar7 = puVar7 + -0x50;
    } while (-1 < iVar6);
  }
  iVar6 = iVar9 - *(int *)(in_ECX + 0x2c);
  if (0 < iVar6) {
    puVar7 = (undefined4 *)(*(int *)(in_ECX + 0x2c) * 0x140 + *piVar1 + 0xe8);
    do {
      if (puVar7 != (undefined4 *)0xe8) {
        puVar7[-0x2d] = 0xffff0001;
        puVar7[-0x2c] = 0;
        puVar7[-0x2e] = hkpWheelFrictionConstraintData::vftable;
        *(undefined2 *)(puVar7 + -0x2a) = 2;
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7[2] = 0;
        *(undefined2 *)(puVar7 + -6) = 0x1c;
        puVar7[3] = 0;
        *(undefined1 *)((int)puVar7 + -0x16) = 1;
        puVar7[-3] = 0;
        puVar7[6] = 0;
      }
      puVar7 = puVar7 + 0x50;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  *(int *)(in_ECX + 0x2c) = iVar9;
  iVar9 = 0;
  if (*(int *)(in_ECX + 0x2c) < 1) {
    return;
  }
  iVar6 = 0;
  param_1 = 0;
  do {
    fVar4 = 0.0;
    pfVar8 = (float *)(*(int *)(iVar2 + 0x8c) + param_1);
    if (pfVar8[1] != 0.0) {
      fVar4 = 2.0 / (*pfVar8 * pfVar8[1] * *pfVar8);
    }
    iVar3 = *piVar1;
    *(float *)(iVar3 + 0x14 + iVar6) = fVar4;
    puVar7 = (undefined4 *)(iVar3 + iVar6);
    puVar7[2] = 1;
    if (fVar4 == 0.0) {
      puVar7[6] = 0;
    }
    else {
      puVar7[6] = 1.0 / fVar4;
    }
    *puVar7 = 0;
    puVar7[3] = 0;
    puVar7[1] = 0;
    puVar7[4] = 0;
    *(undefined1 *)(puVar7 + 9) = 0;
    puVar7[7] = 0x3f800000;
    puVar7[10] = 0;
    puVar7[8] = 0x7f7fffee;
    FUN_00c34570(iVar6 + *piVar1,*pfVar8);
    param_1 = param_1 + 0x28;
    iVar9 = iVar9 + 1;
    iVar6 = iVar6 + 0x140;
  } while (iVar9 < *(int *)(in_ECX + 0x2c));
  return;
}

