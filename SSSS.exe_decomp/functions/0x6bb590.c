// rea decompile_all
// name: FUN_006bb590
// address: 0x6bb590
// body: available
// range: 0x6bb590-0x6bb666 inclusive
// range: 0x6bb670-0x6bb779 inclusive
// range: 0x6bb780-0x6bb7c1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006bb590(uint param_1,undefined4 param_2,uint *param_3)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint local_2e8 [179];
  short local_1c [10];
  int local_8;
  
  local_8 = in_ECX;
  switch(param_1) {
  case 1:
    FUN_006b9870(&param_1,local_2e8,*(undefined4 *)(in_ECX + 0x194));
    uVar3 = param_1;
    break;
  case 2:
    FUN_006b98b0(&param_1,local_2e8,*(undefined4 *)(in_ECX + 0x194));
    uVar3 = param_1;
    break;
  case 3:
    uVar3 = 0;
    uVar6 = 0;
    param_1 = in_ECX + 0xa28;
    do {
      iVar5 = FUN_005503a0();
      if (iVar5 != 0) {
        local_2e8[uVar3] = uVar6;
        uVar3 = uVar3 + 1;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < 0xb3);
    if (uVar3 < 0xb3) {
      uVar6 = 0;
      do {
        iVar5 = FUN_005503a0();
        if (iVar5 == 0) {
          local_2e8[uVar3] = uVar6;
          uVar3 = uVar3 + 1;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0xb3);
    }
    goto LAB_006bb650;
  case 4:
    memset(local_2e8,-1,0x2cc);
    FUN_006bb360(local_1c,param_2,param_3);
    uVar6 = 0;
    iVar5 = 0;
    do {
      sVar1 = local_1c[iVar5];
      iVar2 = FUN_00550390((int)sVar1);
      if ((iVar2 != 0) &&
         (uVar3 = FUN_0051f070(*(undefined4 *)(local_8 + 0x194),(int)sVar1), -1 < (int)uVar3)) {
        local_2e8[uVar6] = uVar3;
        uVar6 = uVar6 + 1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 8);
    iVar5 = *(int *)(*(int *)(local_8 + 0x194) + 8);
    uVar4 = 0;
    uVar3 = uVar6;
    if (0 < iVar5) {
      do {
        iVar2 = 0;
        if (0 < (int)uVar6) {
          do {
            if (local_2e8[iVar2] == uVar4) goto LAB_006bb796;
            iVar2 = iVar2 + 1;
          } while (iVar2 < (int)uVar6);
        }
        local_2e8[uVar3] = uVar4;
        uVar3 = uVar3 + 1;
LAB_006bb796:
        uVar4 = uVar4 + 1;
      } while ((int)uVar4 < iVar5);
    }
LAB_006bb650:
    in_ECX = local_8;
    break;
  default:
    FUN_006b9840(&param_1,local_2e8,*(undefined4 *)(in_ECX + 0x194));
    uVar3 = param_1;
  }
  iVar5 = 0;
  param_1 = 0;
  if (0 < (int)uVar3) {
    param_3 = (uint *)(in_ECX + 0x220);
    do {
      uVar6 = local_2e8[iVar5];
      iVar2 = FUN_0051ef90(*(undefined4 *)(local_8 + 0x194),uVar6);
      if ((*(int *)(iVar2 + 0x40) == 0) || (iVar2 = FUN_005503b0(), iVar2 != 0)) {
        param_1 = param_1 + 1;
        *param_3 = uVar6;
        param_3 = param_3 + 1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)uVar3);
  }
  iVar2 = FUN_006b9af0();
  iVar5 = param_1;
  if (iVar2 != param_1) {
    FUN_006bb300(param_1);
    FUN_00550330(iVar5);
  }
  return;
}

