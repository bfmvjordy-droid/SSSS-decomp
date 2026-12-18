// rea decompile_all
// name: FUN_00448ec0
// address: 0x448ec0
// body: available
// range: 0x448ec0-0x449040 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00448ec0(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  uint *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00f1fac5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  (**(code **)(*DAT_026b68e0 + 0x74))(DAT_01ed6da0 ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  if (in_ECX[5] == 0) {
    uVar1 = *in_ECX;
    if (uVar1 < 2) {
      uVar1 = 1;
    }
    *in_ECX = uVar1;
    uVar1 = in_ECX[1];
    if (uVar1 < 2) {
      uVar1 = 1;
    }
    in_ECX[1] = uVar1;
  }
  else {
    if (in_ECX[5] == 0xffffffff) {
      iVar2 = FUN_00412980();
      *in_ECX = *(uint *)(iVar2 + 0xc);
      in_ECX[1] = *(uint *)(iVar2 + 0x10);
      iVar2 = FUN_00449880();
      uVar3 = *in_ECX * *(int *)(iVar2 + 4) >> 10;
      uVar1 = in_ECX[1] * *(int *)(iVar2 + 8) >> 10;
      *in_ECX = uVar3;
      in_ECX[1] = uVar1;
      if (uVar3 < 2) {
        uVar3 = 1;
      }
      *in_ECX = uVar3;
      if (uVar1 < 2) {
        uVar1 = 1;
      }
    }
    else {
      iVar2 = FUN_00412980();
      *in_ECX = *(uint *)(iVar2 + 0xc);
      uVar1 = *(uint *)(iVar2 + 0x10);
      bVar4 = (char)in_ECX[5] - 1;
      *in_ECX = *in_ECX >> (bVar4 & 0x1f);
      uVar3 = *in_ECX;
      in_ECX[1] = uVar1;
      in_ECX[1] = in_ECX[1] >> (bVar4 & 0x1f);
      uVar1 = in_ECX[1];
      if (uVar3 == 0) {
        uVar3 = 1;
      }
      else if (0x2000 < uVar3) {
        uVar3 = 0x2000;
      }
      *in_ECX = uVar3;
      if (uVar1 == 0) {
        uVar1 = 1;
      }
      else if (0x2000 < uVar1) {
        uVar1 = 0x2000;
      }
    }
    in_ECX[1] = uVar1;
  }
  uVar1 = in_ECX[2];
  if ((uVar1 == 0) || (uVar1 == 2)) {
    FUN_00448b60(in_ECX,*in_ECX,in_ECX[1]);
  }
  else if (uVar1 == 1) {
    FUN_00448c50(*in_ECX,in_ECX[1],in_ECX[6],in_ECX[7]);
  }
  else if (uVar1 == 3) {
    FUN_00448d10(*in_ECX,in_ECX[1],in_ECX[6],in_ECX[7]);
  }
  local_8 = 0xffffffff;
  (**(code **)(*DAT_026b68e0 + 0x78))();
  ExceptionList = local_10;
  return;
}

