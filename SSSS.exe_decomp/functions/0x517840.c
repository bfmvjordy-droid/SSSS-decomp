// rea decompile_all
// name: FUN_00517840
// address: 0x517840
// body: available
// range: 0x517840-0x517c2d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00517840(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if ((param_1 & 0xf000) == 0x5000) {
    uVar1 = FUN_006a4410(param_1,param_2);
    return uVar1;
  }
  if ((int)param_1 < 0x3201) {
    if (param_1 == 0x3200) {
      uVar1 = FUN_00515630();
      return uVar1;
    }
    switch(param_1) {
    case 0x3100:
      uVar1 = FUN_00515590();
      return uVar1;
    case 0x3110:
      uVar1 = FUN_00515020();
      return uVar1;
    case 0x3111:
      uVar1 = FUN_00515030();
      return uVar1;
    case 0x3112:
      uVar1 = FUN_00515040();
      return uVar1;
    case 0x3113:
      uVar1 = FUN_00515050();
      return uVar1;
    case 0x3114:
      uVar1 = FUN_00515060();
      return uVar1;
    case 0x3115:
      uVar1 = FUN_00515070();
      return uVar1;
    case 0x3116:
      uVar1 = FUN_00515080();
      return uVar1;
    case 0x3117:
      uVar1 = FUN_00515090();
      return uVar1;
    case 0x3118:
      uVar1 = FUN_005150a0();
      return uVar1;
    case 0x3119:
      uVar1 = FUN_005150b0();
      return uVar1;
    case 0x3120:
      uVar1 = FUN_005155a0();
      return uVar1;
    case 0x3121:
      uVar1 = FUN_005155d0();
      return uVar1;
    case 0x3122:
      uVar1 = FUN_00515600();
      return uVar1;
    }
  }
  else if ((int)param_1 < 0x3301) {
    if (param_1 == 0x3300) {
      uVar1 = FUN_00515f30();
      return uVar1;
    }
    switch(param_1) {
    case 0x3201:
      uVar1 = FUN_00515670();
      return uVar1;
    case 0x3202:
      uVar1 = FUN_005156b0();
      return uVar1;
    case 0x3203:
      uVar1 = FUN_005156f0();
      return uVar1;
    case 0x3204:
      uVar1 = FUN_00515730();
      return uVar1;
    case 0x3205:
      uVar1 = FUN_00515770();
      return uVar1;
    case 0x3206:
      uVar1 = FUN_005157b0();
      return uVar1;
    case 0x3207:
      uVar1 = FUN_005157f0();
      return uVar1;
    case 0x3208:
      uVar1 = FUN_00515830();
      return uVar1;
    case 0x3209:
      uVar1 = FUN_00515870();
      return uVar1;
    case 0x320a:
      uVar1 = FUN_005158b0();
      return uVar1;
    case 0x320b:
      uVar1 = FUN_005158f0();
      return uVar1;
    case 0x320c:
      uVar1 = FUN_00515930();
      return uVar1;
    case 0x320d:
      uVar1 = FUN_00515970();
      return uVar1;
    case 0x320e:
      uVar1 = FUN_005159b0();
      return uVar1;
    case 0x320f:
      uVar1 = FUN_005159f0();
      return uVar1;
    case 0x3210:
      uVar1 = FUN_00515a30();
      return uVar1;
    case 0x3211:
      uVar1 = FUN_00515a70();
      return uVar1;
    case 0x3220:
      uVar1 = FUN_00515ab0();
      return uVar1;
    case 0x3221:
      uVar1 = FUN_00515af0();
      return uVar1;
    case 0x3222:
      uVar1 = FUN_00515b30();
      return uVar1;
    case 0x3223:
      uVar1 = FUN_00515b70();
      return uVar1;
    case 0x3224:
      uVar1 = FUN_00515bb0();
      return uVar1;
    case 0x3225:
      uVar1 = FUN_00515bf0();
      return uVar1;
    case 0x3226:
      uVar1 = FUN_00515c30();
      return uVar1;
    case 0x3227:
      uVar1 = FUN_00515c70();
      return uVar1;
    case 0x3228:
      uVar1 = FUN_00515cb0();
      return uVar1;
    case 0x3229:
      uVar1 = FUN_00515cf0();
      return uVar1;
    case 0x322a:
      uVar1 = FUN_00515d30();
      return uVar1;
    case 0x322b:
      uVar1 = FUN_00515d70();
      return uVar1;
    case 0x322c:
      uVar1 = FUN_00515db0();
      return uVar1;
    case 0x322d:
      uVar1 = FUN_00515df0();
      return uVar1;
    case 0x322e:
      uVar1 = FUN_00515e30();
      return uVar1;
    case 0x322f:
      uVar1 = FUN_00515e70();
      return uVar1;
    case 0x3230:
      uVar1 = FUN_00515eb0();
      return uVar1;
    case 0x3231:
      uVar1 = FUN_00515ef0();
      return uVar1;
    }
  }
  else if ((int)param_1 < 0x3401) {
    if (param_1 == 0x3400) {
      uVar1 = FUN_00516d20();
      return uVar1;
    }
    switch(param_1) {
    case 0x3301:
      uVar1 = FUN_00515f60();
      return uVar1;
    case 0x3302:
      uVar1 = FUN_00515f90();
      return uVar1;
    case 0x3303:
      uVar1 = FUN_00515fc0();
      return uVar1;
    case 0x3304:
      uVar1 = FUN_00515ff0();
      return uVar1;
    case 0x3305:
      uVar1 = FUN_00516020();
      return uVar1;
    case 0x3306:
      uVar1 = FUN_00516050();
      return uVar1;
    case 0x3307:
      uVar1 = FUN_00516080();
      return uVar1;
    case 0x3308:
      uVar1 = FUN_005160b0();
      return uVar1;
    case 0x3309:
      uVar1 = FUN_005160d0();
      return uVar1;
    case 0x330a:
      uVar1 = FUN_00516100();
      return uVar1;
    case 0x330b:
      uVar1 = FUN_00516120();
      return uVar1;
    case 0x330c:
      uVar1 = FUN_00516140();
      return uVar1;
    case 0x330d:
      uVar1 = FUN_00516160();
      return uVar1;
    }
  }
  else if ((int)param_1 < 0x3411) {
    if (param_1 == 0x3410) {
      uVar1 = FUN_00516ee0();
      return uVar1;
    }
    if (param_1 == 0x3401) {
      uVar1 = FUN_00516db0();
      return uVar1;
    }
    if (param_1 == 0x3402) {
      uVar1 = FUN_00516e40();
      return uVar1;
    }
  }
  else if ((int)param_1 < 0x3601) {
    if (param_1 == 0x3600) {
      uVar1 = FUN_005161c0();
      return uVar1;
    }
    switch(param_1) {
    case 0x3411:
      uVar1 = FUN_00516fc0();
      return uVar1;
    case 0x3500:
      uVar1 = FUN_005173a0();
      return uVar1;
    case 0x3501:
      uVar1 = FUN_005173c0();
      return uVar1;
    case 0x3502:
      uVar1 = FUN_005173f0();
      return uVar1;
    case 0x3503:
      uVar1 = FUN_00517410();
      return uVar1;
    case 0x3504:
      uVar1 = FUN_00516180();
      return uVar1;
    case 0x3505:
      uVar1 = FUN_005161a0();
      return uVar1;
    case 0x3506:
      uVar1 = FUN_005150c0();
      return uVar1;
    case 0x3507:
      uVar1 = FUN_005150e0();
      return uVar1;
    case 0x3508:
      uVar1 = FUN_00515100();
      return uVar1;
    case 0x3509:
      uVar1 = FUN_00515120();
      return uVar1;
    }
  }
  else {
    switch(param_1) {
    case 0x3601:
      uVar1 = FUN_005161d0();
      return uVar1;
    case 0x3602:
      uVar1 = FUN_00516200();
      return uVar1;
    case 0x3603:
      uVar1 = FUN_00516290();
      return uVar1;
    case 0x3604:
      uVar1 = FUN_00516320();
      return uVar1;
    }
  }
  return 0;
}

