// rea decompile_all
// name: FUN_009d5cd0
// address: 0x9d5cd0
// body: available
// range: 0x9d5cd0-0x9d5de1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_009d5cd0(void)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *in_ECX;
  uint uVar7;
  undefined1 auStack_4 [4];
  
  while( true ) {
    if ((int *)in_ECX[2] != (int *)0x0) {
      cVar4 = (**(code **)(*(int *)in_ECX[2] + 0x10))(in_ECX + 4);
      if (cVar4 != '\0') {
        return 1;
      }
      piVar1 = (int *)in_ECX[2];
      if ((piVar1 != (int *)0x0) && (*(short *)((int)piVar1 + 6) != 0)) {
        do {
          uVar2 = piVar1[1];
          uVar7 = (uVar2 - 1 ^ uVar2) & 0xffff ^ uVar2;
          LOCK();
          uVar6 = piVar1[1];
          if (uVar2 == uVar6) {
            piVar1[1] = uVar7;
            uVar6 = uVar2;
          }
          else {
          }
          UNLOCK();
        } while (uVar6 != uVar2);
        if ((uVar7 & 0xffff) == 0) {
          (**(code **)(*piVar1 + 0xc))();
        }
      }
      in_ECX[2] = 0;
    }
    if (in_ECX[0xd] == 0) break;
    puVar5 = (undefined4 *)
             (**(code **)(*(int *)*in_ECX + 0x24))
                       (auStack_4,*(uint *)(in_ECX[0xc] + -4 + in_ECX[0xd] * 4) & 0xfffffffe,
                        in_ECX[1]);
    piVar1 = (int *)in_ECX[2];
    uVar3 = *puVar5;
    if ((piVar1 != (int *)0x0) && (*(short *)((int)piVar1 + 6) != 0)) {
      do {
        uVar2 = piVar1[1];
        uVar7 = (uVar2 - 1 ^ uVar2) & 0xffff ^ uVar2;
        LOCK();
        uVar6 = piVar1[1];
        if (uVar2 == uVar6) {
          piVar1[1] = uVar7;
          uVar6 = uVar2;
        }
        else {
        }
        UNLOCK();
      } while (uVar6 != uVar2);
      if ((uVar7 & 0xffff) == 0) {
        (**(code **)(*piVar1 + 0xc))();
      }
    }
    in_ECX[2] = uVar3;
    FUN_009bd090();
    in_ECX[0xd] = in_ECX[0xd] + -1;
  }
  return 0;
}

