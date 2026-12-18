// rea decompile_all
// name: FUN_00744650
// address: 0x744650
// body: available
// range: 0x744650-0x7447b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00744650(int param_1,int param_2)

{
  longlong lVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (param_1 != -1) {
    uVar2 = FUN_00742d40(param_1);
    *(uint *)(in_ECX + 0x24) = uVar2;
    uVar3 = FUN_00404440(-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar2 * 4),0,0xffffffff,0);
    *(undefined4 *)(in_ECX + 0x1c) = uVar3;
    lVar1 = (ulonglong)*(uint *)(in_ECX + 0x24) * 4;
    uVar3 = FUN_00404440(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,0,0xffffffff,0)
    ;
    uVar2 = 0;
    *(undefined4 *)(in_ECX + 0x20) = uVar3;
    if (*(int *)(in_ECX + 0x24) != 0) {
      do {
        *(undefined4 *)(*(int *)(in_ECX + 0x1c) + uVar2 * 4) = 0;
        *(undefined4 *)(*(int *)(in_ECX + 0x20) + uVar2 * 4) = 0;
        iVar4 = FUN_00744240(uVar2,param_1);
        if (iVar4 != 0) {
          if (param_2 == 0) {
            iVar4 = FUN_0072dc60(4,0);
            if (iVar4 != 0) {
              uVar3 = FUN_004040e0(0,0xffffffff,0,0);
              *(undefined4 *)(*(int *)(in_ECX + 0x1c) + uVar2 * 4) = uVar3;
              FUN_004038d0(iVar4,0,0);
            }
          }
          else {
            iVar4 = FUN_0072dc60(uVar2,0);
            if (iVar4 != 0) {
              uVar3 = FUN_004040e0(0,0xffffffff,0,0);
              uVar6 = 0;
              uVar5 = 0;
              *(undefined4 *)(*(int *)(in_ECX + 0x1c) + uVar2 * 4) = uVar3;
              uVar3 = FUN_0072dc60(0,0);
              FUN_004038d0(uVar3,uVar5,uVar6);
            }
          }
          iVar4 = FUN_00739c50(0,0);
          if (iVar4 != 0) {
            uVar3 = FUN_00432760(0,0xffffffff,0,0);
            *(undefined4 *)(*(int *)(in_ECX + 0x20) + uVar2 * 4) = uVar3;
            FUN_004319d0(iVar4);
          }
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)(in_ECX + 0x24));
    }
  }
  return;
}

