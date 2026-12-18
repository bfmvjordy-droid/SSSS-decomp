// rea decompile_all
// name: FUN_009b6490
// address: 0x9b6490
// body: available
// range: 0x9b6490-0x9b65a5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_009b6490(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int local_210;
  undefined1 *local_20c;
  uint local_208;
  uint local_204;
  undefined1 local_200 [512];
  
  local_20c = local_200;
  uVar4 = 0;
  uVar3 = 0x80000080;
  local_208 = 0;
  local_204 = 0x80000080;
  for (iVar1 = DAT_022a7cd4; iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)) {
    if (**(int **)(iVar1 + 0xc) != 0) {
      if (*(int *)(iVar1 + 4) != 0) {
        if (uVar4 == (uVar3 & 0x3fffffff)) {
          FUN_009afc20(&PTR_vftable_01b05524,&local_20c,4);
          uVar4 = local_208;
        }
        *(int *)(local_20c + uVar4 * 4) = iVar1;
        uVar4 = local_208 + 1;
        uVar3 = local_204;
        local_208 = uVar4;
      }
    }
  }
  local_210 = uVar4 - 1;
  if (-1 < local_210) {
    do {
      piVar2 = (int *)**(int **)(*(int *)(local_20c + local_210 * 4) + 0xc);
      if (*(short *)((int)piVar2 + 6) != 0) {
        do {
          uVar3 = piVar2[1];
          uVar5 = (uVar3 - 1 ^ uVar3) & 0xffff ^ uVar3;
          LOCK();
          uVar4 = piVar2[1];
          if (uVar3 == uVar4) {
            piVar2[1] = uVar5;
            uVar4 = uVar3;
          }
          else {
          }
          UNLOCK();
        } while (uVar4 != uVar3);
        if ((uVar5 & 0xffff) == 0) {
          (**(code **)(*piVar2 + 0xc))();
        }
      }
      iVar1 = local_210 * 4;
      local_210 = local_210 + -1;
      **(undefined4 **)(*(int *)(local_20c + iVar1) + 0xc) = 0;
    } while (-1 < local_210);
    uVar3 = local_204;
  }
  local_208 = 0;
  if (-1 < (int)uVar3) {
    (**(code **)(PTR_vftable_01b05524 + 0x10))(local_20c,uVar3 * 4);
  }
  return;
}

