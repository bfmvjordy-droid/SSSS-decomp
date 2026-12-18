// rea decompile_all
// name: FUN_00c6cde0
// address: 0xc6cde0
// body: available
// range: 0xc6cde0-0xc6cf3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00c6cde0(byte param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar2 + 0x20) == (*(uint *)(iVar2 + 0x24) & 0x3fffffff)) {
    FUN_009afc20(&PTR_vftable_01b05524,(int *)(iVar2 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar2 + 0x1c) + *(int *)(iVar2 + 0x20) * 4) = 0xe;
  *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + 1;
  iVar2 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar2 + 0x20) == (*(uint *)(iVar2 + 0x24) & 0x3fffffff)) {
    FUN_009afc20(&PTR_vftable_01b05524,(int *)(iVar2 + 0x1c),4);
  }
  *(uint *)(*(int *)(iVar2 + 0x1c) + *(int *)(iVar2 + 0x20) * 4) = (uint)param_1;
  *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + 1;
  iVar2 = *(int *)(*(int *)(in_ECX + 4) + 0x38);
  uVar3 = *(undefined4 *)(*(int *)(in_ECX + 4) + 0x14);
  if (*(short *)(param_2 + 6) != 0) {
    puVar1 = (uint *)(param_2 + 4);
    do {
      uVar4 = *puVar1;
      LOCK();
      if (uVar4 == *puVar1) {
        *puVar1 = (uVar4 + 1 ^ uVar4) & 0xffff ^ uVar4;
        uVar6 = uVar4;
      }
      else {
        uVar6 = *puVar1;
      }
      UNLOCK();
    } while (uVar6 != uVar4);
  }
  iVar5 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar5 + 0x14) == (*(uint *)(iVar5 + 0x18) & 0x3fffffff)) {
    FUN_009afc20(&PTR_vftable_01b05524,(int *)(iVar5 + 0x10),0x10);
  }
  pfVar7 = (float *)(*(int *)(iVar5 + 0x14) * 0x10 + *(int *)(iVar5 + 0x10));
  *pfVar7 = (float)iVar2;
  pfVar7[1] = 0.0;
  pfVar7[2] = 0.0;
  pfVar7[3] = 0.0;
  *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + 1;
  iVar2 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar2 + 0x38) == (*(uint *)(iVar2 + 0x3c) & 0x3fffffff)) {
    FUN_009afc20(&PTR_vftable_01b05524,(int *)(iVar2 + 0x34),4);
  }
  *(int *)(*(int *)(iVar2 + 0x34) + *(int *)(iVar2 + 0x38) * 4) = param_2;
  *(int *)(iVar2 + 0x38) = *(int *)(iVar2 + 0x38) + 1;
  iVar2 = *(int *)(in_ECX + 4);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 0x40;
  *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 2;
  *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 2;
  return uVar3;
}

