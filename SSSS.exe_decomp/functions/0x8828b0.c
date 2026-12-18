// rea decompile_all
// name: FUN_008828b0
// address: 0x8828b0
// body: available
// range: 0x8828b0-0x88299c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_008828b0(char *param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int in_ECX;
  undefined1 local_34 [12];
  undefined1 local_28 [24];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1d008;
  local_10 = ExceptionList;
  uVar2 = DAT_01ed6da0 ^ (uint)(local_28 + 0x24);
  ExceptionList = &local_10;
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    FUN_00820d20("CRenderTexturePool");
  }
  else {
    FUN_00820250("CRenderTexturePool");
    local_8 = 0;
    FUN_00823010(local_34,&DAT_011e2c2c);
    local_8._0_1_ = 1;
    uVar3 = FUN_00823010(local_28,param_1);
    local_8._0_1_ = 2;
    FUN_00820cd0(uVar3);
    local_8._0_1_ = 1;
    FUN_008205e0(uVar2);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_008205e0();
    local_8 = 0xffffffff;
    FUN_008205e0();
  }
  piVar1 = *(int **)(in_ECX + 0x20);
  piVar4 = (int *)*piVar1;
  *piVar1 = (int)piVar1;
  *(int *)(*(int *)(in_ECX + 0x20) + 4) = *(int *)(in_ECX + 0x20);
  *(undefined4 *)(in_ECX + 0x24) = 0;
  if (piVar4 != *(int **)(in_ECX + 0x20)) {
    do {
      piVar1 = (int *)*piVar4;
      FUN_00404200(piVar4);
      piVar4 = piVar1;
    } while (piVar1 != (int *)*(int *)(in_ECX + 0x20));
  }
  ExceptionList = local_10;
  return 0;
}

