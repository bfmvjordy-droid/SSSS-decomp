// rea decompile_all
// name: FUN_008b6590
// address: 0x8b6590
// body: available
// range: 0x8b6590-0x8b6799 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008b6590(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  byte *_Dst;
  int iVar1;
  undefined4 *in_ECX;
  undefined1 local_1ac [416];
  int local_c;
  undefined4 *local_8;
  
  local_c = 0;
  FUN_008b4d80(0x1000);
  memset(in_ECX,0,0xac);
  in_ECX[0xc] = 0x10000;
  in_ECX[0xf] = 0x10000;
  *in_ECX = 0xffff;
  in_ECX[1] = 0xffff;
  in_ECX[2] = 0xffff;
  in_ECX[3] = 0xffff;
  in_ECX[4] = 0xffff;
  in_ECX[5] = 0xffff;
  in_ECX[0x1f] = 0xffff;
  in_ECX[0x20] = 0xffff;
  in_ECX[0x21] = 0xffff;
  in_ECX[0x2a] = 0xffff;
  in_ECX[8] = 0xff9c0000;
  in_ECX[9] = 0x320000;
  in_ECX[0xb] = 2;
  in_ECX[0x26] = 0x2210;
  iVar1 = FUN_008b5af0(param_1,&local_c,&local_8);
  if (iVar1 == 0) {
    iVar1 = FUN_008b5410(local_1ac,(int)local_8 + local_c);
  }
  FUN_008b5c40();
  if (iVar1 != 0) {
    return iVar1;
  }
  if (in_ECX[0x20] != 0xffff) {
    return 0;
  }
  if ((in_ECX[0x1c] != 0) && (in_ECX[0x1d] != 0)) {
    _Dst = (byte *)(in_ECX + 0x2b);
    memset(_Dst,0,0x168);
    in_ECX[0x5d] = 7;
    in_ECX[0x5e] = 1;
    in_ECX[0x7e] = 0xffffffff;
    in_ECX[0x80] = 0xf5c;
    in_ECX[0x5c] = 0x27a000;
    FUN_008b4d80(0x2000,_Dst,param_4);
    iVar1 = FUN_008914a0(param_2,in_ECX[0x1c] + param_3);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = FUN_00893220(param_2,in_ECX[0x1d]);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = FUN_008b5410(local_1ac,*(undefined4 *)(param_2 + 0x24));
    FUN_008932e0(param_2);
    if (iVar1 != 0) {
      return iVar1;
    }
    *_Dst = *_Dst & 0xfe;
  }
  iVar1 = 0;
  if ((in_ECX[0x82] != 0) &&
     (iVar1 = FUN_008914a0(param_2,in_ECX[0x1c] + in_ECX[0x82] + param_3), iVar1 == 0)) {
    local_8 = in_ECX + 0x85;
    iVar1 = FUN_008b56b0(1);
    if (iVar1 == 0) {
      iVar1 = FUN_008b59a0(local_8,in_ECX + 0x8d,0);
    }
  }
  return iVar1;
}

