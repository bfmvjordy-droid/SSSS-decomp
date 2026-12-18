// rea decompile_all
// name: FUN_007370e0
// address: 0x7370e0
// body: available
// range: 0x7370e0-0x7373d9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_007370e0(int param_1,undefined4 *param_2,undefined4 param_3,int param_4,undefined4 param_5,
                undefined4 param_6,int param_7)

{
  float fVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  float10 fVar5;
  undefined1 local_c0 [64];
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_24;
  float local_20;
  float local_1c;
  float local_18;
  int local_14;
  
  FUN_00412980();
  local_24 = *(int *)(param_1 + 0x130);
  local_14 = param_4;
  if (*(int *)(local_24 * 0x470 + 0x3c + in_ECX) != 0) {
    puVar2 = (undefined4 *)FUN_00413370(local_70,param_2);
    local_40 = *puVar2;
    local_3c = puVar2[1];
    local_38 = puVar2[2];
    local_34 = puVar2[3];
    fVar5 = (float10)FUN_00413450();
    local_18 = (float)fVar5;
    FUN_0041c0c0();
    FUN_004134e0(0,0,0xbf800000,0);
    FUN_004cce20(local_80,&local_40);
    FUN_004298a0(local_70);
    local_60 = *param_2;
    local_1c = 0.0;
    local_5c = param_2[1];
    local_58 = param_2[2];
    local_54 = param_2[3];
    if (0.0 < local_18) {
      local_44 = FUN_00429670();
      local_48 = local_24 * 0x11c + 0xf;
      do {
        fVar1 = (local_18 - local_1c) * 12.5;
        if (fVar1 <= 7.0) {
          if (fVar1 <= 6.0) {
            if (fVar1 <= 5.0) {
              if (fVar1 <= 4.0) {
                if (fVar1 <= 3.0) {
                  if (fVar1 <= 2.0) {
                    local_20 = 1.0;
                    if (1.0 < fVar1) {
                      local_20 = 2.0;
                    }
                  }
                  else {
                    local_20 = 3.0;
                  }
                }
                else {
                  local_20 = 4.0;
                }
              }
              else {
                local_20 = 5.0;
              }
            }
            else {
              local_20 = 6.0;
            }
          }
          else {
            local_20 = 7.0;
          }
        }
        else {
          local_20 = 8.0;
        }
        local_20 = local_20 * 0.08;
        FUN_00429680(local_44);
        FUN_00624d30(local_c0);
        if (param_7 != 0) {
          FUN_00425450(0);
        }
        uVar3 = FUN_0041c140(local_70,local_20);
        FUN_0041c180(uVar3);
        local_1c = local_1c + local_20;
        iVar4 = local_14 + 1;
        local_14 = iVar4;
        if (*(int *)(in_ECX + 0x8f0 + local_24 * 4) <= iVar4) {
          FUN_00736fd0(param_1,&local_60,&local_40,param_5,param_6,param_7);
          return iVar4;
        }
      } while (local_1c < local_18);
    }
    param_4 = local_14;
  }
  return param_4;
}

