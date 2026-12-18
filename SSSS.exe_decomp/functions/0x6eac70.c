// rea decompile_all
// name: FUN_006eac70
// address: 0x6eac70
// body: available
// range: 0x6eac70-0x6eaf8c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006eac70(void)

{
  float fVar1;
  ushort uVar2;
  bool bVar3;
  ushort uVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *in_ECX;
  undefined4 extraout_ECX;
  float10 fVar10;
  undefined4 uVar11;
  
  FUN_00607c90();
  FUN_0051e850();
  *(short *)(in_ECX + 0xd19) = (short)in_ECX[0xd1a];
  *(undefined2 *)((int)in_ECX + 0x3462) = *(undefined2 *)((int)in_ECX + 0x3466);
  uVar4 = FUN_006dc140(0);
  *(ushort *)((int)in_ECX + 0x3466) = uVar4;
  uVar5 = FUN_006dc140(1);
  uVar2 = *(ushort *)((int)in_ECX + 0x3462);
  *(undefined2 *)(in_ECX + 0xd1a) = uVar5;
  fVar10 = (float10)FUN_00503f80();
  iVar6 = in_ECX[0x82];
  if (iVar6 == 0) {
    FUN_006e9c80();
    *(undefined4 *)((int)in_ECX + 0x3462) = 0;
    FUN_00503bb0(2);
    FUN_00547b80();
    iVar6 = FUN_007e1050();
    if (iVar6 != 0) {
      FUN_007e2600(500);
    }
    FUN_006e8c50(0);
    FUN_00518cc0(1);
    FUN_0053b000();
    FUN_0078d740();
    FUN_006069a0(5,1,0,0xffffffff,0);
    uVar11 = 0x12;
    FUN_00506da0(0x12);
    uVar11 = FUN_00506c10(uVar11);
    iVar6 = FUN_005225d0(uVar11,0xe,0x14,0,0);
    in_ECX[0xcf3] = *(int *)(iVar6 + 0x14);
    iVar6 = *(int *)(iVar6 + 0x10);
    in_ECX[0xcf0] = 0;
    in_ECX[0xcf1] = iVar6;
    in_ECX[0xcef] = 0;
    in_ECX[0xcf2] = 0;
    FUN_00518cc0(0);
    iVar6 = FUN_0053b000();
    if (iVar6 != 0) {
      FUN_00602560();
    }
    FUN_00745290();
    FUN_00745120();
    iVar6 = *in_ECX;
    uVar11 = extraout_ECX;
    FUN_0041c1e0(0xff000000);
    (**(code **)(iVar6 + 0xac))(0x41a00000,uVar11);
    uVar11 = 1;
  }
  else if (iVar6 == 1) {
    FUN_006e1f70(0);
    bVar3 = false;
    iVar6 = FUN_0051c760(5);
    if (((iVar6 != 0) && (piVar9 = (int *)FUN_0051bd20(), piVar9 != (int *)0x0)) &&
       (iVar6 = (**(code **)(*piVar9 + 0x38))(), iVar6 != 0)) {
      bVar3 = true;
    }
    if ((float)in_ECX[0x84] <= 0.0) {
      if (bVar3) goto LAB_006eae21;
    }
    else {
      bVar3 = false;
      if ((in_ECX[0xcf2] != 0) &&
         (fVar1 = (float)in_ECX[0x84], in_ECX[0x84] = (int)(fVar1 - (float)fVar10),
         fVar1 - (float)fVar10 < 0.0)) {
        in_ECX[0x84] = 0;
        bVar3 = true;
LAB_006eae21:
        if ((in_ECX[0xcef] != 0) && (iVar6 = FUN_007e1010(), iVar6 == 0)) {
          bVar3 = false;
        }
      }
    }
    if ((~uVar2 & uVar4 & 0x200) == 0) {
      if (!bVar3) goto LAB_006eaf7b;
      FUN_0056bcd0();
      uVar11 = 2;
    }
    else {
      FUN_007e2970(2,500);
      FUN_0056bcd0();
      uVar11 = 2;
    }
  }
  else {
    if (iVar6 != 2) goto LAB_006eaf7b;
    FUN_00739d40();
    FUN_0073bb70();
    FUN_006dc900(0);
    FUN_006dc900(1);
    FUN_0051c760(2);
    iVar6 = FUN_0051bd20();
    if (iVar6 != 0) {
      FUN_0079bca0();
    }
    uVar11 = 0xf;
    FUN_007e1f90(0xf);
    iVar6 = FUN_007e0810(uVar11);
    if (iVar6 != 0) {
      iVar6 = FUN_007e3510(0xf,0,0,0,0,0,0);
      in_ECX[0x94] = iVar6;
      iVar7 = FUN_00506ec0();
      if ((iVar7 == 0x12) && (iVar6 != 0)) {
        puVar8 = (undefined4 *)FUN_006dc8e0();
        FUN_007e0ce0(0,*puVar8);
      }
    }
    FUN_006db3a0(0);
    FUN_006dccd0(10);
    uVar11 = 0;
  }
  FUN_006dadb0(uVar11);
LAB_006eaf7b:
  FUN_0051d630(0x20,1);
  return;
}

