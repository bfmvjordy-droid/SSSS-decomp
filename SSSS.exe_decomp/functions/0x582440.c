// rea decompile_all
// name: FUN_00582440
// address: 0x582440
// body: available
// range: 0x582440-0x58260a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00582440(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 *puVar5;
  bool bVar6;
  undefined1 local_30 [16];
  int local_20;
  int local_1c;
  int *local_18;
  int local_14;
  
  FUN_00545fa0();
  iVar1 = FUN_0057daa0();
  if (iVar1 == 0) {
    if (*(int *)(in_ECX + 0x6c4) == 0) {
      if (*(int *)(in_ECX + 0x6c8) == 0) {
        if (*(int *)(in_ECX + 0x6bc) == 0) {
          FUN_00581ea0();
        }
      }
      else {
        iVar1 = 0;
        bVar6 = *(int *)(in_ECX + 0x698) == 0;
        if (0 < *(int *)(in_ECX + 0x698)) {
          local_18 = (int *)(in_ECX + 0x184);
          do {
            iVar2 = FUN_0057ef60();
            if (iVar2 == 0) break;
            local_18 = local_18 + 1;
            iVar1 = iVar1 + 1;
          } while (iVar1 < *(int *)(in_ECX + 0x698));
          bVar6 = iVar1 == *(int *)(in_ECX + 0x698);
        }
        if (bVar6) {
          *(undefined4 *)(in_ECX + 0x6c8) = 0;
        }
      }
    }
    else {
      iVar1 = FUN_00607c90();
      if (iVar1 != 0) {
        local_14 = in_ECX + 0x204;
        iVar1 = 0;
        do {
          iVar2 = FUN_0057f800();
          if (iVar2 == 0) break;
          local_14 = local_14 + 4;
          iVar1 = iVar1 + 1;
        } while (iVar1 < 0x40);
        if (iVar1 == 0x40) {
          *(undefined4 *)(in_ECX + 0x6c4) = 0;
          local_1c = 0;
          if (0 < *(int *)(in_ECX + 0x698)) {
            local_18 = (int *)(in_ECX + 0x32c);
            do {
              if (*local_18 != 0) {
                iVar1 = 0;
                if (0 < *(int *)(in_ECX + 0x698)) {
                  local_20 = local_18[-2];
                  local_14 = in_ECX + 0x184;
                  do {
                    iVar2 = FUN_0057da70();
                    if (iVar2 == local_20) {
                      FUN_0057dc50();
                      break;
                    }
                    local_14 = local_14 + 4;
                    iVar1 = iVar1 + 1;
                  } while (iVar1 < *(int *)(in_ECX + 0x698));
                }
                *local_18 = 0;
              }
              local_1c = local_1c + 1;
              local_18 = local_18 + 7;
            } while (local_1c < *(int *)(in_ECX + 0x698));
          }
          *(undefined4 *)(in_ECX + 0x6c8) = 1;
          iVar1 = FUN_007e1f90();
          if (iVar1 != 0) {
            FUN_007e3510(0,0x16,0,0,0,0,0);
          }
        }
      }
    }
  }
  FUN_00581ec0();
  puVar5 = (undefined4 *)(in_ECX + 0x204);
  local_1c = 0x40;
  do {
    uVar3 = FUN_0057da90();
    uVar4 = FUN_0057da80(uVar3);
    FUN_00581610(local_30,uVar4,uVar3);
    (**(code **)(*(int *)*puVar5 + 0x34))(local_30);
    puVar5 = puVar5 + 1;
    local_1c = local_1c + -1;
  } while (local_1c != 0);
  return;
}

