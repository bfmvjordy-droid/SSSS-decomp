// rea decompile_all
// name: FUN_006a2c00
// address: 0x6a2c00
// body: available
// range: 0x6a2c00-0x6a3e7d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_006a2c00(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int in_ECX;
  uint uVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  int local_11c;
  uint local_38;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f13dc3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00607c90();
  iVar1 = FUN_00503ba0(*(undefined4 *)(in_ECX + 0x2f0));
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  FUN_005031d0();
  pcVar2 = (char *)thunk_FUN_007db800();
  if ((((*pcVar2 != '#') || (pcVar2[1] != 'P')) || (pcVar2[2] != 'E')) || (pcVar2[3] != 'B')) {
    ExceptionList = local_10;
    return 0;
  }
  local_38 = (uint)(*(short *)(pcVar2 + 4) != -2);
  uVar3 = FUN_005031b0(local_38);
  FUN_00722750(pcVar2,uVar3,local_38);
  uVar7 = 0;
  local_8 = 0;
  FUN_00722920(8,0);
  uVar4 = FUN_00722820();
  FUN_0068f4d0(uVar4,0);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (uVar4 != 0) {
    do {
      puVar5 = (undefined4 *)(**(code **)(local_11c + 0xc))(uVar7);
      uVar3 = thunk_FUN_00722820();
      uVar7 = uVar7 + 1;
      *puVar5 = uVar3;
    } while (uVar7 < uVar4);
  }
  local_38 = 0;
  if (uVar4 != 0) {
    do {
      piVar6 = (int *)(**(code **)(local_11c + 0xc))(local_38);
      if (*piVar6 != -1) {
        FUN_00722920(*piVar6,0);
        uVar3 = thunk_FUN_00722820();
        switch(uVar3) {
        case 0:
          iVar1 = FUN_00722820();
          uVar3 = FUN_00722820();
          fVar15 = (float10)FUN_007228a0();
          fVar16 = (float10)FUN_007228a0();
          fVar17 = (float10)FUN_007228a0();
          FUN_00698a60(iVar1 != 0,uVar3,(float)fVar15,(float)fVar16,(float)fVar17);
          break;
        case 1:
          iVar1 = FUN_00722820();
          fVar15 = (float10)FUN_007228a0();
          fVar16 = (float10)FUN_007228a0();
          FUN_00699160(iVar1 != 0,(float)fVar15,(float)fVar16);
          break;
        case 2:
          iVar1 = FUN_00722820();
          fVar15 = (float10)FUN_007228a0();
          fVar16 = (float10)FUN_007228a0();
          FUN_006991e0(iVar1 != 0,(float)fVar15,(float)fVar16);
          break;
        case 3:
          iVar1 = FUN_00722820();
          fVar15 = (float10)FUN_007228a0();
          fVar16 = (float10)FUN_007228a0();
          FUN_00699260(iVar1 != 0,(float)fVar15,(float)fVar16);
          break;
        case 4:
          iVar1 = FUN_00722820();
          fVar15 = (float10)FUN_007228a0();
          FUN_007228a0();
          FUN_007228a0();
          fVar16 = (float10)FUN_007228a0();
          FUN_006992e0(iVar1 != 0,(float)fVar15,(float)fVar16,0x3f800000,0);
          break;
        case 5:
          iVar1 = FUN_00722820();
          fVar15 = (float10)FUN_007228a0();
          fVar16 = (float10)FUN_007228a0();
          fVar17 = (float10)FUN_007228a0();
          fVar18 = (float10)FUN_007228a0();
          FUN_00699360(iVar1 != 0,(float)fVar15,(float)fVar16,(float)fVar17,(float)fVar18);
          break;
        case 6:
          iVar1 = FUN_00722820();
          fVar15 = (float10)FUN_007228a0();
          fVar16 = (float10)FUN_007228a0();
          fVar17 = (float10)FUN_007228a0();
          fVar18 = (float10)FUN_007228a0();
          FUN_006993f0(iVar1 != 0,(float)fVar15,(float)fVar16,(float)fVar17,(float)fVar18);
          break;
        case 7:
          iVar1 = FUN_00722820();
          fVar15 = (float10)FUN_007228a0();
          fVar16 = (float10)FUN_007228a0();
          fVar17 = (float10)FUN_007228a0();
          fVar18 = (float10)FUN_007228a0();
          fVar8 = (float10)FUN_007228a0();
          FUN_00699480(iVar1 != 0,(float)fVar15,(float)fVar16,(float)fVar17,(float)fVar18,
                       (float)fVar8);
          break;
        case 8:
          iVar1 = FUN_00722820();
          fVar15 = (float10)FUN_007228a0();
          fVar16 = (float10)FUN_007228a0();
          FUN_00699510(iVar1 != 0,(float)fVar15,(float)fVar16);
          break;
        case 9:
          iVar1 = FUN_00722820();
          fVar15 = (float10)FUN_007228a0();
          fVar16 = (float10)FUN_007228a0();
          fVar17 = (float10)FUN_007228a0();
          fVar18 = (float10)FUN_007228a0();
          fVar8 = (float10)FUN_007228a0();
          FUN_00699590(iVar1 != 0,(float)fVar15,(float)fVar16,(float)fVar17,(float)fVar18,
                       (float)fVar8);
          break;
        case 10:
          iVar1 = FUN_00722820();
          fVar15 = (float10)FUN_007228a0();
          fVar16 = (float10)FUN_007228a0();
          fVar17 = (float10)FUN_007228a0();
          FUN_00699620(iVar1 != 0,(float)fVar15,(float)fVar16,(float)fVar17);
          break;
        case 0xb:
          iVar1 = FUN_00722820();
          fVar15 = (float10)FUN_007228a0();
          fVar16 = (float10)FUN_007228a0();
          fVar17 = (float10)FUN_007228a0();
          FUN_006996b0(iVar1 != 0,(float)fVar15,(float)fVar16,(float)fVar17);
          break;
        case 0xc:
          iVar1 = FUN_00722820();
          fVar15 = (float10)FUN_007228a0();
          fVar16 = (float10)FUN_007228a0();
          FUN_00699740(iVar1 != 0,(float)fVar15,(float)fVar16);
          break;
        case 0xd:
          iVar1 = FUN_00722820();
          fVar15 = (float10)FUN_007228a0();
          fVar16 = (float10)FUN_007228a0();
          FUN_006997c0(iVar1 != 0,(float)fVar15,(float)fVar16);
          break;
        case 0xe:
          iVar1 = FUN_00722820();
          fVar15 = (float10)FUN_007228a0();
          fVar16 = (float10)FUN_007228a0();
          FUN_00699840(iVar1 != 0,(float)fVar15,(float)fVar16);
          break;
        case 0xf:
          iVar1 = FUN_00722820();
          fVar15 = (float10)FUN_007228a0();
          FUN_007228a0();
          FUN_007228a0();
          fVar16 = (float10)FUN_007228a0();
          FUN_006998c0(iVar1 != 0,(float)fVar15,(float)fVar16,0x3f800000,0);
          break;
        case 0x10:
          iVar1 = FUN_00722820();
          fVar15 = (float10)FUN_007228a0();
          fVar16 = (float10)FUN_007228a0();
          fVar17 = (float10)FUN_007228a0();
          fVar18 = (float10)FUN_007228a0();
          FUN_00699940(iVar1 != 0,(float)fVar15,(float)fVar16,(float)fVar17,(float)fVar18);
          break;
        case 0x11:
          iVar1 = FUN_00722820();
          fVar15 = (float10)FUN_007228a0();
          fVar16 = (float10)FUN_007228a0();
          fVar17 = (float10)FUN_007228a0();
          fVar18 = (float10)FUN_007228a0();
          FUN_006999d0(iVar1 != 0,(float)fVar15,(float)fVar16,(float)fVar17,(float)fVar18);
          break;
        case 0x12:
          iVar1 = FUN_00722820();
          fVar15 = (float10)FUN_007228a0();
          fVar16 = (float10)FUN_007228a0();
          fVar17 = (float10)FUN_007228a0();
          fVar18 = (float10)FUN_007228a0();
          fVar8 = (float10)FUN_007228a0();
          FUN_00699a60(iVar1 != 0,(float)fVar15,(float)fVar16,(float)fVar17,(float)fVar18,
                       (float)fVar8);
          break;
        case 0x13:
          iVar1 = FUN_00722820();
          fVar15 = (float10)FUN_007228a0();
          fVar16 = (float10)FUN_007228a0();
          FUN_00699af0(iVar1 != 0,(float)fVar15,(float)fVar16);
          break;
        case 0x14:
          iVar1 = FUN_00722820();
          fVar15 = (float10)FUN_007228a0();
          fVar16 = (float10)FUN_007228a0();
          fVar17 = (float10)FUN_007228a0();
          fVar18 = (float10)FUN_007228a0();
          fVar8 = (float10)FUN_007228a0();
          FUN_00699b70(iVar1 != 0,(float)fVar15,(float)fVar16,(float)fVar17,(float)fVar18,
                       (float)fVar8);
          break;
        case 0x15:
          iVar1 = FUN_00722820();
          fVar15 = (float10)FUN_007228a0();
          fVar16 = (float10)FUN_007228a0();
          fVar17 = (float10)FUN_007228a0();
          FUN_00699c00(iVar1 != 0,(float)fVar15,(float)fVar16,(float)fVar17);
          break;
        case 0x16:
          iVar1 = FUN_00722820();
          fVar15 = (float10)FUN_007228a0();
          fVar16 = (float10)FUN_007228a0();
          fVar17 = (float10)FUN_007228a0();
          FUN_00699c90(iVar1 != 0,(float)fVar15,(float)fVar16,(float)fVar17);
          break;
        case 0x17:
          iVar1 = FUN_00722820();
          fVar15 = (float10)FUN_007228a0();
          fVar16 = (float10)FUN_007228a0();
          FUN_00699d20(iVar1 != 0,(float)fVar15,(float)fVar16);
          break;
        case 0x18:
          iVar1 = FUN_00722820();
          fVar15 = (float10)FUN_007228a0();
          fVar16 = (float10)FUN_007228a0();
          FUN_00699da0(iVar1 != 0,(float)fVar15,(float)fVar16);
          break;
        case 0x19:
          iVar1 = FUN_00722820();
          fVar15 = (float10)FUN_007228a0();
          fVar16 = (float10)FUN_007228a0();
          FUN_00699e20(iVar1 != 0,(float)fVar15,(float)fVar16);
          break;
        case 0x1a:
          iVar1 = FUN_00722820();
          fVar15 = (float10)FUN_007228a0();
          FUN_007228a0();
          FUN_007228a0();
          fVar16 = (float10)FUN_007228a0();
          FUN_00699ea0(iVar1 != 0,(float)fVar15,(float)fVar16,0x3f800000,0);
          break;
        case 0x1b:
          iVar1 = FUN_00722820();
          fVar15 = (float10)FUN_007228a0();
          fVar16 = (float10)FUN_007228a0();
          fVar17 = (float10)FUN_007228a0();
          fVar18 = (float10)FUN_007228a0();
          FUN_00699f20(iVar1 != 0,(float)fVar15,(float)fVar16,(float)fVar17,(float)fVar18);
          break;
        case 0x1c:
          iVar1 = FUN_00722820();
          fVar15 = (float10)FUN_007228a0();
          fVar16 = (float10)FUN_007228a0();
          fVar17 = (float10)FUN_007228a0();
          fVar18 = (float10)FUN_007228a0();
          FUN_00699fb0(iVar1 != 0,(float)fVar15,(float)fVar16,(float)fVar17,(float)fVar18);
          break;
        case 0x1d:
          iVar1 = FUN_00722820();
          fVar15 = (float10)FUN_007228a0();
          fVar16 = (float10)FUN_007228a0();
          fVar17 = (float10)FUN_007228a0();
          fVar18 = (float10)FUN_007228a0();
          fVar8 = (float10)FUN_007228a0();
          FUN_0069a040(iVar1 != 0,(float)fVar15,(float)fVar16,(float)fVar17,(float)fVar18,
                       (float)fVar8);
          break;
        case 0x1e:
          iVar1 = FUN_00722820();
          fVar15 = (float10)FUN_007228a0();
          fVar16 = (float10)FUN_007228a0();
          FUN_0069a0d0(iVar1 != 0,(float)fVar15,(float)fVar16);
          break;
        case 0x1f:
          iVar1 = FUN_00722820();
          fVar15 = (float10)FUN_007228a0();
          fVar16 = (float10)FUN_007228a0();
          fVar17 = (float10)FUN_007228a0();
          fVar18 = (float10)FUN_007228a0();
          fVar8 = (float10)FUN_007228a0();
          FUN_0069a150(iVar1 != 0,(float)fVar15,(float)fVar16,(float)fVar17,(float)fVar18,
                       (float)fVar8);
          break;
        case 0x20:
          iVar1 = FUN_00722820();
          fVar15 = (float10)FUN_007228a0();
          fVar16 = (float10)FUN_007228a0();
          fVar17 = (float10)FUN_007228a0();
          FUN_0069a1e0(iVar1 != 0,(float)fVar15,(float)fVar16,(float)fVar17);
          break;
        case 0x21:
          iVar1 = FUN_00722820();
          fVar15 = (float10)FUN_007228a0();
          fVar16 = (float10)FUN_007228a0();
          fVar17 = (float10)FUN_007228a0();
          FUN_0069a270(iVar1 != 0,(float)fVar15,(float)fVar16,(float)fVar17);
          break;
        case 0x22:
          iVar1 = FUN_00722820();
          uVar3 = FUN_00722820();
          fVar15 = (float10)FUN_007228a0();
          fVar16 = (float10)FUN_007228a0();
          fVar17 = (float10)FUN_007228a0();
          FUN_00698af0(iVar1 != 0,uVar3,(float)fVar15,(float)fVar16,(float)fVar17);
          break;
        case 0x23:
          iVar1 = FUN_00722820();
          fVar15 = (float10)FUN_007228a0();
          FUN_00698b80(iVar1 != 0,(float)fVar15);
          break;
        case 0x24:
          iVar1 = FUN_00722820();
          fVar15 = (float10)FUN_007228a0();
          fVar16 = (float10)FUN_007228a0();
          fVar17 = (float10)FUN_007228a0();
          FUN_00698c00(iVar1 != 0,(float)fVar15,(float)fVar16,(float)fVar17);
          break;
        case 0x25:
          iVar1 = FUN_00722820();
          fVar15 = (float10)FUN_007228a0();
          FUN_00698c90(iVar1 != 0,(float)fVar15);
          break;
        case 0x26:
          iVar1 = FUN_00722820();
          fVar15 = (float10)FUN_007228a0();
          fVar16 = (float10)FUN_007228a0();
          FUN_00699060(iVar1 != 0,(float)fVar15,(float)fVar16);
          break;
        case 0x27:
          iVar1 = FUN_00722820();
          FUN_007228a0();
          fVar15 = (float10)FUN_007228a0();
          FUN_006990e0(iVar1 != 0,(float)fVar15,0);
          break;
        case 0x28:
          iVar1 = FUN_00722820();
          fVar15 = (float10)FUN_007228a0();
          fVar16 = (float10)FUN_007228a0();
          FUN_0069a300(iVar1 != 0,(float)fVar15,(float)fVar16);
          break;
        case 0x29:
          iVar1 = FUN_00722820();
          fVar15 = (float10)FUN_007228a0();
          FUN_0069a380(iVar1 != 0,(float)fVar15);
          break;
        case 0x2a:
          iVar1 = FUN_00722820();
          fVar15 = (float10)FUN_007228a0();
          FUN_0069a400(iVar1 != 0,(float)fVar15);
          break;
        case 0x2b:
          iVar1 = FUN_00722820();
          fVar15 = (float10)FUN_007228a0();
          FUN_0069a480(iVar1 != 0,(float)fVar15);
          break;
        case 0x2c:
          iVar1 = FUN_00722820();
          fVar15 = (float10)FUN_007228a0();
          fVar16 = (float10)FUN_007228a0();
          FUN_0069a500(iVar1 != 0,(float)fVar15,(float)fVar16);
          break;
        case 0x2d:
          iVar1 = FUN_00722820();
          fVar15 = (float10)FUN_007228a0();
          FUN_0069a580(iVar1 != 0,(float)fVar15);
          break;
        case 0x2e:
          fVar15 = (float10)FUN_007228a0();
          fVar16 = (float10)FUN_007228a0();
          fVar17 = (float10)FUN_007228a0();
          fVar18 = (float10)FUN_007228a0();
          fVar8 = (float10)FUN_007228a0();
          fVar9 = (float10)FUN_007228a0();
          fVar10 = (float10)FUN_007228a0();
          fVar11 = (float10)FUN_007228a0();
          fVar12 = (float10)FUN_007228a0();
          FUN_0069a6c0((float)fVar15,(float)fVar16,(float)fVar17,(float)fVar18,(float)fVar8,
                       (float)fVar9,(float)fVar10,(float)fVar11,(float)fVar12);
          break;
        case 0x2f:
          iVar1 = FUN_00722820();
          fVar15 = (float10)FUN_007228a0();
          fVar16 = (float10)FUN_007228a0();
          fVar17 = (float10)FUN_007228a0();
          fVar18 = (float10)FUN_007228a0();
          fVar8 = (float10)FUN_007228a0();
          fVar9 = (float10)FUN_007228a0();
          fVar10 = (float10)FUN_007228a0();
          fVar11 = (float10)FUN_007228a0();
          fVar12 = (float10)FUN_007228a0();
          fVar13 = (float10)FUN_007228a0();
          fVar14 = (float10)FUN_007228a0();
          FUN_0069a600(iVar1 != 0,(float)fVar15,(float)fVar16,(float)fVar17,(float)fVar18,
                       (float)fVar8,(float)fVar9,(float)fVar10,(float)fVar11,(float)fVar12,
                       (float)fVar13,(float)fVar14);
          break;
        case 0x30:
          fVar15 = (float10)FUN_007228a0();
          fVar16 = (float10)FUN_007228a0();
          fVar17 = (float10)FUN_007228a0();
          fVar18 = (float10)FUN_007228a0();
          FUN_0069a770((float)fVar15,(float)fVar16,(float)fVar17,(float)fVar18);
        }
      }
      local_38 = local_38 + 1;
    } while (local_38 < uVar4);
  }
  FUN_0068f540();
  local_8 = 0xffffffff;
  FUN_00722790();
  ExceptionList = local_10;
  return 1;
}

