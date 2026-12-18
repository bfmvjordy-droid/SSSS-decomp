// rea decompile_all
// name: FUN_00dba980
// address: 0xdba980
// body: available
// range: 0xdba980-0xdbabe1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00dba980(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  bool bVar11;
  float fVar12;
  float fVar13;
  int iVar14;
  int in_ECX;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint *unaff_retaddr;
  uint *in_stack_00000014;
  int *in_stack_00000018;
  int in_stack_0000001c;
  undefined1 local_30 [4];
  undefined1 local_2c [24];
  int *piStack_14;
  int *piStack_10;
  int *piStack_c;
  int *piStack_8;
  uint uStack_4;
  
  iVar16 = *in_stack_00000018 - *in_stack_00000014;
  iVar14 = iVar16 * 0x66666667;
  iVar16 = iVar16 / 0x14;
  if (iVar16 != 0) {
    fVar13 = 0.0;
    iVar14 = *(int *)(*(int *)(in_stack_0000001c + 0x60) + 0x14);
    iVar17 = 0;
    if ((iVar14 != 0) &&
       (fVar12 = *(float *)(in_stack_0000001c + 0x10) - *(float *)(in_stack_0000001c + 0xc),
       0.0 < fVar12)) {
      fVar13 = fVar12;
    }
    if ((iVar14 != 1) &&
       (fVar12 = *(float *)(in_stack_0000001c + 0x18) - *(float *)(in_stack_0000001c + 0x14),
       fVar13 < fVar12)) {
      iVar17 = 1;
      fVar13 = fVar12;
    }
    if ((iVar14 != 2) &&
       (fVar13 < *(float *)(in_stack_0000001c + 0x20) - *(float *)(in_stack_0000001c + 0x1c))) {
      iVar17 = 2;
    }
    (**(code **)(**(int **)(in_ECX + 0x28) + 0x1c))
              (iVar17 * 0x20 + *(int *)(in_ECX + 0x34),iVar17,*in_stack_00000014,iVar16,local_30,
               local_2c);
    uStack_4 = uStack_4 & 0xffffff00;
    if (1 < iVar16) {
      FUN_00dba810(*in_stack_00000014,0,iVar16 + -1,uStack_4);
    }
    iVar14 = (*piStack_10 - *piStack_14) / 0x14;
    uVar15 = *unaff_retaddr;
    bVar11 = iVar14 < (*piStack_8 - *piStack_c) / 0x14;
    if (*in_stack_00000014 < uVar15) {
      do {
        iVar16 = (*piStack_10 - *piStack_14) / 0x14;
        iVar17 = (*piStack_8 - *piStack_c) / 0x14;
        if (bVar11) {
          iVar17 = iVar17 * 4;
        }
        else {
          iVar16 = iVar16 * 4;
        }
        if (iVar17 <= iVar16) {
          iVar14 = *piStack_8 + 0x14;
          *piStack_8 = iVar14;
          *in_stack_00000014 = *in_stack_00000014 + 0x14;
        }
        else {
          uVar1 = *(undefined4 *)(uVar15 - 0x14);
          uVar2 = *(undefined4 *)(uVar15 - 0x10);
          uVar3 = *(undefined4 *)(uVar15 - 0xc);
          uVar4 = *(undefined4 *)(uVar15 - 4);
          puVar5 = (undefined4 *)*in_stack_00000014;
          uVar6 = *(undefined4 *)(uVar15 - 8);
          *(undefined4 *)(uVar15 - 0x14) = *puVar5;
          *(undefined4 *)(uVar15 - 0x10) = puVar5[1];
          *(undefined4 *)(uVar15 - 0xc) = puVar5[2];
          *(undefined4 *)(uVar15 - 8) = puVar5[3];
          *(undefined4 *)(uVar15 - 4) = puVar5[4];
          puVar5 = (undefined4 *)*piStack_c;
          uVar7 = puVar5[1];
          uVar8 = *puVar5;
          uVar9 = puVar5[2];
          uVar10 = puVar5[3];
          iVar14 = puVar5[4];
          puVar5 = (undefined4 *)*piStack_10;
          *puVar5 = uVar1;
          puVar5[1] = uVar2;
          puVar5[2] = uVar3;
          puVar5[3] = uVar6;
          puVar5[4] = uVar4;
          puVar5 = (undefined4 *)*in_stack_00000014;
          *puVar5 = uVar8;
          puVar5[1] = uVar7;
          puVar5[2] = uVar9;
          puVar5[3] = uVar10;
          puVar5[4] = iVar14;
          *piStack_10 = *piStack_10 + 0x14;
          *piStack_c = *piStack_c + 0x14;
          *in_stack_00000014 = *in_stack_00000014 + 0x14;
          *piStack_8 = *piStack_8 + 0x14;
        }
        bVar11 = iVar17 > iVar16;
        uVar15 = *unaff_retaddr;
      } while (*in_stack_00000014 < uVar15);
    }
  }
  return iVar14;
}

