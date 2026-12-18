// rea decompile_all
// name: FUN_00639980
// address: 0x639980
// body: available
// range: 0x639980-0x639b1a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_00639980(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *in_ECX;
  undefined1 local_b0 [132];
  undefined1 local_2c [4];
  undefined4 local_28;
  int local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = local_2c + 0x28;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00f114db;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  cVar1 = FUN_00627b50(param_1 + 0x34,&PTR_0118732c);
  if (cVar1 == '\0') {
    (**(code **)(*in_ECX + 4))();
    uVar3 = FUN_0040e6b0();
    iVar2 = FUN_00638480(uVar3);
    if (iVar2 != -1) {
      FUN_00638410(iVar2);
    }
    iVar2 = FUN_006377d0();
    if (in_ECX[1] < iVar2) {
      puVar4 = (undefined4 *)FUN_006381b0(&local_24);
      local_28 = *puVar4;
      uVar3 = FUN_006381e0(local_2c);
      cVar1 = FUN_00637820(uVar3);
      if (cVar1 == '\0') {
LAB_00639a95:
        iVar2 = -1;
      }
      else {
        do {
          local_24 = thunk_FUN_006377f0();
          iVar2 = FUN_00637720();
          if (iVar2 == 0) {
            FUN_00637730();
            FUN_0063a030(param_1,param_2,param_3);
            in_ECX[1] = in_ECX[1] + 1;
            goto LAB_00639a95;
          }
          FUN_00637b30();
          uVar3 = FUN_006381e0(local_2c);
          cVar1 = FUN_00637820(uVar3);
        } while (cVar1 != '\0');
        iVar2 = -1;
      }
    }
    else {
      FUN_0063a010();
      local_14 = 0;
      FUN_00637730();
      FUN_0063a030(param_1,param_2,param_3);
      local_24 = in_ECX[1];
      FUN_006398b0(local_b0);
      in_ECX[1] = in_ECX[1] + 1;
      local_14 = 0xffffffff;
      FUN_00639f80();
      iVar2 = local_24;
    }
    (**(code **)(*in_ECX + 8))();
  }
  else {
    iVar2 = -1;
  }
  ExceptionList = local_1c;
  return iVar2;
}

