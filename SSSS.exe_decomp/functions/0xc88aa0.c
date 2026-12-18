// rea decompile_all
// name: FUN_00c88aa0
// address: 0xc88aa0
// body: available
// range: 0xc88aa0-0xc88bd6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c88aa0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,
                 int param_5,int param_6)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int in_ECX;
  undefined4 *puVar5;
  
  if (*(uint *)(in_ECX + 0x24) == (*(uint *)(in_ECX + 0x28) & 0x3fffffff)) {
    FUN_009afc20(&PTR_vftable_01b05524,(int *)(in_ECX + 0x20),0x50);
  }
  iVar2 = *(int *)(in_ECX + 0x24);
  *(int *)(in_ECX + 0x24) = iVar2 + 1;
  puVar5 = (undefined4 *)(iVar2 * 0x50 + *(int *)(in_ECX + 0x20));
  *puVar5 = *param_1;
  puVar5[1] = param_1[1];
  puVar5[2] = param_1[2];
  puVar5[3] = param_1[3];
  puVar5[4] = *param_2;
  puVar5[5] = param_2[1];
  puVar5[6] = param_2[2];
  puVar5[7] = param_2[3];
  puVar5[8] = *param_3;
  puVar5[9] = param_3[1];
  puVar5[10] = param_3[2];
  puVar5[0xb] = param_3[3];
  puVar5[0x10] = param_4;
  if (*(short *)(param_4 + 6) != 0) {
    puVar1 = (uint *)(param_4 + 4);
    do {
      uVar3 = *puVar1;
      LOCK();
      if (uVar3 == *puVar1) {
        *puVar1 = (uVar3 + 1 ^ uVar3) & 0xffff ^ uVar3;
        uVar4 = uVar3;
      }
      else {
        uVar4 = *puVar1;
      }
      UNLOCK();
    } while (uVar4 != uVar3);
  }
  puVar5[0x11] = param_5;
  if (*(short *)(param_5 + 6) != 0) {
    puVar1 = (uint *)(param_5 + 4);
    do {
      uVar3 = *puVar1;
      LOCK();
      if (uVar3 == *puVar1) {
        *puVar1 = (uVar3 + 1 ^ uVar3) & 0xffff ^ uVar3;
        uVar4 = uVar3;
      }
      else {
        uVar4 = *puVar1;
      }
      UNLOCK();
    } while (uVar4 != uVar3);
  }
  puVar5[0x12] = param_6;
  if (*(short *)(param_6 + 6) != 0) {
    puVar1 = (uint *)(param_6 + 4);
    do {
      uVar3 = *puVar1;
      LOCK();
      if (uVar3 == *puVar1) {
        *puVar1 = (uVar3 + 1 ^ uVar3) & 0xffff ^ uVar3;
        uVar4 = uVar3;
      }
      else {
        uVar4 = *puVar1;
      }
      UNLOCK();
    } while (uVar4 != uVar3);
  }
  *(undefined1 *)(puVar5 + 0x13) = 0;
  puVar5[0xc] = DAT_01b057c0;
  puVar5[0xd] = DAT_01b057c4;
  puVar5[0xe] = DAT_01b057c8;
  puVar5[0xf] = DAT_01b057cc;
  return;
}

