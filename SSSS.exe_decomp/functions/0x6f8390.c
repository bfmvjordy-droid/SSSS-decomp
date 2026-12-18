// rea decompile_all
// name: FUN_006f8390
// address: 0x6f8390
// body: available
// range: 0x6f8390-0x6f85e6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006f8390(void)

{
  int iVar1;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 uVar2;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_14;
  
  uVar2 = 0;
  if (in_ECX[0x67] != 0) {
    iVar1 = FUN_005e9c70();
    if (iVar1 == 0) {
      return;
    }
    if (in_ECX[0x7d] != 0) {
      FUN_00591870();
      in_ECX[0x7d] = 0;
    }
    iVar1 = FUN_005918a0();
    uVar2 = extraout_ECX;
    if (iVar1 == 0) {
      return;
    }
  }
  iVar1 = in_ECX[0x74];
  in_ECX[0x75] = 0;
  if (iVar1 == 0) {
    in_ECX[0x7a] = 0;
    in_ECX[0x7b] = 0;
    FUN_006a8150(&LAB_00608b50);
    FUN_005ea000();
    FUN_007e1f90();
    FUN_007e1550(0,2,0xbf800000);
    FUN_007e2970(0,0);
    FUN_00568540();
    FUN_006f6210(in_ECX[0x74]);
    uVar2 = extraout_ECX_03;
  }
  else if (iVar1 == 1) {
    FUN_00607c90();
    iVar1 = FUN_00503bb0(2);
    if (((iVar1 != 0) && (iVar1 = FUN_00547b80(), iVar1 != 0)) &&
       (iVar1 = FUN_007e1070(), iVar1 != 0x88)) {
      FUN_007e2dd0(0x88,100,100,0,0);
    }
    FUN_00568540();
    FUN_006f6210(in_ECX[0x74]);
    FUN_005bc7f0();
    FUN_00690e60();
    uVar2 = extraout_ECX_02;
  }
  else if (iVar1 == 2) {
    FUN_00607c90();
    iVar1 = FUN_00503bb0(2);
    if (((iVar1 != 0) && (iVar1 = FUN_00547b80(), iVar1 != 0)) &&
       (iVar1 = FUN_007e1070(), iVar1 != 0x88)) {
      FUN_007e2dd0(0x88,100,100,0,0);
    }
    uVar2 = 0;
    if (in_ECX[0x69] != 0) {
      FUN_00595450();
      FUN_006f7910(in_ECX[0x86]);
      uVar2 = extraout_ECX_00;
    }
    iVar1 = *(int *)(&DAT_01af4d30 + in_ECX[0x85] * 0xc);
    if (iVar1 != -1) {
      local_14 = *(undefined4 *)(&DAT_01af4d34 + in_ECX[0x85] * 0xc);
      FUN_0056fc10();
      FUN_0056fcf0(iVar1,local_14,1,0,0xffffffff,0,1);
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      local_24 = 0x3f800000;
      FUN_0056fda0(&local_30);
      uVar2 = extraout_ECX_01;
    }
  }
  if (in_ECX[0x7c] == 0) {
    iVar1 = *in_ECX;
    FUN_0041c1e0(0xff000000);
    (**(code **)(iVar1 + 0xac))(0x41a00000,uVar2);
  }
  FUN_005ed1c0(3);
  return;
}

