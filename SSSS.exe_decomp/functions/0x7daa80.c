// rea decompile_all
// name: FUN_007daa80
// address: 0x7daa80
// body: available
// range: 0x7daa80-0x7dae0a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_007daa80(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined4 uVar5;
  
  uVar3 = 0;
  switch(param_1) {
  case 1:
    uVar5 = 0;
    goto LAB_007daa9e;
  case 2:
    uVar5 = 3;
    goto LAB_007daa9e;
  case 3:
    uVar5 = 1;
    goto LAB_007daa9e;
  case 4:
    uVar5 = 2;
LAB_007daa9e:
    iVar1 = FUN_00723ca0(uVar5);
    break;
  case 5:
    iVar1 = FUN_00723d30(0);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_00723d30(3);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_00723d30(1);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_00723d30(2);
    break;
  case 6:
    iVar1 = FUN_007254b0(1);
    bVar4 = iVar1 == 0;
    goto LAB_007dadfd;
  case 7:
    iVar1 = FUN_00723d90(0);
    if (iVar1 < 100) {
      return 0;
    }
    return 1;
  case 8:
    iVar1 = FUN_00723f70();
    if (iVar1 < 1) {
      iVar1 = FUN_00724eb0();
      if (iVar1 < 1) {
        return 0;
      }
      return 1;
    }
    goto LAB_007dadff;
  case 9:
    iVar1 = FUN_00723f90(0);
    if (iVar1 < 0x32) {
      return 0;
    }
    return 1;
  case 10:
    iVar1 = FUN_007da940();
    break;
  case 0xb:
    iVar1 = FUN_007da940();
    break;
  case 0xc:
    iVar1 = FUN_007da940();
    break;
  case 0xd:
    iVar1 = FUN_007da940();
    break;
  case 0xe:
    iVar1 = FUN_007da940();
    break;
  case 0xf:
    iVar1 = FUN_007da940();
    break;
  case 0x10:
    iVar1 = FUN_007da940();
    break;
  case 0x11:
    iVar1 = FUN_007da940();
    break;
  case 0x12:
    iVar1 = FUN_007da940();
    break;
  case 0x13:
    iVar1 = FUN_00724e40(0);
    break;
  case 0x14:
    iVar1 = FUN_00724e40(1);
    break;
  case 0x15:
    iVar1 = FUN_00724e40(2);
    break;
  case 0x16:
    iVar1 = FUN_00724e40(3);
    break;
  case 0x17:
    iVar1 = FUN_00724e40(4);
    break;
  case 0x18:
    iVar1 = FUN_00724e40(5);
    break;
  case 0x19:
    uVar3 = 0;
    goto LAB_007dac7b;
  case 0x1a:
    uVar3 = 1;
    goto LAB_007dac7b;
  case 0x1b:
    uVar3 = 2;
    goto LAB_007dac7b;
  case 0x1c:
    uVar3 = 3;
    goto LAB_007dac7b;
  case 0x1d:
    uVar3 = 4;
LAB_007dac7b:
    iVar1 = FUN_00724660(uVar3);
    if (iVar1 == 3) {
      return 1;
    }
    return 0;
  case 0x1e:
    iVar1 = FUN_00724260();
    break;
  case 0x1f:
    iVar1 = FUN_00724520();
    break;
  case 0x20:
    iVar1 = FUN_007245a0();
    break;
  case 0x21:
    iVar1 = FUN_00725080(0);
    if (iVar1 < 0x50) {
      return 0;
    }
    return 1;
  case 0x22:
    iVar1 = FUN_00722a70(0);
    if (iVar1 < 0x32) {
      return 0;
    }
    return 1;
  case 0x23:
    iVar1 = FUN_00722a70(0);
    if (iVar1 < 100) {
      return 0;
    }
    return 1;
  case 0x24:
    iVar1 = FUN_007248f0();
    if (iVar1 < 100000) {
      return 0;
    }
    return 1;
  case 0x25:
    uVar2 = FUN_007254d0(6);
    bVar4 = uVar2 < 0x32;
    goto LAB_007dadfd;
  case 0x26:
    uVar2 = FUN_007254d0(3);
    bVar4 = uVar2 < 0x1e;
    goto LAB_007dadfd;
  case 0x27:
    iVar1 = FUN_00724320();
    break;
  case 0x28:
    iVar1 = FUN_007242a0();
    break;
  case 0x29:
    iVar1 = FUN_007242c0();
    break;
  case 0x2a:
    iVar1 = FUN_007242e0();
    break;
  case 0x2b:
    iVar1 = FUN_007259f0();
    break;
  case 0x2c:
    iVar1 = FUN_00725a40();
    break;
  case 0x2d:
    iVar1 = FUN_00725a90();
    break;
  case 0x2e:
    uVar2 = FUN_007259c0();
    goto LAB_007dadfa;
  case 0x2f:
    iVar1 = FUN_00724300();
    break;
  case 0x30:
    uVar2 = FUN_00725ac0(0);
    if (uVar2 < 3) {
      return 0;
    }
    uVar2 = FUN_00725ac0(1);
    goto LAB_007dadfa;
  case 0x31:
    uVar2 = FUN_00725ad0(0);
    if (uVar2 < 3) {
      return 0;
    }
    uVar2 = FUN_00725ad0(1);
    if (uVar2 < 3) {
      return 0;
    }
    uVar2 = FUN_00725ad0(2);
LAB_007dadfa:
    bVar4 = uVar2 < 3;
LAB_007dadfd:
    if (!bVar4) {
LAB_007dadff:
      uVar3 = 1;
    }
  default:
    goto switchD_007daa95_default;
  }
  if (iVar1 != 0) {
    return 1;
  }
switchD_007daa95_default:
  return uVar3;
}

