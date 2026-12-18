// rea decompile_all
// name: FUN_0093cc60
// address: 0x93cc60
// body: available
// range: 0x93cc60-0x93cec4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_0093cc60(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint local_44 [3];
  byte local_38;
  char local_35;
  undefined4 local_20;
  undefined1 local_1c [4];
  undefined4 local_18;
  uint local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  uVar3 = *(undefined4 *)(param_1 + 0x10fc);
  local_8 = 0;
  local_c = 0;
  puVar1 = (undefined4 *)(param_1 + 0x930);
  local_10 = uVar3;
  iVar2 = FUN_00e7047f(uVar3,1);
  if (iVar2 != 0) {
    while( true ) {
      FUN_00e70437(uVar3,1,0xffffffff,&local_18);
      if (local_14 < 0x20) {
        FUN_00e70451(uVar3,1,&local_18);
      }
      else {
        FUN_00e6f09b(local_18,local_14,local_44);
        local_20 = FUN_00e6f30d(local_18,local_14,local_1c);
        if (*(int *)(param_1 + 0xd90) == 0) {
          if (local_44[0] != 0x43524944) {
            *(undefined4 *)(param_1 + 0x130c) = 1;
            FUN_0091eafb(0,"E05063020M:Input file is not USF file.",local_44[0],0,param_1);
            FUN_00e70451(uVar3,1,&local_18);
            return local_8;
          }
          *puVar1 = 1;
          FUN_009397e0(param_1);
        }
        else if (local_44[0] == 0x43524944) {
          FUN_009397e0(param_1);
        }
        else if (local_35 == '\x01') {
          if (local_44[0] < 0x40534255) {
            if (local_44[0] == 0x40534254) {
              FUN_00939c90(param_1);
            }
            else if (local_44[0] == 0x40414c50) {
              if (local_38 == 0) {
                FUN_0093ca90(param_1,puVar1);
              }
            }
            else if (local_44[0] == 0x40435545) {
              FUN_00939d20(param_1);
            }
          }
          else if (local_44[0] == 0x40534641) {
            if (local_38 < 0x20) {
              FUN_00939bd0(param_1);
            }
          }
          else if ((local_44[0] == 0x40534656) && (local_38 == 0)) {
            FUN_009399b0(param_1,puVar1);
          }
        }
        else if (local_35 == '\x02') {
          *(undefined4 *)(param_1 + 0x12c4) = *(undefined4 *)(param_1 + 0x934);
          local_8 = 1;
          *(undefined4 *)(param_1 + 0x12c8) = *(undefined4 *)(param_1 + 0x93c);
        }
        uVar3 = local_10;
        FUN_00e70468(local_10,2,&local_18);
        local_c = local_c + local_14;
        *(int *)(param_1 + 0xd90) = *(int *)(param_1 + 0xd90) + 1;
      }
      if (local_8 == 1) break;
      iVar2 = FUN_00e7047f(uVar3,1);
      if (iVar2 == 0) {
        return local_8;
      }
    }
    if (*(int *)(param_1 + 0x10e4) == 1) {
      *(int *)(param_1 + 0x1118) = local_c;
    }
  }
  return local_8;
}

