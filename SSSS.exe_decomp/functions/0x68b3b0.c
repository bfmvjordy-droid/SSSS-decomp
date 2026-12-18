// rea decompile_all
// name: FUN_0068b3b0
// address: 0x68b3b0
// body: available
// range: 0x68b3b0-0x68b55c inclusive
// range: 0x68b560-0x68b5bc inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0068b3b0(void)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  size_t _Size;
  void *_Src;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int in_ECX;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  
  iVar1 = FUN_00689d50();
  if (((iVar1 == 0) && (*(int *)(in_ECX + 0x70) != 0)) &&
     (iVar1 = (**(code **)(**(int **)(in_ECX + 0x70) + 0x20))(), iVar1 != 0)) {
    uVar9 = 0;
    iVar1 = FUN_0068d300();
    if (iVar1 != 0) {
      do {
        uVar2 = FUN_0068d340();
        if (uVar9 != uVar2) {
          FUN_0068d350(uVar9);
          iVar1 = FUN_0068d130();
          if (iVar1 != 0) {
            puVar3 = (undefined1 *)FUN_00404440(0x200,0,0xffffffff,0);
            uVar2 = 0;
            if (*(int *)(in_ECX + 100) != -1) {
              do {
                *puVar3 = (char)uVar2;
                uVar4 = FUN_0068e2a0(uVar9,uVar2);
                uVar10 = 0;
                if (uVar4 != 0) {
                  do {
                    iVar1 = FUN_0068e2e0(uVar9,uVar2,uVar10);
                    if (iVar1 + 1U < 0x201) {
                      _Size = FUN_0068e2e0(uVar9,uVar2,uVar10);
                      _Src = (void *)FUN_0068e2c0(uVar9,uVar2,uVar10);
                      memcpy(puVar3 + 1,_Src,_Size);
                      iVar5 = FUN_0068e300(uVar9,uVar2,uVar10);
                      (**(code **)(**(int **)(in_ECX + 0x70) + 0x78))
                                (uVar9,puVar3,iVar1 + 1U,iVar5 != 0);
                    }
                    uVar10 = uVar10 + 1;
                  } while (uVar10 < uVar4);
                }
                uVar2 = uVar2 + 1;
              } while (uVar2 < *(int *)(in_ECX + 100) + 1U);
            }
            FUN_00404860(puVar3);
          }
        }
        uVar9 = uVar9 + 1;
        uVar2 = FUN_0068d300();
      } while (uVar9 < uVar2);
    }
  }
  uVar9 = 0;
  if (*(int *)(in_ECX + 100) != -1) {
    do {
      uVar6 = FUN_0068d340();
      uVar2 = FUN_0068e2a0(uVar6,uVar9);
      uVar4 = 0;
      if (uVar2 != 0) {
        do {
          uVar11 = 0;
          uVar7 = FUN_0068e2e0(uVar6,uVar9,uVar4);
          uVar8 = FUN_0068e2c0(uVar6,uVar9,uVar4);
          FUN_0068e360(0,uVar9,uVar8,uVar7,uVar11);
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar2);
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(int *)(in_ECX + 100) + 1U);
  }
  FUN_0068e140();
  return;
}

