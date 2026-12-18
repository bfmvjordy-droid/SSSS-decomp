// rea decompile_all
// name: FUN_0092b440
// address: 0x92b440
// body: available
// range: 0x92b440-0x92b9c8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0092b440(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_344 [2];
  undefined4 local_33c;
  undefined4 local_338;
  undefined4 local_334;
  undefined4 local_32c;
  undefined4 auStack_328 [17];
  undefined4 local_2e4;
  undefined4 auStack_2dc [160];
  undefined4 local_5c;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 auStack_4c [13];
  undefined4 local_18;
  undefined4 local_14;
  uint local_c;
  uint local_8;
  
  local_c = DAT_01ed6da0 ^ (uint)(auStack_4c + 0x12);
  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    FUN_0091ec08(0,"E2010052608M",0xfffffffe);
  }
  else {
    iVar1 = FUN_00932140(local_344,&DAT_01ffd4b8);
    if (iVar1 == 1) {
      *param_2 = local_344[0];
      param_2[1] = local_33c;
      param_2[2] = local_338;
      param_2[3] = local_334;
      param_2[4] = local_32c;
      param_2[0xc5] = local_14;
      for (local_8 = 0; local_8 < (uint)param_2[4]; local_8 = local_8 + 1) {
        param_2[local_8 * 0xe + 5] = auStack_328[local_8 * 0x11];
        param_2[local_8 * 0xe + 6] = auStack_328[local_8 * 0x11 + 1];
        param_2[local_8 * 0xe + 7] = auStack_328[local_8 * 0x11 + 2];
        param_2[local_8 * 0xe + 8] = auStack_328[local_8 * 0x11 + 3];
        param_2[local_8 * 0xe + 9] = auStack_328[local_8 * 0x11 + 5];
        param_2[local_8 * 0xe + 10] = auStack_328[local_8 * 0x11 + 6];
        param_2[local_8 * 0xe + 0xb] = auStack_328[local_8 * 0x11 + 7];
        param_2[local_8 * 0xe + 0xc] = auStack_328[local_8 * 0x11 + 8];
        param_2[local_8 * 0xe + 0xd] = auStack_328[local_8 * 0x11 + 9];
        param_2[local_8 * 0xe + 0xe] = auStack_328[local_8 * 0x11 + 10];
        param_2[local_8 * 0xe + 0xf] = auStack_328[local_8 * 0x11 + 0xc];
        param_2[local_8 * 0xe + 0x10] = auStack_328[local_8 * 0x11 + 0xe];
        param_2[local_8 * 0xe + 0x11] = auStack_328[local_8 * 0x11 + 0xf];
        param_2[local_8 * 0xe + 0x12] = auStack_328[local_8 * 0x11 + 0x10];
      }
      param_2[0x13] = local_2e4;
      for (local_8 = 0; local_8 < 0x20; local_8 = local_8 + 1) {
        param_2[local_8 * 5 + 0x14] = auStack_328[local_8 * 5 + 0x17];
        param_2[local_8 * 5 + 0x15] = auStack_328[local_8 * 5 + 0x13];
        param_2[local_8 * 5 + 0x16] = auStack_328[local_8 * 5 + 0x14];
        param_2[local_8 * 5 + 0x17] = auStack_328[local_8 * 5 + 0x15];
        param_2[local_8 * 5 + 0x18] = auStack_328[local_8 * 5 + 0x16];
      }
      param_2[0xb4] = local_5c;
      param_2[0xb5] = local_54;
      param_2[0xb6] = local_50;
      for (local_8 = 0; local_8 < (uint)param_2[0xb6]; local_8 = local_8 + 1) {
        param_2[local_8 * 0xd + 0xb7] = auStack_4c[local_8 * 0xd];
        param_2[local_8 * 0xd + 0xb8] = auStack_4c[local_8 * 0xd + 1];
        param_2[local_8 * 0xd + 0xb9] = auStack_4c[local_8 * 0xd + 2];
        param_2[local_8 * 0xd + 0xba] = auStack_4c[local_8 * 0xd + 3];
        param_2[local_8 * 0xd + 0xbb] = auStack_4c[local_8 * 0xd + 4];
        param_2[local_8 * 0xd + 0xbc] = auStack_4c[local_8 * 0xd + 5];
        param_2[local_8 * 0xd + 0xbd] = auStack_4c[local_8 * 0xd + 6];
        param_2[local_8 * 0xd + 0xbe] = auStack_4c[local_8 * 0xd + 7];
        param_2[local_8 * 0xd + 0xc0] = auStack_4c[local_8 * 0xd + 9];
        switch(auStack_4c[local_8 * 0xd + 8]) {
        case 1:
          param_2[local_8 * 0xd + 0xbf] = 1;
          break;
        case 2:
          param_2[local_8 * 0xd + 0xbf] = 2;
          break;
        case 3:
          param_2[local_8 * 0xd + 0xbf] = 3;
          break;
        case 4:
          param_2[local_8 * 0xd + 0xbf] = 4;
          break;
        case 5:
          param_2[local_8 * 0xd + 0xbf] = 5;
          break;
        case 6:
          param_2[local_8 * 0xd + 0xbf] = 6;
          break;
        case 7:
          param_2[local_8 * 0xd + 0xbf] = 7;
          break;
        default:
          param_2[local_8 * 0xd + 0xbf] = 0;
        }
        param_2[local_8 * 0xd + 0xc1] = auStack_4c[local_8 * 0xd + 10];
        param_2[local_8 * 0xd + 0xc2] = auStack_4c[local_8 * 0xd + 0xb];
        param_2[local_8 * 0xd + 0xc3] = auStack_4c[local_8 * 0xd + 0xc];
      }
      param_2[0xc4] = local_18;
    }
  }
  __security_check_cookie(local_c ^ (uint)(auStack_4c + 0x12));
  return;
}

