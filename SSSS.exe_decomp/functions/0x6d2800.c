// rea decompile_all
// name: FUN_006d2800
// address: 0x6d2800
// body: available
// range: 0x6d2800-0x6d2bad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_006d2800(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *in_ECX;
  float10 fVar4;
  float fVar5;
  undefined4 uVar6;
  
  FUN_00607c90();
  cVar1 = (**(code **)(*in_ECX + 0xb0))();
  if (cVar1 == '\0') {
    FUN_00404d30();
    if (in_ECX[0x7b] != 0) {
      FUN_006d18c0(*(undefined2 *)(in_ECX[0x7b] + 0x134));
    }
    uVar2 = FUN_006d1650(0);
    if ((in_ECX[0x8b] == 0) && (uVar2 == 0x200)) {
      if (in_ECX[0x89] == 0) {
        FUN_005d84b0(DAT_01af3f4c,&DAT_01af455c,2,in_ECX[0x7f],2);
        uVar6 = 0;
        iVar3 = FUN_006d2140(0);
        fVar4 = (float10)FUN_00546d60();
        fVar5 = (float)(((float10)iVar3 - fVar4) * (float10)0.5);
        iVar3 = FUN_006d2130(fVar5);
        fVar4 = (float10)FUN_00546d50();
        FUN_00546d20((float)(((float10)iVar3 - fVar4) * (float10)0.5),fVar5,uVar6);
        in_ECX[0x89] = 1;
        in_ECX[0x8a] = 0;
        FUN_00568f90(1);
        FUN_006d1770(&DAT_011aab64,3);
        FUN_007e2a80(1,3);
        FUN_006d2200(1);
        FUN_007e2670(1,0);
      }
      else {
        FUN_005d79b0();
        in_ECX[0x89] = 0;
        in_ECX[0x8a] = 0;
        if (in_ECX[0x8c] == 0) {
          FUN_00569220();
        }
        else {
          FUN_00568f90(1);
          FUN_006d1770(&DAT_011aab54,2);
        }
        fVar4 = (float10)FUN_007d7ae0();
        fVar5 = (float)fVar4;
        uVar6 = 0;
        FUN_007e1f90(0,fVar5);
        FUN_007e2280(uVar6,fVar5);
        FUN_007e3510(0,1,0,0,0,0,0);
        FUN_007e2a80(0,3);
        FUN_006d2200(0);
        FUN_007e2670(0,0);
      }
    }
    if (in_ECX[0x7b] != 0) {
      FUN_00511b50();
      if (in_ECX[0x89] == 0) {
        iVar3 = FUN_006d2110(in_ECX[0x7b]);
        if (iVar3 != 0) {
          FUN_005ed1c0(5);
          return;
        }
      }
      else if (uVar2 == 0x10) {
        iVar3 = FUN_005d6790();
        FUN_005d66f0();
        if (iVar3 == 0) {
          FUN_005d79b0();
          in_ECX[0x89] = 0;
          in_ECX[0x8a] = 1;
          return;
        }
        if (iVar3 == 1) {
          FUN_005d79b0();
          in_ECX[0x89] = 0;
          in_ECX[0x8a] = 0;
          if (in_ECX[0x8c] == 0) {
            FUN_00569220();
          }
          else {
            FUN_00568f90(1);
            FUN_006d1770(&DAT_011aab54,2);
          }
          fVar4 = (float10)FUN_007d7ae0();
          fVar5 = (float)fVar4;
          uVar6 = 0;
          FUN_007e1f90(0,fVar5);
          FUN_007e2280(uVar6,fVar5);
          FUN_007e3510(0,1,0,0,0,0,0);
          FUN_007e2a80(0,3);
LAB_006d2b5f:
          FUN_006d2200(0);
          FUN_007e2670(0,0);
          return;
        }
      }
      else {
        if (uVar2 == 0x20) {
          FUN_005d79b0();
          in_ECX[0x89] = 0;
          in_ECX[0x8a] = 0;
          if (in_ECX[0x8c] == 0) {
            FUN_00569220();
          }
          else {
            FUN_00568f90(1);
            FUN_006d1770(&DAT_011aab54,2);
          }
          fVar4 = (float10)FUN_007d7ae0();
          fVar5 = (float)fVar4;
          uVar6 = 0;
          FUN_007e1f90(0,fVar5);
          FUN_007e2280(uVar6,fVar5);
          FUN_007e3510(0,1,0,0,0,0,0);
          FUN_007e2a80(0,3);
          goto LAB_006d2b5f;
        }
        if ((uVar2 & 2) != 0) {
          FUN_005d7c80(1);
          return;
        }
        if ((uVar2 & 1) != 0) {
          FUN_005d7cc0(1);
        }
      }
    }
  }
  return;
}

