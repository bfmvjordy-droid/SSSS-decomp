// rea decompile_all
// name: FUN_0042c560
// address: 0x42c560
// body: available
// range: 0x42c560-0x42c646 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0042c560(int *param_1)

{
  int *piVar1;
  void *_Dst;
  char cVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint local_8;
  
  iVar6 = (int)param_1;
  pvVar3 = *(void **)((int)param_1 + 0x38);
  piVar7 = (int *)((int)param_1 + 0x38);
  if (pvVar3 != *(void **)((int)param_1 + 0x3c)) {
    memmove(pvVar3,*(void **)((int)param_1 + 0x3c),0);
    *(void **)(iVar6 + 0x3c) = pvVar3;
  }
  uVar4 = *(uint *)((int)param_1 + 0x18);
  pvVar3 = *(void **)(iVar6 + 0x3c);
  iVar5 = *piVar7;
  local_8 = 0;
  if ((uint)((int)pvVar3 - iVar5) < uVar4) {
    FUN_0042d130(piVar7,pvVar3,(iVar5 - (int)pvVar3) + uVar4,&local_8);
  }
  else if ((uVar4 < (uint)((int)pvVar3 - iVar5)) && (_Dst = (void *)(iVar5 + uVar4), _Dst != pvVar3)
          ) {
    memmove(_Dst,pvVar3,0);
    *(void **)(iVar6 + 0x3c) = _Dst;
  }
  iVar6 = (int)param_1;
  if (*(int *)((int)param_1 + 0x2c) != 0) {
    piVar1 = (int *)((int)param_1 + 8);
    piVar8 = *(int **)*piVar1;
    param_1 = piVar7;
    if ((int *)*piVar1 != piVar8) {
      do {
        if (piVar8[4] != 0) {
          FUN_0042d880(piVar8[4],&param_1);
        }
        if (*(char *)((int)piVar8 + 0x19) == '\0') {
          piVar7 = (int *)piVar8[2];
          if (*(char *)((int)piVar7 + 0x19) == '\0') {
            cVar2 = *(char *)(*piVar7 + 0x19);
            piVar8 = piVar7;
            piVar7 = (int *)*piVar7;
            while (cVar2 == '\0') {
              cVar2 = *(char *)(*piVar7 + 0x19);
              piVar8 = piVar7;
              piVar7 = (int *)*piVar7;
            }
          }
          else {
            cVar2 = *(char *)(piVar8[1] + 0x19);
            piVar1 = (int *)piVar8[1];
            piVar7 = piVar8;
            while ((piVar8 = piVar1, cVar2 == '\0' && (piVar7 == (int *)piVar8[2]))) {
              cVar2 = *(char *)(piVar8[1] + 0x19);
              piVar1 = (int *)piVar8[1];
              piVar7 = piVar8;
            }
          }
        }
      } while (*(int **)(iVar6 + 8) != piVar8);
    }
  }
  return;
}

