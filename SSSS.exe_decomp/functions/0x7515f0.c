// rea decompile_all
// name: FUN_007515f0
// address: 0x7515f0
// body: available
// range: 0x7515f0-0x75173a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_007515f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  int in_EAX;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *unaff_ESI;
  float10 fVar7;
  undefined1 local_40 [16];
  undefined1 local_30 [24];
  float local_18;
  float local_14;
  
  if (((in_EAX != 0) && (0.0 < *(float *)(in_EAX + 100))) && (param_4 < *(float *)(in_EAX + 100))) {
    if (*(byte *)(in_EAX + 0x9a) == 0) {
      fVar7 = (float10)-1.0;
    }
    else {
      local_14 = (float)(uint)*(byte *)(in_EAX + 0x9a);
      fVar7 = (float10)FUN_00413a60((float)(int)local_14);
      fVar7 = (float10)FUN_00423740((float)fVar7);
    }
    local_14 = (float)fVar7;
    local_18 = -99999.0;
    iVar5 = FUN_007421b0(param_1);
    if ((*(ushort *)(iVar5 + 0x12) & 0x800) == 0) {
      fVar4 = local_18;
    }
    else {
      fVar4 = _DAT_01afdb30;
    }
    iVar5 = FUN_007513a0(local_30,&local_18,param_1,param_2,param_3,(int)*(char *)(in_EAX + 0x9b),
                         local_14,fVar4);
    if ((iVar5 != 0) &&
       ((*(float *)(in_EAX + 0x68) <= 0.0 || (local_18 <= *(float *)(in_EAX + 0x68))))) {
      fVar7 = (float10)FUN_005040b0(1);
      fVar7 = (float10)FUN_00413a60((float)(fVar7 * (float10)*(float *)(in_EAX + 0x6c)));
      puVar6 = (undefined4 *)FUN_0074d200(local_40,param_3,local_30,(float)fVar7);
      uVar1 = puVar6[1];
      uVar2 = puVar6[2];
      uVar3 = puVar6[3];
      *unaff_ESI = *puVar6;
      unaff_ESI[1] = uVar1;
      unaff_ESI[2] = uVar2;
      unaff_ESI[3] = uVar3;
      return 1;
    }
  }
  return 0;
}

