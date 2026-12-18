// rea decompile_all
// name: FUN_005bea10
// address: 0x5bea10
// body: available
// range: 0x5bea10-0x5beb9c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005bea10(int param_1)

{
  undefined *puVar1;
  int in_ECX;
  float *pfVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int local_20 [7];
  
  local_20[6] = 0;
  puVar3 = (undefined4 *)(in_ECX + 0x170);
  pfVar2 = (float *)&DAT_0117f4b4;
  do {
    if (local_20[6] < 0x26) {
      FUN_00508100();
      if (pfVar2[4] == 0.0) {
        if (pfVar2[1] == *pfVar2) {
          FUN_00541ae0(*pfVar2);
        }
        else {
          FUN_00540c90(*pfVar2,pfVar2[1],0);
        }
      }
      else {
        FUN_00540c50(0);
      }
      FUN_00509f90(pfVar2[4] != 0.0);
      (**(code **)(*(int *)*puVar3 + 0x1c))(pfVar2[5] != 0.0);
    }
    local_20[6] = local_20[6] + 1;
    pfVar2 = pfVar2 + 8;
    puVar3 = puVar3 + 1;
  } while ((int)pfVar2 < 0x117f9d4);
  (**(code **)(**(int **)(in_ECX + 0x214) + 0x1c))(DAT_01ae6864 != 0);
  FUN_00542d50(DAT_01ae6860);
  uVar9 = 0;
  uVar8 = 0;
  uVar7 = 1;
  uVar6 = 0;
  if (DAT_01ae6870 < 0) {
    puVar1 = &DAT_01ae6874;
  }
  else {
    uVar5 = 0xffffffff;
    iVar4 = DAT_01ae6870;
    FUN_00547b90(DAT_01ae6870,0xffffffff,0,1,0,0);
    puVar1 = (undefined *)FUN_007dedb0(iVar4,uVar5);
  }
  FUN_00544e70(puVar1,uVar6,uVar7,uVar8,uVar9);
  uVar5 = 0;
  uVar9 = 0;
  uVar8 = 1;
  uVar7 = 0;
  local_20[0] = 0x1c;
  local_20[1] = 0x1d;
  local_20[2] = 0x1e;
  local_20[3] = 0x1f;
  local_20[4] = 0x20;
  local_20[5] = 0x23;
  iVar4 = local_20[param_1];
  uVar6 = 0xffffffff;
  FUN_00547b90(iVar4,0xffffffff,0,1,0,0);
  uVar6 = FUN_007dedb0(iVar4,uVar6);
  FUN_00544e70(uVar6,uVar7,uVar8,uVar9,uVar5);
  *(undefined4 *)(in_ECX + 0x21c) = 0x3f4ccccd;
  *(undefined4 *)(in_ECX + 0x218) = 1;
  return;
}

