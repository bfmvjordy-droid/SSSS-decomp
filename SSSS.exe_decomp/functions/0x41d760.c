// rea decompile_all
// name: FUN_0041d760
// address: 0x41d760
// body: available
// range: 0x41d760-0x41d7a9 inclusive
// range: 0x41d7b0-0x41d8d6 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x41d8d1 to EXTERNAL:0x134 MSVCP100.DLL::std::_Xlength_error (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_0041d760(void)

{
  char cVar1;
  void *_Dst;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint *in_EAX;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int local_8;
  
  _Dst = (void *)*in_EAX;
  if (_Dst != (void *)in_EAX[1]) {
    memmove(_Dst,(void *)in_EAX[1],0);
    in_EAX[1] = (uint)_Dst;
  }
  puVar5 = DAT_026b630c;
  piVar8 = (int *)*DAT_026b630c;
  piVar4 = piVar8;
  do {
    if (piVar8 == puVar5) {
      return;
    }
    local_8 = piVar8[10];
    piVar2 = (int *)in_EAX[1];
    if ((&local_8 < piVar2) && (piVar3 = (int *)*in_EAX, piVar3 <= &local_8)) {
      if (piVar2 == (int *)in_EAX[2]) {
        uVar6 = (int)piVar2 - (int)piVar3 >> 2;
        if (0x3ffffffe < uVar6) {
LAB_0041d8cc:
                    /* WARNING: Subroutine does not return */
          std::_Xlength_error("vector<T> too long");
        }
        uVar6 = uVar6 + 1;
        uVar7 = (int)in_EAX[2] - (int)piVar3 >> 2;
        if (uVar7 < uVar6) {
          if (0x3fffffff - (uVar7 >> 1) < uVar7) {
            uVar7 = 0;
          }
          else {
            uVar7 = uVar7 + (uVar7 >> 1);
          }
          if (uVar7 < uVar6) {
            uVar7 = uVar6;
          }
          FUN_0041f100(uVar7);
          piVar8 = piVar4;
        }
      }
      if ((undefined4 *)in_EAX[1] != (undefined4 *)0x0) {
        *(undefined4 *)in_EAX[1] = *(undefined4 *)(*in_EAX + ((int)&local_8 - (int)piVar3 >> 2) * 4)
        ;
      }
    }
    else {
      if (piVar2 == (int *)in_EAX[2]) {
        uVar6 = (int)((int)piVar2 - *in_EAX) >> 2;
        if (0x3ffffffe < uVar6) goto LAB_0041d8cc;
        uVar6 = uVar6 + 1;
        uVar7 = (int)((int)in_EAX[2] - *in_EAX) >> 2;
        if (uVar7 < uVar6) {
          if (0x3fffffff - (uVar7 >> 1) < uVar7) {
            uVar7 = 0;
          }
          else {
            uVar7 = uVar7 + (uVar7 >> 1);
          }
          if (uVar7 < uVar6) {
            uVar7 = uVar6;
          }
          FUN_0041f100(uVar7);
        }
      }
      if ((int *)in_EAX[1] != (int *)0x0) {
        *(int *)in_EAX[1] = local_8;
      }
    }
    in_EAX[1] = in_EAX[1] + 4;
    if (*(char *)((int)piVar8 + 0x2d) == '\0') {
      piVar4 = (int *)piVar8[2];
      if (*(char *)((int)piVar4 + 0x2d) == '\0') {
        cVar1 = *(char *)(*piVar4 + 0x2d);
        piVar8 = piVar4;
        piVar2 = (int *)*piVar4;
        while (piVar4 = piVar8, cVar1 == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x2d);
          piVar8 = piVar2;
          piVar2 = (int *)*piVar2;
        }
      }
      else {
        cVar1 = *(char *)(piVar8[1] + 0x2d);
        piVar4 = (int *)piVar8[1];
        piVar2 = piVar8;
        while ((piVar8 = piVar4, piVar4 = piVar8, cVar1 == '\0' && (piVar2 == (int *)piVar8[2]))) {
          cVar1 = *(char *)(piVar8[1] + 0x2d);
          piVar4 = (int *)piVar8[1];
          piVar2 = piVar8;
        }
      }
    }
  } while( true );
}

