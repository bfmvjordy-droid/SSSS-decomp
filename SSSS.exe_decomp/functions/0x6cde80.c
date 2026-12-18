// rea decompile_all
// name: FUN_006cde80
// address: 0x6cde80
// body: available
// range: 0x6cde80-0x6cdffe inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6cdffa to 0x5db5f0 FUN_005db5f0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006cde80(void)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  undefined4 uVar5;
  
  uVar2 = *(uint *)(in_ECX + 0x224);
  if ((uVar2 & 0x10) == 0) {
    if ((uVar2 & 0x20) == 0) {
      if ((uVar2 & 1) == 0) {
        if ((uVar2 & 2) == 0) {
          if ((uVar2 & 4) == 0) {
            if ((uVar2 & 8) == 0) {
              if ((uVar2 & 0x100) == 0) {
                if ((uVar2 & 0x200) != 0) {
                  *(int *)(in_ECX + 0x25c) = *(int *)(in_ECX + 0x25c) + 1;
                  if (6 < *(int *)(in_ECX + 0x25c)) {
                    *(undefined4 *)(in_ECX + 0x25c) = 0;
                  }
                  FUN_006cd570(*(undefined4 *)(in_ECX + 0x25c),0);
                  FUN_005db970();
                }
              }
              else {
                piVar1 = (int *)(in_ECX + 0x25c);
                *piVar1 = *piVar1 + -1;
                if (*piVar1 < 0) {
                  *(undefined4 *)(in_ECX + 0x25c) = 6;
                }
                FUN_006cd570(*(undefined4 *)(in_ECX + 0x25c),0);
                FUN_005db890();
              }
            }
            else {
              FUN_005de250(1);
            }
          }
          else {
            FUN_005de320(1);
          }
        }
        else {
          FUN_005de0d0(1,1);
        }
      }
      else {
        FUN_005de190(1,1);
      }
      uVar5 = 0;
      uVar3 = 0;
      FUN_005ee3d0(0,0);
      iVar4 = FUN_005edb40(uVar3,uVar5);
      if (iVar4 == 0) {
        FUN_005db5f0();
        return;
      }
    }
    else {
      FUN_005ed1c0(5);
      iVar4 = FUN_007e1f90();
      if (iVar4 != 0) {
        FUN_007e3510(0,1,0,0,0,0,0);
        return;
      }
    }
  }
  else {
    uVar3 = FUN_005db660();
    *(undefined4 *)(in_ECX + 600) = uVar3;
    uVar3 = FUN_005db670(uVar3);
    *(undefined4 *)(in_ECX + 0x2a0) = uVar3;
    iVar4 = FUN_005ddc00();
    if (iVar4 != 0) {
      uVar3 = FUN_005db6d0(*(undefined4 *)(in_ECX + 600));
      *(undefined4 *)(in_ECX + 0x297c + *(int *)(in_ECX + 0x2a0) * 4) = uVar3;
      FUN_005ed1c0(5);
    }
  }
  return;
}

