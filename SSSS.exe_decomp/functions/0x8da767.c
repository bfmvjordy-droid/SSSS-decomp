// rea decompile_all
// name: FUN_008da767
// address: 0x8da767
// body: available
// range: 0x8da767-0x8da99a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008da767(int param_1,undefined4 param_2,byte param_3,float param_4)

{
  undefined2 *puVar1;
  int iVar2;
  int in_ECX;
  undefined2 *in_EDX;
  int iVar3;
  undefined4 local_594;
  undefined1 local_584 [4];
  uint local_580;
  undefined4 local_57c;
  undefined4 local_578;
  int local_574;
  int local_570;
  int local_56c;
  float local_568;
  undefined1 local_564 [20];
  undefined2 auStack_550 [8];
  undefined2 auStack_540 [66];
  undefined1 local_4bc [20];
  undefined2 auStack_4a8 [8];
  ushort auStack_498 [65];
  byte local_416;
  byte local_415;
  undefined1 local_414 [4];
  float local_410;
  undefined2 local_40c;
  undefined1 local_408 [1024];
  undefined4 local_8;
  
  local_8 = DAT_01ed6da0 ^ (uint)(local_408 + 0x404);
  local_56c = 0;
  iVar2 = (&DAT_01ff3da4)[param_1];
  local_574 = param_1;
  if (param_3 != 0) {
    local_570 = in_ECX - (int)in_EDX;
    do {
      FUN_008da1c6(*(undefined2 *)(local_570 + (int)in_EDX),*in_EDX,param_4,
                   *(undefined4 *)(iVar2 + 0x9c));
      FUN_008da0ef(local_574,local_56c,local_594,param_2);
      FUN_008e3a7b(*(undefined2 *)(local_570 + (int)in_EDX),local_4bc);
      FUN_008e3a7b(*in_EDX,local_564);
      iVar3 = 0;
      if (local_415 != 0) {
        do {
          local_57c = *(undefined4 *)(iVar2 + 0x9c);
          local_568 = 0.0;
          local_580 = (uint)auStack_498[iVar3];
          FUN_008e24b5(auStack_540[iVar3],local_414);
          FUN_008e3061(local_580,&local_568,local_57c);
          FUN_008da109(local_574,local_56c,local_40c,(local_410 - local_568) * param_4 + local_568,
                       param_2);
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)(uint)local_415);
      }
      local_568 = 0.0;
      if (local_416 != 0) {
        do {
          puVar1 = auStack_4a8 + (int)local_568;
          iVar3 = FUN_008e1594(*puVar1,&local_578,local_584);
          if (iVar3 != 0) {
            FUN_008e3b51(*puVar1,auStack_550[(int)local_568],local_408,0x400,param_4,
                         *(undefined4 *)(iVar2 + 0x9c));
            FUN_008d2443(local_574,local_56c,local_578,local_408);
          }
          local_568 = (float)((int)local_568 + 1);
        } while ((int)local_568 < (int)(uint)local_416);
      }
      local_56c = local_56c + 1;
      in_EDX = in_EDX + 1;
    } while (local_56c < (int)(uint)param_3);
  }
  __security_check_cookie(local_8 ^ (uint)(local_408 + 0x404));
  return;
}

