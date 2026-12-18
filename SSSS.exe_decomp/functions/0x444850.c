// rea decompile_all
// name: FUN_00444850
// address: 0x444850
// body: available
// range: 0x444850-0x444acc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00444850(undefined4 param_1)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  uint uVar5;
  int unaff_ESI;
  LARGE_INTEGER local_30;
  LARGE_INTEGER local_28;
  LARGE_INTEGER local_20;
  int local_18;
  uint uStack_14;
  undefined4 local_10;
  uint uStack_c;
  
  QueryPerformanceFrequency(&local_30);
  uVar2 = *(uint *)(unaff_ESI + 0x278);
  iVar3 = *(int *)(unaff_ESI + 0x27c);
  uVar4 = CONCAT44(local_30.s.HighPart,local_30.s.LowPart);
  local_30.s.HighPart = local_30.s.HighPart & 0x80000000;
  local_30.s.LowPart =
       (DWORD)(float)(-(float10)(longlong)((ulonglong)(uint)local_30.s.HighPart << 0x20) +
                     (float10)(uVar4 & 0x7fffffffffffffff));
  QueryPerformanceCounter(&local_28);
  *(DWORD *)(unaff_ESI + 0x278) = local_28.s.LowPart;
  *(LONG *)(unaff_ESI + 0x27c) = local_28.s.HighPart;
  uVar5 = (local_28.s.HighPart - iVar3) - (uint)(local_28.s.LowPart < uVar2);
  fVar1 = (float)((-(float10)(longlong)((ulonglong)(uVar5 & 0x80000000) << 0x20) +
                  (float10)(CONCAT44(uVar5,local_28.s.LowPart - uVar2) & 0x7fffffffffffffff)) /
                 (float10)(float)local_30.s.LowPart);
  if (0.0 < *(float *)(unaff_ESI + 0x280)) {
    if (*(float *)(unaff_ESI + 0x28c) < *(float *)(unaff_ESI + 0x288)) {
      *(int *)(unaff_ESI + 0x290) = *(int *)(unaff_ESI + 0x290) + 1;
      *(undefined4 *)(unaff_ESI + 0x294) = 1;
      *(float *)(unaff_ESI + 0x288) =
           *(float *)(unaff_ESI + 0x288) - (*(float *)(unaff_ESI + 0x280) - fVar1);
      if (*(int *)(unaff_ESI + 0x314) <= *(int *)(unaff_ESI + 0x290)) {
        *(undefined4 *)(unaff_ESI + 0x294) = 2;
        *(undefined4 *)(unaff_ESI + 0x288) = 0;
        *(undefined4 *)(unaff_ESI + 0x290) = 0;
      }
    }
    else {
      if (fVar1 < *(float *)(unaff_ESI + 0x280)) {
        do {
          Sleep(0);
          QueryPerformanceCounter(&local_20);
          *(DWORD *)(unaff_ESI + 0x278) = local_20.s.LowPart;
          local_18 = local_20.s.LowPart - uVar2;
          *(LONG *)(unaff_ESI + 0x27c) = local_20.s.HighPart;
          uVar5 = (local_20.s.HighPart - iVar3) - (uint)(local_20.s.LowPart < uVar2);
          uStack_14 = uVar5 & 0x7fffffff;
          uStack_c = uVar5 & 0x80000000;
          local_10 = 0;
          fVar1 = (float)((-(float10)(longlong)((ulonglong)uStack_c << 0x20) +
                          (float10)(CONCAT44(uVar5,local_18) & 0x7fffffffffffffff)) /
                         (float10)(float)local_30.s.LowPart);
        } while (fVar1 < *(float *)(unaff_ESI + 0x280));
      }
      if (0 < *(int *)(unaff_ESI + 0x314)) {
        *(undefined4 *)(unaff_ESI + 0x290) = 0;
        local_30.s.LowPart = (DWORD)(fVar1 - *(float *)(unaff_ESI + 0x280));
        *(undefined4 *)(unaff_ESI + 0x294) = 0;
        if (0.01 < (float)local_30.s.LowPart / *(float *)(unaff_ESI + 0x280)) {
          local_30.s.LowPart = (DWORD)((float)local_30.s.LowPart + *(float *)(unaff_ESI + 0x288));
          *(DWORD *)(unaff_ESI + 0x288) = local_30.s.LowPart;
          if (*(float *)(unaff_ESI + 0x28c) < (float)local_30.s.LowPart) {
            *(undefined4 *)(unaff_ESI + 0x294) = 1;
          }
        }
      }
    }
  }
  if (DAT_026b5f54 == (int *)0x0) {
    return;
  }
  (**(code **)(*DAT_026b5f54 + 4))
            (param_1,fVar1,*(undefined4 *)(unaff_ESI + 0x288),*(undefined4 *)(unaff_ESI + 0x290));
  return;
}

