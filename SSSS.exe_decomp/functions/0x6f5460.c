// rea decompile_all
// name: FUN_006f5460
// address: 0x6f5460
// body: available
// range: 0x6f5460-0x6f5683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006f5460(void)

{
  int iVar1;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 uVar2;
  
  if ((in_ECX[0x6d] == 0) || (iVar1 = FUN_005eb1c0(), iVar1 != 0)) {
    FUN_00505350();
    FUN_006cfca0(1);
    iVar1 = in_ECX[0x70];
    in_ECX[0x72] = 0;
    uVar2 = extraout_ECX;
    if ((0 < iVar1) && (iVar1 < 8)) {
      (**(code **)(*(int *)in_ECX[iVar1 + 0x65] + 0x1c))(0);
      uVar2 = extraout_ECX_00;
    }
    switch(in_ECX[0x70]) {
    case 0:
      (**(code **)(*(int *)in_ECX[0x66] + 0x1c))(1);
      FUN_006cfcb0(DAT_01af4bc4);
      uVar2 = extraout_ECX_01;
      break;
    case 1:
      (**(code **)(*(int *)in_ECX[0x67] + 0x1c))(1);
      FUN_006cfcb0(DAT_01af4bdc);
      uVar2 = extraout_ECX_02;
      break;
    case 2:
      (**(code **)(*(int *)in_ECX[0x68] + 0x1c))(1);
      FUN_006cfcb0(DAT_01af4bf4);
      uVar2 = extraout_ECX_03;
      break;
    case 3:
      (**(code **)(*(int *)in_ECX[0x69] + 0x1c))(1);
      FUN_006cfcb0(DAT_01af4c0c);
      uVar2 = extraout_ECX_04;
      break;
    case 4:
      (**(code **)(*(int *)in_ECX[0x6a] + 0x1c))(1);
      FUN_006cfcb0(DAT_01af4c24);
      uVar2 = extraout_ECX_05;
      break;
    case 5:
      (**(code **)(*(int *)in_ECX[0x6b] + 0x1c))(1);
      FUN_006cfcb0(DAT_01af4c3c);
      uVar2 = extraout_ECX_06;
      break;
    case 6:
      (**(code **)(*(int *)in_ECX[0x6c] + 0x1c))(1);
      FUN_006cfcb0(DAT_01af4c54);
      uVar2 = extraout_ECX_07;
      break;
    case 7:
      in_ECX[0x75] = 0;
      in_ECX[0x73] = 0;
      in_ECX[0x74] = 0;
      FUN_005eb200();
      FUN_007e1f90();
      FUN_007e1550(0,2,0xbf800000);
      FUN_007e2970(0,0);
      if (in_ECX[0x6d] != 0) {
        FUN_005eb1d0();
      }
      if (in_ECX[0x6e] != 0) {
        FUN_00568540();
      }
      FUN_006cfca0(0);
      FUN_006cfce0();
      uVar2 = extraout_ECX_08;
    }
    iVar1 = *in_ECX;
    FUN_004968b0(&DAT_01af4bc8 + in_ECX[0x70] * 0x18);
    (**(code **)(iVar1 + 0xac))(0x41700000,uVar2);
    if (in_ECX[0x75] != 0) {
      (**(code **)(*in_ECX + 0xbc))(0x41700000);
    }
    in_ECX[0x75] = 0;
    FUN_005ed1c0(3);
  }
  return;
}

