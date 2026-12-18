// rea decompile_all
// name: FUN_008bc420
// address: 0x8bc420
// body: available
// range: 0x8bc420-0x8bc655 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008bc420(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  size_t _Size;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  void *_Dst;
  code *pcVar7;
  void *local_10;
  size_t local_c;
  undefined4 local_8;
  
  puVar3 = param_2;
  local_8 = param_2[4];
  puVar2 = *(undefined4 **)(param_1 + 0x1e8);
  puVar1 = param_2 + 0x4f;
  (*(code *)param_2[7])(param_2);
  if (((char *)*puVar3 < (char *)puVar3[2]) && (*(char *)*puVar3 == '[')) {
    (*(code *)puVar3[8])(puVar3);
    (*(code *)puVar3[7])(puVar3);
    if (((char *)puVar3[2] <= (char *)*puVar3) || (*(char *)*puVar3 != ']')) {
      puVar3[3] = 3;
      return;
    }
  }
  else {
    uVar4 = (*(code *)puVar3[9])(puVar3);
    (*(code *)puVar3[8])(puVar3);
    if (puVar3[3] == 0) {
      (*(code *)puVar3[7])(puVar3);
      if ((puVar3[0x4e] == 0) &&
         (param_2 = (undefined4 *)(**(code **)*puVar2)(puVar1,uVar4,local_8),
         param_2 != (undefined4 *)0x0)) {
LAB_008bc64c:
        puVar3[3] = param_2;
        return;
      }
      pcVar7 = strncmp_exref;
      iVar5 = strncmp((char *)*puVar3,"dup",3);
      if (iVar5 == 0) {
        do {
          (*(code *)puVar3[8])(puVar3);
          uVar6 = (*(code *)puVar3[9])(puVar3);
          iVar5 = FUN_008bbef0(&local_10);
          if (iVar5 == 0) {
            return;
          }
          (*(code *)puVar3[8])(puVar3);
          if (puVar3[3] != 0) {
            return;
          }
          (*(code *)puVar3[7])(puVar3);
          iVar5 = (*pcVar7)(*puVar3,&DAT_01846e48,3);
          if (iVar5 == 0) {
            (*(code *)puVar3[8])(puVar3);
            (*(code *)puVar3[7])(puVar3);
          }
          _Size = local_c;
          if (puVar3[0x4e] == 0) {
            if (*(int *)(param_1 + 0xac) < 0) {
              param_2 = (undefined4 *)(*(code *)puVar3[0x5a])(puVar3 + 0x4f,uVar6,local_10,local_c);
            }
            else {
              if ((int)local_c < *(int *)(param_1 + 0xac)) {
                param_2 = (undefined4 *)0x3;
                goto LAB_008bc64c;
              }
              _Dst = (void *)FUN_00893520(local_8,local_c,&param_2);
              if (param_2 != (undefined4 *)0x0) goto LAB_008bc64c;
              memcpy(_Dst,local_10,_Size);
              (*(code *)puVar2[4])(_Dst,_Size,0x10ea);
              local_c = _Size - *(int *)(param_1 + 0xac);
              param_2 = (undefined4 *)
                        (*(code *)puVar3[0x5a])
                                  (puVar3 + 0x4f,uVar6,*(int *)(param_1 + 0xac) + (int)_Dst,local_c)
              ;
              FUN_00891fe0(local_8,_Dst);
              pcVar7 = strncmp_exref;
            }
            if (param_2 != (undefined4 *)0x0) goto LAB_008bc64c;
          }
          iVar5 = (*pcVar7)(*puVar3,&DAT_01846e4c,3);
        } while (iVar5 == 0);
      }
      if (puVar3[0x4e] == 0) {
        puVar3[0x4e] = uVar4;
        return;
      }
    }
  }
  return;
}

