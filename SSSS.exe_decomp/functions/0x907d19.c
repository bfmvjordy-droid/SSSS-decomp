// rea decompile_all
// name: FUN_00907d19
// address: 0x907d19
// body: available
// range: 0x907d19-0x907e83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int * FUN_00907d19(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                  undefined4 param_7,undefined4 param_8,undefined4 param_9,int param_10,int param_11
                  )

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar1 = param_6;
  if (param_2 == 0) {
    piVar2 = (int *)0x0;
LAB_00907dc8:
    piVar3 = (int *)FUN_00907ab1(param_1,param_8,param_9);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)FUN_00907bd2(param_1,param_5,iVar1,param_7,param_8,param_9);
      if (piVar3 == (int *)0x0) {
        uVar5 = 4;
        goto LAB_00907d54;
      }
      if (piVar2 == (int *)0x0) {
        iVar4 = 0;
        iVar6 = piVar3[2];
        uVar5 = 1;
      }
      else {
        iVar4 = piVar2[2];
        iVar6 = piVar3[2];
        uVar5 = 3;
      }
      FUN_009078cc(uVar5,param_11,iVar6,iVar4,piVar3[1]);
      FUN_0090788e();
    }
    else {
      FUN_009078cc(0,param_11,0,0,piVar3[1]);
    }
    FUN_0090788e();
    piVar3[4] = param_3;
    piVar3[5] = param_4;
    piVar3[6] = param_5;
    piVar3[3] = param_10;
    piVar3[2] = param_11;
    piVar3[7] = iVar1;
    *(short *)(*piVar3 + 0xe) = *(short *)(*piVar3 + 0xe) + 1;
  }
  else {
    piVar2 = (int *)FUN_009079ad(param_3,param_4,param_5,param_6,param_7,&param_2);
    if (piVar2 != (int *)0x0) {
      iVar4 = FUN_009076c5(param_1,param_8,param_9);
      iVar6 = param_11;
      if (iVar4 != 0) {
        FUN_009078cc(2,param_11,0,piVar2[2],piVar2[1]);
        FUN_0090788e();
        piVar2[4] = param_3;
        piVar2[5] = param_4;
        piVar2[6] = param_5;
        piVar2[3] = param_10;
        piVar2[7] = iVar1;
        piVar2[2] = iVar6;
        *(short *)(*piVar2 + 0xe) = *(short *)(*piVar2 + 0xe) + 1;
        return piVar2;
      }
      goto LAB_00907dc8;
    }
    uVar5 = 5;
LAB_00907d54:
    FUN_009078cc(uVar5,param_11,0,0,0);
    piVar3 = (int *)0x0;
  }
  return piVar3;
}

