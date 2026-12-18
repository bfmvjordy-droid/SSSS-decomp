// rea decompile_all
// name: FUN_005dde80
// address: 0x5dde80
// body: available
// range: 0x5dde80-0x5ddf95 inclusive
// range: 0x5ddfa0-0x5de0cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005dde80(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int in_ECX;
  int iVar7;
  undefined4 *puVar8;
  
  uVar2 = *(uint *)(in_ECX + 0x37c);
  *(int *)(in_ECX + 0x37c) = param_1;
  if (param_1 < 0) {
    if (uVar2 == 0) {
      *(int *)(in_ECX + 0x37c) = *(int *)(in_ECX + 0x378) + -1;
    }
    else {
      *(undefined4 *)(in_ECX + 0x37c) = 0;
    }
  }
  iVar7 = *(int *)(in_ECX + 0x378);
  if (iVar7 <= *(int *)(in_ECX + 0x37c)) {
    *(uint *)(in_ECX + 0x37c) = -(uint)(uVar2 != iVar7 - 1U) & iVar7 - 1U;
  }
  if (*(int *)(in_ECX + 0x380) < 0) {
    *(undefined4 *)(in_ECX + 0x380) = 0;
  }
  iVar3 = *(int *)(in_ECX + 900);
  if (iVar7 - iVar3 <= *(int *)(in_ECX + 0x380)) {
    *(int *)(in_ECX + 0x380) = iVar7 - iVar3;
  }
  uVar4 = *(uint *)(in_ECX + 0x37c);
  if ((int)uVar4 < *(int *)(in_ECX + 0x380)) {
    *(uint *)(in_ECX + 0x380) = uVar4;
  }
  if (*(int *)(in_ECX + 0x380) + iVar3 <= (int)uVar4) {
    *(uint *)(in_ECX + 0x380) = (uVar4 - iVar3) + 1;
  }
  if (param_2 == 0) {
    piVar1 = (int *)(*(int *)(in_ECX + 0x360) + 0x14 + uVar4 * 0x18);
    iVar7 = *piVar1;
    if ((iVar7 != 0) && (iVar7 == 1)) {
      *piVar1 = 3;
    }
    return;
  }
  if (uVar2 != uVar4) {
    FUN_005ddaf0();
  }
  param_1 = 0;
  if (0 < *(int *)(in_ECX + 900)) {
    puVar8 = (undefined4 *)(in_ECX + 0x224);
    do {
      iVar7 = 3;
      do {
        (**(code **)(*(int *)*puVar8 + 0x1c))(0);
        (**(code **)(*(int *)*puVar8 + 0x14))(1);
        puVar8 = puVar8 + 1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      param_1 = param_1 + 1;
    } while (param_1 < *(int *)(in_ECX + 900));
  }
  iVar7 = 0;
  if (0 < *(int *)(in_ECX + 900)) {
    do {
      if (*(int *)(in_ECX + 0x37c) == *(int *)(in_ECX + 0x380) + iVar7) {
        FUN_005db6f0(iVar7,1);
        uVar5 = FUN_0041c330(0xff,0xff,0xff,0xff);
        FUN_00543450(uVar5);
        uVar6 = FUN_0041c330(0x1e,0x23,0x39,0xb4);
        uVar5 = 0x40000000;
      }
      else {
        FUN_005db6f0(iVar7,0);
        uVar5 = FUN_0041c330(0xd5,0xd9,0xdf,0xff);
        FUN_00543450(uVar5);
        uVar6 = FUN_0041c330(0x1e,0x23,0x39,0xb4);
        uVar5 = 0;
      }
      FUN_005434a0(uVar5,uVar6);
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(in_ECX + 900));
  }
  (**(code **)(**(int **)(in_ECX + 0x358) + 0x1c))(1);
  (**(code **)(**(int **)(in_ECX + 0x358) + 0x14))(0);
  FUN_00541ae0((99.0 / (float)(*(int *)(in_ECX + 0x378) + -1)) * (float)*(int *)(in_ECX + 0x37c));
  return;
}

