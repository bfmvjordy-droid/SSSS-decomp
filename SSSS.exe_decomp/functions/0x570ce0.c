// rea decompile_all
// name: FUN_00570ce0
// address: 0x570ce0
// body: available
// range: 0x570ce0-0x570e64 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00570ce0(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 local_20 [28];
  
  uVar4 = 6;
  FUN_00506da0(6);
  iVar2 = FUN_00506c10(uVar4);
  if (iVar2 != 0) {
    if (*(int *)(in_ECX + 0x1dc) == 0) {
      iVar2 = FUN_0053ceb0(iVar2,*(undefined4 *)(in_ECX + 0x164),*(undefined4 *)(in_ECX + 0x168));
      if (iVar2 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(undefined4 *)(iVar2 + 0x28);
      }
      *(undefined4 *)(in_ECX + 0x1cc) = uVar4;
      *(undefined4 *)(in_ECX + 0x1d4) = 1;
    }
    iVar2 = FUN_007d5d10(*(undefined4 *)(in_ECX + 0x164),*(undefined4 *)(in_ECX + 0x168));
    if ((*(int *)(in_ECX + 0x198) != 0) && (iVar2 != 0)) {
      iVar1 = *(int *)(in_ECX + 0x194);
      if (iVar1 == 2) {
        FUN_007712e0();
      }
      else if (iVar1 == 3) {
        thunk_FUN_00770cc0();
      }
      else if (iVar1 == 4) {
        FUN_00771310();
      }
      FUN_00570050(*(undefined4 *)(iVar2 + 0xd8));
      uVar4 = 10;
      *(undefined4 *)(in_ECX + 0x1e0) = 0;
      *(undefined4 *)(in_ECX + 0x1e8) = 0;
      FUN_005701d0(10);
      uVar4 = FUN_00503c10(uVar4);
      FUN_00570460(local_20,uVar4);
      FUN_00775e30(local_20,0);
      FUN_007718a0(0);
      FUN_007718d0(0xffffffff);
      FUN_007709b0(0,*(undefined4 *)(in_ECX + 0x1e8));
      iVar2 = 0;
      puVar3 = (undefined4 *)(in_ECX + 0x1fc);
      do {
        *puVar3 = puVar3[3];
        FUN_007719a0(iVar2,puVar3[3]);
        iVar2 = iVar2 + 1;
        puVar3 = puVar3 + 1;
      } while (iVar2 < 3);
      iVar2 = 0;
      puVar3 = (undefined4 *)(in_ECX + 0x214);
      do {
        *puVar3 = puVar3[2];
        FUN_007719c0(iVar2,puVar3[2]);
        iVar2 = iVar2 + 1;
        puVar3 = puVar3 + 1;
      } while (iVar2 < 2);
      FUN_00770df0(2);
    }
  }
  return;
}

