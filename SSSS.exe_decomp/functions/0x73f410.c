// rea decompile_all
// name: FUN_0073f410
// address: 0x73f410
// body: available
// range: 0x73f410-0x73f735 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0073f410(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int in_ECX;
  float10 fVar8;
  undefined4 local_1c [2];
  undefined4 local_14;
  int local_10;
  undefined4 *local_8;
  
  FUN_00503f80();
  puVar1 = (undefined4 *)thunk_FUN_004181e0();
  local_8 = puVar1;
  FUN_00745290();
  iVar2 = FUN_007444f0(*puVar1);
  local_14 = FUN_00768f90();
  local_10 = 1;
  if (*(int *)(in_ECX + 0x10 + *(int *)(iVar2 + 0x130) * 4) == 2) {
    FUN_00744a90(local_8);
    *(undefined4 *)(in_ECX + 0x10 + *(int *)(iVar2 + 0x130) * 4) = 0;
    FUN_00418190();
    return;
  }
  FUN_00739d40();
  iVar3 = FUN_00739b50(iVar2);
  if (iVar3 != 0) {
    FUN_00744a90(local_8);
    *(undefined4 *)(in_ECX + 0x10 + *(int *)(iVar2 + 0x130) * 4) = 0;
    FUN_00418190();
    return;
  }
  FUN_00722050();
  fVar8 = (float10)FUN_00721f20();
  if (fVar8 <= (float10)0.95) goto LAB_0073f5e7;
  FUN_00732930();
  local_1c[0] = 0;
  iVar3 = FUN_00744a10();
  if (iVar3 == -1) goto LAB_0073f5e7;
  iVar4 = FUN_007444f0(iVar3);
  *(undefined2 *)(iVar4 + 0x180) = 3;
  *(undefined4 *)(iVar4 + 0xf0) = *(undefined4 *)(iVar2 + 0xf0);
  *(undefined4 *)(iVar4 + 0x100) = *(undefined4 *)(iVar2 + 0x100);
  uVar5 = FUN_00742ca0();
  *(undefined4 *)(iVar4 + 0x108) = uVar5;
  *(undefined4 *)(iVar4 + 0x18e) = 4;
  *(undefined2 *)(iVar4 + 0x182) = 4;
  *(undefined2 *)(iVar4 + 0x18a) = 900;
  FUN_00722050();
  uVar6 = FUN_00721f10();
  uVar6 = uVar6 % 0xf;
  if (uVar6 == 3) {
    uVar6 = 0x1e;
  }
  else if (uVar6 == 2) {
LAB_0073f59b:
    uVar6 = 0x1d;
  }
  else if (uVar6 == 8) {
    uVar6 = 0x1e;
  }
  else if (uVar6 == 9) goto LAB_0073f59b;
  uVar5 = FUN_00742b00(uVar6);
  uVar5 = FUN_00425180(uVar5);
  *(undefined4 *)(iVar4 + 0x168) = uVar5;
  uVar5 = FUN_00742cb0((int)*(short *)(iVar4 + 0x182));
  *(undefined4 *)(iVar4 + 0x104) = uVar5;
  FUN_0076b000(iVar3,local_1c,0,iVar4);
LAB_0073f5e7:
  iVar3 = local_8[5];
  if ((((iVar3 == 0x22) || (iVar3 == 0x21)) || (iVar3 == 0x2c)) || ((iVar3 == 0xc || (iVar3 == 1))))
  {
    local_10 = 0;
  }
  FUN_00722050();
  fVar8 = (float10)FUN_00721f20();
  if ((local_10 != 0) && ((float10)0.9 < fVar8)) {
    FUN_00732930();
    local_1c[0] = 0;
    iVar3 = FUN_00744a10();
    if (iVar3 != -1) {
      iVar7 = FUN_007444f0(iVar3);
      *(undefined2 *)(iVar7 + 0x180) = 3;
      iVar4 = *(int *)(iVar2 + 0xf8);
      *(int *)(iVar7 + 0xf8) = iVar4;
      *(undefined4 *)(iVar7 + 0x100) = *(undefined4 *)(iVar2 + 0x100);
      if (iVar4 != 0) {
        uVar5 = FUN_00519b60();
        *(undefined4 *)(iVar7 + 0x100) = uVar5;
      }
      uVar5 = FUN_00742ca0();
      *(undefined4 *)(iVar7 + 0x108) = uVar5;
      *(undefined4 *)(iVar7 + 0x18e) = 4;
      *(undefined2 *)(iVar7 + 0x182) = 3;
      *(undefined2 *)(iVar7 + 0x18a) = 900;
      FUN_00722050();
      uVar6 = FUN_00721f10();
      uVar5 = FUN_00742b00(uVar6 % 5 + 0x18);
      uVar5 = FUN_00425180(uVar5);
      *(undefined4 *)(iVar7 + 0x168) = uVar5;
      uVar5 = FUN_00742cb0((int)*(short *)(iVar7 + 0x182));
      *(undefined4 *)(iVar7 + 0x104) = uVar5;
      FUN_0076b000(iVar3,local_1c,0,iVar7);
      return;
    }
  }
  return;
}

