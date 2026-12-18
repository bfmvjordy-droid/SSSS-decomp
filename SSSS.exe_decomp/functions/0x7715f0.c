// rea decompile_all
// name: FUN_007715f0
// address: 0x7715f0
// body: available
// range: 0x7715f0-0x77162c inclusive
// range: 0x771630-0x7716fa inclusive
// range: 0x771700-0x771773 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007715f0(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_ECX;
  int iVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f18993;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  in_ECX[0x14c] = param_1;
  if (in_ECX[0x151] != 0) {
    iVar4 = 0;
    if (0 < (int)in_ECX[0x150]) {
      do {
        if (*(int *)(in_ECX[0x151] + iVar4 * 4) != 0) {
          if (*(int *)(in_ECX[0x151] + iVar4 * 4) != 0) {
            FUN_007704a0(1);
          }
          *(undefined4 *)(in_ECX[0x151] + iVar4 * 4) = 0;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)in_ECX[0x150]);
    }
    in_ECX[0x150] = 0;
    if (in_ECX[0x151] != 0) {
      FUN_00404200(in_ECX[0x151]);
      in_ECX[0x151] = 0;
    }
  }
  if (in_ECX[0x152] != 0) {
    FUN_00404860(in_ECX[0x152]);
    in_ECX[0x152] = 0;
  }
  if (param_1 != 0) {
    FUN_004d0970(param_1,*in_ECX);
    uVar1 = *(uint *)(param_1 + 0x10);
    in_ECX[0x150] = uVar1;
    if (0 < (int)uVar1) {
      uVar2 = FUN_00404440(-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar1 * 4),0,0xffffffff,0);
      iVar4 = 0;
      in_ECX[0x151] = uVar2;
      if (0 < (int)in_ECX[0x150]) {
        do {
          uVar2 = FUN_004d0e70(iVar4);
          iVar3 = FUN_004046a0(0x28,0,0xffffffff,0);
          local_8 = 0;
          if (iVar3 == 0) {
            uVar2 = 0;
          }
          else {
            uVar2 = FUN_004cfc50(uVar2);
          }
          *(undefined4 *)(in_ECX[0x151] + iVar4 * 4) = uVar2;
          local_8 = 0xffffffff;
          FUN_004cfc70(*in_ECX);
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)in_ECX[0x150]);
      }
    }
  }
  ExceptionList = local_10;
  return;
}

