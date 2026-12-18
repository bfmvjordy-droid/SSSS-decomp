// rea decompile_all
// name: FUN_0065de90
// address: 0x65de90
// body: available
// range: 0x65de90-0x65e121 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0065de90(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  uint local_8;
  
  uVar1 = FUN_00677f30();
  local_8 = 0;
  iVar2 = FUN_005ee3d0();
  if (iVar2 != 0) {
    local_8 = FUN_005edaf0(*(undefined4 *)(in_ECX + 0x398),0);
  }
  switch(*(undefined4 *)(in_ECX + 0x390)) {
  case 0:
    *(undefined4 *)(in_ECX + 0x3a4) = 0;
    FUN_00677f90();
    *(undefined4 *)(in_ECX + 0x390) = 1;
    return;
  case 1:
    if ((*(int *)(in_ECX + 0x3ac) == -1) || (*(int *)(in_ECX + 0x3b0) == -1)) {
      FUN_00722050();
      uVar3 = FUN_00721f10();
      if (*(int *)(in_ECX + 0x3b8) == 0) {
        if ((uVar3 & 1) == 0) {
          *(undefined4 *)(in_ECX + 0x3ac) = 0;
          *(undefined4 *)(in_ECX + 0x3b0) = 1;
        }
        else {
          *(undefined4 *)(in_ECX + 0x3ac) = 1;
          *(undefined4 *)(in_ECX + 0x3b0) = 0;
        }
      }
      else {
        if (*(int *)(in_ECX + 0x3b8) != 1) {
          return;
        }
        if ((uVar3 & 1) == 0) {
          *(undefined4 *)(in_ECX + 0x3ac) = 2;
          *(undefined4 *)(in_ECX + 0x3b0) = 3;
        }
        else {
          *(undefined4 *)(in_ECX + 0x3ac) = 3;
          *(undefined4 *)(in_ECX + 0x3b0) = 2;
        }
      }
    }
    uVar1 = *(undefined4 *)(in_ECX + 0x3ac + *(int *)(in_ECX + 0x3b4) * 4);
    *(undefined4 *)(in_ECX + 8) = uVar1;
    FUN_00676ea0(uVar1);
    *(undefined4 *)(in_ECX + 0x390) = 2;
    return;
  case 2:
    iVar2 = FUN_00676e70();
    if (iVar2 == 0) {
      iVar2 = FUN_0065dc10(uVar1);
      if (iVar2 == 0) {
        *(undefined4 *)(in_ECX + 0x390) = 3;
        return;
      }
LAB_0065e0b8:
      FUN_0065d970(5);
      return;
    }
    break;
  case 3:
    *(undefined4 *)(in_ECX + 0x3a8) = 1;
    FUN_0065da40();
    *(undefined4 *)(in_ECX + 0xc) = 0;
    *(undefined4 *)(in_ECX + 0x10) = 0;
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(undefined4 *)(in_ECX + 0x1c) = 3;
    *(undefined4 *)(in_ECX + 0x20) = 1;
    FUN_00676fa0((undefined4 *)(in_ECX + 0xc));
    *(undefined4 *)(in_ECX + 0x390) = 4;
    return;
  case 4:
    iVar2 = FUN_00676e70();
    if (iVar2 != 0) {
      if ((local_8 & 2) == 0) {
        return;
      }
      FUN_0065da00();
      return;
    }
    *(undefined4 *)(in_ECX + 0x3a8) = 0;
    iVar2 = FUN_0065dc10(uVar1);
    if (iVar2 != 0) {
      FUN_0065d970(5);
      return;
    }
    iVar2 = FUN_0065d990(uVar1);
    if (iVar2 != 0) {
      FUN_0065d970(4);
      return;
    }
    uVar1 = FUN_00677000();
    *(undefined4 *)(in_ECX + 0x388) = uVar1;
    FUN_00677010(in_ECX + 0x28,uVar1);
    if (*(int *)(in_ECX + 0x388) == 0) {
      *(int *)(in_ECX + 0x3b4) = *(int *)(in_ECX + 0x3b4) + 1;
      if (*(uint *)(in_ECX + 0x3b4) < 2) {
        *(undefined4 *)(in_ECX + 8) =
             *(undefined4 *)(in_ECX + 0x3ac + *(uint *)(in_ECX + 0x3b4) * 4);
        *(undefined4 *)(in_ECX + 0x390) = 1;
        return;
      }
      *(undefined4 *)(in_ECX + 0x39c) = 0x1b;
      goto LAB_0065e0b8;
    }
    FUN_00607c90();
    switch(*(undefined4 *)(in_ECX + 0x3ac + *(int *)(in_ECX + 0x3b4) * 4)) {
    case 0:
      uVar1 = 9;
      break;
    case 1:
      uVar1 = 10;
      break;
    case 2:
      uVar1 = 0xb;
      break;
    case 3:
      uVar1 = 0xc;
      break;
    default:
      goto switchD_0065e0f8_default;
    }
    FUN_00601ab0(uVar1);
switchD_0065e0f8_default:
    FUN_0065d970(2);
  }
  return;
}

