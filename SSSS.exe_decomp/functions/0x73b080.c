// rea decompile_all
// name: FUN_0073b080
// address: 0x73b080
// body: available
// range: 0x73b080-0x73b1cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0073b080(undefined4 param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  int in_ECX;
  int iVar7;
  char local_104 [256];
  
  FUN_00729a10();
  piVar3 = (int *)FUN_005ef120(0);
  iVar7 = 0;
  while ((*(int *)(in_ECX + 0x38 + ((uint)*(byte *)(in_ECX + 0x77c) * 0x34 + iVar7) * 4) == 0 ||
         (iVar4 = FUN_007db3c0(), iVar4 != 0))) {
    iVar7 = iVar7 + 1;
    if (1 < iVar7) {
      FUN_0073aee0((uint)*(byte *)(in_ECX + 0x77c),*(byte *)(in_ECX + 0x77c) + 1);
      iVar7 = (uint)*(byte *)(in_ECX + 0x77c) * 0xd0;
      if (*(int *)(iVar7 + 0x3c + in_ECX) != 0) {
        FUN_007dc2b0(*(undefined4 *)(iVar7 + 0x3c + in_ECX));
        *(undefined4 *)((uint)*(byte *)(in_ECX + 0x77c) * 0xd0 + 0x3c + in_ECX) = 0;
      }
      *(char *)(in_ECX + 0x77c) = *(char *)(in_ECX + 0x77c) + '\x01';
      if (*(byte *)(in_ECX + 0x77c) < 2) {
        iVar4 = (uint)*(byte *)(in_ECX + 0x77c) * 0xd0;
        iVar7 = *(int *)(iVar4 + 0xf8 + in_ECX);
        puVar1 = (undefined4 *)(iVar4 + 0x38 + in_ECX);
        if (iVar7 != -1) {
          FUN_007d5ef0(local_104,iVar7,puVar1[0x31]);
          uVar5 = FUN_007dc290(local_104,0);
          *puVar1 = uVar5;
          pcVar2 = local_104;
          do {
            pcVar6 = pcVar2;
            pcVar2 = pcVar6 + 1;
          } while (*pcVar6 != '\0');
          sprintf(pcVar6 + -4,"Tex.emb");
          uVar5 = FUN_007dc290(local_104,0);
          puVar1[1] = uVar5;
          return;
        }
      }
      *(undefined4 *)(in_ECX + 0x778) = 1;
      *(undefined1 *)(in_ECX + 0x77c) = 0;
      (**(code **)(*piVar3 + 0xc))(param_1);
      return;
    }
  }
  return;
}

