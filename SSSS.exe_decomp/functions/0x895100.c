// rea decompile_all
// name: FUN_00895100
// address: 0x895100
// body: available
// range: 0x895100-0x89525c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00895100(undefined4 *param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  
  puVar2 = param_1;
  uVar5 = param_1[1];
  uVar6 = *param_1;
  uVar7 = (int)*(short *)((int)param_1 + 0x16) + *(short *)((int)param_1 + 0x3a) + param_2;
  bVar1 = false;
  param_1 = (undefined4 *)0x0;
  if (uVar5 < uVar7) {
    uVar7 = uVar7 + 7 & 0xfffffff8;
    if (0x7fff < uVar7) {
      return 10;
    }
    uVar3 = FUN_00894f00(uVar6,8,uVar5,uVar7,puVar2[6],&param_1);
    puVar2[6] = uVar3;
    if (param_1 != (undefined4 *)0x0) {
      return (int)param_1;
    }
    uVar3 = FUN_00894f00(uVar6,1,uVar5,uVar7,puVar2[7],&param_1);
    puVar2[7] = uVar3;
    if (param_1 != (undefined4 *)0x0) {
      return (int)param_1;
    }
    if (*(char *)(puVar2 + 4) != '\0') {
      iVar4 = FUN_00894f00(uVar6,8,uVar5 * 2,uVar7 * 2,puVar2[10],&param_1);
      puVar2[10] = iVar4;
      if (param_1 != (undefined4 *)0x0) {
        return (int)param_1;
      }
      memmove((void *)(iVar4 + uVar7 * 8),(void *)(uVar5 * 8 + iVar4),uVar5 * 8);
      puVar2[0xb] = puVar2[10] + uVar7 * 8;
    }
    bVar1 = true;
    puVar2[1] = uVar7;
  }
  uVar5 = (int)*(short *)(puVar2 + 5) + *(short *)(puVar2 + 0xe) + param_3;
  if ((uint)puVar2[2] < uVar5) {
    uVar5 = uVar5 + 3 & 0xfffffffc;
    if (0x7fff < uVar5) {
      return 10;
    }
    uVar6 = FUN_00894f00(uVar6,2,puVar2[2],uVar5,puVar2[8],&param_1);
    puVar2[8] = uVar6;
    if (param_1 == (undefined4 *)0x0) {
      puVar2[2] = uVar5;
      FUN_0088f660();
      return (int)param_1;
    }
  }
  else if (bVar1) {
    FUN_0088f660();
  }
  return (int)param_1;
}

