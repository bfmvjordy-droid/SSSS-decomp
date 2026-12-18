// rea decompile_all
// name: FUN_00904446
// address: 0x904446
// body: available
// range: 0x904446-0x9045b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00904446(int *param_1,ushort param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint local_8;
  
  local_8 = 0;
  uVar7 = (uint)param_2;
  uVar4 = FUN_009228b2(*param_1,uVar7,0);
  param_3[4] = uVar4 & 0xff;
  uVar5 = FUN_00922a33(*param_1,uVar7,1);
  *param_3 = uVar5;
  uVar3 = FUN_009228f7(*param_1,uVar7,2);
  *(undefined2 *)(param_3 + 7) = uVar3;
  FUN_00922a9a(*param_1,uVar7,3,param_3 + 1,&local_8);
  if (param_3[4] == 2) {
    uVar2 = (undefined1)(local_8 >> 3);
  }
  else {
    uVar2 = (undefined1)(local_8 >> 2);
  }
  *(undefined1 *)(param_3 + 8) = uVar2;
  FUN_00922a9a(*param_1,uVar7,4,param_3 + 2,&local_8);
  *(char *)((int)param_3 + 0x21) = (char)(local_8 >> 1);
  uVar3 = FUN_009228f7(*param_1,uVar7,5);
  *(undefined2 *)(param_3 + 5) = uVar3;
  uVar3 = FUN_009228f7(*param_1,uVar7,6);
  *(undefined2 *)((int)param_3 + 0x16) = uVar3;
  iVar1 = *param_1;
  puVar6 = (undefined1 *)
           (*(int *)(iVar1 + 8) +
           *(int *)(iVar1 + 0x14) * uVar7 + (uint)*(ushort *)(*(int *)(iVar1 + 0x24) + 0xe));
  *(ushort *)(param_3 + 6) = CONCAT11(*puVar6,puVar6[1]);
  iVar1 = *param_1;
  puVar6 = (undefined1 *)
           (*(int *)(iVar1 + 8) +
           *(int *)(iVar1 + 0x14) * uVar7 + (uint)*(ushort *)(*(int *)(iVar1 + 0x24) + 0x10));
  *(ushort *)((int)param_3 + 0x1a) = CONCAT11(*puVar6,puVar6[1]);
  if (*(ushort *)(*param_1 + 0x18) < 10) {
    param_3[3] = 0;
    param_3[9] = 0;
  }
  else {
    FUN_00922a9a(*param_1,uVar7,9,param_3 + 3,param_3 + 9);
  }
  if (*(ushort *)(*param_1 + 0x18) < 0xb) {
    uVar3 = 0xffff;
  }
  else {
    uVar3 = FUN_009228f7(*param_1,uVar7,10);
  }
  *(undefined2 *)((int)param_3 + 0x1e) = uVar3;
  if (*(ushort *)(*param_1 + 0x18) < 0xd) {
    *(undefined2 *)(param_3 + 10) = 0xffff;
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_009228f7(*param_1,uVar7,0xb);
    *(undefined2 *)(param_3 + 10) = uVar3;
    uVar3 = FUN_009228f7(*param_1,uVar7,0xc);
  }
  *(undefined2 *)((int)param_3 + 0x2a) = uVar3;
  return;
}

