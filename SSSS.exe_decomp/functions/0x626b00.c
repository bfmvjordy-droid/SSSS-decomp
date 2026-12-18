// rea decompile_all
// name: FUN_00626b00
// address: 0x626b00
// body: available
// range: 0x626b00-0x626c0e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00626b00(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint *puVar5;
  int in_ECX;
  undefined1 local_c [4];
  undefined4 local_8;
  
  *(uint *)(in_ECX + 0x130) = *(uint *)(in_ECX + 0x130) & 0xffffffa3;
  iVar2 = FUN_00622d80();
  if (iVar2 == 0) {
    iVar2 = FUN_006468f0(in_ECX + 0x1a0,in_ECX + 0x1c0,*(undefined4 *)(in_ECX + 0x1b0));
    if (iVar2 != 0) goto LAB_00626c03;
  }
  else {
    iVar2 = FUN_00646c50(in_ECX + 0x1a0);
    if (iVar2 != 0) {
LAB_00626c03:
      *(uint *)(in_ECX + 0x130) = *(uint *)(in_ECX + 0x130) | 0x1c;
      return;
    }
    iVar2 = FUN_00622ea0();
    if (iVar2 != 0) {
      *(uint *)(in_ECX + 0x130) = *(uint *)(in_ECX + 0x130) | 0x1c;
      puVar3 = (undefined4 *)FUN_00625460(local_c);
      local_8 = *puVar3;
      uVar4 = FUN_00625480(local_c);
      cVar1 = FUN_00625560(uVar4);
      while (cVar1 != '\0') {
        puVar5 = (uint *)thunk_FUN_00620a30();
        if ((*puVar5 & 0xfffa0000) == 0) {
          iVar2 = FUN_00646a60(puVar5);
          if (iVar2 == 0) {
            *puVar5 = *puVar5 & 0xfffbffff;
            *(uint *)(in_ECX + 0x130) = *(uint *)(in_ECX + 0x130) & 0xffffffe3;
          }
          else {
            *puVar5 = *puVar5 | 0x40000;
          }
        }
        FUN_006234d0();
        uVar4 = FUN_00625480(local_c);
        cVar1 = FUN_00625560(uVar4);
      }
    }
  }
  return;
}

