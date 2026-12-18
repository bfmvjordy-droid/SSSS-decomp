// rea decompile_all
// name: FUN_0060e8c0
// address: 0x60e8c0
// body: available
// range: 0x60e8c0-0x60ea87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0060e8c0(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *in_ECX;
  undefined1 local_2c [12];
  undefined1 local_20 [16];
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00f0fc34;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *in_ECX = XG::HavokWorld::vftable;
  local_8 = 2;
  FUN_0060dae0();
  FUN_00404860(in_ECX[0xe5]);
  FUN_0060d3f0(local_20);
  uVar2 = FUN_0060d410(local_2c);
  cVar1 = FUN_0060ba40(uVar2);
  while (cVar1 != '\0') {
    puVar3 = (undefined4 *)thunk_FUN_0060a100();
    FUN_00404860(*puVar3);
    FUN_0060ba30();
    uVar2 = FUN_0060d410(local_2c);
    cVar1 = FUN_0060ba40(uVar2);
  }
  thunk_FUN_0060d730();
  if (in_ECX[0xe1] != 0) {
    FUN_0060bfc0(in_ECX);
    FUN_00536040();
  }
  if ((undefined4 *)in_ECX[0xe0] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0xe0])(1);
    in_ECX[0xe0] = 0;
  }
  if (in_ECX[0xe4] != 0) {
    (**(code **)(*DAT_01ee3694 + 0x1c))();
    DAT_01ee368c = DAT_01ee368c + -1;
    if (DAT_01ee368c < 1) {
      if (DAT_01ee3690 != 0) {
        FUN_0060c7a0(1);
      }
      DAT_01ee3690 = 0;
      FUN_00536040();
      DAT_01ee3694 = (int *)0x0;
    }
  }
  if (in_ECX[0xe2] != 0) {
    FUN_00c45840(in_ECX[0xe2]);
    if ((undefined4 *)in_ECX[0xe2] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)in_ECX[0xe2])(1);
    }
  }
  if (in_ECX[0xe3] != 0) {
    FUN_00c457f0(in_ECX[0xe3]);
    if ((undefined4 *)in_ECX[0xe3] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)in_ECX[0xe3])(1);
    }
  }
  puVar3 = (undefined4 *)FUN_0060f230();
  if (puVar3 == in_ECX) {
    FUN_0060f220(0);
  }
  local_8._0_1_ = 1;
  FUN_0060d940();
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00423ee0();
  local_8 = 0xffffffff;
  FUN_00c4a160();
  ExceptionList = local_10;
  return;
}

