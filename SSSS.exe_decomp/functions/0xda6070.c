// rea decompile_all
// name: FUN_00da6070
// address: 0xda6070
// body: available
// range: 0xda6070-0xda637e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00da6070(int param_1)

{
  float *pfVar1;
  int *in_ECX;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 local_4 [4];
  
  if ((int)(in_ECX[2] & 0x3fffffffU) < param_1) {
    FUN_009afb80(local_4,&PTR_vftable_01b05524);
  }
  iVar5 = (in_ECX[1] - param_1) + -1;
  if (-1 < iVar5) {
    piVar3 = (int *)(iVar5 * 0x60 + 8 + param_1 * 0x60 + *in_ECX);
    do {
      piVar3[-1] = 0;
      if (-1 < *piVar3) {
        (**(code **)(PTR_vftable_01b05524 + 0x10))(piVar3[-2],*piVar3 * 4);
      }
      piVar3[-2] = 0;
      *piVar3 = -0x80000000;
      iVar5 = iVar5 + -1;
      piVar3 = piVar3 + -0x18;
    } while (-1 < iVar5);
  }
  iVar6 = in_ECX[1] * 0x60 + *in_ECX;
  iVar2 = param_1 - in_ECX[1];
  iVar5 = 0;
  if (3 < iVar2) {
    iVar4 = (iVar2 - 4U >> 2) + 1;
    pfVar1 = (float *)(iVar6 + 0x88);
    iVar5 = iVar4 * 4;
    do {
      if (pfVar1 != (float *)0x88) {
        pfVar1[-0x22] = 0.0;
        pfVar1[-0x21] = 0.0;
        pfVar1[-0x20] = -0.0;
        pfVar1[-0x1e] = DAT_01b057d0;
        pfVar1[-0x1d] = DAT_01b057d4;
        pfVar1[-0x1c] = DAT_01b057d8;
        pfVar1[-0x1b] = DAT_01b057dc;
        pfVar1[-0x1a] = -pfVar1[-0x1e];
        pfVar1[-0x19] = -pfVar1[-0x1d];
        pfVar1[-0x18] = -pfVar1[-0x1c];
        pfVar1[-0x17] = -pfVar1[-0x1b];
      }
      if (pfVar1 != (float *)0x28) {
        pfVar1[-10] = 0.0;
        pfVar1[-9] = 0.0;
        pfVar1[-8] = -0.0;
        pfVar1[-6] = DAT_01b057d0;
        pfVar1[-5] = DAT_01b057d4;
        pfVar1[-4] = DAT_01b057d8;
        pfVar1[-3] = DAT_01b057dc;
        pfVar1[-2] = -pfVar1[-6];
        pfVar1[-1] = -pfVar1[-5];
        *pfVar1 = -pfVar1[-4];
        pfVar1[1] = -pfVar1[-3];
      }
      if (pfVar1 + 0xe != (float *)0x0) {
        pfVar1[0xe] = 0.0;
        pfVar1[0xf] = 0.0;
        pfVar1[0x10] = -0.0;
        pfVar1[0x12] = DAT_01b057d0;
        pfVar1[0x13] = DAT_01b057d4;
        pfVar1[0x14] = DAT_01b057d8;
        pfVar1[0x15] = DAT_01b057dc;
        pfVar1[0x16] = -pfVar1[0x12];
        pfVar1[0x17] = -pfVar1[0x13];
        pfVar1[0x18] = -pfVar1[0x14];
        pfVar1[0x19] = -pfVar1[0x15];
      }
      if (pfVar1 + 0x26 != (float *)0x0) {
        pfVar1[0x26] = 0.0;
        pfVar1[0x27] = 0.0;
        pfVar1[0x28] = -0.0;
        pfVar1[0x2a] = DAT_01b057d0;
        pfVar1[0x2b] = DAT_01b057d4;
        pfVar1[0x2c] = DAT_01b057d8;
        pfVar1[0x2d] = DAT_01b057dc;
        pfVar1[0x2e] = -pfVar1[0x2a];
        pfVar1[0x2f] = -pfVar1[0x2b];
        pfVar1[0x30] = -pfVar1[0x2c];
        pfVar1[0x31] = -pfVar1[0x2d];
      }
      pfVar1 = pfVar1 + 0x60;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if (iVar2 <= iVar5) {
    in_ECX[1] = param_1;
    return;
  }
  pfVar1 = (float *)(iVar5 * 0x60 + iVar6 + 0x28);
  iVar2 = iVar2 - iVar5;
  do {
    if (pfVar1 != (float *)0x28) {
      pfVar1[-10] = 0.0;
      pfVar1[-9] = 0.0;
      pfVar1[-8] = -0.0;
      pfVar1[-6] = DAT_01b057d0;
      pfVar1[-5] = DAT_01b057d4;
      pfVar1[-4] = DAT_01b057d8;
      pfVar1[-3] = DAT_01b057dc;
      pfVar1[-2] = -pfVar1[-6];
      pfVar1[-1] = -pfVar1[-5];
      *pfVar1 = -pfVar1[-4];
      pfVar1[1] = -pfVar1[-3];
    }
    pfVar1 = pfVar1 + 0x18;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  in_ECX[1] = param_1;
  return;
}

