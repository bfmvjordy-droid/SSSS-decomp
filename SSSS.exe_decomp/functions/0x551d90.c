// rea decompile_all
// name: FUN_00551d90
// address: 0x551d90
// body: available
// range: 0x551d90-0x551eba inclusive
// range: 0x551ec0-0x551f32 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00551d90(undefined4 *param_1,undefined4 param_2)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  float10 fVar4;
  float10 fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int local_1c;
  int local_14;
  int local_8;
  
  *(undefined4 *)(in_ECX + 0x214) = *param_1;
  *(undefined4 *)(in_ECX + 0x218) = param_1[1];
  *(undefined4 *)(in_ECX + 0x21c) = param_1[2];
  *(undefined4 *)(in_ECX + 0x220) = param_1[3];
  *(undefined2 *)(in_ECX + 0x224) = *(undefined2 *)(param_1 + 4);
  *(undefined4 *)(in_ECX + 0x22c) = 0;
  FUN_00607c90();
  param_1 = (undefined4 *)0x0;
  local_14 = 8;
  do {
    iVar2 = FUN_00550410(*(undefined4 *)(in_ECX + 0x164));
    FUN_005503f0(0);
    if (iVar2 == 0) {
      FUN_005450b0(&DAT_0116d1e8,0,0,0,0);
    }
    else {
      FUN_00542bb0();
      fVar4 = (float10)FUN_00542c20();
      fVar5 = (float10)FUN_00542c30();
      FUN_00542c00((float)fVar4 * 0.7,(float)fVar5);
      uVar10 = 0;
      uVar9 = 0;
      uVar8 = 7;
      uVar7 = 1;
      uVar6 = 0;
      uVar3 = FUN_007dedb0(*(undefined4 *)(iVar2 + 0xc),0xffffffff);
      FUN_00544ec0(uVar3,uVar6,uVar7,uVar8,uVar9,uVar10);
      iVar2 = FUN_00550400();
      if (iVar2 != 0) {
        *(undefined4 *)(in_ECX + 0x22c) = 1;
      }
    }
    FUN_0054fc10();
    if ((int)param_1 < 8) {
      do {
        if ((int)param_1 < (int)*(char *)(in_ECX + 0x224)) {
          fVar1 = (float)local_1c;
        }
        else {
          fVar1 = 999.0;
        }
        FUN_00541ae0(fVar1);
        local_8 = local_8 + -1;
        param_1 = (undefined4 *)((int)param_1 + 1);
      } while ((0 < local_8) && ((int)param_1 < 8));
    }
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  if (*(int *)(in_ECX + 0x22c) != 0) {
    *(undefined4 *)(in_ECX + 0x228) = 0x3fc00000;
  }
  FUN_005510f0(param_2);
  return;
}

