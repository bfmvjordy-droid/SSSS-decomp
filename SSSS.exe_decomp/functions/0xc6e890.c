// rea decompile_all
// name: FUN_00c6e890
// address: 0xc6e890
// body: available
// range: 0xc6e890-0xc6e95c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c6e890(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *in_ECX;
  
  in_ECX[1] = 0xffff0001;
  *in_ECX = hkpConstraintInstance::vftable;
  in_ECX[3] = param_3;
  in_ECX[2] = 0;
  *(undefined1 *)(in_ECX + 7) = param_4;
  *(undefined2 *)((int)in_ECX + 0x1d) = 1;
  in_ECX[8] = 0;
  in_ECX[9] = 0x80000000;
  FUN_009bcee0();
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0xfffffff0;
  in_ECX[5] = param_1;
  in_ECX[6] = param_2;
  in_ECX[4] = 0;
  FUN_009ad420();
  if (*(short *)(in_ECX[5] + 6) != 0) {
    puVar1 = (uint *)(in_ECX[5] + 4);
    do {
      uVar2 = *puVar1;
      LOCK();
      if (uVar2 == *puVar1) {
        *puVar1 = (uVar2 + 1 ^ uVar2) & 0xffff ^ uVar2;
        uVar3 = uVar2;
      }
      else {
        uVar3 = *puVar1;
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  if (in_ECX[6] != 0) {
    FUN_0060bc10();
  }
  if (*(short *)(in_ECX[3] + 6) != 0) {
    puVar1 = (uint *)(in_ECX[3] + 4);
    do {
      uVar2 = *puVar1;
      LOCK();
      if (uVar2 == *puVar1) {
        *puVar1 = (uVar2 + 1 ^ uVar2) & 0xffff ^ uVar2;
        uVar3 = uVar2;
      }
      else {
        uVar3 = *puVar1;
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  FUN_009ad460();
  return;
}

