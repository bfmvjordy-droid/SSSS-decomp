// rea decompile_all
// name: FUN_00e20030
// address: 0xe20030
// body: available
// range: 0xe20030-0xe200d6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00e20030(undefined4 *param_1)

{
  uint *puVar1;
  uint uVar2;
  LPVOID pvVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int in_ECX;
  int unaff_retaddr;
  
  pvVar3 = TlsGetValue(DAT_022a13a8);
  iVar4 = (**(code **)(**(int **)((int)pvVar3 + 0x2c) + 4))(0x24);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_00e1ff60();
  }
  iVar6 = *(int *)*param_1;
  *(int *)(iVar4 + 0x10) = iVar6;
  if (*(short *)(iVar6 + 6) != 0) {
    puVar1 = (uint *)(iVar6 + 4);
    do {
      uVar2 = *puVar1;
      LOCK();
      if (uVar2 == *puVar1) {
        *puVar1 = (uVar2 + 1 ^ uVar2) & 0xffff ^ uVar2;
        uVar5 = uVar2;
      }
      else {
        uVar5 = *puVar1;
      }
      UNLOCK();
    } while (uVar5 != uVar2);
  }
  if (in_ECX == -0x14) {
    iVar6 = 0;
  }
  else {
    iVar6 = in_ECX + 0x1c;
  }
  FUN_00c7e520(iVar6);
  if (iVar4 == -0x14) {
    iVar6 = 0;
  }
  else {
    iVar6 = iVar4 + 0x1c;
  }
  FUN_00c7e5d0(iVar6);
  *(int *)(iVar4 + 0x20) = unaff_retaddr + 0x10;
  *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(in_ECX + 0xc);
  return iVar4;
}

