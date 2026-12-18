// rea decompile_all
// name: FUN_00690b80
// address: 0x690b80
// body: available
// range: 0x690b80-0x690d83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00690b80(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  float10 fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  iVar3 = thunk_FUN_005bc7f0();
  if ((iVar3 != 0) && (iVar3 = FUN_00690320(), iVar3 != 0)) {
    iVar1 = *(int *)(in_ECX + 4);
    if (*(char *)(iVar1 + 4) == '\0') {
      uVar6 = 0;
    }
    else {
      FUN_007e4220(iVar3,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc),1,0x3f800000);
      uVar6 = *(undefined4 *)(*(int *)(in_ECX + 4) + 0x10);
    }
    FUN_007e4250(iVar3,uVar6);
    puVar2 = *(undefined4 **)(in_ECX + 4);
    if (*(char *)(puVar2 + 9) != '\0') {
      uVar6 = 1;
      fVar4 = (float10)FUN_0068f8a0(puVar2 + 10,1);
      FUN_007e6790(iVar3,*puVar2,(float)fVar4,uVar6);
    }
    puVar2 = *(undefined4 **)(in_ECX + 4);
    if (*(char *)((int)puVar2 + 0x15) != '\0') {
      FUN_007e6800(iVar3,*puVar2,puVar2[6]);
    }
    puVar2 = *(undefined4 **)(in_ECX + 4);
    if (*(char *)(puVar2 + 7) != '\0') {
      FUN_007e68e0(iVar3,*puVar2,puVar2[8]);
    }
    puVar2 = *(undefined4 **)(in_ECX + 4);
    if (*(char *)(puVar2 + 0xb) != '\0') {
      uVar6 = puVar2[0xe];
      uVar7 = 1;
      uVar5 = puVar2[0xd];
      fVar4 = (float10)FUN_0068f8a0(puVar2 + 0xc,uVar5,uVar6,1);
      FUN_007e69c0(iVar3,*puVar2,(float)fVar4,uVar5,uVar6,uVar7);
    }
    puVar2 = *(undefined4 **)(in_ECX + 4);
    if (*(char *)(puVar2 + 0x14) != '\0') {
      FUN_007e6870(iVar3,*puVar2,puVar2[0x18],puVar2[0x19],puVar2[0x1a]);
    }
    puVar2 = *(undefined4 **)(in_ECX + 4);
    if (*(char *)(puVar2 + 0x1c) != '\0') {
      FUN_007e6a00(iVar3,*puVar2,puVar2[0x20],puVar2[0x21],puVar2[0x22],puVar2[0x24]);
    }
    puVar2 = *(undefined4 **)(in_ECX + 4);
    if (*(char *)(puVar2 + 0x25) != '\0') {
      FUN_007e6b00(iVar3,*puVar2,puVar2[0x26]);
    }
    puVar2 = *(undefined4 **)(in_ECX + 4);
    if (*(char *)(puVar2 + 0x27) != '\0') {
      FUN_007e6b20(iVar3,*puVar2,puVar2[0x28],puVar2[0x29],puVar2[0x2a],puVar2[0x2c]);
    }
    iVar1 = *(int *)(in_ECX + 4);
    if (*(char *)(iVar1 + 0xb4) != '\0') {
      FUN_007e6b60(iVar3,1,*(undefined4 *)(iVar1 + 0xb8),*(undefined4 *)(iVar1 + 0xbc));
    }
    iVar1 = *(int *)(in_ECX + 4);
    if (*(char *)(iVar1 + 0xc0) != '\0') {
      FUN_007e6b90(iVar3,1,*(undefined4 *)(iVar1 + 0xc4),*(undefined4 *)(iVar1 + 200));
    }
  }
  return;
}

