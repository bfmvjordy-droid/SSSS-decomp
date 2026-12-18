// rea decompile_all
// name: FUN_007816b0
// address: 0x7816b0
// body: available
// range: 0x7816b0-0x781a29 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_007816b0(float *param_1,float *param_2,float *param_3,float *param_4,float param_5)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  undefined4 uVar6;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (0.0 < param_5) {
    iVar1 = FUN_00725b70();
    if (iVar1 == 0) {
      iVar1 = FUN_0077d8f0();
      if (iVar1 == 0) {
        iVar1 = FUN_006dbd10();
        if (iVar1 == 0) {
          iVar1 = FUN_006dbce0();
          if (iVar1 == 0) {
            iVar1 = FUN_006dbcd0();
            if (iVar1 == 0) {
              iVar1 = FUN_006dbca0();
              if (iVar1 == 0) {
                iVar1 = FUN_006dbc90();
                if (iVar1 == 0) goto LAB_00781a12;
                fVar2 = (float10)FUN_0053a4e0(0x103);
                local_8 = (float)fVar2;
                fVar2 = (float10)FUN_0053a4e0(0x10b);
                local_c = (float)fVar2;
                fVar2 = (float10)FUN_0053a4e0(0x112);
                local_10 = (float)fVar2;
                fVar2 = (float10)FUN_0053a4e0(0x113);
                local_14 = (float)fVar2;
                fVar2 = (float10)FUN_0053a4e0(0x114);
                local_18 = (float)fVar2;
                fVar2 = (float10)FUN_0053a4e0(0x115);
                uVar6 = 0x116;
              }
              else {
                fVar2 = (float10)FUN_0053a4e0(0x104);
                local_8 = (float)fVar2;
                fVar2 = (float10)FUN_0053a4e0(0x10c);
                local_c = (float)fVar2;
                fVar2 = (float10)FUN_0053a4e0(0x117);
                local_10 = (float)fVar2;
                fVar2 = (float10)FUN_0053a4e0(0x118);
                local_14 = (float)fVar2;
                fVar2 = (float10)FUN_0053a4e0(0x119);
                local_18 = (float)fVar2;
                fVar2 = (float10)FUN_0053a4e0(0x11a);
                uVar6 = 0x11b;
              }
            }
            else {
              fVar2 = (float10)FUN_0053a4e0(0x105);
              local_8 = (float)fVar2;
              fVar2 = (float10)FUN_0053a4e0(0x10d);
              local_c = (float)fVar2;
              fVar2 = (float10)FUN_0053a4e0(0x11c);
              local_10 = (float)fVar2;
              fVar2 = (float10)FUN_0053a4e0(0x11d);
              local_14 = (float)fVar2;
              fVar2 = (float10)FUN_0053a4e0(0x11e);
              local_18 = (float)fVar2;
              fVar2 = (float10)FUN_0053a4e0(0x11f);
              uVar6 = 0x120;
            }
          }
          else {
            fVar2 = (float10)FUN_0053a4e0(0x106);
            local_8 = (float)fVar2;
            fVar2 = (float10)FUN_0053a4e0(0x10e);
            local_c = (float)fVar2;
            fVar2 = (float10)FUN_0053a4e0(0x121);
            local_10 = (float)fVar2;
            fVar2 = (float10)FUN_0053a4e0(0x122);
            local_14 = (float)fVar2;
            fVar2 = (float10)FUN_0053a4e0(0x123);
            local_18 = (float)fVar2;
            fVar2 = (float10)FUN_0053a4e0(0x124);
            uVar6 = 0x125;
          }
        }
        else {
          fVar2 = (float10)FUN_0053a4e0(0x107);
          local_8 = (float)fVar2;
          fVar2 = (float10)FUN_0053a4e0(0x10f);
          local_c = (float)fVar2;
          fVar2 = (float10)FUN_0053a4e0(0x126);
          local_10 = (float)fVar2;
          fVar2 = (float10)FUN_0053a4e0(0x127);
          local_14 = (float)fVar2;
          fVar2 = (float10)FUN_0053a4e0(0x128);
          local_18 = (float)fVar2;
          fVar2 = (float10)FUN_0053a4e0(0x129);
          uVar6 = 0x12a;
        }
      }
      else {
        fVar2 = (float10)FUN_0053a4e0(0x108);
        local_8 = (float)fVar2;
        fVar2 = (float10)FUN_0053a4e0(0x110);
        local_c = (float)fVar2;
        fVar2 = (float10)FUN_0053a4e0(299);
        local_10 = (float)fVar2;
        fVar2 = (float10)FUN_0053a4e0(300);
        local_14 = (float)fVar2;
        fVar2 = (float10)FUN_0053a4e0(0x12d);
        local_18 = (float)fVar2;
        fVar2 = (float10)FUN_0053a4e0(0x12e);
        uVar6 = 0x12f;
      }
    }
    else {
      fVar2 = (float10)FUN_0053a4e0(0x109);
      local_8 = (float)fVar2;
      fVar2 = (float10)FUN_0053a4e0(0x111);
      local_c = (float)fVar2;
      fVar2 = (float10)FUN_0053a4e0(0x130);
      local_10 = (float)fVar2;
      fVar2 = (float10)FUN_0053a4e0(0x131);
      local_14 = (float)fVar2;
      fVar2 = (float10)FUN_0053a4e0(0x132);
      local_18 = (float)fVar2;
      fVar2 = (float10)FUN_0053a4e0(0x133);
      uVar6 = 0x134;
    }
    fVar3 = (float10)FUN_0053a4e0(uVar6);
    if ((float10)param_5 < (float10)local_10) {
      fVar5 = (float10)param_5 / (float10)local_10;
      fVar4 = (float10)local_8 * fVar5;
      fVar5 = fVar5 * (float10)local_c;
    }
    else {
      fVar4 = (float10)local_8;
      fVar5 = (float10)local_c;
    }
    if (*param_1 < 0.0) {
      *param_1 = 1.0;
    }
    if (*param_2 < 0.0) {
      *param_2 = 1.0;
    }
    if (*param_3 < 0.0) {
      *param_3 = 1.0;
    }
    if (*param_4 < 0.0) {
      *param_4 = 1.0;
    }
    *param_1 = (float)(fVar4 * (float10)local_14 * (float10)*param_1);
    *param_2 = (float)(fVar4 * (float10)local_18 * (float10)*param_2);
    *param_3 = (float)((float10)(float)fVar2 * fVar5 * (float10)*param_3);
    *param_4 = (float)(fVar5 * fVar3 * (float10)*param_4);
    return;
  }
LAB_00781a12:
  *param_1 = 0.0;
  *param_2 = 0.0;
  *param_3 = 0.0;
  *param_4 = 0.0;
  return;
}

