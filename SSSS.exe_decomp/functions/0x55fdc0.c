// rea decompile_all
// name: FUN_0055fdc0
// address: 0x55fdc0
// body: available
// range: 0x55fdc0-0x560181 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0055fdc0(int param_1,int param_2)

{
  undefined *puVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined1 local_148 [256];
  undefined1 local_48 [28];
  undefined1 local_2c [28];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f07c28;
  local_10 = ExceptionList;
  uVar2 = 1;
  param_2 = param_2 + 0x72;
  ExceptionList = &local_10;
  FUN_007dedb0(param_2,0xffffffff);
  uVar2 = thunk_FUN_00543150(uVar2);
  FUN_0055e4f0(local_148,L"%ls %d",uVar2);
  FUN_00542d50(1);
  puVar1 = &DAT_01ee3608;
  if (param_1 != 0) {
    puVar1 = &DAT_01ee360c;
  }
  FUN_00543450(puVar1);
  FUN_00544b60(local_148);
  local_8 = 0;
  FUN_00544e70(local_2c,0,1,0,0);
  local_8 = 0xffffffff;
  FUN_00544470();
  uVar2 = 2;
  FUN_007dedb0(param_2,0xffffffff);
  uVar2 = thunk_FUN_00543150(uVar2);
  FUN_0055e4f0(local_148,L"%ls %d",uVar2);
  FUN_00542d50(1);
  puVar1 = &DAT_01ee3608;
  if (param_1 != 1) {
    puVar1 = &DAT_01ee360c;
  }
  FUN_00543450(puVar1);
  FUN_00544b60(local_148);
  local_8 = 1;
  FUN_00544e70(local_2c,0,1,0,0);
  local_8 = 0xffffffff;
  FUN_00544470();
  uVar2 = 3;
  FUN_007dedb0(param_2,0xffffffff);
  uVar2 = thunk_FUN_00543150(uVar2);
  FUN_0055e4f0(local_148,L"%ls %d",uVar2);
  FUN_00542d50(1);
  puVar1 = &DAT_01ee3608;
  if (param_1 != 2) {
    puVar1 = &DAT_01ee360c;
  }
  FUN_00543450(puVar1);
  FUN_00544b60(local_148);
  local_8 = 2;
  FUN_00544e70(local_48,0,1,0,0);
  local_8 = 0xffffffff;
  FUN_00544470();
  (**(code **)(**(int **)(in_ECX + 0x20c) + 0x1c))(1);
  (**(code **)(**(int **)(in_ECX + 0x210) + 0x1c))(1);
  FUN_00540c50(0);
  (**(code **)(**(int **)(in_ECX + 0x214) + 0x1c))(1);
  FUN_00540c50(0);
  (**(code **)(**(int **)(in_ECX + 0x218) + 0x1c))(1);
  (**(code **)(**(int **)(in_ECX + 0x21c) + 0x1c))(1);
  FUN_00540c50(0);
  (**(code **)(**(int **)(in_ECX + 0x220) + 0x1c))(1);
  FUN_00540c50(0);
  (**(code **)(**(int **)(in_ECX + 0x224) + 0x1c))(1);
  (**(code **)(**(int **)(in_ECX + 0x228) + 0x1c))(1);
  FUN_00540c50(0);
  (**(code **)(**(int **)(in_ECX + 0x22c) + 0x1c))(1);
  FUN_00540c50(0);
  if (param_1 == 0) {
    FUN_00540c90(0x3f800000,0x42740000,0);
    FUN_00508100();
  }
  else {
    if (param_1 != 1) {
      if (param_1 != 2) {
        ExceptionList = local_10;
        return;
      }
      FUN_00540c90(0x3f800000,0x42740000,0);
      FUN_00508100();
      FUN_00541ae0(0);
      FUN_00508100();
      goto LAB_00560165;
    }
    FUN_00540c90(0x3f800000,0x42740000,0);
    FUN_00508100();
  }
  FUN_00541ae0(0);
  FUN_00508100();
LAB_00560165:
  FUN_00541ae0(0);
  ExceptionList = local_10;
  return;
}

