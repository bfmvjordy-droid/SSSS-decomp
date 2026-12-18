// rea decompile_all
// name: FUN_00794890
// address: 0x794890
// body: available
// range: 0x794890-0x794a34 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00794890(float *param_1)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  int in_ECX;
  int *piVar6;
  bool bVar7;
  bool bVar8;
  int local_38;
  int local_34;
  int *local_2c;
  short *local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f19068;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = FUN_00607c90();
  local_20 = FUN_00602aa0();
  local_1c = 0;
  local_24 = (short *)FUN_00793c50();
  if (0 < *local_24) {
    local_14 = 0;
    do {
      piVar6 = (int *)(*(int *)(in_ECX + 0xc) + local_14);
      if (piVar6 != (int *)0x0) {
        iVar4 = FUN_0051d650(0x16);
        if (iVar4 == 0) {
          ExceptionList = local_10;
          return;
        }
        iVar4 = FUN_0051d650(0x18);
        if (iVar4 != 0) {
          ExceptionList = local_10;
          return;
        }
        iVar4 = FUN_00601ad0();
        if (iVar4 == 1) {
          iVar4 = *piVar6;
          if (0 < iVar4) {
            bVar8 = SBORROW4(iVar4,5);
            iVar2 = iVar4 + -5;
            bVar7 = iVar4 == 5;
LAB_0079493b:
            if (bVar7 || bVar8 != iVar2 < 0) goto LAB_007949a9;
          }
        }
        else {
          iVar4 = FUN_00601ad0();
          if ((iVar4 == 2) && (iVar4 = *piVar6, 0 < iVar4)) {
            bVar8 = SBORROW4(iVar4,4);
            iVar2 = iVar4 + -4;
            bVar7 = iVar4 == 4;
            goto LAB_0079493b;
          }
        }
        piVar1 = piVar6 + 2;
        iVar4 = FUN_00793e80(piVar1,param_1);
        if (iVar4 != 0) {
          FUN_00722050();
          uVar5 = FUN_00721f10();
          if ((int)(uVar5 % 100 + 1) <= piVar6[6]) {
            FUN_00791960();
            local_38 = *piVar1;
            local_34 = *piVar1;
            local_8 = 0;
            local_2c = piVar1;
            FUN_00793720(in_ECX + 0x70);
            FUN_007925a0(&local_38);
            local_8 = 0xffffffff;
          }
        }
      }
LAB_007949a9:
      local_14 = local_14 + 0x68;
      local_1c = local_1c + 1;
    } while (local_1c < *local_24);
  }
  if (0.0 < *(float *)(in_ECX + 0x7c)) {
    fVar3 = *(float *)(in_ECX + 0x7c) - *param_1;
    *(float *)(in_ECX + 0x7c) = fVar3;
    if (!NAN(fVar3) && fVar3 < 0.0 != (fVar3 == 0.0)) {
      *(undefined4 *)(in_ECX + 0x7c) = 0;
    }
  }
  if (0.0 < *(float *)(in_ECX + 0x80)) {
    fVar3 = *(float *)(in_ECX + 0x80) - *param_1;
    *(float *)(in_ECX + 0x80) = fVar3;
    if (!NAN(fVar3) && fVar3 < 0.0 != (fVar3 == 0.0)) {
      *(undefined4 *)(in_ECX + 0x80) = 0;
    }
  }
  FUN_007937c0();
  ExceptionList = local_10;
  return;
}

