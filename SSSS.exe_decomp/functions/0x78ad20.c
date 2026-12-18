// rea decompile_all
// name: FUN_0078ad20
// address: 0x78ad20
// body: available
// range: 0x78ad20-0x78ae7c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0078ad20(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  undefined1 local_24 [12];
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar2 = FUN_00782e00(*(undefined4 *)(in_ECX + 0xdc),5);
  if ((iVar2 != 0) && (local_10 = *(int *)(iVar2 + 8), local_10 != 0)) {
    local_c = 0;
    local_14 = iVar2;
    do {
      iVar4 = local_c;
      iVar3 = FUN_00788f30(local_24,in_ECX + 0x70,local_c == 1);
      if (iVar3 == 0) {
        return;
      }
      local_8 = 0;
      if (0 < *(int *)(iVar2 + 4)) {
        iVar2 = local_10;
        do {
          iVar4 = FUN_00782e40(local_24,iVar2,0,1);
          if (iVar4 != 0) {
            if ((local_18 == 0) && (iVar4 = FUN_0077cd10(local_24,iVar2), iVar4 == 0)) {
              bVar1 = false;
            }
            else {
              bVar1 = true;
            }
            iVar4 = *(int *)(iVar2 + 0x10);
            if (iVar4 == 0) {
              FUN_0052a940();
LAB_0078ae0a:
              FUN_0077e950();
            }
            else if (iVar4 == 1) {
              if (bVar1) goto LAB_0078ae0a;
              FUN_0077e940(1);
            }
            else if (iVar4 == 2) {
              if (bVar1) {
                FUN_0052a940();
              }
              else {
                FUN_0052a930(1);
              }
            }
            iVar4 = *(int *)(iVar2 + 0x14);
            if (iVar4 == 0) {
              FUN_0052a920();
LAB_0078ae4b:
              FUN_0077e920();
            }
            else if (iVar4 == 1) {
              if (bVar1) goto LAB_0078ae4b;
              FUN_0077e910(1);
            }
            else if (iVar4 == 2) {
              if (bVar1) {
                FUN_0052a920();
              }
              else {
                FUN_0052a910(1);
              }
            }
          }
          local_8 = local_8 + 1;
          iVar2 = iVar2 + 0x18;
        } while (local_8 < *(int *)(local_14 + 4));
        iVar2 = local_14;
        iVar4 = local_c;
      }
      local_c = iVar4 + 1;
    } while (local_c < 2);
  }
  return;
}

