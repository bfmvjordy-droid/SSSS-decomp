// rea decompile_all
// name: FUN_008e598a
// address: 0x8e598a
// body: available
// range: 0x8e598a-0x8e5c4d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008e598a(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  float10 fVar8;
  int local_48 [8];
  float local_28;
  float local_24;
  int *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int *local_10;
  int *local_c;
  int local_8;
  
  puVar4 = param_2;
  iVar3 = (int)param_1;
  uVar7 = 0;
  iVar5 = (int)param_1 + 0x10;
  do {
    local_48[uVar7] = iVar5;
    uVar7 = uVar7 + 1;
    iVar5 = iVar5 + 0x400;
  } while (uVar7 < 8);
  piVar1 = (int *)param_2[2];
  local_20 = piVar1;
  if (*(code **)((int)param_1 + 0x2270) != (code *)0x0) {
    *(undefined4 *)((int)param_1 + 4) = *param_2;
    uVar2 = param_2[1];
    *(undefined4 *)((int)param_1 + 8) = uVar2;
    (**(code **)((int)param_1 + 0x2270))
              (*(undefined4 *)((int)param_1 + 0x2278),1,*(undefined4 *)((int)param_1 + 4),uVar2,
               local_48);
  }
  param_2 = (undefined4 *)0x0;
  local_c = (int *)((int)param_1 + 0x2290);
  param_1 = local_48;
  local_10 = piVar1;
  do {
    iVar5 = *local_c;
    local_8 = iVar5;
    if ((iVar5 != 0) && (*(char *)((int)param_2 + 0x22b0U + iVar3) == '\0')) {
      local_18 = *puVar4;
      local_1c = puVar4[1];
      if (*(int *)(iVar5 + 4) == 0xc) {
        iVar6 = FUN_009111f3(iVar5);
        if (iVar6 != 0) {
          iVar6 = *(int *)(puVar4[4] + iVar6 * 4);
          if (iVar6 != 0) {
            local_14 = FUN_008e5965(iVar6,0x13);
            if (local_14 != 0) {
              uVar7 = 0;
              if (*(int *)(iVar3 + 4) != 0) {
                do {
                  fVar8 = (float10)FUN_00910c5b(local_14,uVar7);
                  FUN_009111fe(local_8,uVar7,(float)fVar8);
                  uVar7 = uVar7 + 1;
                } while (uVar7 < *(uint *)(iVar3 + 4));
              }
              iVar5 = local_8;
            }
          }
        }
      }
      if ((((*(int *)(iVar5 + 4) == 0xb) && (iVar5 = FUN_0091085f(iVar5), iVar5 != 0)) &&
          (iVar5 = *(int *)(puVar4[4] + iVar5 * 4), iVar5 != 0)) &&
         ((local_14 = FUN_008e5965(iVar5,0x13), local_14 != 0 &&
          (uVar7 = 0, *(int *)(iVar3 + 4) != 0)))) {
        do {
          fVar8 = (float10)FUN_00910c5b(local_14,uVar7);
          local_24 = (float)fVar8;
          fVar8 = (float10)FUN_00910c8e(local_14,uVar7);
          local_28 = (float)fVar8;
          FUN_0091086a(local_8,uVar7,local_24);
          FUN_00910887(local_8,uVar7,local_28);
          uVar7 = uVar7 + 1;
        } while (uVar7 < *(uint *)(iVar3 + 4));
      }
      (**(code **)(*(int *)*local_c + 0x10))
                ((int *)*local_c,*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8),param_1,
                 &local_18,&local_1c,local_10);
      piVar1 = local_10;
      local_10 = param_1;
      *(undefined4 *)(iVar3 + 4) = local_18;
      param_1 = piVar1;
      *(undefined4 *)(iVar3 + 8) = local_1c;
    }
    param_2 = (undefined4 *)((int)param_2 + 1);
    local_c = local_c + 1;
  } while (param_2 < 8);
  if (*(code **)(iVar3 + 0x2274) != (code *)0x0) {
    *(undefined4 *)(iVar3 + 4) = *puVar4;
    uVar2 = puVar4[1];
    *(undefined4 *)(iVar3 + 8) = uVar2;
    (**(code **)(iVar3 + 0x2274))
              (*(undefined4 *)(iVar3 + 0x2278),1,*(undefined4 *)(iVar3 + 4),uVar2,param_1);
  }
  if (*(char *)(iVar3 + 0x228c) != '\0') {
    FUN_0090fbad(*(undefined4 *)(iVar3 + 0x2288),*(undefined4 *)(iVar3 + 4),
                 *(undefined4 *)(iVar3 + 8),param_1,0,0,0);
    if (*(uint *)(iVar3 + 8) < (uint)puVar4[1]) {
      FUN_0090fbad(*(undefined4 *)(iVar3 + 0x2288),*puVar4,puVar4[1] - *(uint *)(iVar3 + 8),0,0,0,0)
      ;
    }
  }
  if (iVar3 == *(int *)puVar4[4]) {
    if (param_1 == local_48) {
      if ((*(char *)(iVar3 + 0x2268) == '\0') && (*(char *)(iVar3 + 0x2269) != '\0')) {
        return;
      }
      param_2 = (undefined4 *)0x0;
      if (*(int *)(iVar3 + 4) != 0) {
        iVar5 = (int)local_20 - (int)param_1;
        do {
          FUN_0091f234(*(undefined4 *)(iVar5 + (int)param_1),puVar4[1] << 2,*param_1,puVar4[1] << 2)
          ;
          FUN_0091f259(*param_1,puVar4[1] << 2);
          param_2 = (undefined4 *)((int)param_2 + 1);
          param_1 = param_1 + 1;
        } while (param_2 < *(uint *)(iVar3 + 4));
      }
      param_1 = local_20;
    }
    memset((void *)(iVar3 + 0x10),0,0x2000);
  }
  FUN_00910471(iVar3 + 0x2010,puVar4,*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8),param_1);
  return;
}

