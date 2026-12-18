// rea decompile_all
// name: FUN_0064b600
// address: 0x64b600
// body: available
// range: 0x64b600-0x64b67d inclusive
// range: 0x64b680-0x64b6be inclusive
// range: 0x64b6c0-0x64b821 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_0064b600(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  float10 fVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined1 local_e0 [64];
  undefined1 local_a0 [16];
  undefined1 local_90 [16];
  undefined1 local_80 [24];
  int local_68;
  int local_64;
  short *local_60;
  undefined4 local_5c;
  int local_58;
  uint local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_14;
  
  local_14 = 0;
  iVar1 = FUN_0062f7a0();
  local_64 = iVar1;
  if (iVar1 == 0) {
    iVar1 = FUN_0062f780();
    iVar2 = 0;
    if (0 < iVar1) {
      do {
        FUN_004cfb30(&local_30,iVar2);
        uVar4 = FUN_0064aa20(&local_30,param_2,param_3);
        local_14 = local_14 | uVar4;
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar1);
      return local_14;
    }
  }
  else {
    FUN_00622b70();
    local_5c = FUN_00499cc0();
    local_34 = 0;
    if (0 < iVar1) {
      do {
        iVar2 = local_34;
        local_60 = (short *)FUN_00499cb0(local_34);
        local_68 = (int)*local_60;
        local_38 = 0;
        if (0 < local_68) {
          do {
            iVar1 = FUN_004ba7f0(local_38);
            local_58 = iVar1;
            if (iVar1 != 0) {
              FUN_00429db0(local_e0,(int)*(short *)(iVar1 + 4));
              local_54 = (uint)*(ushort *)(iVar1 + 6);
              iVar1 = 0;
              if (local_54 != 0) {
                do {
                  iVar2 = FUN_004ba830(iVar1);
                  local_2c = *(undefined4 *)(iVar2 + 0x24);
                  local_28 = *(undefined4 *)(iVar2 + 0x28);
                  local_30 = *(undefined4 *)(iVar2 + 0x20);
                  local_24 = 0x3f800000;
                  puVar3 = (undefined4 *)FUN_004d5cb0(local_80,local_e0);
                  local_30 = *puVar3;
                  local_2c = puVar3[1];
                  local_28 = puVar3[2];
                  local_24 = puVar3[3];
                  local_50 = *(undefined4 *)(iVar2 + 0x40);
                  local_4c = *(undefined4 *)(iVar2 + 0x44);
                  local_48 = *(undefined4 *)(iVar2 + 0x48);
                  puVar3 = &local_30;
                  local_44 = 0x3f800000;
                  puVar6 = local_a0;
                  FUN_004d5cb0(local_90,local_e0);
                  puVar3 = (undefined4 *)FUN_00413370(puVar6,puVar3);
                  local_50 = *puVar3;
                  local_4c = puVar3[1];
                  local_48 = puVar3[2];
                  local_44 = puVar3[3];
                  uVar7 = param_3;
                  fVar5 = (float10)FUN_00413450(param_3);
                  uVar4 = FUN_0064aa20(&local_30,(float)fVar5,uVar7);
                  local_14 = local_14 | uVar4;
                  iVar1 = iVar1 + 1;
                } while (iVar1 < (int)local_54);
              }
            }
            local_38 = local_38 + 1;
          } while (local_38 < local_68);
          iVar2 = local_34;
          iVar1 = local_64;
        }
        local_34 = iVar2 + 1;
      } while (local_34 < iVar1);
      return local_14;
    }
  }
  return 0;
}

