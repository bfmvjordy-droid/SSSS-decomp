// rea decompile_all
// name: FUN_005c0c70
// address: 0x5c0c70
// body: available
// range: 0x5c0c70-0x5c0e84 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005c0c70(int *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char local_c0 [128];
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_c;
  int local_8;
  
  local_8 = FUN_00607c90();
  *(int **)(in_ECX + 0x1a4) = param_1;
  if (local_8 != 0) {
    iVar2 = FUN_0053d7d0(*(undefined4 *)(in_ECX + 0x164),
                         *(undefined4 *)(in_ECX + 0x1b8 + (int)param_1 * 4));
    puVar4 = (undefined4 *)(in_ECX + 0x17c);
    if (iVar2 != 0) {
      local_40 = *(undefined4 *)(iVar2 + 0x20);
      local_3c = *(int *)(iVar2 + 0x24);
      local_38 = *(undefined4 *)(iVar2 + 0x28);
      local_34 = *(undefined4 *)(iVar2 + 0x2c);
      local_30 = *(undefined4 *)(iVar2 + 0x30);
      local_2c = *(undefined4 *)(iVar2 + 0x34);
      local_28 = *(undefined4 *)(iVar2 + 0x38);
      local_24 = *(undefined4 *)(iVar2 + 0x3c);
      local_20 = *(undefined4 *)(iVar2 + 0x40);
      local_1c = *(undefined4 *)(iVar2 + 0x44);
      local_18 = *(undefined4 *)(iVar2 + 0x48);
      local_14 = *(undefined4 *)(iVar2 + 0x4c);
      param_1 = &local_3c;
      local_c = 4;
      do {
        iVar2 = param_1[-1];
        if (iVar2 < 0) {
          if (puVar4[0xb] != 0) {
            FUN_00508100();
            FUN_00540c90(0x40a00000,0x41200000,0);
            (**(code **)(*(int *)*puVar4 + 0x1c))(0);
            puVar4[0xb] = 0;
          }
        }
        else {
          FUN_005bf930(1);
          if (puVar4[0xb] == 0) {
            FUN_00508100();
            FUN_00540c90(0,0x40a00000,0);
          }
          uVar3 = FUN_00583210(iVar2);
          iVar2 = FUN_00583220(iVar2);
          if (-1 < iVar2) {
            sprintf(local_c0,"%d",iVar2);
            FUN_005bf670(local_c0);
          }
          uVar6 = 1;
          uVar5 = 0xffffffff;
          FUN_00547b90(uVar3,0xffffffff,1);
          uVar3 = FUN_007dedb0(uVar3,uVar5);
          FUN_005bf720(uVar3,uVar6);
          if (*param_1 == 1) {
            (**(code **)(*(int *)*puVar4 + 0x1c))(1);
            uVar3 = 0;
          }
          else {
            pcVar1 = *(code **)(*(int *)*puVar4 + 0x1c);
            if (*param_1 != 2) {
              (*pcVar1)(0);
              puVar4[0xb] = 1;
              goto LAB_005c0e3c;
            }
            (*pcVar1)(1);
            uVar3 = 0x3f800000;
          }
          FUN_00541ae0(uVar3);
          puVar4[0xb] = 1;
        }
LAB_005c0e3c:
        param_1 = param_1 + 3;
        puVar4 = puVar4 + 1;
        local_c = local_c + -1;
        if (local_c == 0) {
          return;
        }
      } while( true );
    }
    iVar2 = 4;
    do {
      puVar4[0xb] = 0;
      FUN_005bf930(0);
      (**(code **)(*(int *)*puVar4 + 0x1c))(0);
      puVar4 = puVar4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

