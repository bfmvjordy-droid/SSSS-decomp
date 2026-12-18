// rea decompile_all
// name: FUN_006f4150
// address: 0x6f4150
// body: available
// range: 0x6f4150-0x6f4374 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006f4150(void)

{
  int iVar1;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int *piVar2;
  undefined4 extraout_ECX_01;
  undefined4 uVar3;
  
  FUN_00505350();
  FUN_006cfca0(1);
  in_ECX[0x74] = 0;
  uVar3 = extraout_ECX;
  if ((0x12 < in_ECX[0x72]) && (in_ECX[0x72] < 0x19)) {
    (**(code **)(*(int *)in_ECX[in_ECX[0x75] + 0x65] + 0x1c))(0);
    (**(code **)(*(int *)in_ECX[in_ECX[0x75] + 0x6c] + 0x1c))(0);
    uVar3 = extraout_ECX_00;
  }
  switch(in_ECX[0x72]) {
  case 0x12:
    in_ECX[0x75] = 0;
    if ((DAT_01af4ae8 == 0) || (in_ECX[0x7a] == 0)) {
      piVar2 = (int *)in_ECX[0x65];
    }
    else {
      piVar2 = (int *)in_ECX[0x6c];
    }
    break;
  default:
    goto switchD_006f41ba_caseD_13;
  case 0x14:
    in_ECX[0x75] = 1;
    if ((DAT_01af4b04 == 0) || (in_ECX[0x7a] == 0)) {
      piVar2 = (int *)in_ECX[0x66];
    }
    else {
      piVar2 = (int *)in_ECX[0x6d];
    }
    goto LAB_006f42f0;
  case 0x15:
    in_ECX[0x75] = 2;
    if ((DAT_01af4b20 == 0) || (in_ECX[0x7a] == 0)) {
      piVar2 = (int *)in_ECX[0x67];
    }
    else {
      piVar2 = (int *)in_ECX[0x6e];
    }
    break;
  case 0x16:
    in_ECX[0x75] = 3;
    if ((DAT_01af4b3c == 0) || (in_ECX[0x7a] == 0)) {
      piVar2 = (int *)in_ECX[0x68];
    }
    else {
      piVar2 = (int *)in_ECX[0x6f];
    }
    break;
  case 0x17:
    in_ECX[0x75] = 4;
    if ((DAT_01af4b58 == 0) || (in_ECX[0x7a] == 0)) {
      piVar2 = (int *)in_ECX[0x69];
    }
    else {
      piVar2 = (int *)in_ECX[0x70];
    }
    goto LAB_006f42f0;
  case 0x18:
    in_ECX[0x75] = 5;
    if ((DAT_01af4b74 == 0) || (in_ECX[0x7a] == 0)) {
      piVar2 = (int *)in_ECX[0x6a];
    }
    else {
      piVar2 = (int *)in_ECX[0x71];
    }
LAB_006f42f0:
    (**(code **)(*piVar2 + 0x1c))(1);
    uVar3 = *(undefined4 *)(in_ECX[0x75] * 0x18 + 0x1af4a44);
    goto LAB_006f430a;
  }
  (**(code **)(*piVar2 + 0x1c))(1);
  uVar3 = *(undefined4 *)(in_ECX[0x75] * 0x18 + 0x1af4a44);
LAB_006f430a:
  FUN_006cfcb0(uVar3);
  uVar3 = extraout_ECX_01;
switchD_006f41ba_caseD_13:
  iVar1 = *in_ECX;
  FUN_004968b0(&DAT_01af4a48 + in_ECX[0x75] * 0x18);
  (**(code **)(iVar1 + 0xac))(0x41700000,uVar3);
  if (in_ECX[0x79] != 0) {
    (**(code **)(*in_ECX + 0xbc))(0x41700000);
  }
  in_ECX[0x79] = 0;
  FUN_005ed1c0(3);
  return;
}

