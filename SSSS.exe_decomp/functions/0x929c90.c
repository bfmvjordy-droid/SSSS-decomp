// rea decompile_all
// name: FUN_00929c90
// address: 0x929c90
// body: available
// range: 0x929c90-0x92a098 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00929c90(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float10 fVar6;
  undefined *puVar7;
  int local_30;
  undefined4 local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined1 local_18 [12];
  int local_c;
  undefined4 local_8;
  
  iVar1 = FUN_0092ea20();
  if (iVar1 == 0) {
    FUN_0091ebbb(0,
                 "E2010052601M:criMana_Initialize function must be called before creating a player."
                );
    local_c = 0;
  }
  else {
    iVar1 = FUN_00929b40(param_1);
    if ((param_2 == 0) && (param_3 == 0)) {
      param_2 = FUN_0092ea70(iVar1,8);
      if (param_2 == 0) {
        FUN_0091ebbb(0,
                     "E2010052700M:Could not allocate the work buffer for Mana Player handle with user allocator()."
                    );
        return 0;
      }
      param_3 = iVar1;
      local_30 = param_2;
    }
    else {
      local_30 = 0;
      if ((param_3 < iVar1) || (param_2 == 0)) {
        FUN_0091ebbb(0,"E2010052602M:Illegal paramters are passed in criMana_Create().");
        return 0;
      }
    }
    FUN_0091f26e(param_2,param_3,local_18);
    local_c = FUN_0091f285(local_18,0x144,8);
    FUN_0091f259(local_c,0x144);
    if (local_30 != 0) {
      *(int *)(local_c + 0x24) = local_30;
    }
    *(int *)(local_c + 0x10) = local_c + 0x14;
    uVar2 = FUN_00929c00();
    uVar3 = FUN_0091f285(local_18,uVar2,8);
    FUN_00938b60(uVar3,uVar2,*(undefined4 *)(local_c + 0x10));
    local_8 = *(undefined4 *)(local_c + 0x10);
    local_24 = FUN_00937b50(local_8);
    if (local_24 == 0) {
      FUN_0092a0a0(local_c);
      local_c = 0;
    }
    else {
      uVar2 = FUN_00935ee0(local_8);
      uVar3 = FUN_009301c0(local_8);
      FUN_00929be0(param_1,local_20);
      uVar4 = FUN_0092fdb0(local_20,&DAT_01ffd4b8);
      uVar5 = FUN_0091f285(local_18,uVar4,8);
      uVar4 = FUN_009358e0(uVar5,uVar4,local_20,local_24,uVar3,uVar2,&DAT_01ffd4b8);
      FUN_00930a50(0,0,0,0);
      FUN_00932f10(0,0,&DAT_01ffd4b8);
      FUN_00931db0(0x3f800000,&DAT_01ffd4b8);
      puVar7 = &DAT_01ffd4b8;
      fVar6 = (float10)FUN_0092f1a0(&DAT_01ffd4b8);
      FUN_00931dd0((float)((float10)1 * fVar6),puVar7);
      FUN_009334d0(FUN_0092e1e0,local_c,&DAT_01ffd4b8);
      FUN_00931cc0(2,&DAT_01ffd4b8);
      local_1c = FUN_00935ee0(local_8);
      *(undefined4 *)(local_c + 0x30) = uVar4;
      *(int *)(local_c + 0x34) = local_24;
      *(undefined4 *)(local_c + 0x38) = uVar2;
      *(undefined4 *)(local_c + 0x3c) = uVar3;
      *(undefined4 *)(local_c + 0x4c) = local_1c;
      *(undefined4 *)(local_c + 0x84) = 0;
      *(undefined4 *)(local_c + 0x78) = 0;
      *(undefined4 *)(local_c + 0x7c) = 0;
      *(undefined4 *)(local_c + 0x80) = 0;
      *(undefined4 *)(local_c + 0x2c) = 0;
      *(undefined4 *)(local_c + 0x28) = 0;
      *(undefined4 *)(local_c + 0x88) = 0;
      *(undefined4 *)(local_c + 0x8c) = 0;
      *(undefined4 *)(local_c + 0xa8) = 0;
      FUN_0091f259(local_c + 0xac,0x80);
      *(undefined4 *)(local_c + 0x90) = 0;
      *(undefined4 *)(local_c + 0x94) = 0;
      *(undefined4 *)(local_c + 0x98) = 0;
      *(undefined4 *)(local_c + 0x9c) = 1;
      *(undefined4 *)(local_c + 0xa0) = 0;
      *(undefined4 *)(local_c + 0xa4) = 0;
      *(undefined2 *)(local_c + 300) = 0;
      local_28 = uVar4;
      uVar2 = FUN_009222d6(&PTR_FUN_01b03e10,&local_28);
      uVar3 = FUN_0091f285(local_18,uVar2,8);
      uVar2 = FUN_009222e7(&PTR_FUN_01b03e10,&local_28,uVar3,uVar2);
      *(undefined4 *)(local_c + 0x40) = uVar2;
      *(undefined4 *)(local_c + 0x130) = 0;
      *(undefined4 *)(local_c + 0x134) = 0;
      *(undefined4 *)(local_c + 0x138) = 0;
      FUN_0092eb20(local_c);
      FUN_00930990(local_c);
    }
  }
  return local_c;
}

