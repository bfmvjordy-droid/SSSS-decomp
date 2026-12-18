// rea decompile_all
// name: FUN_006da1a0
// address: 0x6da1a0
// body: available
// range: 0x6da1a0-0x6da1b7 inclusive
// range: 0x6da1c0-0x6da4cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006da1a0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  float10 fVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar3 = 0;
  do {
    local_c = 0;
    local_10 = 0;
    local_14 = 0;
    iVar6 = *(int *)(*(int *)(in_ECX + 0x194) + 8);
    iVar5 = 0;
    local_8 = 0;
    if (0 < iVar6) {
      do {
        iVar1 = FUN_005210d0(iVar5);
        if (*(int *)(iVar1 + 4) == iVar3) {
          local_8 = local_8 + 1;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar6);
    }
    iVar6 = 0;
    if (0 < local_8) {
      do {
        iVar5 = FUN_00724680(iVar3,iVar6);
        if (iVar5 == 0) {
          local_14 = local_14 + 1;
        }
        else {
          iVar5 = FUN_00724680(iVar3,iVar6);
          if (iVar5 == 3) {
            local_10 = local_10 + 1;
          }
          else {
            iVar5 = FUN_00724680(iVar3,iVar6);
            if (iVar5 == 1) {
              local_c = local_c + 1;
            }
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < local_8);
    }
    if (local_14 == local_8) {
      uVar11 = 0;
    }
    else if (local_10 == local_8) {
      uVar11 = 3;
    }
    else if (local_c == 0) {
      uVar11 = 2;
    }
    else {
      uVar11 = 1;
    }
    FUN_00724610(iVar3,uVar11);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 5);
  *(undefined4 *)(in_ECX + 0x2c4) = DAT_01af45b8;
  *(undefined4 *)(in_ECX + 0x2d8) = DAT_01af4618;
  *(undefined4 *)(in_ECX + 0x2c8) = DAT_01af45bc;
  puVar4 = (undefined4 *)(in_ECX + 0x2d8);
  *(undefined4 *)(in_ECX + 0x2dc) = DAT_01af461c;
  *(undefined4 *)(in_ECX + 0x2cc) = DAT_01af45c0;
  *(undefined4 *)(in_ECX + 0x2e0) = DAT_01af4620;
  *(undefined4 *)(in_ECX + 0x2d0) = DAT_01af45c4;
  *(undefined4 *)(in_ECX + 0x2e4) = DAT_01af4624;
  *(undefined4 *)(in_ECX + 0x2d4) = DAT_01af45c8;
  *(undefined4 *)(in_ECX + 0x2e8) = DAT_01af4628;
  iVar3 = 0;
  do {
    iVar6 = FUN_00724660(iVar3);
    uVar11 = DAT_01af462c;
    if (iVar6 == 0) {
      puVar4[-5] = DAT_01af45cc;
      *puVar4 = uVar11;
    }
    iVar3 = iVar3 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar3 < 5);
  FUN_005524e0();
  FUN_00596ae0(0x27,0,0x41200000);
  (**(code **)(**(int **)(in_ECX + 500) + 0x8c))(DAT_01af45b4,in_ECX + 0x2c4,5,0,1,0);
  FUN_005e0ad0(*(undefined4 *)(in_ECX + 0x23c));
  fVar8 = (float10)FUN_0054b1a0();
  fVar9 = (float)((float10)(param_2 / 2) - fVar8 * (float10)0.5);
  fVar8 = (float10)FUN_0054b190(fVar9);
  FUN_0054b160((float)((float10)(param_1 / 2) - fVar8 * (float10)0.5),fVar9);
  iVar3 = 0;
  do {
    FUN_005df650(iVar3,0);
    FUN_005df6c0(iVar3,0);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 5);
  iVar3 = 0;
  do {
    iVar6 = FUN_00724660(iVar3);
    if (iVar6 == 1) {
      FUN_005df650(iVar3,1);
    }
    else if (iVar6 == 3) {
      FUN_005df6c0(iVar3,1);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 5);
  FUN_00568f90(1);
  FUN_006d6690(&DAT_011ab7c0,3);
  FUN_00595450();
  uVar11 = *(undefined4 *)(in_ECX + 0x2d8 + *(int *)(in_ECX + 0x23c) * 4);
  uVar10 = 0xffffffff;
  FUN_00547b90(uVar11,0xffffffff);
  uVar11 = FUN_007dedb0(uVar11,uVar10);
  FUN_00595190(uVar11);
  uVar7 = 0;
  iVar3 = FUN_006d54b0();
  if (iVar3 != 0) {
    do {
      FUN_006d54c0(uVar7);
      FUN_006d91f0();
      uVar7 = uVar7 + 1;
      uVar2 = FUN_006d54b0();
    } while (uVar7 < uVar2);
  }
  FUN_006d9c40();
  return;
}

