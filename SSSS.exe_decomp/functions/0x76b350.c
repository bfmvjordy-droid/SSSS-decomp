// rea decompile_all
// name: FUN_0076b350
// address: 0x76b350
// body: available
// range: 0x76b350-0x76b7a2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0076b350(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = param_3;
  iVar2 = FUN_007679d0(param_3);
  if (iVar2 != 0) {
    uVar3 = FUN_0076a970(param_1,param_2,iVar6);
    return uVar3;
  }
  FUN_00745290();
  switch(*(undefined2 *)(iVar6 + 0x184)) {
  case 0:
    uVar3 = FUN_00743360(*(undefined4 *)(iVar6 + 0x130),(int)*(short *)(iVar6 + 0x180));
    *(undefined4 *)(iVar6 + 0x108) = uVar3;
    uVar3 = FUN_00743440(*(undefined4 *)(iVar6 + 0x130),(int)*(short *)(iVar6 + 0x180),
                         (int)*(short *)(iVar6 + 0x182));
    *(undefined4 *)(iVar6 + 0x104) = uVar3;
    uVar3 = FUN_00742760((int)*(short *)(iVar6 + 0x180));
    uVar3 = FUN_0076b000(param_1,param_2,uVar3,iVar6);
    return uVar3;
  case 1:
    uVar3 = FUN_00743540(*(undefined4 *)(iVar6 + 0x130),(int)*(short *)(iVar6 + 0x180),
                         (int)*(short *)(iVar6 + 0x182));
    *(undefined4 *)(iVar6 + 0x108) = uVar3;
    uVar3 = FUN_00743610(*(undefined4 *)(iVar6 + 0x130),(int)*(short *)(iVar6 + 0x180),
                         (int)*(short *)(iVar6 + 0x182));
    *(undefined4 *)(iVar6 + 0x104) = uVar3;
    uVar3 = FUN_007427f0((int)*(short *)(iVar6 + 0x180));
    uVar3 = FUN_0076aab0(param_1,param_2,uVar3,iVar6);
    return uVar3;
  case 2:
    uVar3 = FUN_00742850((int)*(short *)(iVar6 + 0x180));
    uVar3 = FUN_0076ac20(param_1,param_2,uVar3,iVar6);
    return uVar3;
  case 3:
    uVar3 = FUN_007436e0(*(undefined4 *)(iVar6 + 0x130),(int)*(short *)(iVar6 + 0x180));
    *(undefined4 *)(iVar6 + 0x108) = uVar3;
    uVar3 = FUN_00743770(*(undefined4 *)(iVar6 + 0x130),(int)*(short *)(iVar6 + 0x180),
                         (int)*(short *)(iVar6 + 0x182));
    *(undefined4 *)(iVar6 + 0x104) = uVar3;
    uVar3 = FUN_007428b0((int)*(short *)(iVar6 + 0x180));
    uVar3 = FUN_0076ad10(param_1,param_2,uVar3,iVar6);
    return uVar3;
  case 4:
    if (*(short *)(iVar6 + 0x180) == 1) {
      iVar2 = FUN_00739d40();
      iVar4 = *(int *)(iVar6 + 0x130) * 0xd0;
      *(undefined4 *)(iVar6 + 0x108) = *(undefined4 *)(iVar2 + 0x48 + iVar4);
      *(undefined4 *)(iVar6 + 0x104) =
           *(undefined4 *)(*(int *)(iVar2 + iVar4 + 0x5c) + *(short *)(iVar6 + 0x182) * 4);
      uVar3 = FUN_0076b000(param_1,param_2,6,iVar6);
      return uVar3;
    }
    break;
  case 5:
    if (*(short *)(iVar6 + 0x180) == 1) {
      iVar4 = FUN_00739d40();
      iVar5 = *(int *)(iVar6 + 0x130) * 0xd0;
      iVar2 = *(short *)(iVar6 + 0x182) * 4;
      *(undefined4 *)(iVar6 + 0x108) = *(undefined4 *)(iVar2 + *(int *)(iVar5 + 0x70 + iVar4));
      *(undefined4 *)(iVar6 + 0x104) = *(undefined4 *)(iVar2 + *(int *)(iVar5 + iVar4 + 0x74));
      uVar3 = FUN_0076aab0(param_1,param_2,8,iVar6);
      return uVar3;
    }
    break;
  case 6:
    if (*(short *)(iVar6 + 0x180) == 1) {
      iVar2 = FUN_00739d40();
      iVar4 = *(int *)(iVar6 + 0x130) * 0xd0;
      iVar5 = iVar4 + iVar2;
      *(undefined4 *)(iVar6 + 0x108) = *(undefined4 *)(iVar4 + 0x84 + iVar2);
      *(undefined4 *)(iVar6 + 0x104) = *(undefined4 *)(iVar5 + 0x88);
      piVar1 = (int *)(iVar5 + 0xf0);
      *piVar1 = *piVar1 + 1;
      iVar4 = *(int *)(iVar6 + 0x130) * 0xd0;
      if (7 < *(int *)(iVar4 + 0xf0 + iVar2)) {
        *(undefined4 *)(iVar4 + 0xf0 + iVar2) = 0;
      }
      iVar4 = *(int *)(iVar6 + 0x130) * 0x34 +
              *(int *)(*(int *)(iVar6 + 0x130) * 0xd0 + 0xf0 + iVar2);
      *(undefined4 *)(iVar6 + 0xe4) = *(undefined4 *)(iVar2 + 0x90 + iVar4 * 4);
      *(undefined4 *)(iVar6 + 0xe8) = *(undefined4 *)(iVar2 + 0xd0 + iVar4 * 4);
      uVar3 = FUN_0076ae70(param_1,param_2,0,iVar6);
      return uVar3;
    }
    break;
  case 7:
    if (*(short *)(iVar6 + 0x180) == 1) {
      iVar2 = FUN_00739d40();
      iVar4 = *(int *)(iVar6 + 0x130) * 0xd0;
      iVar5 = iVar4 + iVar2;
      *(undefined4 *)(iVar6 + 0x108) = *(undefined4 *)(iVar4 + 0x84 + iVar2);
      *(undefined4 *)(iVar6 + 0x104) = *(undefined4 *)(iVar5 + 0x8c);
      piVar1 = (int *)(iVar5 + 0xf4);
      *piVar1 = *piVar1 + 1;
      iVar4 = *(int *)(iVar6 + 0x130) * 0xd0;
      if (7 < *(int *)(iVar4 + 0xf4 + iVar2)) {
        *(undefined4 *)(iVar4 + 0xf4 + iVar2) = 0;
      }
      iVar4 = *(int *)(iVar6 + 0x130) * 0x34 +
              *(int *)(*(int *)(iVar6 + 0x130) * 0xd0 + 0xf4 + iVar2);
      *(undefined4 *)(iVar6 + 0xe4) = *(undefined4 *)(iVar2 + 0xb0 + iVar4 * 4);
      *(undefined4 *)(iVar6 + 0xe8) = *(undefined4 *)(iVar2 + 0xd0 + iVar4 * 4);
      uVar3 = FUN_0076ae70(param_1,param_2,0,iVar6);
      return uVar3;
    }
    break;
  case 8:
    param_3 = FUN_00748870();
    param_2 = FUN_007480e0((int)*(short *)(iVar6 + 0x182));
    if (param_2 != 0) {
      FUN_00742750(iVar6);
      FUN_007493b0(param_1,param_2,iVar6);
      return 0;
    }
    FUN_00744a90(&param_1);
  default:
    return 0;
  }
  return 0;
}

