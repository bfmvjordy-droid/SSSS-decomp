// rea decompile_all
// name: FUN_00c0d0c0
// address: 0xc0d0c0
// body: available
// range: 0xc0d0c0-0xc0d262 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c0d0c0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  LPVOID pvVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int in_EDX;
  uint uVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 **ppuVar12;
  float10 fVar13;
  int local_ec;
  int local_e4 [2];
  undefined4 **local_dc [2];
  uint local_d4 [2];
  undefined1 auStack_cc [12];
  undefined1 auStack_c0 [12];
  undefined4 uStack_b4;
  undefined4 *local_b0 [32];
  int local_30 [11];
  
  local_dc[0] = local_b0;
  bVar1 = *(byte *)(in_EDX + 0xb);
  puVar11 = param_2;
  ppuVar12 = local_b0;
  for (iVar8 = 0x20; iVar8 != 0; iVar8 = iVar8 + -1) {
    *ppuVar12 = (undefined4 *)*puVar11;
    puVar11 = puVar11 + 1;
    ppuVar12 = ppuVar12 + 1;
  }
  local_dc[1] = local_b0 + 1;
  local_d4[1] = bVar1 & 2;
  local_d4[0] = bVar1 & 1;
  local_e4[0] = 0;
  local_e4[1] = 0;
  piVar10 = local_30;
  iVar8 = 0;
  do {
    if (*(int *)((int)local_d4 + iVar8) == 0) {
      *(undefined4 *)((int)local_e4 + iVar8) = 0;
    }
    else {
      piVar2 = *(int **)((int)local_dc + iVar8);
      iVar6 = *(int *)*piVar2;
      pvVar4 = TlsGetValue(DAT_022a13a8);
      iVar5 = (**(code **)(**(int **)((int)pvVar4 + 0x2c) + 4))(0x40);
      if (iVar5 == 0) {
        iVar6 = 0;
      }
      else {
        fVar13 = (float10)FUN_00bc8f70();
        iVar6 = FUN_00bc7260(iVar6 + 0x20,iVar6 + 0x30,
                             (float)(fVar13 + (float10)*(float *)(iVar6 + 0x10) + (float10)0.002));
      }
      if (piVar10 != (int *)0x0) {
        iVar5 = *(int *)(*piVar2 + 8);
        piVar10[3] = *piVar2;
        piVar10[2] = iVar5;
      }
      *piVar10 = iVar6;
      piVar10[1] = -1;
      *(int *)((int)local_e4 + iVar8) = *piVar2;
      *piVar2 = (int)piVar10;
    }
    iVar8 = iVar8 + 4;
    piVar10 = piVar10 + 4;
  } while (iVar8 < 8);
  FUN_00d373b0(*local_b0[0],*local_b0[1],param_2 + 8);
  FUN_00c0e1b0(local_b0,param_3,auStack_cc,auStack_c0);
  local_ec = 0;
  do {
    if (*(int *)((int)local_e4 + local_ec) != 0) {
      piVar10 = *(int **)**(undefined4 **)((int)local_dc + local_ec);
      if (*(short *)((int)piVar10 + 6) != 0) {
        do {
          uVar3 = piVar10[1];
          uVar9 = (uVar3 - 1 ^ uVar3) & 0xffff ^ uVar3;
          LOCK();
          uVar7 = piVar10[1];
          if (uVar3 == uVar7) {
            piVar10[1] = uVar9;
            uVar7 = uVar3;
          }
          else {
          }
          UNLOCK();
        } while (uVar7 != uVar3);
        if ((uVar9 & 0xffff) == 0) {
          (**(code **)(*piVar10 + 0xc))();
        }
      }
      **(undefined4 **)((int)local_dc + local_ec) = *(undefined4 *)((int)local_e4 + local_ec);
    }
    local_ec = local_ec + 4;
  } while (local_ec < 8);
  *param_1 = uStack_b4;
  return;
}

