// rea decompile_all
// name: FUN_0073a640
// address: 0x73a640
// body: available
// range: 0x73a640-0x73aa16 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0073a640(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  switch(*(undefined4 *)(param_1 + 0xc0)) {
  case 2:
  case 7:
  case 0x19:
  case 0x35:
  case 0x50:
  case 0x56:
  case 0x5c:
    uVar1 = FUN_004040e0(0,0xffffffff,0,0);
    uVar5 = 0;
    uVar4 = 0;
    *(undefined4 *)(param_1 + 0x4c) = uVar1;
    uVar1 = FUN_0072dc60(0,0);
    FUN_004038d0(uVar1,uVar4,uVar5);
    uVar1 = FUN_0072dc60(1,0);
    uVar4 = FUN_00432760(0,0xffffffff,0,0);
    *(undefined4 *)(param_1 + 0x50) = uVar4;
    FUN_004319d0(uVar1);
    uVar1 = FUN_0072dc60(2,0);
    iVar3 = 0;
    puVar2 = (undefined4 *)(param_1 + 0x58);
    do {
      uVar4 = FUN_00428660(0,0xffffffff,0,uVar1,0,0);
      *puVar2 = uVar4;
      FUN_00425240(*(undefined4 *)(param_1 + 0x50));
      FUN_006a4f00(*(undefined4 *)(param_1 + 0x50),
                   "VfxCharaEffect::CreateUniqueData(Body) char=%d, id=%d\n",
                   *(undefined4 *)(param_1 + 0xc0),iVar3);
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar3 < 8);
    uVar1 = FUN_0072dc60(4,0);
    uVar4 = FUN_00432760(0,0xffffffff,0,0);
    *(undefined4 *)(param_1 + 0x54) = uVar4;
    FUN_004319d0(uVar1);
    uVar1 = FUN_0072dc60(5,0);
    iVar3 = 0;
    puVar2 = (undefined4 *)(param_1 + 0x78);
    do {
      uVar4 = FUN_00428660(0,0xffffffff,0,uVar1,0,0);
      *puVar2 = uVar4;
      FUN_00425240(*(undefined4 *)(param_1 + 0x54));
      FUN_006a4f00(*(undefined4 *)(param_1 + 0x50),
                   "VfxCharaEffect::CreateUniqueData(Face) char=%d, id=%d\n",
                   *(undefined4 *)(param_1 + 0xc0),iVar3);
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar3 < 8);
    uVar1 = FUN_0072dc60(3,0);
    puVar2 = (undefined4 *)(param_1 + 0x98);
    iVar3 = 8;
    do {
      uVar4 = FUN_00437080(0,0xffffffff,0,0);
      *puVar2 = uVar4;
      FUN_00435410(uVar1);
      puVar2 = puVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    return;
  case 3:
  case 6:
  case 8:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x36:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x57:
  case 0x5a:
  case 0x5b:
  case 0x5d:
    goto switchD_0073a662_default;
  case 4:
  case 9:
  case 0x37:
  case 0x58:
  case 0x5e:
    FUN_00736770();
    uVar1 = FUN_00736a20(param_2,param_3,*(undefined4 *)(param_1 + 0xc0),
                         *(undefined4 *)(param_1 + 0xc4));
    *(undefined4 *)(param_1 + 200) = uVar1;
    return;
  case 5:
  case 10:
  case 0x38:
  case 0x59:
  case 0x5f:
    uVar1 = FUN_004040e0(0,0xffffffff,0,0);
    uVar5 = 0;
    uVar4 = 0;
    *(undefined4 *)(param_1 + 0x4c) = uVar1;
    uVar1 = FUN_0072dc60(0,0);
    FUN_004038d0(uVar1,uVar4,uVar5);
    uVar1 = FUN_0072dc60(1,0);
    uVar4 = FUN_00432760(0,0xffffffff,0,0);
    *(undefined4 *)(param_1 + 0x50) = uVar4;
    FUN_004319d0(uVar1);
    uVar1 = FUN_0072dc60(2,0);
    iVar3 = 0;
    puVar2 = (undefined4 *)(param_1 + 0x58);
    do {
      uVar4 = FUN_00428660(0,0xffffffff,0,uVar1,0,0);
      *puVar2 = uVar4;
      FUN_00425240(*(undefined4 *)(param_1 + 0x50));
      FUN_006a4f00(*(undefined4 *)(param_1 + 0x50),
                   "VfxCharaEffect::CreateUniqueData char=%d, id=%d\n",
                   *(undefined4 *)(param_1 + 0xc0),iVar3);
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar3 < 8);
    uVar1 = FUN_0072dc60(3,0);
    puVar2 = (undefined4 *)(param_1 + 0x98);
    iVar3 = 8;
    do {
      uVar4 = FUN_00437080(0,0xffffffff,0,0);
      *puVar2 = uVar4;
      FUN_00435410(uVar1);
      puVar2 = puVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    return;
  case 0x2d:
    FUN_00732d80();
    uVar1 = FUN_00733050(param_2,param_3,*(undefined4 *)(param_1 + 0xc0),
                         *(undefined4 *)(param_1 + 0xc4));
    *(undefined4 *)(param_1 + 0xcc) = uVar1;
    return;
  case 0x48:
    uVar1 = FUN_004040e0(0,0xffffffff,0,0);
    uVar5 = 0;
    uVar4 = 0;
    *(undefined4 *)(param_1 + 0x4c) = uVar1;
    uVar1 = FUN_0072dc60(0,0);
    FUN_004038d0(uVar1,uVar4,uVar5);
    uVar1 = FUN_0072dc60(1,0);
    uVar4 = FUN_00432760(0,0xffffffff,0,0);
    *(undefined4 *)(param_1 + 0x50) = uVar4;
    FUN_004319d0(uVar1);
    uVar1 = FUN_0072dc60(2,0);
    iVar3 = 0;
    puVar2 = (undefined4 *)(param_1 + 0x58);
    do {
      uVar4 = FUN_00428660(0,0xffffffff,0,uVar1,0,0);
      *puVar2 = uVar4;
      FUN_00425240(*(undefined4 *)(param_1 + 0x50));
      FUN_006a4f00(*(undefined4 *)(param_1 + 0x50),
                   "VfxCharaEffect::CreateUniqueData char=%d, id=%d\n",
                   *(undefined4 *)(param_1 + 0xc0),iVar3);
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar3 < 8);
    uVar1 = FUN_0072dc60(3,0);
    puVar2 = (undefined4 *)(param_1 + 0x98);
    iVar3 = 8;
    do {
      uVar4 = FUN_00437080(0,0xffffffff,0,0);
      *puVar2 = uVar4;
      FUN_00435410(uVar1);
      puVar2 = puVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
switchD_0073a662_default:
    return;
  default:
    return;
  }
}

