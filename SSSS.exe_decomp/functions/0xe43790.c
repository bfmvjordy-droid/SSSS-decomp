// rea decompile_all
// name: FUN_00e43790
// address: 0xe43790
// body: available
// range: 0xe43790-0xe4385c inclusive
// range: 0xe43860-0xe43880 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e43790(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int *piVar6;
  int iVar7;
  
  iVar5 = *(int *)(in_ECX + 0x30);
  iVar7 = 0;
  if (-1 < iVar5) {
    piVar6 = *(int **)(in_ECX + 0x28);
    do {
      if (*piVar6 != -1) break;
      iVar7 = iVar7 + 1;
      piVar6 = piVar6 + 6;
    } while (iVar7 <= iVar5);
  }
  if (iVar7 <= iVar5) {
    do {
      uVar2 = *(undefined4 *)(*(int *)(in_ECX + 0x28) + 0xc + iVar7 * 0x18);
      uVar3 = *(undefined4 *)(*(int *)(in_ECX + 0x28) + 8 + iVar7 * 0x18);
      uVar4 = FUN_009bd4f0();
      FUN_009dde90(&PTR_vftable_01b05524,uVar3,uVar4);
      iVar5 = FUN_009bdb90("hk.PostFinish");
      if (iVar5 != 0) {
        if (*(uint *)(param_1 + 0x68) == (*(uint *)(param_1 + 0x6c) & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,(int *)(param_1 + 100),8);
        }
        puVar1 = (undefined4 *)(*(int *)(param_1 + 100) + *(int *)(param_1 + 0x68) * 8);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = uVar3;
          puVar1[1] = uVar2;
        }
        *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
      }
      iVar5 = *(int *)(in_ECX + 0x30);
      iVar7 = iVar7 + 1;
      if (iVar7 <= iVar5) {
        piVar6 = (int *)(*(int *)(in_ECX + 0x28) + iVar7 * 0x18);
        do {
          if (*piVar6 != -1) break;
          iVar7 = iVar7 + 1;
          piVar6 = piVar6 + 6;
        } while (iVar7 <= iVar5);
      }
    } while (iVar7 <= iVar5);
  }
  return;
}

