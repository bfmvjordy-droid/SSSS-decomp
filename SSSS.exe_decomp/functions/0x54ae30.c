// rea decompile_all
// name: FUN_0054ae30
// address: 0x54ae30
// body: available
// range: 0x54ae30-0x54b130 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x54aec9 to 0x545fa0 FUN_00545fa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0054ae30(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  float10 fVar5;
  undefined4 uVar6;
  
  FUN_00607c90();
  iVar1 = FUN_00601ad0();
  uVar2 = FUN_00546e80();
  switch(uVar2) {
  case 0:
    *(undefined4 *)(in_ECX + 0x24c) = 0;
  default:
switchD_0054ae51_default:
    FUN_00547950(0,0);
    uVar2 = 0;
    break;
  case 1:
    *(uint *)(in_ECX + 0x24c) = (*(int *)(in_ECX + 0x1c4) != 0) + 1;
    FUN_00547fc0();
    goto switchD_0054ae51_default;
  case 2:
    *(uint *)(in_ECX + 0x24c) = (*(int *)(in_ECX + 0x1c4) != 0) + 1;
    FUN_00549b40();
    FUN_00547950(0,1);
    uVar2 = 1;
    break;
  case 3:
    *(uint *)(in_ECX + 0x24c) = (*(int *)(in_ECX + 0x1c4) != 0) + 1;
    FUN_0054adf0();
    FUN_00549130();
    iVar1 = FUN_00601c90();
    if (iVar1 != 0) {
      if (*(int *)(in_ECX + 0x1d0) == 0) {
        fVar5 = (float10)FUN_00503f80();
        *(float *)(in_ECX + 0x250) = (float)((float10)*(float *)(in_ECX + 0x250) - fVar5);
      }
      if (*(int *)(in_ECX + 0x254) == 0) {
        if (*(float *)(in_ECX + 0x250) < 10.0) {
          FUN_00547a60();
          *(undefined4 *)(in_ECX + 0x254) = 1;
          FUN_00547950(0,1);
          uVar2 = 1;
          break;
        }
      }
      else {
        uVar2 = FUN_00e6bbf0();
        FUN_00547a90(uVar2);
        if (*(float *)(in_ECX + 0x250) <= 0.0) {
          *(undefined4 *)(in_ECX + 0x250) = 0;
          *(undefined4 *)(in_ECX + 600) = 1;
          FUN_00547950(0,1);
          uVar2 = 1;
          break;
        }
      }
    }
    FUN_00547950(0,1);
    uVar2 = 1;
    break;
  case 4:
    *(uint *)(in_ECX + 0x24c) = (*(int *)(in_ECX + 0x1c4) != 0) + 1;
    FUN_005472f0();
    FUN_00549130();
    FUN_00547950(0,1);
    uVar2 = 1;
    break;
  case 5:
    FUN_00547320();
    FUN_00549130();
    FUN_00547950(0,1);
    uVar2 = 1;
    break;
  case 6:
    FUN_005483c0();
    FUN_00547950(0,1);
    uVar2 = 1;
    break;
  case 7:
    FUN_00547340();
    goto switchD_0054ae51_default;
  case 8:
    *(undefined4 *)(in_ECX + 0x24c) = 6;
    FUN_00549b90();
    FUN_00549130();
    FUN_00547950(0,1);
    uVar2 = 1;
    break;
  case 9:
    iVar4 = FUN_005eb7d0();
    if ((iVar4 == 0) && (iVar4 = FUN_00546d70(), iVar4 == 0)) {
      iVar4 = FUN_00546e70();
      *(uint *)(in_ECX + 0x24c) = (iVar4 != 0) + 3;
    }
    else {
      *(undefined4 *)(in_ECX + 0x24c) = 5;
    }
    if (iVar1 == 4) {
      FUN_00548530();
      FUN_00549130();
      FUN_00547950(0,1);
      uVar2 = 1;
    }
    else {
      FUN_00549d20();
      FUN_00549130();
      FUN_00547950(0,1);
      uVar2 = 1;
    }
    break;
  case 10:
    FUN_00548570();
    goto switchD_0054ae51_default;
  }
  FUN_00547950(1,uVar2);
  uVar6 = 0;
  uVar2 = FUN_0056fcc0(0);
  uVar3 = FUN_0056fc90(uVar2);
  FUN_00548840(uVar3,uVar2,uVar6);
  uVar6 = 1;
  uVar2 = FUN_0056fcc0(1);
  uVar3 = FUN_0056fc90(uVar2);
  FUN_00548840(uVar3,uVar2,uVar6);
  *(undefined4 *)(in_ECX + 0x1bc) = 0;
  FUN_00545fa0();
  return;
}

