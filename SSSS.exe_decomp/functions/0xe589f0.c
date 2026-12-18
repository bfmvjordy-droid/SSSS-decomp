// rea decompile_all
// name: FUN_00e589f0
// address: 0xe589f0
// body: available
// range: 0xe589f0-0xe58a76 inclusive
// range: 0xe58a80-0xe58c1a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e589f0(undefined4 *param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  undefined4 *in_EAX;
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  int local_20c;
  int local_208;
  int local_204;
  undefined1 auStack_200 [256];
  undefined1 local_100 [256];
  
  local_208 = FUN_009dbee0();
  local_20c = FUN_009dbed0();
  if (param_3 != 0) {
    FUN_00e58710();
    switch(local_20c) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x14:
    case 0x1d:
    case 0x1e:
    case 0x20:
    case 0x21:
      local_204 = (-(uint)(6 < local_20c - 0xcU) & 0xf) + 1;
      iVar4 = 0;
      if (0 < param_3) {
        do {
          if (((iVar4 % local_204 == 0) || (local_20c == 0x1d)) || (local_20c == 0x21)) {
            FUN_009b8270(param_4,&DAT_019edc88,*param_1);
          }
          else {
            FUN_009b7c80(0x20);
          }
          FUN_00e58210(param_5);
          iVar4 = iVar4 + 1;
        } while (iVar4 < param_3);
      }
      break;
    case 0x13:
      FUN_009b8270(param_4,"<!-- zero array %s -->",*in_EAX);
      break;
    case 0x19:
      if (0 < param_3) {
        do {
          uVar1 = FUN_009dbca0(param_2,param_4,param_5);
          FUN_00e58790(&local_204,uVar1);
          param_2 = param_2 + local_208;
          param_3 = param_3 + -1;
        } while (param_3 != 0);
      }
      break;
    case 0x1c:
      iVar5 = 0;
      iVar4 = param_2;
      if (0 < param_3) {
        do {
          puVar2 = (undefined4 *)FUN_00e596d0(iVar4);
          (**(code **)(**(int **)(param_5 + 0x24) + 4))(*puVar2,local_100,0x100);
          (**(code **)(**(int **)(param_2 + 0x24) + 4))(puVar2[1],&local_20c,0x100);
          iVar5 = iVar5 + 1;
          puVar3 = &DAT_019edc6c;
          if (param_3 <= iVar5) {
            puVar3 = &DAT_019f0ff4;
          }
          FUN_009b8270(param_4,"(%s %s%s)",local_100,auStack_200,puVar3);
          iVar4 = iVar4 + local_208;
        } while (iVar5 < param_3);
      }
    }
    FUN_00e58710();
    FUN_009b8270(param_4,&DAT_019edc88,*param_1);
  }
  return;
}

