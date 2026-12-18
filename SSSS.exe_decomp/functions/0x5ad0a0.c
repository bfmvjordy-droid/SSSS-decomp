// rea decompile_all
// name: FUN_005ad0a0
// address: 0x5ad0a0
// body: available
// range: 0x5ad0a0-0x5ad187 inclusive
// range: 0x5ad190-0x5ad2b4 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005ad0a0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int local_18 [5];
  
  uVar2 = 0;
  *(undefined4 *)(in_ECX + 0x220) = 0;
  *(undefined4 *)(in_ECX + 0x22c) = 0;
  *(undefined4 *)(in_ECX + 0x234) = 0;
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x1c))(0);
  FUN_005a8a40(param_1,param_2);
  FUN_005a8d30(param_1,param_2);
  local_18[0] = 0x1a;
  local_18[1] = 0x1b;
  local_18[2] = 0x1c;
  local_18[3] = 0x1d;
  puVar4 = (undefined4 *)(in_ECX + 0x174);
  do {
    uVar5 = 0;
    uVar1 = FUN_007dedb0(local_18[uVar2],0xffffffff);
    FUN_005a92f0(uVar1,uVar5);
    FUN_005a9450(param_1,param_2);
    (**(code **)(*(int *)*puVar4 + 0x1c))(uVar2 < 4);
    uVar2 = uVar2 + 1;
    puVar4 = puVar4 + 1;
  } while ((int)uVar2 < 4);
  puVar4 = (undefined4 *)(in_ECX + 0x1a0);
  local_18[4] = 7;
  do {
    iVar3 = 4;
    do {
      FUN_005aca40(&DAT_0117ab96,0,0x40000000);
      FUN_00540c90(param_1,param_2,0);
      (**(code **)(*(int *)*puVar4 + 0x1c))(0);
      puVar4 = puVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    local_18[4] = local_18[4] + -1;
  } while (local_18[4] != 0);
  FUN_005ab0a0(1);
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x234)) {
    do {
      FUN_005aa480(iVar3,1);
      FUN_005ac7f0(iVar3,0);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0x234));
  }
  FUN_005ac7f0(*(undefined4 *)(in_ECX + 0x228),1);
  *(undefined4 *)(in_ECX + 0x24c) = 1;
  FUN_005aa590();
  (**(code **)(**(int **)(in_ECX + 0x210) + 0x1c))(1);
  FUN_005ab6d0();
  FUN_005aa670();
  (**(code **)(**(int **)(in_ECX + 0x214) + 0x1c))(1);
  FUN_005aba50();
  FUN_005aa730();
  (**(code **)(**(int **)(in_ECX + 0x218) + 0x1c))(1);
  FUN_005abe60();
  iVar3 = FUN_007e1f90();
  if (iVar3 != 0) {
    FUN_007e3510(0,0x26,0,0,0,0,0);
  }
  return;
}

