// rea decompile_all
// name: FUN_009fd960
// address: 0x9fd960
// body: available
// range: 0x9fd960-0x9fda5c inclusive
// range: 0x9fda60-0x9fdd16 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int * FUN_009fd960(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  double *pdVar9;
  char cVar10;
  uint uStack_f8;
  uint local_f4;
  int iStack_f0;
  int iStack_ec;
  uint uStack_e8;
  int iStack_e4;
  uint uStack_e0;
  int iStack_dc;
  int iStack_d0;
  uint uStack_c4;
  int aiStack_c0 [4];
  uint uStack_b0;
  uint uStack_ac;
  int iStack_a8;
  int iStack_a4;
  double dStack_a0;
  double dStack_98;
  double dStack_90;
  double dStack_88;
  uint uStack_64;
  int iStack_60;
  int iStack_5c;
  uint uStack_44;
  uint uStack_40;
  int iStack_34;
  uint uStack_2c;
  
  *in_ECX = param_1;
  piVar5 = in_ECX + 1;
  *piVar5 = 0;
  in_ECX[2] = 0;
  in_ECX[3] = -0x80000000;
  if ((in_ECX[3] & 0x3fffffffU) < 3) {
    uVar1 = (in_ECX[3] & 0x3fffffffU) * 2;
    if (uVar1 < 4) {
      uVar1 = 3;
    }
    FUN_009afb80(&local_f4,&PTR_vftable_01b05524,piVar5,uVar1,0xc);
  }
  iVar7 = in_ECX[2] + -4;
  if (-1 < iVar7) {
    piVar6 = (int *)(*piVar5 + 0x2c + iVar7 * 0xc);
    do {
      piVar6[-1] = 0;
      if (-1 < *piVar6) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(piVar6[-2],*piVar6 * 4);
      }
      piVar6[-2] = 0;
      *piVar6 = -0x80000000;
      iVar7 = iVar7 + -1;
      piVar6 = piVar6 + -3;
    } while (-1 < iVar7);
  }
  iVar7 = 3 - in_ECX[2];
  puVar2 = (undefined4 *)(*piVar5 + in_ECX[2] * 0xc);
  if (0 < iVar7) {
    do {
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0x80000000;
      }
      puVar2 = puVar2 + 3;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  in_ECX[2] = 3;
  uStack_f8 = *(int *)(*in_ECX + 0x24) - 1;
  if ((int)uStack_f8 < 6) {
    return in_ECX;
  }
  do {
    piVar5 = (int *)(uStack_f8 * 0x40 + *(int *)(*in_ECX + 0x20));
    if ((uStack_f8 & 0x10000000) == 0) {
      piVar6 = piVar5;
      piVar8 = aiStack_c0;
      for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
        *piVar8 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar8 = piVar8 + 1;
      }
      piVar5 = piVar5 + 8;
      pdVar9 = &dStack_a0;
      for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(int *)pdVar9 = *piVar5;
        piVar5 = piVar5 + 1;
        pdVar9 = (double *)((int)pdVar9 + 4);
      }
    }
    else {
      FUN_009f5650(piVar5,&iStack_f0,0xe);
      iStack_34 = piVar5[5];
      iVar7 = iStack_ec + (uint)(iStack_f0 != 0);
      iStack_ec = -iVar7;
      iVar3 = iStack_e4 + (uint)(uStack_e8 != 0);
      iStack_e4 = -iVar3;
      iVar4 = iStack_dc + (uint)(uStack_e0 != 0);
      uStack_64 = piVar5[4] << 0x15;
      uStack_40 = piVar5[6];
      local_f4 = (uint)piVar5[7] >> 0xb;
      iStack_dc = -iVar4;
      uStack_44 = local_f4 << 0xb | piVar5[7] & 0x7ffU;
      iStack_d0 = ~uStack_40 + 1;
      uStack_c4 = ~((uint)((int)(uStack_64 | local_f4) < 0) * -0x800 |
                   (uint)((int)(uStack_64 | local_f4) >> 0x1f) >> 0x15);
      iStack_a4 = ~uStack_44 + (uint)(0xfffffffe < ~uStack_40);
      dStack_a0 = -*(double *)(piVar5 + 8);
      dStack_98 = -*(double *)(piVar5 + 10);
      aiStack_c0[1] = iVar7 * -0x4000 | (uint)-iStack_f0 >> 0x12;
      dStack_90 = -*(double *)(piVar5 + 0xc);
      dStack_88 = -*(double *)(piVar5 + 0xe);
      aiStack_c0[3] = iVar3 * -0x4000 | -uStack_e8 >> 0x12;
      aiStack_c0[2] = uStack_e8 * -0x4000;
      uStack_ac = iVar4 * -0x4000 | -uStack_e0 >> 0x12;
      aiStack_c0[0] = iStack_f0 * -0x4000;
      uStack_b0 = uStack_e0 * -0x4000 |
                  ~(piVar5[4] & 0x7ffU) + (uint)(iStack_d0 == 0 && iStack_a4 == 0) & 0x7ff;
      uStack_e8 = -uStack_e8;
      uStack_e0 = -uStack_e0;
      iStack_a8 = iStack_d0;
      iStack_60 = iStack_d0;
      iStack_5c = iStack_a4;
      uStack_2c = uStack_44;
    }
    FUN_009f5650(aiStack_c0,&iStack_f0,0xe);
    iVar7 = -1;
    cVar10 = iStack_f0 == 0 && iStack_ec == 0;
    if (iStack_f0 != 0 || iStack_ec != 0) {
      iVar7 = 0;
    }
    if (uStack_e8 == 0 && iStack_e4 == 0) {
      cVar10 = cVar10 + '\x01';
    }
    else {
      iVar7 = 1;
    }
    if (uStack_e0 == 0 && iStack_dc == 0) {
      cVar10 = cVar10 + '\x01';
    }
    else {
      iVar7 = 2;
    }
    if ((cVar10 == '\x02') && (iVar7 != -1)) {
      FUN_009fca40(uStack_f8);
    }
    uStack_f8 = uStack_f8 - 1;
  } while (5 < (int)uStack_f8);
  return in_ECX;
}

