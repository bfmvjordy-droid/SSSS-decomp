// rea decompile_all
// name: FUN_00743f00
// address: 0x743f00
// body: available
// range: 0x743f00-0x744128 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00743f00(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  int iVar4;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_8;
  
  if (*(int *)(in_ECX + 0x568) == 0) {
    FUN_00742f40();
    FUN_00729960();
    local_8 = (undefined4 *)(in_ECX + 0xe3610);
    local_18 = 0x1d8;
    puVar3 = &DAT_011bd4b8;
    do {
      local_1c = *puVar3;
      uVar1 = FUN_00417fb0(0,0xffffffff,0,&local_1c);
      *local_8 = uVar1;
      puVar2 = (undefined4 *)FUN_00742dd0();
      local_8 = local_8 + 1;
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[5] = 0;
      puVar3 = puVar3 + 1;
      puVar2[6] = 0;
      puVar2[7] = 0;
    } while ((int)puVar3 < 0x11bd4f8);
    (**(code **)(**(int **)(in_ECX + 0xe3610) + 0x18))("VFXTASK UP BG");
    (**(code **)(**(int **)(in_ECX + 0xe3614) + 0x18))("VFXTASK UP CHARA");
    (**(code **)(**(int **)(in_ECX + 0xe3618) + 0x18))("VFXTASK UP DEMO");
    (**(code **)(**(int **)(in_ECX + 0xe361c) + 0x18))("VFXTASK UP CMN");
    (**(code **)(**(int **)(in_ECX + 0xe3620) + 0x18))("VFXTASK UP POSTEF");
    (**(code **)(**(int **)(in_ECX + 0xe3624) + 0x18))("VFXTASK UP CCMNEF");
    (**(code **)(**(int **)(in_ECX + 0xe3628) + 0x18))("VFXTASK UP UIEF");
    (**(code **)(**(int **)(in_ECX + 0xe362c) + 0x18))("VFXTASK UP BGUNIQ");
    (**(code **)(**(int **)(in_ECX + 0xe3630) + 0x18))("VFXTASK RD BG");
    (**(code **)(**(int **)(in_ECX + 0xe3634) + 0x18))("VFXTASK RD CHARA");
    (**(code **)(**(int **)(in_ECX + 0xe3638) + 0x18))("VFXTASK RD DEMO");
    (**(code **)(**(int **)(in_ECX + 0xe363c) + 0x18))("VFXTASK RD CMN");
    (**(code **)(**(int **)(in_ECX + 0xe3640) + 0x18))("VFXTASK RD POSTEF");
    (**(code **)(**(int **)(in_ECX + 0xe3644) + 0x18))("VFXTASK RD CCMNEF");
    (**(code **)(**(int **)(in_ECX + 0xe3648) + 0x18))("VFXTASK RD UIEF");
    (**(code **)(**(int **)(in_ECX + 0xe364c) + 0x18))("VFXTASK RD BGUNIQ");
    uVar1 = FUN_007421a0();
    FUN_00722050(uVar1);
    FUN_00721ef0();
    uVar1 = FUN_004635e0(0,0xffffffff,0,0);
    *(undefined4 *)(in_ECX + 0x10) = uVar1;
    iVar4 = 2;
    do {
      FUN_00731fe0();
      FUN_0072e080();
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    thunk_FUN_00742a80();
    *(undefined4 *)(in_ECX + 0x530) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0xe360c) = 0;
    *(undefined4 *)(in_ECX + 0x50c) = 0;
    *(undefined4 *)(in_ECX + 0x508) = 0;
    *(undefined4 *)(in_ECX + 0x568) = 1;
  }
  return;
}

