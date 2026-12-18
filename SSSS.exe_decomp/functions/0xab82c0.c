// rea decompile_all
// name: FUN_00ab82c0
// address: 0xab82c0
// body: available
// range: 0xab82c0-0xab83eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ab82c0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  size_t _Size;
  void *_Src;
  void *_Dst;
  undefined4 uVar5;
  undefined4 uVar6;
  int local_34;
  undefined1 local_18 [8];
  undefined1 local_10 [12];
  
  local_34 = 0;
  iVar1 = FUN_009bd6f0();
  if (0 < iVar1) {
    do {
      puVar2 = (undefined4 *)FUN_009bd710(local_34);
      iVar1 = FUN_009bd7d0(*puVar2);
      if (((iVar1 != 0) && (*(char *)(puVar2 + 3) == *(char *)(iVar1 + 0xc))) &&
         (*(char *)((int)puVar2 + 0xd) == *(char *)(iVar1 + 0xd))) {
        iVar3 = FUN_009dbd10();
        iVar4 = FUN_009dbd10();
        if (iVar4 == iVar3) {
          FUN_00e737a0(*param_1,puVar2);
          FUN_00e737a0(*param_2,iVar1);
          switch(*(undefined1 *)(puVar2 + 3)) {
          case 1:
          case 2:
          case 3:
          case 4:
          case 5:
          case 6:
          case 7:
          case 8:
          case 9:
          case 10:
          case 0xb:
          case 0xc:
          case 0xd:
          case 0xe:
          case 0xf:
          case 0x10:
          case 0x11:
          case 0x12:
          case 0x18:
            _Size = FUN_009dbd10();
            _Src = (void *)FUN_00e73820();
            _Dst = (void *)FUN_00e73820();
            memcpy(_Dst,_Src,_Size);
            break;
          case 0x19:
            uVar5 = FUN_00e73a10(local_18);
            uVar6 = FUN_00e73a10(local_10);
            FUN_00ab82c0(uVar6,uVar5);
          }
        }
      }
      local_34 = local_34 + 1;
      iVar1 = FUN_009bd6f0();
    } while (local_34 < iVar1);
  }
  return;
}

