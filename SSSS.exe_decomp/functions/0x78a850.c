// rea decompile_all
// name: FUN_0078a850
// address: 0x78a850
// body: available
// range: 0x78a850-0x78a96e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0078a850(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_2c [16];
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_18 = FUN_00607c90();
  if (((local_18 != 0) &&
      (local_c = FUN_00782e00(*(undefined4 *)(in_ECX + 0xdc),0x12), local_c != 0)) &&
     (local_14 = *(int *)(local_c + 8), local_14 != 0)) {
    uVar1 = FUN_00514020();
    local_1c = uVar1;
    FUN_00518cc0(uVar1);
    iVar2 = FUN_00768200(uVar1);
    local_10 = 0;
    do {
      iVar4 = local_10;
      iVar3 = FUN_00788f30(local_2c,in_ECX + 0x70,local_10 == 1);
      if (iVar3 == 0) {
        return;
      }
      local_8 = 0;
      if (0 < *(int *)(local_c + 4)) {
        iVar4 = local_14;
        do {
          iVar3 = FUN_00782e40(local_2c,iVar4,0,1);
          if (iVar3 != 0) {
            if ((*(byte *)(iVar4 + 0x3c) & 8) != 0) {
              uVar6 = 0;
              uVar5 = 1;
              uVar1 = FUN_00514020(1,0);
              FUN_00605760(uVar1,uVar5,uVar6);
            }
            iVar3 = FUN_0077e300();
            if (iVar3 == 0) {
              FUN_00780700(9 - (uint)(iVar2 != 0),iVar4,local_1c,1);
              FUN_0077e420();
            }
          }
          local_8 = local_8 + 1;
          iVar4 = iVar4 + 0x70;
        } while (local_8 < *(int *)(local_c + 4));
        iVar4 = local_10;
      }
      local_10 = iVar4 + 1;
    } while (local_10 < 2);
  }
  return;
}

