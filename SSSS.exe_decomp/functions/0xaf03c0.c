// rea decompile_all
// name: FUN_00af03c0
// address: 0xaf03c0
// body: available
// range: 0xaf03c0-0xaf0632 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00af03c0(int *param_1)

{
  int *piVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  uint uVar7;
  uint uVar8;
  int iVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  int in_ECX;
  uint uVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  float10 fVar19;
  float10 fVar20;
  
  iVar6 = FUN_00af0c40(param_1);
  uVar8 = 0;
  if (iVar6 != 0) {
    fVar19 = (float10)(**(code **)(*param_1 + 0x50))();
    fVar20 = (float10)*(float *)(in_ECX + 0x68);
    uVar8 = CONCAT22(extraout_var,
                     (ushort)(fVar20 < fVar19) << 8 | (ushort)(NAN(fVar20) || NAN(fVar19)) << 10 |
                     (ushort)(fVar20 == fVar19) << 0xe);
    if (fVar20 == fVar19) {
      fVar19 = (float10)(**(code **)(*param_1 + 0x48))();
      fVar20 = (float10)*(float *)(in_ECX + 100);
      uVar8 = CONCAT22(extraout_var_00,
                       (ushort)(fVar20 < fVar19) << 8 | (ushort)(NAN(fVar20) || NAN(fVar19)) << 10 |
                       (ushort)(fVar20 == fVar19) << 0xe);
      if (fVar20 == fVar19) {
        uVar7 = param_1[2] & 0xfffffffe;
        uVar14 = *(uint *)(in_ECX + 8) & 0xfffffffe;
        if (uVar14 == 0) {
          uVar8 = -(uint)(uVar7 != 0);
        }
        else {
          uVar8 = 0;
          if (uVar7 == 0) goto LAB_00af03d6;
          uVar8 = FUN_009ce570(uVar14,uVar7);
        }
        if ((uVar8 == 0) && (uVar8 = *(uint *)(in_ECX + 0x10), uVar8 == param_1[4])) {
          iVar6 = uVar8 - 1;
          if (-1 < iVar6) {
            do {
              piVar1 = *(int **)(*(int *)(in_ECX + 0xc) + iVar6 * 4);
              if (((piVar1 == (int *)0x0) || (iVar9 = (**(code **)(*piVar1 + 0x38))(), iVar9 != 0xc)
                  ) && (uVar8 = (**(code **)(**(int **)(*(int *)(in_ECX + 0xc) + iVar6 * 4) + 0x4c))
                                          (*(undefined4 *)(param_1[3] + iVar6 * 4)),
                       (char)uVar8 == '\0')) {
                return uVar8 & 0xffffff00;
              }
              iVar6 = iVar6 + -1;
            } while (-1 < iVar6);
          }
          if ((float)param_1[9] == *(float *)(in_ECX + 0x24)) {
            bVar15 = 2;
          }
          else {
            bVar15 = 0;
          }
          if ((float)param_1[10] == *(float *)(in_ECX + 0x28)) {
            bVar10 = 4;
          }
          else {
            bVar10 = 0;
          }
          if ((float)param_1[0xb] == *(float *)(in_ECX + 0x2c)) {
            bVar2 = 8;
          }
          else {
            bVar2 = 0;
          }
          if ((float)param_1[0xd] == *(float *)(in_ECX + 0x34)) {
            bVar16 = 2;
          }
          else {
            bVar16 = 0;
          }
          if ((float)param_1[0xe] == *(float *)(in_ECX + 0x38)) {
            bVar11 = 4;
          }
          else {
            bVar11 = 0;
          }
          if ((float)param_1[0xf] == *(float *)(in_ECX + 0x3c)) {
            bVar3 = 8;
          }
          else {
            bVar3 = 0;
          }
          if ((float)param_1[0x11] == *(float *)(in_ECX + 0x44)) {
            bVar17 = 2;
          }
          else {
            bVar17 = 0;
          }
          if ((float)param_1[0x12] == *(float *)(in_ECX + 0x48)) {
            bVar12 = 4;
          }
          else {
            bVar12 = 0;
          }
          if ((float)param_1[0x13] == *(float *)(in_ECX + 0x4c)) {
            bVar4 = 8;
          }
          else {
            bVar4 = 0;
          }
          if ((float)param_1[0x15] == *(float *)(in_ECX + 0x54)) {
            bVar18 = 2;
          }
          else {
            bVar18 = 0;
          }
          if ((float)param_1[0x16] == *(float *)(in_ECX + 0x58)) {
            bVar13 = 4;
          }
          else {
            bVar13 = 0;
          }
          if ((float)param_1[0x17] == *(float *)(in_ECX + 0x5c)) {
            bVar5 = 8;
          }
          else {
            bVar5 = 0;
          }
          return (uint)((byte)((bVar5 | bVar13 | bVar18 |
                               (float)param_1[0x14] == *(float *)(in_ECX + 0x50)) &
                               ((float)param_1[0x10] == *(float *)(in_ECX + 0x40) |
                               bVar4 | bVar12 | bVar17) &
                               (bVar3 | bVar11 | bVar16 |
                               (float)param_1[0xc] == *(float *)(in_ECX + 0x30)) &
                              (bVar2 | bVar10 | (float)param_1[8] == *(float *)(in_ECX + 0x20) |
                              bVar15)) == 0xf);
        }
      }
    }
  }
LAB_00af03d6:
  return uVar8 & 0xffffff00;
}

