// rea decompile_all
// name: FUN_007bc1d0
// address: 0x7bc1d0
// body: available
// range: 0x7bc1d0-0x7bc558 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007bc1d0(uint param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  int *piVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f19aa9;
  local_10 = ExceptionList;
  if (param_1 < 0x13) {
    iVar1 = *(int *)(param_1 * 0x1c0 + 0x28 + in_ECX);
    piVar4 = (int *)(param_1 * 0x1c0 + in_ECX);
    ExceptionList = &local_10;
    piVar4[9] = iVar1;
    if ((*piVar4 == 0) && (((piVar4[1] != -1 || (piVar4[0xc] != 0)) && (piVar4[4] != -1)))) {
      if (iVar1 != 0) {
        FUN_00570430(1);
        piVar4[9] = 0;
      }
      iVar1 = FUN_004046a0(0x590,0,0xffffffff,0);
      local_8 = 0;
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_00774c80();
      }
      piVar4[9] = iVar1;
      piVar4[10] = iVar1;
      if (piVar4[0x1e] != 0) {
        FUN_007ba180(1);
        piVar4[0x1e] = 0;
      }
      iVar1 = FUN_004046a0(0x40,0,0xffffffff,0);
      local_8 = 1;
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_007909a0();
      }
      piVar4[0x1e] = iVar1;
      *(undefined4 *)(in_ECX + 0x2144) = 0;
      piVar4[0x13] = -1;
      if (piVar4[0x1f] != 0) {
        FUN_007ba1a0(1);
        piVar4[0x1f] = 0;
      }
      iVar1 = FUN_004046a0(0xf0,0,0xffffffff,0);
      local_8 = 2;
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_007907b0();
      }
      piVar4[0x1f] = iVar1;
      local_8 = 0xffffffff;
      FUN_007bb9c0(param_1);
      FUN_007bba20(param_1);
      FUN_007bbab0(param_1);
      FUN_007bbb20(param_1);
      iVar1 = FUN_005049b0();
      if (iVar1 != 0) {
        FUN_007bbbb0(param_1);
      }
      FUN_007bbc10(param_1);
      FUN_007bbc70(param_1);
      if (iVar1 != 0) {
        FUN_007bbcc0(param_1);
      }
      FUN_007bbe60(param_1);
      iVar1 = piVar4[9];
      FUN_007708e0(0,0,0);
      FUN_00734fa0(0);
      piVar4[0x1c] = 0;
      piVar4[0x18] = 0;
      piVar4[0x1d] = 0;
      piVar4[0x19] = 0;
      piVar4[0x1a] = 0;
      piVar4[0xd] = 0;
      piVar4[0xe] = 0;
      piVar4[0x10] = 1;
      piVar4[0x14] = -1;
      piVar4[0x15] = 0x13;
      piVar4[0x1b] = 0;
      iVar2 = FUN_00502d80(6);
      if (iVar2 != 0) {
        FUN_00790130(iVar2);
      }
      iVar2 = FUN_00502d80(7);
      if (iVar2 != 0) {
        FUN_00790820(iVar2);
      }
      if (iVar1 != 0) {
        if (param_1 == 2) {
          switch(piVar4[0x11]) {
          case 0:
          case 0xc:
          case 0x11:
          case 0x20:
          case 0x22:
          case 0x25:
          case 0x28:
          case 0x29:
          case 0x3d:
            FUN_007709b0(5,0xffffffff);
            break;
          case 0x18:
            FUN_007712e0();
          }
          FUN_00772070(0);
          FUN_00772090(0);
        }
        iVar1 = FUN_00607c90();
        if (((iVar1 != 0) && (iVar1 = FUN_005141d0(), iVar1 == 0x13)) &&
           (iVar1 = FUN_00605c60(piVar4[0x11],piVar4[0x12]), iVar1 != 0)) {
          iVar1 = FUN_007ba060();
          if (iVar1 == 0) {
            iVar1 = FUN_007ba070();
            if (iVar1 != 0) {
              thunk_FUN_00770cc0();
            }
          }
          else {
            FUN_007712e0();
          }
          iVar1 = FUN_007ba080();
          if (iVar1 != 0) {
            FUN_00771310();
          }
        }
      }
      FUN_007904d0();
      FUN_00790830();
      *piVar4 = 1;
      iVar1 = FUN_007a2580();
      if ((iVar1 != 0) && (iVar1 = FUN_00570000(2), iVar1 != 0)) {
        puVar3 = (undefined4 *)FUN_006a8480();
        *(undefined4 *)(in_ECX + 0x2150) = *puVar3;
        *(undefined4 *)(in_ECX + 0x2154) = puVar3[1];
        *(undefined4 *)(in_ECX + 0x2158) = puVar3[2];
        *(undefined4 *)(in_ECX + 0x215c) = puVar3[3];
        iVar1 = FUN_0056ff90();
        *(undefined4 *)(in_ECX + 0x2160) = *(undefined4 *)(iVar1 + 0xc);
        puVar3 = (undefined4 *)FUN_0056ffc0();
        *(undefined4 *)(in_ECX + 0x2164) = *puVar3;
        puVar3 = (undefined4 *)FUN_0056fff0();
        *(undefined4 *)(in_ECX + 0x2168) = *puVar3;
      }
    }
  }
  ExceptionList = local_10;
  return;
}

