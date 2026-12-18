// rea decompile_all
// name: FUN_00bc4320
// address: 0xbc4320
// body: available
// range: 0xbc4320-0xbc43fb inclusive
// range: 0xbc4400-0xbc444d inclusive
// range: 0xbc4450-0xbc454e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bc4320(int param_1,int param_2,float *param_3)

{
  uint uVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  byte bVar8;
  undefined2 *in_ECX;
  int iVar9;
  byte bVar10;
  uint uVar11;
  undefined4 local_c;
  int local_8;
  int *local_4;
  
  *(undefined4 *)(in_ECX + 2) = 0;
  in_ECX[1] = 0;
  *in_ECX = 0xb;
  *(undefined4 *)(in_ECX + 6) = 0;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 10) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0xe) = 0x80000000;
  piVar2 = (int *)(in_ECX + 10);
  *(float *)(in_ECX + 0x18) = *param_3;
  *(float *)(in_ECX + 0x1a) = param_3[1];
  *(float *)(in_ECX + 0x1c) = param_3[2];
  *(float *)(in_ECX + 0x1e) = param_3[3];
  local_8 = *(int *)(in_ECX + 0xc);
  iVar9 = local_8 + param_2;
  if ((int)(*(uint *)(in_ECX + 0xe) & 0x3fffffff) < iVar9) {
    iVar5 = (*(uint *)(in_ECX + 0xe) & 0x3fffffff) * 2;
    if (iVar5 <= iVar9) {
      iVar5 = iVar9;
    }
    FUN_009afb80(&local_c,&PTR_vftable_01b05524,piVar2,iVar5,4);
  }
  else {
    local_c = 0;
  }
  puVar6 = (undefined4 *)(*piVar2 + *(int *)(in_ECX + 0xc) * 4);
  if (0 < param_2) {
    iVar9 = param_2;
    do {
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = 0;
      }
      puVar6 = puVar6 + 1;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + param_2;
  local_4 = (int *)(*piVar2 + local_8 * 4);
  if (0 < param_2) {
    param_1 = param_1 - (int)local_4;
    local_8 = param_2;
    do {
      iVar9 = *(int *)(param_1 + (int)local_4);
      if ((iVar9 != 0) && (*(short *)(iVar9 + 6) != 0)) {
        do {
          uVar1 = *(uint *)(iVar9 + 4);
          LOCK();
          uVar7 = *(uint *)(iVar9 + 4);
          if (uVar1 == uVar7) {
            *(uint *)(iVar9 + 4) = (uVar1 + 1 ^ uVar1) & 0xffff ^ uVar1;
            uVar7 = uVar1;
          }
          else {
          }
          UNLOCK();
        } while (uVar7 != uVar1);
      }
      piVar2 = (int *)*local_4;
      if ((piVar2 != (int *)0x0) && (*(short *)((int)piVar2 + 6) != 0)) {
        do {
          uVar1 = piVar2[1];
          uVar11 = (uVar1 - 1 ^ uVar1) & 0xffff ^ uVar1;
          LOCK();
          uVar7 = piVar2[1];
          if (uVar1 == uVar7) {
            piVar2[1] = uVar11;
            uVar7 = uVar1;
          }
          else {
          }
          UNLOCK();
        } while (uVar7 != uVar1);
        if ((uVar11 & 0xffff) == 0) {
          (**(code **)(*piVar2 + 0xc))();
        }
      }
      *local_4 = iVar9;
      local_4 = local_4 + 1;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  *(undefined4 *)(in_ECX + 0x10) = DAT_01b057c0;
  *(undefined4 *)(in_ECX + 0x12) = DAT_01b057c4;
  *(undefined4 *)(in_ECX + 0x14) = DAT_01b057c8;
  *(undefined4 *)(in_ECX + 0x16) = DAT_01b057cc;
  fVar4 = ABS(param_3[1]);
  fVar3 = ABS(param_3[2]);
  if (NAN(fVar4) || fVar4 < 0.001 == (fVar4 == 0.001)) {
    bVar10 = 0;
  }
  else {
    bVar10 = 2;
  }
  if (NAN(fVar3) || fVar3 < 0.001 == (fVar3 == 0.001)) {
    bVar8 = 0;
  }
  else {
    bVar8 = 4;
  }
  *(uint *)(in_ECX + 0x1e) = (byte)(bVar8 | bVar10 | ABS(*param_3) <= 0.001) != 7 | 0x3f000000;
  return;
}

