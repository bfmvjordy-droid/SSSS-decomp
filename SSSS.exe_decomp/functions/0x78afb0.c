// rea decompile_all
// name: FUN_0078afb0
// address: 0x78afb0
// body: available
// range: 0x78afb0-0x78b124 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0078afb0(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  int local_50;
  int local_4c;
  int local_48;
  undefined4 local_44;
  undefined1 local_38 [12];
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  FUN_00607c90();
  local_1c = FUN_00782e00(*(undefined4 *)(in_ECX + 0xdc),0x18);
  if (((local_1c != 0) && (local_24 = *(int *)(local_1c + 8), local_24 != 0)) &&
     (local_18 = FUN_005280f0(), local_18 != 0)) {
    iVar1 = FUN_0077f0b0();
    FUN_00518cc0(iVar1 == 0);
    local_28 = FUN_00526e90();
    local_20 = in_ECX + 0x70;
    local_14 = 0;
    do {
      iVar1 = FUN_00788f30(local_38,local_20,local_14 == 1);
      if (iVar1 == 0) {
        return;
      }
      iVar1 = 0;
      if (0 < *(int *)(local_1c + 4)) {
        iVar4 = local_24;
        do {
          iVar2 = FUN_00782e40(local_38,iVar4,0,1);
          if (iVar2 != 0) {
            if ((local_2c == 0) && (iVar2 = FUN_0077cd10(local_38,iVar4), iVar2 == 0)) {
              iVar2 = FUN_0077cd60(local_38,iVar4);
              if (iVar2 != 0) {
                iVar2 = 0;
                piVar3 = (int *)(iVar4 + 0x10);
                do {
                  if (*piVar3 + -1 == local_28) {
                    local_50 = piVar3[1];
                    piVar3 = &local_50;
                    local_44 = 0x3f800000;
                    local_4c = local_50;
                    local_48 = local_50;
                    FUN_00519bc0(piVar3);
                    FUN_0077ca60(piVar3);
                    break;
                  }
                  iVar2 = iVar2 + 1;
                  piVar3 = piVar3 + 2;
                } while (iVar2 < 5);
              }
            }
            else {
              FUN_00519bc0();
              FUN_0077ca90();
            }
          }
          iVar1 = iVar1 + 1;
          iVar4 = iVar4 + 0x38;
        } while (iVar1 < *(int *)(local_1c + 4));
      }
      local_14 = local_14 + 1;
    } while (local_14 < 2);
  }
  return;
}

