// rea decompile_all
// name: FUN_0076c470
// address: 0x76c470
// body: available
// range: 0x76c470-0x76c84b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0076c470(void)

{
  short sVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  float10 fVar10;
  undefined4 local_1c [2];
  int local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  FUN_00503f80();
  puVar2 = (undefined4 *)thunk_FUN_004181e0();
  iVar3 = FUN_00745290();
  local_14 = iVar3;
  iVar4 = FUN_007444f0(*puVar2);
  local_10 = FUN_00768f90();
  local_c = 1;
  if (*(int *)(local_8 + 0x68 + puVar2[5] * 4) == 2) {
    FUN_00744a90(puVar2);
    *(undefined4 *)(local_8 + 0x68 + puVar2[5] * 4) = 0;
    FUN_00418190();
    return;
  }
  FUN_00739d40();
  iVar5 = FUN_00739b50(iVar4);
  if (iVar5 != 0) {
    FUN_00744a90(puVar2);
    *(undefined4 *)(local_8 + 0x68 + puVar2[5] * 4) = 0;
    FUN_00418190();
    return;
  }
  if (puVar2[7] == 0) {
    if (*(int *)(local_8 + 0x84) == 0) {
      *(undefined4 *)(iVar3 + 0x508) = 1;
      return;
    }
    sVar1 = *(short *)(iVar4 + 0x192);
    if ((sVar1 == 1) && (*(int *)(local_8 + 0x80) != 5)) {
      return;
    }
    if ((sVar1 == 0x16) || (sVar1 == 0x1b)) {
      bVar9 = *(int *)(local_8 + 0x80) == 0;
LAB_0076c5aa:
      if (!bVar9) {
        return;
      }
    }
  }
  else if (puVar2[7] == 1) {
    sVar1 = *(short *)(iVar4 + 0x192);
    if ((sVar1 == 1) && (*(short *)(iVar4 + 0x194) != 5)) {
      return;
    }
    if ((sVar1 == 0x16) || (sVar1 == 0x1b)) {
      bVar9 = *(short *)(iVar4 + 0x194) == 0;
      goto LAB_0076c5aa;
    }
  }
  FUN_00722050();
  fVar10 = (float10)FUN_00721f20();
  if (fVar10 <= (float10)0.95) goto LAB_0076c6de;
  FUN_00732930();
  local_1c[0] = 0;
  iVar5 = FUN_00744a10();
  if (iVar5 == -1) goto LAB_0076c6de;
  iVar3 = FUN_007444f0(iVar5);
  *(undefined2 *)(iVar3 + 0x180) = 6;
  *(undefined4 *)(iVar3 + 0xf8) = *(undefined4 *)(iVar4 + 0xf8);
  *(undefined4 *)(iVar3 + 0x100) = *(undefined4 *)(iVar4 + 0x100);
  uVar6 = FUN_00742ca0();
  *(undefined4 *)(iVar3 + 0x108) = uVar6;
  *(undefined4 *)(iVar3 + 0x18e) = 4;
  *(undefined2 *)(iVar3 + 0x182) = 6;
  *(short *)(iVar3 + 0x18a) = *(short *)(puVar2 + 5) + 900;
  FUN_00722050();
  uVar7 = FUN_00721f10();
  uVar7 = uVar7 % 0xf;
  if (uVar7 == 3) {
    uVar7 = 0x1e;
  }
  else if (uVar7 == 2) {
LAB_0076c68c:
    uVar7 = 0x1d;
  }
  else if (uVar7 == 8) {
    uVar7 = 0x1e;
  }
  else if (uVar7 == 9) goto LAB_0076c68c;
  uVar6 = FUN_00742b00(uVar7);
  uVar6 = FUN_00425180(uVar6);
  *(undefined4 *)(iVar3 + 0x168) = uVar6;
  uVar6 = FUN_00742cb0((int)*(short *)(iVar3 + 0x182));
  *(undefined4 *)(iVar3 + 0x104) = uVar6;
  FUN_0076b000(iVar5,local_1c,0,iVar3);
  iVar3 = local_14;
LAB_0076c6de:
  sVar1 = *(short *)(iVar4 + 0x192);
  if ((((sVar1 == 0x22) || (sVar1 == 0x21)) || (sVar1 == 0x2c)) || ((sVar1 == 0xc || (sVar1 == 1))))
  {
    local_c = 0;
  }
  FUN_00722050();
  fVar10 = (float10)FUN_00721f20();
  if ((local_c != 0) && ((float10)0.9 < fVar10)) {
    FUN_00732930();
    local_1c[0] = 0;
    iVar5 = FUN_00744a10();
    if (iVar5 != -1) {
      iVar8 = FUN_007444f0(iVar5);
      *(undefined2 *)(iVar8 + 0x180) = 6;
      iVar3 = *(int *)(iVar4 + 0xf8);
      *(int *)(iVar8 + 0xf8) = iVar3;
      *(undefined4 *)(iVar8 + 0x100) = *(undefined4 *)(iVar4 + 0x100);
      if (iVar3 != 0) {
        uVar6 = FUN_00519b60();
        *(undefined4 *)(iVar8 + 0x100) = uVar6;
      }
      uVar6 = FUN_00742ca0();
      *(undefined4 *)(iVar8 + 0x108) = uVar6;
      *(undefined4 *)(iVar8 + 0x18e) = 4;
      *(undefined2 *)(iVar8 + 0x182) = 7;
      *(short *)(iVar8 + 0x18a) = *(short *)(puVar2 + 5) + 900;
      FUN_00722050();
      uVar7 = FUN_00721f10();
      uVar6 = FUN_00742b00(uVar7 % 5 + 0x18);
      uVar6 = FUN_00425180(uVar6);
      *(undefined4 *)(iVar8 + 0x168) = uVar6;
      uVar6 = FUN_00742cb0((int)*(short *)(iVar8 + 0x182));
      *(undefined4 *)(iVar8 + 0x104) = uVar6;
      FUN_0076b000(iVar5,local_1c,0,iVar8);
      iVar3 = local_14;
    }
  }
  *(undefined4 *)(iVar3 + 0x508) = 0;
  *(undefined4 *)(local_8 + 0x84) = 0;
  return;
}

