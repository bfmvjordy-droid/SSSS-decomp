// rea decompile_all
// name: FUN_008809a0
// address: 0x8809a0
// body: available
// range: 0x8809a0-0x880add inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008809a0(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *in_ECX;
  
  puVar2 = param_2;
  piVar1 = param_1;
  if (param_2 == (undefined4 *)0x0) {
    if (param_1 == (int *)0x0) {
      param_1 = (int *)0x0;
      iVar3 = (**(code **)(*(int *)in_ECX[2] + 0x48))((int *)in_ECX[2],0,0,0,&param_1);
      if ((param_1 != (int *)0x0) &&
         (iVar3 = (**(code **)(*(int *)in_ECX[2] + 0x94))((int *)in_ECX[2],0,param_1),
         param_1 != (int *)0x0)) {
        (**(code **)(*param_1 + 8))(param_1);
      }
    }
    else {
      if ((int *)in_ECX[0x40] <= param_1) {
        iVar3 = 0;
        goto LAB_00880a1b;
      }
      iVar3 = (**(code **)(*(int *)in_ECX[2] + 0x94))((int *)in_ECX[2],param_1,0);
    }
  }
  else {
    (**(code **)(*(int *)in_ECX[2] + 0x94))((int *)in_ECX[2],param_1,*(undefined4 *)param_2[0x17]);
    iVar3 = (**(code **)(*in_ECX + 0x94))(puVar2[0xb] != 0 && (puVar2[0xb] & 0x80000000) != 0);
  }
  if (iVar3 < 0) {
    if (DAT_01b01adc == 0) {
      return iVar3;
    }
    if (DAT_01b01afc == 0) {
      return iVar3;
    }
    FUN_007e7290("..\\src\\Gpu\\GPUInterfaceDevice.cpp(%d) : Nov  6 2014 PPFX ERROR: ",0x1084);
    FUN_007e7290("IGPUDevice::SetRenderTarget(): GetD3DDeviceContext()->SetRenderTarget() failed.\n"
                );
    return iVar3;
  }
LAB_00880a1b:
  if ((int *)in_ECX[(int)piVar1 + 0x6a] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[(int)piVar1 + 0x6a] + 4))();
    in_ECX[(int)piVar1 + 0x6a] = 0;
  }
  if (param_2 != (undefined4 *)0x0) {
    in_ECX[(int)piVar1 + 0x6a] = (int)param_2;
    (**(code **)*param_2)();
  }
  return iVar3;
}

