// rea decompile_all
// name: FUN_0064d390
// address: 0x64d390
// body: available
// range: 0x64d390-0x64d64e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0064d390(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [12];
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  undefined4 *local_1c;
  uint local_18;
  uint local_14;
  
  FUN_0064cc60(param_1);
  FUN_004134e0(0,0,0,0);
  local_14 = 0;
  local_20 = FUN_00649e70();
  if (local_20 != 0) {
    do {
      uVar5 = 0;
      FUN_00649e80(local_14);
      local_18 = FUN_00649e90();
      if (local_18 != 0) {
        do {
          uVar3 = uVar5;
          FUN_00649e80(local_14);
          local_1c = (undefined4 *)FUN_00649eb0(uVar3);
          uVar7 = 0;
          uVar3 = uVar5;
          FUN_00649e80(local_14);
          iVar1 = FUN_00649eb0(uVar3);
          uVar2 = *(undefined4 *)(iVar1 + 8);
          uVar3 = uVar5;
          FUN_00649e80(local_14);
          iVar1 = FUN_00649eb0(uVar3);
          FUN_004134e0(*local_1c,*(undefined4 *)(iVar1 + 4),uVar2,uVar7);
          FUN_0041c180(&local_40);
          local_44 = local_44 + 1.0;
          uVar5 = uVar5 + 1;
        } while (uVar5 < local_18);
      }
      local_14 = local_14 + 1;
    } while (local_14 < local_20);
  }
  FUN_00413290(local_44);
  local_44 = 1.0;
  local_18 = 0;
  do {
    local_14 = 0;
    iVar1 = FUN_00649e70();
    if (iVar1 != 0) {
      do {
        puVar6 = (undefined4 *)0x0;
        local_1c = (undefined4 *)0x0;
        FUN_00649e80(local_14);
        iVar1 = FUN_00649e90();
        if (iVar1 != 0) {
          do {
            FUN_00649e80(local_14);
            puVar6 = (undefined4 *)FUN_00649eb0(puVar6);
            local_30 = *puVar6;
            local_2c = puVar6[1];
            local_28 = puVar6[2];
            local_24 = puVar6[3];
            FUN_004134e0(local_30,local_2c,local_28,0x3f800000);
            puVar6 = (undefined4 *)FUN_00413370(local_70,local_50);
            local_40 = *puVar6;
            local_3c = puVar6[1];
            local_38 = puVar6[2];
            local_34 = puVar6[3];
            FUN_0041c0c0();
            if (local_18 == 0) {
              uVar2 = FUN_00429690(local_80);
            }
            else {
              uVar2 = param_3;
            }
            iVar1 = FUN_0064a680(&local_40,local_60,uVar2,param_4,param_5);
            if (iVar1 != 0) {
              FUN_0064a570(&local_40);
              uVar5 = 0;
              do {
                uVar3 = FUN_00649e90();
                if (uVar3 <= uVar5) {
                  FUN_0064c5e0(&local_30);
                  break;
                }
                puVar6 = &local_30;
                FUN_00649eb0(uVar5);
                iVar1 = FUN_0064a590(puVar6);
                uVar5 = uVar5 + 1;
              } while (iVar1 == 0);
            }
            puVar6 = (undefined4 *)((int)local_1c + 1);
            local_1c = puVar6;
            FUN_00649e80(local_14);
            puVar4 = (undefined4 *)FUN_00649e90();
          } while (puVar6 < puVar4);
        }
        uVar3 = local_14 + 1;
        local_14 = uVar3;
        uVar5 = FUN_00649e70();
      } while (uVar3 < uVar5);
    }
    local_18 = local_18 + 1;
    if (1 < local_18) {
      return;
    }
  } while( true );
}

