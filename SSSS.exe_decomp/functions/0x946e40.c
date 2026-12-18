// rea decompile_all
// name: FUN_00946e40
// address: 0x946e40
// body: available
// range: 0x946e40-0x946efd inclusive
// range: 0x946f00-0x946f52 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00946e40(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  undefined1 local_3c [15];
  char local_2d;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined2 *local_8;
  
  uVar1 = *(undefined4 *)(*param_1 + 4);
  piVar2 = param_1 + 0x1e;
  local_10 = uVar1;
  FUN_00e70437(uVar1,1,0xffffffff,&local_18);
  if (local_14 != 0) {
    FUN_00e6f09b(local_18,local_14,local_3c);
    if (local_2d != '\0') {
      FUN_00e70468(uVar1,0,&local_18);
      return;
    }
    uVar1 = FUN_00e6f30d(local_18,local_14,&local_c);
    FUN_00928fa4(uVar1,local_c,param_1 + 1);
    FUN_009286c4(piVar2);
    FUN_009286db(piVar2,(int)*(char *)((int)param_1 + 9));
    FUN_009286ec(piVar2,0,0,0);
    FUN_009287a8(piVar2,(int)(short)param_1[6],param_1[3]);
    uVar3 = 0;
    if (*(char *)((int)param_1 + 9) != '\0') {
      local_8 = (undefined2 *)((int)param_1 + 0x1a);
      do {
        FUN_00928744(piVar2,uVar3,*local_8,local_8[8]);
        local_8 = local_8 + 1;
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)(int)*(char *)((int)param_1 + 9));
    }
    FUN_00e70468(local_10,0,&local_18);
    param_1[0x53] = 0;
    param_1[0x51] = 2;
  }
  return;
}

