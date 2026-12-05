#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142213c90.h"
#include "code/xbox/breakpad/src/src/common/windows/http_upload.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140006c10.h"
#include "unsorted/140019ba0.h"
#include "unsorted/140062fc0.h"
#include "unsorted/140064f50.h"
#include "unsorted/140066af0.h"
#include "unsorted/140075140.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14010a0c0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140260530.h"
#include "unsorted/1402a1be0.h"
#include "unsorted/14030c090.h"
#include "unsorted/1403a8ee0.h"
#include "unsorted/1409d3ae0.h"
#include "unsorted/140b18dc0.h"
#include "unsorted/140b59e40.h"
#include "unsorted/140b60ab0.h"
#include "unsorted/1416cc0b0.h"
#include "unsorted/14175ba70.h"
#include "unsorted/1418af1f0.h"
#include "unsorted/141a32620.h"
#include "unsorted/141ad0ef0.h"
#include "unsorted/141b0bc20.h"
#include "unsorted/141cf44b0.h"
#include "unsorted/141f67570.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/142205bd0.h"
#include "unsorted/14220fca0.h"
#include "unsorted/14262e5d0.h"
#include "unsorted/1443a42e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144daa220.h"
#include "unsorted/144dac8f0.h"
#include "unsorted/144de8620.h"
#include "unsorted/144deb500.h"
#include "unsorted/144e4ba80.h"
#include "unsorted/144e4cc60.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc2180.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/1456e18f0.h"
#include "unsorted/1456f1530.h"
#include "unsorted/1457e5fd0.h"
#include "unsorted/145b32780.h"
#include "unsorted/145bb75f0.h"
#include "unsorted/145c8f5f0.h"
#include "unsorted/145c8f660.h"
uint64_t std__Xlength_error(FD_ANYARGS);

int32_t sub_142213c90(void)
{
    uint64_t v1, v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1471b6040)));
    v1 = *(uint64_u *)&g_147135f30;
    if (v1 != 0) {
        sub_142213d00(((void *)(*(uint64_u *)&g_147135f20)), v1);
        return 0;
    }
    if (*(uint32_u *)&g_147136038 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        do {
            ((fn_t)*(uint64_u *)(g_147135f38 + (v2 << 3)))(&g_147135f20);
            v2 = v2 + 1;
        } while (v2 < *(uint32_u *)&g_147136038);
        v1 = *(uint64_u *)&g_147135f30;
    }
    sub_142213d00(((void *)(*(uint64_u *)&g_147135f20)), v1);
    return 0;
}

void sub_142213d00(void *a1, uint64_t a2)
{
    struct _iobuf *v1;
    uint64_t v2;
    uint8_t local_328[512];
    uint8_t local_128[256];

    *(v256_u *)&local_128[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    sub_142213e10(local_128);
    memset(local_328, 0, 512);
    sub_145bb75f0(local_328, ((void *)(u"%ls%hs.crash.log")), u"t:\\", local_128);
    v1 = (struct _iobuf *)_wfopen(local_328, ((void *)(&g_14678d1bc)));
    if (v1 == NULL) {
        sub_142213f40(((void *)("WER - Failed to save %ls\n")), local_328);
    } else {
        sub_142213f40(((void *)("WER - Saving %ls - %I64u bytes\n")), local_328, a2);
        v2 = fwrite(a1, 1, a2, v1);
        fclose(v1);
        if (v2 == a2) {
            sub_142213f90(((uint64_t)(local_328)));
        }
    }
    return;
}

void sub_142213e10(void *a1)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    void *v1, *v2, *v3, *v5;
    uint64_t v4, v6, v7, v8, v9;
    uint32_t v10, v11, v12, v13, v14;
    uint8_t local_48[8];
    uint8_t local_40[24];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    v1 = *(ptr_u *)&g_146845e28;
    v2 = (void *)strrchr(v1, 92);
    v3 = (void *)strrchr(v1, 47);
    v4 = (uint64_t)v3 > (uint64_t)v2 ? (uint64_t)v3 : (uint64_t)v2;
    v5 = (void *)strrchr(v1, 46);
    v6 = (uint64_t)v5 - v4;
    if ((((uint64_t)v5 > v4) & (v4 != 0)) != 1) {
        v7 = (uint64_t)local_48;
        v8 = (uint64_t)"game";
    } else {
        __chkstk();
        v7 = (uint64_t)local_48 - ((v6 + 15) & 0xfffffffffffffff0);
        memcpy(((void *)(v7)), ((void *)(v4 + 1)), v6 - 1);
        *(uint8_t *)(v7 + v6 - 1) = 0;
        v8 = v7;
    }
    sub_142213ff0(local_40);
    v9 = GetCurrentProcessId();
    v10 = *(uint32_u *)&local_40[16];
    v11 = *(uint32_u *)&local_40[12];
    v12 = *(uint32_u *)&local_40[8];
    v13 = *(uint32_u *)local_40;
    v14 = *(uint32_u *)&local_40[4];
    *(uint32_u *)(v7 - 24) = *(uint32_u *)&local_40[20];
    *(uint32_u *)(v7 - 32) = v10;
    *(uint32_u *)(v7 - 40) = v11;
    *(uint32_u *)(v7 - 48) = v12;
    *(uint32_u *)(v7 - 16) = v9;
    *(uint32_u *)(v7 - 56) = v14;
    *(uint32_u *)(v7 - 64) = v13;
    sub_1403a8ee0(a1, 256, ((void *)("%s-%04d%02d%02d-%02d%02d%02d-%d")), v8);
    return;
}

void sub_142213f40(void *a1, ...)
{
    uint64_t rdx;
    uint64_t r8;
    uint64_t r9;
    uint64_t local_810;
    uint8_t local_808[2048];
    uint8_t shadow_1[24];

    *(uint64_u *)shadow_1 = rdx;
    *(uint64_u *)&shadow_1[8] = r8;
    *(uint64_u *)&shadow_1[16] = r9;
    local_810 = (uint64_t)shadow_1;
    sub_144e4cc60(local_808, 2048, a1, shadow_1);
    OutputDebugStringA(local_808);
    return;
}

void sub_142213f90(uint64_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)WerRegisterFile(a1, 2, 0);
    sub_142213f40(((void *)("WER - Attaching %ls file to the crash dump: 0x%08lx (%s)\n")), a1, v1, v1 != 0x80070057 ? (v1 == 0 ? (uint64_t)"OK" : (uint64_t)"Unknown Error") : (uint64_t)"ERROR_INVALID_PARAMETER");
    return;
}

double sub_142213ff0(void *a1)
{
    uint128_t v1;
    uint8_t local_20[14];

    GetLocalTime(local_20);
    *(uint64_u *)a1 = v_zext16to32x4((uint64_t)*(uint32_u *)local_20);
    v1 = v_zext16to32x4(*(uint64_u *)&local_20[6]);
    *(uint128_u *)(((char *)(a1)) + 8) = v1;
    return as_f64(v1);
}

int32_t sub_142214040(void *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    v256_t v1, v2, v7, v8, v9, v19, v20;
    uint64_t v3, v5, v6, v10, v12, v13, v14, v16, v17, v18, v21, v23, v24, v25, v27, v28, v30, v31, v34,
        v35, v36, v37, v38, v40, v41, v42;
    uint8_t v4, v11, v15, v22, v26;
    uint32_t v29;
    void *v32, *v33, *v39, *v43, *v44;
    uint8_t local_178[112];
    uint8_t local_108[16];
    uint8_t local_f8[5];
    uint8_t local_f3[139];
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = *(v256_u *)&g_1461887d0;
    v2 = *(v256_u *)&g_1461887b0;
    *(uint8_t *)a1 = 0;
    *(uint16_u *)&local_178[64] = 424;
    *(v256_u *)&local_178[32] = v1;
    *(v256_u *)local_178 = v2;
    v3 = 0;
    v4 = 152;
    do {
        v5 = (uint64_t)local_f8 + v3;
        *(uint8_t *)(v5 - 62) = *(uint8_t *)(v5 - 128) + v4;
        v3 = v3 + 1;
        v4 = v4 - 1;
    } while (v3 != 65);
    *(ptr_u *)local_58 = &local_178[66];
    sub_144dac8f0(&g_1471b6060, local_58, 66);
    if (*(uint8_t *)&local_178[65] == 1) {
        v6 = 0xffffffffffffffbf;
        do {
            *(uint8_t *)(local_f8 + v6 + 3) = 0;
            v6 = v6 + 1;
        } while (v6 != 0);
    }
    v7 = *(v256_u *)&g_146188831;
    v8 = *(v256_u *)&g_146188811;
    *(v256_u *)&local_178[79] = *(v256_u *)&g_146188840;
    *(v256_u *)&local_178[64] = v7;
    v9 = *(v256_u *)&g_1461887f1;
    *(v256_u *)&local_178[32] = v8;
    *(v256_u *)local_178 = v9;
    *(uint8_t *)&local_178[111] = 1;
    v10 = 0;
    v11 = 160;
    do {
        v12 = (uint64_t)local_f8 + v10;
        *(uint8_t *)(v12 - 16) = *(uint8_t *)(v12 - 128) + v11;
        v10 = v10 + 1;
        v11 = v11 - 1;
    } while (v10 != 111);
    *(ptr_u *)local_58 = local_108;
    sub_144dac8f0(&g_1471b60b0, local_58, 512);
    if (*(uint8_t *)&local_178[111] == 1) {
        v13 = 0xffffffffffffff91;
        do {
            *(uint8_t *)(local_f8 + v13 + 95) = 0;
            v13 = v13 + 1;
        } while (v13 != 0);
    }
    *(uint128_t *)local_58 = 0;
    local_68 = 0;
    if ((uint32_t)sub_1455deaf4(16, ((uint64_t)(local_58)), ((uint64_t)(&local_68)))   == 0 && local_68 != 0) {
        *(uint32_u *)&local_178[3] = 0x4c7c789b;
        *(uint32_u *)local_178 = 0x9b9c9298;
        *(uint8_t *)&local_178[7] = 1;
        v14 = 0xfffffffffffffff9;
        v15 = 186;
        do {
            v16 = (uint64_t)local_f8 + v14;
            *(uint8_t *)(v16 - 113) = *(uint8_t *)(v16 - 121) + v15;
            v14 = v14 + 1;
            v15 = v15 - 1;
        } while (v14 != 0);
        v17 = strncmp(local_58, &local_178[8], 16);
        v18 = 8;
        do {
            *(uint8_t *)(local_f8 + v18 - 128) = 0;
            v18 = v18 + 1;
        } while (v18 != 15);
        if ((uint32_t)v17 == 0) {
            v19 = *(v256_u *)&g_146188880;
            v20 = *(v256_u *)&g_146188860;
            *(uint16_u *)&local_178[64] = 469;
            *(v256_u *)&local_178[32] = v19;
            *(v256_u *)local_178 = v20;
            v21 = 0;
            v22 = 107;
            do {
                v23 = (uint64_t)local_f8 + v21;
                *(uint8_t *)(v23 - 62) = *(uint8_t *)(v23 - 128) + v22;
                v21 = v21 + 1;
                v22 = v22 - 1;
            } while (v21 != 65);
            local_60 = (uint64_t)&local_178[66];
            sub_144dac8f0(&g_1471b6060, &local_60, 66);
            if (*(uint8_t *)&local_178[65] == 1) {
                v24 = 0xffffffffffffffbf;
                do {
                    *(uint8_t *)(local_f8 + v24 + 3) = 0;
                    v24 = v24 + 1;
                } while (v24 != 0);
            }
            memcpy(local_178, ((void *)(&g_1461888a1)), 132);
            *(uint8_t *)&local_f8[4] = 1;
            v25 = 0;
            v26 = 125;
            do {
                v27 = (uint64_t)local_f8 + v25;
                *(uint8_t *)(v27 + 5) = *(uint8_t *)(v27 - 128) + v26;
                v25 = v25 + 1;
                v26 = v26 - 1;
            } while (v25 != 132);
            local_60 = (uint64_t)local_f3;
            sub_144dac8f0(&g_1471b60b0, &local_60, 512);
            if (*(uint8_t *)&local_f8[4] == 1) {
                v28 = 0xffffffffffffff7c;
                do {
                    *(uint8_t *)(local_f8 + v28 + 137) = 0;
                    v28 = v28 + 1;
                } while (v28 != 0);
            }
        }
    }
    if (*(uint8_t *)&g_1471b60b0 == 0) {
        v29 = 0;
    } else {
        if (*(uint64_u *)&g_1471b62b0 == 0) {
            return 0;
        }
        if (*(uint64_u *)&g_1471b62b8 == 0) {
            return 0;
        }
        v30 = strlen(&g_1471b60b0);
        __chkstk();
        v31 = (uint64_t)local_178 - ((uint64_t)(((int64_t)(int32_t)v30 << 1) + 17) & 0xfffffffffffffff0);
        sub_1418af1f0(((void *)(v31)), &g_1471b60b0, (uint32_t)(v30 + 1));
        *(uint8_t *)a1 = 1;
        *(uint64_u *)local_178 = 0;
        *(uint64_u *)&local_178[24] = 7;
        *(uint16_u *)local_178 = 0;
        v32 = *(ptr_u *)&g_1471b62b8;
        v33 = *(ptr_u *)&g_1471b62b0;
        v34 = wcslen(((void *)(v31)));
        if (v34 < 8) {
            *(uint64_u *)&local_178[16] = v34;
            v35 = v34 << 1;
            memcpy(local_178, ((void *)(v31)), v35);
            *(uint16_u *)(local_f8 + v35 - 128) = 0;
        } else {
            if (v34 > 0x7ffffffffffffffe) {
                sub_14220b8a0();
                _invalid_parameter_noinfo_noreturn();
            }
            v36 = v34 | 7;
            if (v36 > 0x7ffffffffffffffe) {
                v37 = 0xfffffffffffffffe;
                v38 = 0x7ffffffffffffffe;
                v39 = (void *)sub_1456e18f0(v37);
            } else {
                v38 = v36 > 10 ? v36 : 10;
                v40 = (v38 << 1) + 2;
                if (v36 > 2046) {
                    v39 = (void *)sub_1456e18f0(v40);
                } else {
                    v39 = (void *)sub_144f97130(v40);
                }
            }
            *(uint64_u *)&local_178[16] = v34;
            *(uint64_u *)&local_178[24] = v38;
            v41 = v34 << 1;
            memcpy(v39, ((void *)(v31)), v41);
            *(uint16_u *)(((char *)(v39)) + v41) = 0;
            *(ptr_u *)local_178 = v39;
        }
        *(ptr_u *)(v31 - 8) = local_58;
        *(uint64_u *)(v31 - 16) = 0;
        v29 = (uint32_t)sub_1455e3c00(((struct s_1455e4100_0 *)(local_178)), v33, v32, 0, __unset(stack_28), __unset(stack_30));
        v42 = *(uint64_u *)&local_178[24];
        if (v42 < 8) {
            return v29;
        }
        v43 = *(ptr_u *)local_178;
        if ((v42 << 1) + 2 >= 4096) {
            v44 = ((char *)(v43)) - 8;
            v43 = *(ptr_u *)v44;
            if ((uint64_t)v44 - (uint64_t)v43 > 31) {
                _invalid_parameter_noinfo_noreturn();
            }
        }
        sub_144d9c130(((uint64_t)(v43)));
    }
    return v29;
}

int32_t sub_142214540(void)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    void *v7;
    struct _iobuf *v8;
    uint32_t v9;
    uint8_t local_328[512];
    uint8_t local_128[256];

    if (*(uint64_u *)&g_1471b62c8 != 0) {
        *(v256_u *)&local_128[224] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_128 = v256(0, 0, 0, 0);
        sub_142213e10(local_128);
        memset(local_328, 0, 512);
        sub_145bb75f0(local_328, ((void *)(u"%ls%hs.crash.log")), u"t:\\", local_128);
        v1 = *(uint64_u *)&g_1471b62c8;
        v2 = wcslen(local_328);
        v3 = *(uint64_u *)(v1 + 24);
        if (v3 >= v2) {
            if (v3 < 8) {
                v4 = v1;
            } else {
                v4 = *(uint64_u *)v1;
            }
            *(uint64_u *)(v1 + 16) = v2;
            v5 = v2 << 1;
            memmove(((void *)(v4)), local_328, v5);
            *(uint16_u *)(v4 + v5) = 0;
        } else {
            sub_1422146d0(((struct s_1422146d0_0 *)(v1)), v2, local_328);
            v4 = (uint64_t)local_328;
        }
        v6 = *(uint64_u *)&g_147135f30;
        if (v6 == 0) {
            if (*(uint32_u *)&g_147136038 == 0) {
                v6 = 0;
            } else {
                v4 = 0;
                do {
                    ((fn_t)*(uint64_u *)(g_147135f38 + (v4 << 3)))(&g_147135f20);
                    v4 = v4 + 1;
                } while (v4 < *(uint32_u *)&g_147136038);
                v6 = *(uint64_u *)&g_147135f30;
            }
        }
        v7 = *(ptr_u *)&g_147135f20;
        v8 = (struct _iobuf *)_wfopen(local_328, ((void *)(&g_14678d1bc)));
        v9 = (v4 & 0xffffffffffffff00) | (uint8_t)(v8 != NULL);
        if (v8 != NULL) {
            fwrite(v7, 1, v6, v8);
            fflush(v8);
            fclose(v8);
        }
    } else {
        v9 = 0;
    }
    return v9;
}

struct s_1422146d0_0 *sub_1422146d0(struct s_1422146d0_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11;
    void *v5, *v12, *v13;

    if (a2 <= 0x7ffffffffffffffe) {
        v1 = a1->f0x18_64;
        v2 = a2 | 7;
        if (v2 > 0x7ffffffffffffffe) {
            v3 = 0xfffffffffffffffe;
            v4 = 0x7ffffffffffffffe;
            v5 = (void *)sub_1456e18f0(v3);
        } else {
            v6 = v1 >> 1;
            if (0x7ffffffffffffffe - v6 < v1) {
                v7 = 0xfffffffffffffffe;
                v4 = 0x7ffffffffffffffe;
                v5 = (void *)sub_1456e18f0(v7);
            } else {
                v8 = v6 + v1;
                v4 = v2 > v8 ? v2 : v8;
                v9 = v4 + 1;
                if ((int64_t)v9 < 0) {
                    sub_14220b8c0();
                }
                v10 = v9 << 1;
                if (v9 > 2047) {
                    v5 = (void *)sub_1456e18f0(v10);
                } else {
                    v5 = (void *)sub_144f97130(v10);
                }
            }
        }
        v11 = a2 << 1;
        a1->f0x10_64 = a2;
        a1->f0x18_64 = v4;
        memcpy(v5, a3, v11);
        *(uint16_u *)(((char *)(v5)) + v11) = 0;
        if (v1 < 8) {
            a1->f0x0_64 = (uint64_t)v5;
            return a1;
        }
        v12 = (void *)a1->f0x0_64;
        if ((v1 << 1) + 2 >= 4096) {
            v13 = ((char *)(v12)) - 8;
            v12 = *(ptr_u *)v13;
            if ((uint64_t)v13 - (uint64_t)v12 > 31) {
                _invalid_parameter_noinfo_noreturn();
            }
        }
        sub_144d9c130(((uint64_t)(v12)));
        a1->f0x0_64 = (uint64_t)v5;
        return a1;
    }
    sub_14220b8a0();
    sub_14220b8c0();
}

void sub_1422147e0(struct s_142631d10_0 *a1)
{
    if (*(uint64_u *)&g_147134f18 != 0) {
        if (*(uint8_t *)&g_1471b62d0 == 0) {
            *(uint8_t *)&g_1471b62d0 = 1;
            sub_142631d10(a1); return;
        }
    }
    return;
}

int32_t sub_142214800(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint32_t v1, v19, v20, v21, v22, v23;
    void *v2, *v16;
    uint64_t v3, v5, v6, v8, v9, v10, v11, v12, v14, v15, v17;
    struct s_142214800_32 *v4, *v7, *v13;
    uint8_t v18;
    uint8_t local_45;
    uint8_t local_44[19];
    uint64_t local_30;

    sub_142214a90();
    sub_144fd9dd0(&local_30, ((uint64_t)(sub_144fc99c0(0, 0))));
    *(uint64_u *)&local_44[11] = 0;
    *(uint64_u *)&local_44[4] = 0;
    if (a4 == NULL) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)a4;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = *(uint32_u *)v2;
        }
    }
    v3 = *(uint64_u *)&g_1471b62c0;
    *(uint32_u *)local_44 = v1;
    if (v3 != 0 && *(uint64_u *)&g_1471b62c8 != 0) {
        if ((uint8_t)sub_142214540() != 0) {
            v4 = ((struct s_1422146d0_0 *)(*(ptr_u *)&g_1471b62c0));
            *(uint8_t *)&local_44[16] = 1;
            v5 = wcslen(a1);
            v6 = v4->f0x18_64;
            if (v6 >= v5) {
                if (v6 < 8) {
                    v7 = v4;
                } else {
                    v7 = (struct s_142214800_32 *)v4->f0x0_64;
                }
                v4->f0x10_64 = v5;
                v8 = v5 << 1;
                memmove(v7, a1, v8);
                *(uint16_u *)(((char *)((void *)v7)) + v8) = 0;
            } else {
                sub_1422146d0(v4, v5, a1);
                v4 = ((struct s_1422146d0_0 *)(*(ptr_u *)&g_1471b62c0));
            }
            v9 = wcslen(a2);
            v10 = v4->f0x18_64;
            v11 = v4->f0x10_64;
            if (v10 - v11 >= v9) {
                v12 = v11 + v9;
                v4->f0x10_64 = v12;
                if (v10 < 8) {
                    v13 = v4;
                } else {
                    v13 = (struct s_142214800_32 *)v4->f0x0_64;
                }
                memmove(((char *)((void *)v13)) + (v11 << 1), a2, v9 << 1);
                *(uint16_u *)(((char *)((void *)v13)) + (v12 << 1)) = 0;
            } else {
                sub_142214aa0(v4, v9, a2, v9);
                v4 = ((struct s_1422146d0_0 *)(*(ptr_u *)&g_1471b62c0));
            }
            v14 = v4->f0x18_64;
            v15 = v4->f0x10_64;
            if (v14 - v15 > 3) {
                v4->f0x10_64 = v15 + 4;
                if (v14 >= 8) {
                    v4 = (struct s_142214800_32 *)v4->f0x0_64;
                }
                v16 = ((char *)((void *)v4)) + (v15 << 1);
                *(uint64_u *)v16 = 0x70006d0064002e;
                *(uint16_u *)(((char *)(v16)) + 8) = 0;
            } else {
                sub_142214aa0(v4, 4, ((void *)(u".dmp")), 4);
            }
            local_45 = 0;
            *(uint8_t *)&local_44[18] = (uint8_t)sub_142214040(&local_45);
            v17 = sub_144fc21d0(&g_1471b6060, 0);
            v18 = local_45;
            *(uint32_u *)&local_44[4] = v17;
            *(uint64_u *)&local_44[8] = 0x92440af0;
            *(uint8_t *)&local_44[17] = v18;
            if (a1 != NULL) {
                *(uint32_u *)&local_44[12] = 0x52262adb;
                if ((uint32_t)_wcsnicmp(a1, ((void *)(u"T:")), 2) == 0) {
                    v19 = 0x76f5e185;
                    *(uint32_u *)&local_44[12] = v19;
                } else {
                    if ((uint32_t)_wcsnicmp(a1, ((void *)(u"D:\\LocalDumps")), 13) == 0) {
                        v20 = 0x7c124c63;
                        *(uint32_u *)&local_44[12] = v20;
                        sub_1422147e0(((struct s_142631d10_0 *)(local_44)));
                        v21 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                        sub_144fd9d80(local_30);
                        return v21;
                    }
                    if ((uint32_t)_wcsnicmp(a1, ((void *)(u"D:/LocalDumps")), 13) == 0) {
                        v22 = 0x7c124c63;
                        *(uint32_u *)&local_44[12] = v22;
                    } else {
                        if ((uint32_t)_wcsnicmp(a1, ((void *)(u"D:")), 2) != 0) {
                            sub_1422147e0(((struct s_142631d10_0 *)(local_44)));
                            v21 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                            sub_144fd9d80(local_30);
                            return v21;
                        }
                        v23 = 0x1b78a75a;
                        *(uint32_u *)&local_44[12] = v23;
                    }
                }
            }
            sub_1422147e0(((struct s_142631d10_0 *)(local_44)));
            v21 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            sub_144fd9d80(local_30);
            return v21;
        }
    }
    sub_1422147e0(((struct s_142631d10_0 *)(local_44)));
    v21 = 0;
    sub_144fd9d80(local_30);
    return v21;
}

void sub_142214a90(void)
{
    *(uint8_t *)&g_1471b6330 = 1;
    return;
}

struct s_142214aa0_0 *sub_142214aa0(struct s_142214aa0_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v15, v17, v19;
    void *v7, *v14, *v16, *v18, *v20;

    v1 = a1->f0x10_64;
    if (0x7ffffffffffffffe - v1 >= a2) {
        v2 = a1->f0x18_64;
        v3 = a2 + v1;
        v4 = v3 | 7;
        if (v4 > 0x7ffffffffffffffe) {
            v5 = 0xfffffffffffffffe;
            v6 = 0x7ffffffffffffffe;
            v7 = (void *)sub_1456e18f0(v5);
        } else {
            v8 = v2 >> 1;
            if (0x7ffffffffffffffe - v8 < v2) {
                v9 = 0xfffffffffffffffe;
                v6 = 0x7ffffffffffffffe;
                v7 = (void *)sub_1456e18f0(v9);
            } else {
                v10 = v8 + v2;
                v6 = v4 > v10 ? v4 : v10;
                v11 = v6 + 1;
                if ((int64_t)v11 < 0) {
                    sub_14220b8c0();
                }
                v12 = v11 << 1;
                if (v11 > 2047) {
                    v7 = (void *)sub_1456e18f0(v12);
                } else if (v6 == -1) {
                    v7 = NULL;
                } else {
                    v7 = (void *)sub_144f97130(v12);
                }
            }
        }
        a1->f0x10_64 = v3;
        a1->f0x18_64 = v6;
        if (v2 < 8) {
            v13 = v1 << 1;
            memcpy(v7, a1, v13);
            v14 = ((char *)(v7)) + v13;
            v15 = a4 << 1;
            memcpy(v14, a3, v15);
            *(uint16_u *)(((char *)(v14)) + v15) = 0;
        } else {
            v16 = (void *)a1->f0x0_64;
            v17 = v1 << 1;
            memcpy(v7, v16, v17);
            v18 = ((char *)(v7)) + v17;
            v19 = a4 << 1;
            memcpy(v18, a3, v19);
            *(uint16_u *)(((char *)(v18)) + v19) = 0;
            if ((v2 << 1) + 2 >= 4096) {
                v20 = ((char *)(v16)) - 8;
                v16 = *(ptr_u *)v20;
                if ((uint64_t)v20 - (uint64_t)v16 > 31) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            sub_144d9c130(((uint64_t)(v16)));
        }
        a1->f0x0_64 = (uint64_t)v7;
        return a1;
    }
    sub_14220b8a0();
    sub_14220b8c0();
}

int8_t sub_142214c10(uint8_t a1)
{
    uint32_t v1;
    bool v2;

    v1 = (uint32_t)GetLastError();
    v2 = v1 == 8;
    if ((v2 || v1 == 0x8007000e) && a1 != 0) {
        __trap("bp");
    }
    return (v1 == 0x8007000e) | v2;
}

void sub_142214c50(void)
{
    struct s_142214c50_32 *v1;
    uint64_t v2, v5, v11, v17, v21, v23, v24, v27, v28, v30, v32, v33, v35, v36, v37;
    void *v3, *v4, *v12, *v13, *v18, *v19, *v29;
    struct s_142214c50_33 *v6;
    struct s_142214c50_34 *v7;
    struct s_142214c50_35 *v8;
    struct s_142214c50_36 *v9;
    v256_t v10, v16;
    struct s_1422150b0_0 *v14;
    struct s_142214c50_37 *v15;
    struct s_142214c50_38 *v20;
    struct s_142214c50_39 *v22, *v25, *v26;
    uint8_t v31, v34;
    uint8_t local_a8[72];
    uint8_t local_58[10];
    uint8_t local_4e[14];
    uint8_t local_40[10];
    uint8_t local_36[22];

    v1 = (struct s_142214c50_32 *)sub_144f97130(344);
    *(uint64_u *)&local_36[14] = 7;
    *(uint64_u *)&local_36[6] = 3;
    *(uint64_u *)local_40 = 0x5c003a0054;
    *(uint128_u *)&local_a8[56] = 0;
    sub_1455e85a0(((struct s_1455e85a0_0 *)(v1)), ((struct s_1455e86a0_1 *)(local_40)), 0, ((uint64_t)(sub_142214800)), 0, 7, 0xa1944, __unset(stack_40), __unset(stack_48));
    v2 = *(uint64_u *)&local_36[14];
    *(ptr_u *)&g_1471b62d8 = v1;
    if (v2 >= 8) {
        v3 = *(ptr_u *)local_40;
        if ((v2 << 1) + 2 >= 4096) {
            v4 = ((char *)(v3)) - 8;
            v3 = *(ptr_u *)v4;
            if ((uint64_t)v4 - (uint64_t)v3 > 31) {
                _invalid_parameter_noinfo_noreturn();
            }
        }
        sub_144d9c130(((uint64_t)(v3)));
        v1 = ((struct s_1401e0fd0_57 *)(*(ptr_u *)&g_1471b62d8));
    }
    v1->f0x141_8 = 1;
    v5 = sub_144f97130(16);
    if (v5 != 0) {
        *(uint128_u *)v5 = 0;
        v6 = (struct s_142214c50_33 *)sub_144f97130(96);
        v6->f0x0_64 = (uint64_t)v6;
        v6->f0x8_64 = (uint64_t)v6;
        v6->f0x10_64 = (uint64_t)v6;
        v6->f0x18_16 = 257;
        *(ptr_u *)v5 = v6;
    }
    *(uint64_u *)&g_1471b62b0 = v5;
    v7 = (struct s_142214c50_34 *)sub_144f97130(16);
    if (v7 != NULL) {
        *(uint128_u *)v7 = 0;
        v8 = (struct s_142214c50_35 *)sub_144f97130(96);
        v8->f0x0_64 = (uint64_t)v8;
        v8->f0x8_64 = (uint64_t)v8;
        v8->f0x10_64 = (uint64_t)v8;
        v8->f0x18_16 = 257;
        v7->f0x0_64 = (uint64_t)v8;
    }
    *(ptr_u *)&g_1471b62b8 = v7;
    v9 = (struct s_142214c50_36 *)sub_144f97130(48);
    v10 = *(v256_u *)&g_14678d218;
    v9->f0x20_64 = 0x70006d00750064;
    *(uint64_u *)&local_36[6] = 20;
    *(uint64_u *)&local_36[14] = 23;
    *(ptr_u *)local_40 = v9;
    *(v256_u *)v9 = v10;
    v9->f0x28_16 = 0;
    sub_1422150b0(v7, ((struct s_1422150b0_1 *)(local_58)), ((struct s_1422150b0_2 *)(local_40)));
    *(uint64_u *)&g_1471b62c0 = *(uint64_u *)local_58 + 64;
    v11 = *(uint64_u *)&local_36[14];
    if (v11 >= 8) {
        v12 = *(ptr_u *)local_40;
        if ((v11 << 1) + 2 >= 4096) {
            v13 = ((char *)(v12)) - 8;
            v12 = *(ptr_u *)v13;
            if ((uint64_t)v13 - (uint64_t)v12 > 31) {
                _invalid_parameter_noinfo_noreturn();
            }
        }
        sub_144d9c130(((uint64_t)(v12)));
    }
    v14 = ((struct s_142214c50_34 *)(*(ptr_u *)&g_1471b62b8));
    v15 = (struct s_142214c50_37 *)sub_144f97130(48);
    v16 = *(v256_u *)&g_14678d262;
    *(uint64_u *)&local_36[6] = 16;
    *(uint64_u *)&local_36[14] = 23;
    *(ptr_u *)local_40 = v15;
    *(v256_u *)v15 = v16;
    v15->f0x20_16 = 0;
    sub_1422150b0(v14, ((struct s_1422150b0_1 *)(local_58)), ((struct s_1422150b0_2 *)(local_40)));
    *(uint64_u *)&g_1471b62c8 = *(uint64_u *)local_58 + 64;
    v17 = *(uint64_u *)&local_36[14];
    if (v17 >= 8) {
        v18 = *(ptr_u *)local_40;
        if ((v17 << 1) + 2 >= 4096) {
            v19 = ((char *)(v18)) - 8;
            v18 = *(ptr_u *)v19;
            if ((uint64_t)v19 - (uint64_t)v18 > 31) {
                _invalid_parameter_noinfo_noreturn();
            }
        }
        sub_144d9c130(((uint64_t)(v18)));
    }
    v20 = ((struct s_1422146d0_0 *)(*(ptr_u *)&g_1471b62c0));
    v21 = v20->f0x10_64;
    if (v21 <= 256 && v20->f0x18_64 <= 255) {
        sub_1422153b0(v20, 256 - v21);
        v20->f0x10_64 = v21;
    }
    v22 = ((struct s_1422146d0_0 *)(*(ptr_u *)&g_1471b62c8));
    v23 = v22->f0x10_64;
    if (v23 <= 256 && v22->f0x18_64 <= 255) {
        sub_1422153b0(v22, 256 - v23);
        v22->f0x10_64 = v23;
        v22 = ((struct s_1422146d0_0 *)(*(ptr_u *)&g_1471b62c8));
    }
    v24 = v22->f0x18_64;
    if (v24 > 2) {
        if (v24 < 8) {
            v25 = v22;
        } else {
            v25 = (struct s_142214c50_39 *)v22->f0x0_64;
        }
        v22->f0x10_64 = 3;
        v25->f0x0_64 = 0x5c003a0054;
    } else {
        v26 = (struct s_142214c50_39 *)sub_144f97130(16);
        v22->f0x10_64 = 3;
        v22->f0x18_64 = 7;
        v26->f0x0_64 = 0x5c003a0054;
        v22->f0x0_64 = (uint64_t)v26;
        v22 = ((struct s_1422146d0_0 *)(*(ptr_u *)&g_1471b62c8));
    }
    v27 = v22->f0x18_64;
    v28 = v22->f0x10_64;
    if (v27 - v28 > 15) {
        v22->f0x10_64 = v28 + 16;
        if (v27 >= 8) {
            v22 = (struct s_142214c50_39 *)v22->f0x0_64;
        }
        v29 = ((char *)((void *)v22)) + (v28 << 1);
        *(v256_u *)v29 = *(v256_u *)&g_14678d262;
        *(uint16_u *)(((char *)(v29)) + 32) = 0;
    } else {
        sub_142214aa0(v22, 16, ((void *)(&g_14678d262)), 16);
    }
    *(uint64_u *)local_40 = 0x1615050b10feff0e;
    *(uint16_u *)&local_40[8] = 419;
    v30 = 0;
    v31 = 101;
    do {
        v32 = (uint64_t)local_a8 + v30;
        *(uint8_t *)(v32 + 114) = *(uint8_t *)(v32 + 104) + v31;
        v30 = v30 + 1;
        v31 = v31 - 1;
    } while (v30 != 9);
    *(uint64_u *)local_58 = 0x171b170d1a061013;
    *(uint16_u *)&local_58[8] = 427;
    v33 = 0;
    v34 = 93;
    do {
        v35 = (uint64_t)local_a8 + v33;
        *(uint8_t *)(v35 + 90) = *(uint8_t *)(v35 + 80) + v34;
        v33 = v33 + 1;
        v34 = v34 - 1;
    } while (v33 != 9);
    sub_1422154e0(local_4e, local_36);
    if (*(uint8_t *)&local_58[9] == 1) {
        v36 = 0xfffffffffffffff7;
        do {
            *(uint8_t *)(local_a8 + v36 + 99) = 0;
            v36 = v36 + 1;
        } while (v36 != 0);
    }
    if (*(uint8_t *)&local_40[9] == 1) {
        v37 = 0xfffffffffffffff7;
        do {
            *(uint8_t *)(local_a8 + v37 + 123) = 0;
            v37 = v37 + 1;
        } while (v37 != 0);
    }
    return;
}

void sub_1422150b0(struct s_1422150b0_0 *a1, struct s_1422150b0_1 *a2, struct s_1422150b0_2 *a3)
{
    uint64_t rax;
    struct s_1422150b0_32 *v1, *v2, *v3, *v5, *v7, *v8, *v9, *v10, *v11, *v13, *v14, *v16, *v17, *v18,
        *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30;
    uint64_t v4, v15;
    uint8_t v6;
    void *v12;

    v1 = (struct s_1422150b0_32 *)a1->f0x0_64;
    v2 = (struct s_1422150b0_32 *)v1->f0x8_64;
    if (v2->f0x19_8 == 0) {
        v3 = v1;
        for (;;) {
            v4 = sub_142215860(((struct s_142215860_0 *)(((char *)((void *)v2)) + 32)), ((struct s_142215860_1 *)(a3)));
            v3 = (uint8_t)v4 == 0 ? v2 : v3;
            v5 = ((struct s_142214c50_35 *)(*(ptr_u *)(((char *)((void *)v2)) + ((uint32_t)(uint8_t)v4 << 4))));
            if (v5->f0x19_8 == 0) {
                v2 = v5;
            } else {
                break;
            }
        }
    } else {
        v3 = v1;
        v4 = (rax & 0xffffffffffffff00) | 1;
    }
    if (v3->f0x19_8 == 0) {
        if ((uint8_t)sub_142215860(((struct s_142215860_0 *)(a3)), ((struct s_142215860_1 *)(((char *)((void *)v3)) + 32))) == 0) {
            v6 = 0;
            goto L_b50;
        }
        v4 = (uint32_t)v4;
    }
    if (a1->f0x8_64 == 0x2aaaaaaaaaaaaaa) {
        sub_1422158b0();
        __trap("bp");
    }
    v3 = (struct s_1422150b0_32 *)sub_144f97130(96);
    *(v256_u *)(((char *)((void *)v3)) + 32) = *(v256_u *)a3;
    a3->f0x10_64 = 0;
    a3->f0x18_64 = 7;
    a3->f0x0_16 = 0;
    v3->f0x40_64 = 0;
    v3->f0x50_64 = 0;
    v3->f0x58_64 = 7;
    v3->f0x40_16 = 0;
    v3->f0x0_64 = (uint64_t)v1;
    v3->f0x10_64 = (uint64_t)v1;
    v3->f0x18_16 = 0;
    a1->f0x8_64 = a1->f0x8_64 + 1;
    v7 = (struct s_1422150b0_32 *)a1->f0x0_64;
    v3->f0x8_64 = (uint64_t)v2;
    if (v2 == v7) {
        v7->f0x0_64 = (uint64_t)v3;
        v7->f0x8_64 = (uint64_t)v3;
        v7->f0x10_64 = (uint64_t)v3;
        v8 = v3;
        v8->f0x18_8 = 1;
        v6 = 1;
    } else {
        if ((uint8_t)v4 == 0) {
            v2->f0x0_64 = (uint64_t)v3;
            if ((uint64_t)v2 == v7->f0x0_64) {
                v9 = v7;
                v9->f0x0_64 = (uint64_t)v3;
            }
        } else {
            v2->f0x10_64 = (uint64_t)v3;
            if ((uint64_t)v2 == v7->f0x10_64) {
                v10 = ((struct s_142214c50_35 *)(((char *)((void *)v7)) + 16));
                v10->f0x0_64 = (uint64_t)v3;
            }
        }
        v11 = v3;
        v12 = ((char *)((void *)v2)) + 24;
        while (v2->f0x18_8 == 0) {
            v13 = (struct s_1422150b0_32 *)v2->f0x8_64;
            v14 = (struct s_1422150b0_32 *)v13->f0x0_64;
            if (v2 == v14) {
                v15 = v13->f0x10_64 + 24;
                if (*(uint8_t *)v15 == 0) {
                    *(uint8_t *)v12 = 1;
                    *(uint8_t *)v15 = 1;
                    v13->f0x18_8 = 0;
                    v11 = v13;
                    goto continue_b47;
                }
                v16 = (struct s_1422150b0_32 *)v2->f0x10_64;
                if (v11 == v16) {
                    v17 = (struct s_1422150b0_32 *)v16->f0x0_64;
                    v2->f0x10_64 = (uint64_t)v17;
                    if (v17->f0x19_8 == 0) {
                        v17->f0x8_64 = (uint64_t)v2;
                        v13 = (struct s_1422150b0_32 *)v2->f0x8_64;
                    }
                    v16->f0x8_64 = (uint64_t)v13;
                    if (v7->f0x8_64 == (uint64_t)v2) {
                        v18 = ((struct s_142214c50_35 *)(((char *)((void *)v7)) + 8));
                    } else {
                        v19 = (struct s_1422150b0_32 *)v2->f0x8_64;
                        v18 = ((struct s_142214c50_35 *)(((char *)((void *)v19)) + ((uint32_t)(v19->f0x0_64 != (uint64_t)v2) << 4)));
                    }
                    v18->f0x0_64 = (uint64_t)v16;
                    v16->f0x0_64 = (uint64_t)v2;
                    v2->f0x8_64 = (uint64_t)v16;
                    v13 = (struct s_1422150b0_32 *)v16->f0x8_64;
                    v14 = (struct s_1422150b0_32 *)v13->f0x0_64;
                    v11 = v2;
                    v2 = v16;
                }
                v2->f0x18_8 = 1;
                v13->f0x18_8 = 0;
                v20 = (struct s_1422150b0_32 *)v14->f0x10_64;
                v13->f0x0_64 = (uint64_t)v20;
                if (v20->f0x19_8 == 0) {
                    v20->f0x8_64 = (uint64_t)v13;
                }
                v21 = (struct s_1422150b0_32 *)v13->f0x8_64;
                v14->f0x8_64 = (uint64_t)v21;
                if (v7->f0x8_64 == (uint64_t)v13) {
                    v22 = ((struct s_142214c50_35 *)(((char *)((void *)v7)) + 8));
                } else {
                    v22 = v21->f0x10_64 != (uint64_t)v13 ? v21 : ((struct s_142214c50_35 *)(((char *)((void *)v21)) + 16));
                }
                v22->f0x0_64 = (uint64_t)v14;
                v14->f0x10_64 = (uint64_t)v13;
            } else {
                if (v14->f0x18_8 == 0) {
                    *(uint8_t *)v12 = 1;
                    v14->f0x18_8 = 1;
                    v13->f0x18_8 = 0;
                    v11 = v13;
                    goto continue_b47;
                }
                v23 = (struct s_1422150b0_32 *)v2->f0x0_64;
                if (v11 == v23) {
                    v24 = (struct s_1422150b0_32 *)v23->f0x10_64;
                    v2->f0x0_64 = (uint64_t)v24;
                    if (v24->f0x19_8 == 0) {
                        v24->f0x8_64 = (uint64_t)v2;
                        v13 = (struct s_1422150b0_32 *)v2->f0x8_64;
                    }
                    v23->f0x8_64 = (uint64_t)v13;
                    if (v7->f0x8_64 == (uint64_t)v2) {
                        v25 = ((struct s_142214c50_35 *)(((char *)((void *)v7)) + 8));
                    } else {
                        v26 = (struct s_1422150b0_32 *)v2->f0x8_64;
                        v25 = v26->f0x10_64 != (uint64_t)v2 ? v26 : ((struct s_142214c50_35 *)(((char *)((void *)v26)) + 16));
                    }
                    v25->f0x0_64 = (uint64_t)v23;
                    v23->f0x10_64 = (uint64_t)v2;
                    v2->f0x8_64 = (uint64_t)v23;
                    v13 = (struct s_1422150b0_32 *)v23->f0x8_64;
                    v11 = v2;
                    v2 = v23;
                }
                v2->f0x18_8 = 1;
                v13->f0x18_8 = 0;
                v14 = (struct s_1422150b0_32 *)v13->f0x10_64;
                v27 = (struct s_1422150b0_32 *)v14->f0x0_64;
                v13->f0x10_64 = (uint64_t)v27;
                if (v27->f0x19_8 == 0) {
                    v27->f0x8_64 = (uint64_t)v13;
                }
                v28 = (struct s_1422150b0_32 *)v13->f0x8_64;
                v14->f0x8_64 = (uint64_t)v28;
                if (v7->f0x8_64 == (uint64_t)v13) {
                    v29 = ((struct s_142214c50_35 *)(((char *)((void *)v7)) + 8));
                } else {
                    v29 = ((struct s_142214c50_35 *)(((char *)((void *)v28)) + ((uint32_t)(v28->f0x0_64 != (uint64_t)v13) << 4)));
                }
                v29->f0x0_64 = (uint64_t)v14;
                v14->f0x0_64 = (uint64_t)v13;
            }
            v13->f0x8_64 = (uint64_t)v14;
        continue_b47:
            v2 = (struct s_1422150b0_32 *)v11->f0x8_64;
            v12 = ((char *)((void *)v2)) + 24;
        }
        v30 = (struct s_1422150b0_32 *)v7->f0x8_64;
        v30->f0x18_8 = 1;
        v6 = 1;
    }
L_b50:
    a2->f0x0_64 = (uint64_t)v3;
    a2->f0x8_8 = v6;
    return;
}

struct s_1422153b0_0 *sub_1422153b0(struct s_1422153b0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12;
    void *v7, *v13, *v14;

    v1 = a1->f0x10_64;
    if (0x7ffffffffffffffe - v1 >= a2) {
        v2 = a1->f0x18_64;
        v3 = a2 + v1;
        v4 = v3 | 7;
        if (v4 > 0x7ffffffffffffffe) {
            v5 = 0xfffffffffffffffe;
            v6 = 0x7ffffffffffffffe;
            v7 = (void *)sub_1456e18f0(v5);
        } else {
            v8 = v2 >> 1;
            if (0x7ffffffffffffffe - v8 < v2) {
                v9 = 0xfffffffffffffffe;
                v6 = 0x7ffffffffffffffe;
                v7 = (void *)sub_1456e18f0(v9);
            } else {
                v10 = v8 + v2;
                v6 = v4 > v10 ? v4 : v10;
                v11 = v6 + 1;
                if ((int64_t)v11 < 0) {
                    sub_14220b8c0();
                }
                v12 = v11 << 1;
                if (v11 > 2047) {
                    v7 = (void *)sub_1456e18f0(v12);
                } else if (v6 == -1) {
                    v7 = NULL;
                } else {
                    v7 = (void *)sub_144f97130(v12);
                }
            }
        }
        a1->f0x10_64 = v3;
        a1->f0x18_64 = v6;
        if (v2 < 8) {
            memcpy(v7, a1, (v1 << 1) + 2);
        } else {
            v13 = (void *)a1->f0x0_64;
            memcpy(v7, v13, (v1 << 1) + 2);
            if ((v2 << 1) + 2 >= 4096) {
                v14 = ((char *)(v13)) - 8;
                v13 = *(ptr_u *)v14;
                if ((uint64_t)v14 - (uint64_t)v13 > 31) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            sub_144d9c130(((uint64_t)(v13)));
        }
        a1->f0x0_64 = (uint64_t)v7;
        return a1;
    }
    sub_14220b8a0();
    sub_14220b8c0();
}

void sub_1422154e0(void *a1, void *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v15, v16, v17, v18, v19, v21, v22, v24,
        v27;
    void *v11, *v20, *v25, *v26, *v28, *v29;
    struct s_1422150b0_0 *v14;
    struct s_1422154e0_32 *v23;
    uint8_t local_88[8];
    uint64_t local_80;
    uint8_t local_70[32];
    uint8_t local_50[24];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    if (*(uint64_u *)&g_1471b62b0 == 0) {
        return;
    }
    if (a1 == NULL) {
        v1 = (uint64_t)local_88;
        v2 = 0;
    } else {
        v3 = strlen(a1);
        __chkstk();
        v1 = (uint64_t)local_88 - ((uint64_t)(((int64_t)(int32_t)v3 << 1) + 17) & 0xfffffffffffffff0);
        sub_1418af1f0(((void *)(v1)), a1, (uint32_t)(v3 + 1));
        v2 = v1;
    }
    if (a2 == NULL) {
        v4 = 0;
    } else {
        v5 = strlen(a2);
        __chkstk();
        v4 = v1 - ((uint64_t)(((int64_t)(int32_t)v5 << 1) + 17) & 0xfffffffffffffff0);
        sub_1418af1f0(((void *)(v4)), a2, (uint32_t)(v5 + 1));
    }
    *(uint64_u *)local_70 = 0;
    *(uint64_u *)&local_70[24] = 7;
    *(uint16_u *)local_70 = 0;
    v6 = wcslen(((void *)(v4)));
    if (v6 < 8) {
        *(uint64_u *)&local_70[16] = v6;
        v7 = v6 << 1;
        memcpy(local_70, ((void *)(v4)), v7);
        *(uint16_u *)(((char *)((void *)&local_38)) + v7 - 56) = 0;
    } else {
        if (v6 > 0x7ffffffffffffffe) {
            sub_14220b8a0();
            _invalid_parameter_noinfo_noreturn();
        }
        v8 = v6 | 7;
        if (v8 > 0x7ffffffffffffffe) {
            v9 = 0xfffffffffffffffe;
            v10 = 0x7ffffffffffffffe;
            v11 = (void *)sub_1456e18f0(v9);
        } else {
            v10 = v8 > 10 ? v8 : 10;
            v12 = (v10 << 1) + 2;
            if (v8 > 2046) {
                v11 = (void *)sub_1456e18f0(v12);
            } else {
                v11 = (void *)sub_144f97130(v12);
            }
        }
        *(uint64_u *)&local_70[16] = v6;
        *(uint64_u *)&local_70[24] = v10;
        v13 = v6 << 1;
        memcpy(v11, ((void *)(v4)), v13);
        *(uint16_u *)(((char *)(v11)) + v13) = 0;
        *(ptr_u *)local_70 = v11;
    }
    v14 = ((struct s_142214c50_34 *)(*(ptr_u *)&g_1471b62b0));
    *(uint64_u *)local_50 = 0;
    local_38 = 7;
    *(uint16_u *)local_50 = 0;
    v15 = wcslen(((void *)(v2)));
    if (v15 < 8) {
        *(uint64_u *)&local_50[16] = v15;
        v16 = v15 << 1;
        memcpy(local_50, ((void *)(v2)), v16);
        *(uint16_u *)(((char *)((void *)&local_38)) + v16 - 24) = 0;
    } else {
        if (v15 > 0x7ffffffffffffffe) {
            sub_14220b8a0();
            _invalid_parameter_noinfo_noreturn();
        }
        v17 = v15 | 7;
        if (v17 > 0x7ffffffffffffffe) {
            v18 = 0xfffffffffffffffe;
            v19 = 0x7ffffffffffffffe;
            v20 = (void *)sub_1456e18f0(v18);
        } else {
            v19 = v17 > 10 ? v17 : 10;
            v21 = (v19 << 1) + 2;
            if (v17 > 2046) {
                v20 = (void *)sub_1456e18f0(v21);
            } else {
                v20 = (void *)sub_144f97130(v21);
            }
        }
        *(uint64_u *)&local_50[16] = v15;
        local_38 = v19;
        v22 = v15 << 1;
        memcpy(v20, ((void *)(v2)), v22);
        *(uint16_u *)(((char *)(v20)) + v22) = 0;
        *(ptr_u *)local_50 = v20;
    }
    sub_1422150b0(v14, ((struct s_1422150b0_1 *)(&local_80)), ((struct s_1422150b0_2 *)(local_50)));
    v23 = (struct s_1422154e0_32 *)local_80;
    v24 = v23->f0x58_64;
    if (v24 >= 8) {
        v25 = (void *)v23->f0x40_64;
        if ((v24 << 1) + 2 >= 4096) {
            v26 = ((char *)(v25)) - 8;
            v25 = *(ptr_u *)v26;
            if ((uint64_t)v26 - (uint64_t)v25 > 31) {
                _invalid_parameter_noinfo_noreturn();
            }
        }
        sub_144d9c130(((uint64_t)(v25)));
    }
    *(v256_u *)&v23->f0x40_64 = *(v256_u *)local_70;
    v27 = local_38;
    if (v27 < 8) {
        return;
    }
    v28 = *(ptr_u *)local_50;
    if ((v27 << 1) + 2 >= 4096) {
        v29 = ((char *)(v28)) - 8;
        v28 = *(ptr_u *)v29;
        if ((uint64_t)v29 - (uint64_t)v28 > 31) {
            _invalid_parameter_noinfo_noreturn();
        }
    }
    sub_144d9c130(((uint64_t)(v28)));
    return;
}

int8_t sub_142215860(struct s_142215860_0 *a1, struct s_142215860_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5;
    uint16_t v6, v7;

    v1 = a1->f0x10_64;
    v2 = a2->f0x10_64;
    v3 = v2 < v1 ? v2 : v1;
    if (v3 == 0) {
        return v1 < v2;
    }
    if (a1->f0x18_64 >= 8) {
        a1 = (struct s_142215860_0 *)a1->f0x0_64;
    }
    if (a2->f0x18_64 >= 8) {
        a2 = (struct s_142215860_1 *)a2->f0x0_64;
    }
    v4 = 0;
    do {
        v5 = v4 << 1;
        v6 = *(uint16_u *)(((char *)((void *)a2)) + v5);
        v7 = *(uint16_u *)(((char *)((void *)a1)) + v5);
        if (v7 != v6) {
            return v7 < v6;
        }
        v4 = v4 + 1;
    } while (v3 != v4);
    return v1 < v2;
}

void sub_1422158b0(void)
{
    std__Xlength_error("map/set too long");
    __trap("bp");
}

void sub_1422158d0(void *a1, uint32_t a2)
{
    uint8_t local_1c[12];

    sub_142215910(local_1c, ((void *)("%d")), a2);
    sub_1422154e0(a1, local_1c);
    return;
}

void *sub_142215910(void *a1, void *a2, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t local_10;
    uint8_t shadow_2[16];

    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    local_10 = (uint64_t)shadow_2;
    sub_144e4cc60(a1, 12, a2, shadow_2);
    return a1;
}

void sub_142215950(void *a1, uint32_t a2)
{
    uint8_t local_19[9];

    sub_142215980(local_19, __noarg, a2);
    sub_1422154e0(a1, local_19);
    return;
}

void *sub_142215980(void *a1, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t local_10;
    uint8_t shadow_2[16];

    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    local_10 = (uint64_t)shadow_2;
    sub_144e4cc60(a1, 9, ((void *)("%x")), shadow_2);
    return a1;
}

void sub_1422159c0(struct s_1422159c0_0 *a1)
{
    uint32_t v1;
    uint8_t v2;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0xc_32;
    if (v1 == 36) {
        v2 = 1;
    } else {
        if (v1 != 37) {
            return;
        }
        *(uint8_t *)&g_1471b6331 = 1;
        v2 = 0;
    }
    *(uint8_t *)&g_1471b6330 = v2;
    return;
}

void sub_1422159f0(void)
{
    uint64_t local_10;

    QueryPerformanceCounter(&local_10);
    *(uint64_u *)&g_1471b6338 = local_10;
    return;
}

void sub_142215a20(void)
{
    *(uint64_u *)&g_146843320 = sub_141ad0ef0(((uint64_t)(sub_142215a60)), 0, 0xa000, 15, 0xffffffff, 0, 0);
    return;
}

void sub_142215a60(void)
{
    uint64_t v1, v2, v4, v5, v6, v7, v9, v10, v13, v14, v16, v17, v18, v19, v21, v22, v25, v26, v28;
    uint32_t v3, v8, v12, v15, v20, v24;
    void *v11, *v23;
    float v27;
    uint8_t local_80[8];

    v1 = *(uint64_u *)&g_1471b62f0;
    if (*(uint64_u *)&g_1471b6310 == 0) {
        *(uint64_u *)&g_1471b6308 = 0;
        *(ptr_u *)&g_1471b6310 = (void *)sub_1422159c0;
        sub_141b0bc20(((struct s_1419c5fc0_1 *)(&g_1471b6308)));
    }
    if ((*(uint8_t *)&g_1471b6340 & 1) == 0) {
        if (v1 != 0) {
            v2 = *(uint64_u *)QueryPerformanceCounter;
            v3 = 30;
            v4 = 0xfffffff;
            for (;;) {
                ((fn_t)v2)(local_80);
                v5 = *(uint64_u *)local_80;
                Sleep(1000);
                ((fn_t)v2)(local_80);
                v6 = *(uint64_u *)local_80;
                if ((float)(int64_t)(v6 - v5) * *(float_u *)&g_149e4f5c0 > 2.0f || (*(uint8_t *)&g_1471b6331 & 1) != 0) {
                    *(uint64_u *)&g_1471b6338 = v6;
                    *(uint8_t *)&g_1471b6331 = 0;
                    v3 = 30;
                    v4 = v6;
                }
                if ((*(uint8_t *)&g_1471b6330 & 1) == 0) {
                    if (*(uint32_u *)&g_1471b6334 == 0) {
                        v7 = *(uint64_u *)&g_1471b6338;
                        if (v4 != v7) {
                            v8 = 30;
                            v4 = v7;
                        } else {
                            if (v3 == 1) {
                                *(uint32_u *)local_80 = (uint32_t)sub_144e4ba80();
                                *(uint32_u *)local_80 = *(uint32_u *)local_80 - 1;
                                *(uint32_u *)local_80 = *(uint32_u *)local_80 + 1;
                                v9 = *(uint64_u *)&g_1471b6348;
                                if (v9 != 0) {
                                    ((fn_t)v9)();
                                }
                                *(uint32_u *)0 = 0;
                                __trap("bp");
                            }
                            v8 = v3 - 1;
                        }
                        if ((*(uint8_t *)&g_1471b6340 & 1) != 0) break;
                        v3 = v8;
                    } else {
                        ((fn_t)v2)(local_80);
                        v10 = 0;
                        v11 = (void *)&g_146844a28;
                        do {
                            v12 = *(uint32_u *)(g_146844a24 + v10 * 72);
                            if (v12 == 0) goto continue_b41;
                            v13 = 0;
                            do {
                                lfence();
                                if (*(uint64_u *)(((char *)(v11)) + (v13 << 3)) != 0) {
                                    sub_1409d3e70(0x89aee1d6, 0);
                                }
                                v13 = v13 + 1;
                            } while (v12 != v13);
                        continue_b41:
                            v10 = v10 + 1;
                            v11 = ((char *)(v11)) + 72;
                        } while (v10 != 64);
                        v3 = 30;
                        v4 = *(uint64_u *)&g_1471b6338;
                    }
                } else {
                    *(uint64_u *)&g_1471b6338 = v6;
                    v3 = 30;
                    v4 = v6;
                }
            }
        } else {
            v14 = *(uint64_u *)QueryPerformanceCounter;
            v15 = 30;
            v16 = 0xfffffff;
            for (;;) {
            continue_b5:
                ((fn_t)v14)(local_80);
                v17 = *(uint64_u *)local_80;
                Sleep(1000);
                ((fn_t)v14)(local_80);
                v18 = *(uint64_u *)local_80;
                if ((float)(int64_t)(v18 - v17) * *(float_u *)&g_149e4f5c0 > 2.0f || (*(uint8_t *)&g_1471b6331 & 1) != 0) {
                    *(uint64_u *)&g_1471b6338 = v18;
                    *(uint8_t *)&g_1471b6331 = 0;
                    v15 = 30;
                    v16 = v18;
                }
                if ((*(uint8_t *)&g_1471b6330 & 1) == 0) {
                    if (*(uint32_u *)&g_1471b6334 == 0) {
                        v19 = *(uint64_u *)&g_1471b6338;
                        if (v16 != v19) {
                            v20 = 30;
                            v16 = v19;
                        } else {
                            if (v15 == 1) goto L_142215c16;
                            v20 = v15 - 1;
                        }
                        if ((*(uint8_t *)&g_1471b6340 & 1) != 0) break;
                        v15 = v20;
                        continue;
                    }
                    ((fn_t)v14)(local_80);
                    v21 = *(uint64_u *)local_80;
                    v22 = 0;
                    v23 = (void *)&g_146844a28;
                    for (;;) {
                        v24 = *(uint32_u *)(g_146844a24 + v22 * 72);
                        if (v24 == 0) goto continue_b18;
                        v25 = 0;
                        do {
                            lfence();
                            v26 = *(uint64_u *)(((char *)(v23)) + (v25 << 3));
                            if (v26 == 0) goto continue_b17;
                            v27 = (float)(int64_t)(v21 - v26) * *(float_u *)&g_149e4f5c0;
                            if ((uint8_t)sub_1409d3e70(0x89aee1d6, 0) != 0 && v27 >= 300.0f) goto L_142215c16;
                        continue_b17:
                            v25 = v25 + 1;
                        } while (v24 != v25);
                    continue_b18:
                        if (v22 == 63) {
                            v15 = 30;
                            v16 = *(uint64_u *)&g_1471b6338;
                            goto continue_b5;
                        }
                        v22 = v22 + 1;
                        v23 = ((char *)(v23)) + 72;
                    }
                L_142215c16:
                    *(uint32_u *)local_80 = (uint32_t)sub_144e4ba80();
                    *(uint32_u *)local_80 = *(uint32_u *)local_80 - 1;
                    *(uint32_u *)local_80 = *(uint32_u *)local_80 + 1;
                    v28 = *(uint64_u *)&g_1471b6348;
                    if (v28 != 0) {
                        ((fn_t)v28)();
                    }
                    *(uint32_u *)0 = 0;
                    __trap("bp");
                }
                *(uint64_u *)&g_1471b6338 = v18;
                v15 = 30;
                v16 = v18;
            }
        }
    }
    sub_145c8f5f0(((struct s_1419c5fc0_1 *)(&g_1471b6308)));
    *(uint128_u *)&g_1471b6308 = 0;
    return;
}

void *sub_142215e10(void)
{
    void *v1, *v3, *v5;
    uint32_t v2, v4;

    sub_140019ba0(((struct s_140004b40_0 *)(&g_1471be588)));
    if (*(uint32_u *)&g_1471be580 == 0) {
        *(ptr_u *)&g_1471be578 = (void *)&g_1471b9570;
        v1 = (void *)&g_1471b9570;
        v2 = 0xffffff01;
        do {
            v3 = ((char *)(v1)) + 80;
            *(ptr_u *)v1 = v3;
            v1 = v3;
            v2 = v2 + 1;
        } while (v2 != 0);
        *(uint64_u *)v3 = 0;
        *(uint32_u *)&g_1471be580 = 1;
        v4 = 255;
    } else {
        v4 = *(uint32_u *)&g_1471be570 - 1;
    }
    v5 = *(ptr_u *)&g_1471be578;
    *(uint64_u *)&g_1471be578 = *(uint64_u *)v5;
    *(uint32_u *)&g_1471be570 = v4;
    sub_144deb500(((struct s_140004b40_0 *)(&g_1471be588)));
    return v5;
}

int32_t sub_142215ea0(struct s_142215ea0_0 *a1)
{
    void *v1;

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)(*(uint64_u *)v1 + 1040) = a1->f0x10_64;
    sub_1443a42e0();
    ((fn_t)a1->f0x0_64)(a1->f0x8_64, v1);
    sub_1422160b0(sub_144de8620());
    sub_142216160(a1);
    return 0;
}

void sub_142215ef0(void *a1, uint32_t a2, uint8_t a3, uint32_t a4)
{
    uint32_t v1;
    struct s_142215ef0_32 *v2;
    uint64_t v3, v4, v5;

    sub_140019ba0(((struct s_140004b40_0 *)(&g_1471b8c50)));
    v1 = *(uint32_u *)&g_1471b744c;
    if (a3 != 0) {
        if (v1 == 0) {
            if (*(uint32_u *)&g_1471b7448 == 0) {
                __trap("bp");
            }
            *(uint32_u *)&g_1471b744c = v1 + 1;
            v2 = ((struct s_1400634d0_0 *)(((char *)((void *)&g_1471b7450)) + (uint64_t)v1 * 24));
            goto L_b13;
        }
        v2 = (struct s_142215ef0_32 *)&g_1471b7450;
        v3 = v1;
        do {
            if (v2->f0x0_64 == (uint64_t)a1) goto L_b13;
            v2 = ((struct s_1400634d0_0 *)(((char *)((void *)v2)) + 24));
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    if (v1 != *(uint32_u *)&g_1471b7448) {
        *(uint32_u *)&g_1471b744c = v1 + 1;
        v2 = ((struct s_1400634d0_0 *)(((char *)((void *)&g_1471b7450)) + (uint64_t)v1 * 24));
    } else {
        if (v1 == 0) {
            __trap("bp");
        }
        v2 = (struct s_142215ef0_32 *)&g_1471b7450;
        v4 = v1;
        for (;;) {
            if (v2->f0x0_64 == -1) break;
            if (v4 == 1) {
                __trap("bp");
            }
            v2 = ((struct s_1400634d0_0 *)(((char *)((void *)v2)) + 24));
            v4 = v4 - 1;
        }
    }
L_b13:
    if (sub_144de8620() != (uint64_t)a1) {
        v5 = 0xffffffffffffffff;
    } else {
        v5 = sub_1400063f0();
    }
    v2->f0x8_64 = v5;
    v2->f0x0_64 = (uint64_t)a1;
    v2->f0x10_32 = a2 + 15;
    v2->f0x14_32 = a4;
    sub_144deb500(((struct s_140004b40_0 *)(&g_1471b8c50))); return;
}

void sub_142215fd0(void)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_f8[120];
    uint8_t local_78[120];

    if ((uint32_t)XMemIsToolsMemAvailable()   == 0) {
        __trap("bp");
    }
    *(v256_u *)&local_78[88] = v256(0, 0, 0, 0);
    *(v256_u *)&local_78[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    if ((uint32_t)XMemGetWorkingSetStatistics(0x2000000a, local_78)   == 0) {
        __trap("bp");
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1471bfa10)));
    *(v256_u *)&local_f8[88] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    if ((uint32_t)XMemGetWorkingSetStatistics(0x2000000a, local_f8)   == 0) {
        __trap("bp");
    }
    v1 = *(uint32_u *)&local_f8[76];
    if (*(uint32_u *)&local_78[76] == v1 || v1 - *(uint32_u *)&local_f8[72] <= 0xffffff) {
        v2 = (*(uint64_u *)&local_f8[16] - *(uint64_u *)&local_f8[24] + 0x1fffff) & 0xffffffffffe00000;
        if ((uint32_t)XMemTransferMemory(1, v2 < 0x1000000 ? v2 : 0x1000000)   == 0) {
            __trap("bp");
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1471bfa10)));
    return;
}

void sub_1422160b0(uint64_t a1)
{
    uint32_t v1, v6, v8;
    uint64_t v2, v3, v4, v5, v7;

    sub_140019ba0(((struct s_140004b40_0 *)(&g_1471b8c50)));
    v1 = *(uint32_u *)&g_1471b744c;
    if (v1 == 0) {
        sub_144deb500(((struct s_140004b40_0 *)(&g_1471b8c50))); return;
    }
    v2 = v1 - 1;
    v3 = 0;
    v4 = v1;
    do {
        v5 = v3 + (uint64_t)g_1471b7450;
        if (*(uint64_u *)v5 == a1) {
            if ((v2 << 3) + (v2 << 4) == v3) {
                v6 = v4 - 1;
                if ((uint32_t)v4 != v1) {
                    v7 = (uint64_t)v6 * 24;
                    *(uint64_u *)(g_1471b7460 + v3) = *(uint64_u *)(g_1471b7460 + v7);
                    *(uint128_u *)v5 = *(uint128_u *)(g_1471b7450 + v7);
                }
                *(uint32_u *)&g_1471b744c = v6;
                v8 = v6;
                goto continue_b9;
            }
            *(uint64_u *)v5 = 0xffffffffffffffff;
        }
        v8 = v4;
    continue_b9:
        v3 = v3 + 24;
        v4 = v8;
    } while (((uint64_t)v1 << 3) + ((uint64_t)v1 << 4) != v3);
    sub_144deb500(((struct s_140004b40_0 *)(&g_1471b8c50))); return;
}

void sub_142216160(void *a1)
{
    sub_140019ba0(((struct s_140004b40_0 *)(&g_1471be588)));
    if (a1 != NULL) {
        *(uint64_u *)a1 = *(uint64_u *)&g_1471be578;
        *(ptr_u *)&g_1471be578 = a1;
        *(uint32_u *)&g_1471be570 = *(uint32_u *)&g_1471be570 + 1;
    }
    sub_144deb500(((struct s_140004b40_0 *)(&g_1471be588))); return;
}

void sub_1422161b0(void)
{
    void *v1;

    *(uint8_t *)&g_1471b6330 = 0;
    *(uint8_t *)&g_1471b6340 = 1;
    *(uint32_u *)&g_1471b6334 = 0;
    v1 = *(ptr_u *)&g_146843320;
    if ((uint64_t)v1 != 0xffffffffffffffff) {
        sub_145b32780(v1);
        *(uint64_u *)&g_146843320 = 0xffffffffffffffff;
    }
    return;
}

uint64_t sub_1422161f0(uint64_t a1)
{
    uint64_t v1;

    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) == 0) {
        return 0;
    }
    v1 = *(uint64_u *)&g_1471b6348;
    *(uint64_u *)&g_1471b6348 = a1;
    return v1;
}

void sub_142216220(int32_t a1, struct s_142216220_1 *a2)
{
    uint64_t v1;

    *(uint8_t *)&g_14999ab98 = 1;
    if (((a2 == NULL) | (a1 == 0)) != 0) {
        v1 = (uint64_t)"unknown";
    } else {
        v1 = a2->f0x0_64;
    }
    *(uint64_u *)&g_146845e28 = v1;
    *(uint32_u *)&g_1471b6358 = a1;
    *(ptr_u *)&g_1471b6360 = a2;
    if (a1 >= 2) {
        if ((uint32_t)strncmp(((void *)(a2->f0x8_64)), ((void *)("-skipToIIS")), 10) == 0) {
            *(uint8_t *)&g_1474fc238 = 1;
        }
    }
    return;
}

void sub_142216290(uint32_t a1)
{
    struct s_142216290_32 *v1;

    v1 = ((struct s_142216290_32 *)(*(ptr_u *)&g_1471b6350));
    if (v1 == NULL) {
        return;
    }
    for (;;) {
        if ((uint32_t)sub_144fc21d0(((void *)(v1->f0x0_64)), 0) == a1) break;
        v1 = (struct s_142216290_32 *)v1->f0x18_64;
        if (v1 == NULL) {
            return;
        }
    }
    v1->f0x10_64 = 0;
    return;
}

void sub_1422162d0(uint64_t a1, struct tm *a2)
{
    uint64_t local_8;

    local_8 = a1;
    _localtime64_s(a2, &local_8);
    return;
}

int8_t sub_142216300(uint32_t a1, uint32_t a2)
{
    return (a2 - a1 < 0x7fffffff) & (a2 != a1);
}

void sub_142216320(void)
{
    uint16_t v1;
    uint64_t v2;
    uint32_t v3;

    v1 = *(uint16_u *)&g_1471b9558;
    if (v1 == 0) {
        v2 = sub_1456f1600();
    } else {
        v2 = v1;
    }
    v3 = ((uint32_t)v2 + 1) & 0x3fff;
    *(uint16_u *)&g_1471b9558 = v3 + ((uint16_t)v3 == 0);
    return;
}

void sub_142216360(void *a1)
{
    uint8_t local_20[16];

    sub_140b60ab0(((struct s_140070be0_0 *)(local_20)));
    sub_14175bae0(a1, ((struct s_14175bae0_1 *)(local_20)));
    return;
}

uint64_t sub_142216390(uint64_t a1)
{
    uint64_t v1;

    v1 = XMemVirtualAlloc(0, a1, 0x20402000, 33, 4);
    if (v1 != 0) {
        return v1;
    }
    __trap("bp");
}

void sub_1422163c0(void *a1, uint64_t a2)
{
    VirtualFree(a1, a2, 0x8000); return;
}

void sub_1422163d0(uint64_t a1)
{
    uint128_t xmm8;
    uint128_t xmm7;
    uint64_t v1, v2, v4, v15, v24, v25, v26, v30, v31, v32, v36, v44, v47, v48, v49, v52, v53, v54, v58,
        v65;
    void *v3, *v5, *v6;
    uint128_t v7, v12, v13, v14, v16, v17, v18, v19, v20, v21, v29, v35, v38, v51, v57;
    v256_t v8, v9, v10, v11, v22, v23, v27, v28, v33, v34, v37, v39, v40, v41, v42, v43, v45, v46, v50,
        v55, v56, v59, v60, v61, v62, v63, v64, v66, v67, v68, v69;
    uint64_t local_b0;

    if (a1 == 0) {
        return;
    }
    v1 = a1 + 0xffff;
    v2 = v1 >> 16;
    *(uint64_u *)&g_1471b63d8 = v2;
    *(uint64_u *)&g_1471b63e0 = v2;
    v3 = (void *)VirtualAlloc(0, (v2 << 1) + (v2 << 4), 0x3000, 4);
    v4 = v2 << 3;
    v5 = ((char *)(v3)) + v4;
    *(ptr_u *)&g_1471b63e8 = v3;
    *(ptr_u *)&g_1471b63f0 = v5;
    *(ptr_u *)&g_1471b63f8 = v5;
    local_b0 = v2;
    *(ptr_u *)&g_1471b6400 = ((char *)(v5)) + v4;
    if ((uint32_t)XMemAllocatePhysicalPages(384, &local_b0, v3)   == 0 || local_b0 != v2) {
        __trap("bp");
    }
    if (v1 < 0x10000) {
        *(uint16_u *)&g_1471b6408 = 0;
        return;
    }
    v6 = *(ptr_u *)&g_1471b6400;
    v7 = v_eq32x4(xmm7, xmm7);
    v8 = concat256_128(__clobbered_ymm8h, xmm8);
    v9 = v_eq32x8(v8, v8);
    v10 = zext256_64(v2 - 1);
    v11 = v_shuffle64x4(v10, v10, 0, 0, 0, 0);
    v12 = trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000);
    v13 = u128(0x1, 0x0);
    v14 = u128(0x3, 0x2);
    v15 = 0;
    v16 = u128(0x5, 0x4);
    v17 = u128(0x7, 0x6);
    v18 = u128(0x9, 0x8);
    v19 = u128(0xb, 0xa);
    v20 = u128(0xd, 0xc);
    v21 = u128(0xf, 0xe);
    do {
        v22 = concat256_128(v14, v13);
        v23 = v_sub64x4(v22, v9);
        v24 = v_truncsats32to16x4(v_sgt64x2(v13 ^ u128(0x8000000000000000, 0x8000000000000000), v12));
        v25 = v_truncsats32to16x4((((uint128_t)v24 << 64) | v24) ^ v7);
        v26 = v_truncsats16to8x8(((uint128_t)v25 << 64) | v25);
        if (((uint8_t)v26 & 1) != 0) {
            *(uint16_u *)(((char *)(v6)) + v15) = trunc16_256(v23);
        }
        if (((uint8_t)(v26 >> 8) & 1) != 0) {
            *(uint16_u *)(((char *)(v6)) + v15 + 2) = extract16_256(v23, 64);
        }
        v27 = xor256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v28 = v_sgt64x4(xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
        v29 = extract32_256(v_shuffle16x16(v28, v28, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v30 = v_truncsats32to16x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0) ^ v7);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v30 << 64) | v30) >> 16) & 1) != 0) {
            *(uint16_u *)(((char *)(v6)) + v15 + 4) = extract16_256(v23, 128);
        }
        v31 = v_truncsats32to16x4(extract128_256(v28, 128));
        v32 = v_truncsats32to16x4((((uint128_t)v31 << 64) | v31) ^ v7);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v32 << 64) | v32) >> 24) & 1) != 0) {
            *(uint16_u *)(((char *)(v6)) + v15 + 6) = extract16_256(v23, 192);
        }
        v33 = concat256_128(v17, v16);
        v34 = v_sub64x4(v33, v9);
        v35 = v_sgt64x2(v16 ^ u128(0x8000000000000000, 0x8000000000000000), v12);
        v36 = v_truncsats32to16x4(v35);
        v37 = zext256_128((((uint128_t)v36 << 64) | v36) ^ v7);
        v38 = v_truncsats32to16x8(v11);
        v39 = concat256_128(v38, v_truncsats32to16x8(v_shuffle64x4(v37, v37, 1, 1, 1, 1)));
        if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), 128)) & 1) != 0) {
            *(uint16_u *)(((char *)(v6)) + v15 + 8) = trunc16_256(v34);
        }
        v40 = zext256_128(v_shuffle16x8(v35, v35, 0, 1, 2, 3, 4, 5, 4, 6) ^ v7);
        v41 = concat256_128(v38, v_truncsats32to16x8(v_shuffle64x4(v40, v40, 1, 1, 1, 1)));
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
            *(uint16_u *)(((char *)(v6)) + v15 + 10) = extract16_256(v34, 64);
        }
        v42 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v33, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27)), v38);
        v43 = concat256_128(v38, v_truncsats32to16x8(xor256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), v9)));
        v44 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), 128));
        if (((uint8_t)(v44 >> 16) & 1) != 0) {
            *(uint16_u *)(((char *)(v6)) + v15 + 12) = extract16_256(v34, 128);
        }
        if (((uint8_t)(v44 >> 24) & 1) != 0) {
            *(uint16_u *)(((char *)(v6)) + v15 + 14) = extract16_256(v34, 192);
        }
        v45 = concat256_128(v19, v18);
        v46 = v_sub64x4(v45, v9);
        v47 = v_truncsats32to16x4(v_sgt64x2(v18 ^ u128(0x8000000000000000, 0x8000000000000000), v12));
        v48 = v_truncsats32to16x4((((uint128_t)v47 << 64) | v47) ^ v7);
        v49 = v_truncsats16to8x8(((uint128_t)v48 << 64) | v48);
        if (((uint8_t)(v49 >> 32) & 1) != 0) {
            *(uint16_u *)(((char *)(v6)) + v15 + 16) = trunc16_256(v46);
        }
        if (((uint8_t)(v49 >> 40) & 1) != 0) {
            *(uint16_u *)(((char *)(v6)) + v15 + 18) = extract16_256(v46, 64);
        }
        v50 = v_sgt64x4(xor256(v45, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
        v51 = extract32_256(v_shuffle16x16(v50, v50, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v52 = v_truncsats32to16x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0) ^ v7);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v52 << 64) | v52) >> 48) & 1) != 0) {
            *(uint16_u *)(((char *)(v6)) + v15 + 20) = extract16_256(v46, 128);
        }
        v53 = v_truncsats32to16x4(extract128_256(v50, 128));
        v54 = v_truncsats32to16x4((((uint128_t)v53 << 64) | v53) ^ v7);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v54 << 64) | v54) >> 56) & 1) != 0) {
            *(uint16_u *)(((char *)(v6)) + v15 + 22) = extract16_256(v46, 192);
        }
        v55 = concat256_128(v21, v20);
        v56 = v_sub64x4(v55, v9);
        v57 = v_sgt64x2(v20 ^ u128(0x8000000000000000, 0x8000000000000000), v12);
        v58 = v_truncsats32to16x4(v57);
        v59 = zext256_128((((uint128_t)v58 << 64) | v58) ^ v7);
        v60 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v59, v59, 1, 1, 1, 1)), v38);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
            *(uint16_u *)(((char *)(v6)) + v15 + 24) = trunc16_256(v56);
        }
        v61 = zext256_128(v_shuffle16x8(v57, v57, 0, 1, 2, 3, 4, 5, 4, 6) ^ v7);
        v62 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v61, v61, 1, 1, 1, 1)), v38);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v62, v62, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
            *(uint16_u *)(((char *)(v6)) + v15 + 26) = extract16_256(v56, 64);
        }
        v63 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v55, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27)), v38);
        v64 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v63, v63, 0, 2, 1, 3), v9)), v38);
        v65 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v64, v64, 0, 2, 1, 3), 128));
        if (((uint8_t)(v65 >> 48) & 1) != 0) {
            *(uint16_u *)(((char *)(v6)) + v15 + 28) = extract16_256(v56, 128);
        }
        if (((uint8_t)(v65 >> 56) & 1) != 0) {
            *(uint16_u *)(((char *)(v6)) + v15 + 30) = extract16_256(v56, 192);
        }
        v66 = v_add64x4(v22, v256(0x10, 0x10, 0x10, 0x10));
        v67 = v_add64x4(v33, v256(0x10, 0x10, 0x10, 0x10));
        v68 = v_add64x4(v45, v256(0x10, 0x10, 0x10, 0x10));
        v69 = v_add64x4(v55, v256(0x10, 0x10, 0x10, 0x10));
        v15 = v15 + 32;
        v13 = trunc128_256(v66);
        v14 = extract128_256(v66, 128);
        v16 = trunc128_256(v67);
        v17 = extract128_256(v67, 128);
        v18 = trunc128_256(v68);
        v19 = extract128_256(v68, 128);
        v20 = trunc128_256(v69);
        v21 = extract128_256(v69, 128);
    } while ((v2 + 15) >> 4 << 5 != v15);
    *(uint16_u *)&g_1471b6408 = 0;
    return;
}

int32_t sub_142216940(uint64_t a1)
{
    uint64_t v1, v2, v3, v4, v5, v8, v9, v11, v12;
    void *v6, *v10;
    int64_t v7;
    uint64_t local_28;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1471b63b8)));
    v1 = *(uint64_u *)&g_1471b63d8;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1471b63b8)));
        return (v1 & 0xffffffffffffff00) | (uint8_t)(v1 != 0);
    }
    v2 = *(uint64_u *)&g_1471b63e0;
    v3 = v1 - 1;
    *(uint64_u *)&g_1471b63d8 = v3;
    v4 = v2 - v3;
    if (v4 > *(uint64_u *)&g_1471b6410) {
        *(uint64_u *)&g_1471b6410 = v4;
    }
    v5 = *(uint64_u *)&g_1471b63f8;
    v6 = *(ptr_u *)&g_1471b63f0;
    v7 = v5 - (uint64_t)v6;
    v8 = v7 >> 3;
    if ((int64_t)v8 >= 1) {
        do {
            v9 = v8 >> 1;
            v10 = ((char *)(v6)) + (v9 << 3);
            v11 = *(uint64_u *)v10;
            v8 = v11 >= a1 ? v9 : ~v9 + v8;
            v6 = (void *)(v11 < a1 ? (uint64_t)v10 + 8 : (uint64_t)v6);
        } while ((int64_t)v8 > 0);
        v7 = v5 - (uint64_t)v6;
    }
    memmove(((char *)(v6)) + 8, v6, v7);
    v12 = *(uint16_u *)&g_1471b6408;
    *(uint64_u *)&g_1471b63f8 = v5 + 8;
    *(uint64_u *)v6 = v12 | a1;
    local_28 = *(uint64_u *)(*(uint64_u *)&g_1471b63e8 + (v12 << 3));
    if (XMemMapPhysicalPages(a1, 1, &local_28)   == 0) {
        __trap("bp");
    }
    *(uint16_u *)&g_1471b6408 = *(uint16_u *)(*(uint64_u *)&g_1471b6400 + ((uint64_t)*(uint16_u *)&g_1471b6408 << 1));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1471b63b8)));
    return (v1 & 0xffffffffffffff00) | (uint8_t)(v1 != 0);
}

void sub_142216a60(uint64_t a1)
{
    uint64_t v1, v3, v4, v6;
    void *v2, *v5, *v8;
    uint16_t v7;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1471b63b8)));
    v1 = *(uint64_u *)&g_1471b63f8;
    v2 = *(ptr_u *)&g_1471b63f0;
    *(uint64_u *)&g_1471b63d8 = *(uint64_u *)&g_1471b63d8 + 1;
    v3 = (int64_t)(v1 - (uint64_t)v2) >> 3;
    if ((int64_t)v3 >= 1) {
        do {
            v4 = v3 >> 1;
            v5 = ((char *)(v2)) + (v4 << 3);
            v6 = *(uint64_u *)v5;
            v3 = v6 >= a1 ? v4 : ~v4 + v3;
            v2 = (void *)(v6 < a1 ? (uint64_t)v5 + 8 : (uint64_t)v2);
        } while ((int64_t)v3 > 0);
    }
    v7 = *(uint64_u *)v2;
    *(uint16_u *)(*(uint64_u *)&g_1471b6400 + ((uint64_t)v7 << 1)) = *(uint16_u *)&g_1471b6408;
    *(uint16_u *)&g_1471b6408 = v7;
    v8 = ((char *)(v2)) + 8;
    memmove(v2, v8, v1 - (uint64_t)v8);
    *(uint64_u *)&g_1471b63f8 = v1 - 8;
    sub_142216b20(a1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1471b63b8))); return;
}

void sub_142216b20(uint64_t a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)&g_1471bfef8;
    if (v1 < 512) {
        v2 = v1;
    } else {
        sub_140b18dc0();
        v2 = *(uint32_u *)&g_1471bfef8;
    }
    *(uint32_u *)&g_1471bfef8 = v2 + 1;
    *(uint64_u *)(g_1471bff00 + ((uint64_t)(uint32_t)v2 << 3)) = a1;
    return;
}

void sub_142216b60(void)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_1471b63b8)));
    sub_140b18dc0();
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1471b63b8))); return;
}

void sub_142216b90(void *a1)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1471b63b8)));
    v1 = *(uint32_u *)&g_1471b7420;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1471b63b8))); return;
    }
    v2 = (void *)g_1471b6420;
    v3 = v1;
    while (*(uint64_u *)v2 != (uint64_t)a1) {
        if (v3 == 1) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1471b63b8))); return;
        }
        v2 = ((char *)(v2)) + 8;
        v3 = v3 - 1;
    }
    v4 = v1 - 1;
    *(uint32_u *)&g_1471b7420 = v4;
    *(uint64_u *)v2 = *(uint64_u *)(g_1471b6420 + ((uint64_t)v4 << 3));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1471b63b8))); return;
}

uint64_t sub_142216bf0(void)
{
    return (uint8_t)sub_140075140() == 0 ? (uint64_t)0 : 0xdc00000;
}

void sub_142216c10(struct s_142216c10_0 *a1, uint32_t a2)
{
    struct s_142216c10_32 *v1;
    uint8_t v2;
    struct s_142216c10_34 *v3, *v7;
    struct s_142216c10_38 *v4, *v6;
    struct s_142216c10_36 *v5, *v11;
    struct s_142216c10_33 *v8, *v12;
    struct s_142216c10_35 *v9, *v10;

    sub_140004b40(((struct s_140004b40_0 *)(a1)));
    v1 = (struct s_142216c10_32 *)sub_1457e5fd0(a1, a2);
    if (v1 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(a1))); return;
    }
    v2 = v1->f0x1c_8;
    v1->f0x1d_8 = v1->f0x1d_8 | 1;
    VCALL(v1, 3)(v1);
    if (v2 == 1) {
        v3 = (struct s_142216c10_34 *)a1->f0x38_64;
        if ((void *)v3 != v1) {
            v4 = (struct s_142216c10_38 *)a1->f0x40_64;
            if ((void *)v4 != v1) {
                v5 = (struct s_142216c10_36 *)v1->f0x8_64;
                *(ptr_u *)(v1->f0x10_64 + 8) = v5;
                v5->f0x10_64 = v1->f0x10_64;
                *(uint128_u *)&v1->f0x8_64 = 0;
            } else {
                a1->f0x40_64 = v4->f0x10_64;
                v1->f0x10_64 = 0;
                v6 = (struct s_142216c10_38 *)a1->f0x40_64;
                if (v6 != NULL) {
                    v6->f0x8_64 = 0;
                }
            }
        } else {
            a1->f0x38_64 = v3->f0x8_64;
            v1->f0x8_64 = 0;
            v7 = (struct s_142216c10_34 *)a1->f0x38_64;
            if (v7 != NULL) {
                v7->f0x10_64 = 0;
            } else {
                a1->f0x40_64 = 0;
            }
        }
        a1->f0x48_64 = a1->f0x48_64 - 1;
        VCALL(v1, 7)(v1);
        v1->f0x1c_8 = 3;
        ((struct class_146187af0 *)((struct class_146187af0 *)v1))->vf5();
    } else {
        v8 = (struct s_142216c10_33 *)a1->f0x50_64;
        if ((void *)v8 != v1) {
            v9 = (struct s_142216c10_35 *)a1->f0x58_64;
            if ((void *)v9 == v1) {
                a1->f0x58_64 = v9->f0x10_64;
                v1->f0x10_64 = 0;
                v10 = (struct s_142216c10_35 *)a1->f0x58_64;
                if (v10 != NULL) {
                    v10->f0x8_64 = 0;
                }
            } else {
                v11 = (struct s_142216c10_36 *)v1->f0x8_64;
                *(ptr_u *)(v1->f0x10_64 + 8) = v11;
                v11->f0x10_64 = v1->f0x10_64;
                *(uint128_u *)&v1->f0x8_64 = 0;
            }
        } else {
            a1->f0x50_64 = v8->f0x8_64;
            v1->f0x8_64 = 0;
            v12 = (struct s_142216c10_33 *)a1->f0x50_64;
            if (v12 != NULL) {
                v12->f0x10_64 = 0;
            } else {
                a1->f0x58_64 = 0;
            }
        }
        a1->f0x60_64 = a1->f0x60_64 - 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(a1))); return;
}

void sub_142216d90(struct s_142216d90_0 *a1)
{
    struct s_142216db0_0 *v1;

    v1 = (struct s_142216db0_0 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    sub_142216db0(v1, a1, 0); return;
}

void sub_142216db0(struct s_142216db0_0 *a1, struct s_142216db0_1 *a2, uint8_t a3)
{
    uint8_t v1;
    struct s_142216db0_32 *v2, *v6;
    struct s_142216db0_33 *v3, *v5;
    struct s_142216db0_34 *v4;

    sub_140004b40(((struct s_140004b40_0 *)(a1)));
    if (a1->f0x90_8 != 1 || a2->f0x0_64 != (uint64_t)a1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(a1))); return;
    }
    v1 = a2->f0x30_8;
    if ((v1 & 1) != 0 && a3 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(a1))); return;
    }
    a2->f0x30_8 = v1 | 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(a1)));
    sub_1402a1be0(a2->f0x18_64, 1);
    sub_140004b40(((struct s_140004b40_0 *)(a1)));
    v2 = (struct s_142216db0_32 *)a1->f0x68_64;
    if ((void *)v2 != a2) {
        v3 = (struct s_142216db0_33 *)a1->f0x70_64;
        if ((void *)v3 != a2) {
            v4 = (struct s_142216db0_34 *)a2->f0x20_64;
            *(ptr_u *)(a2->f0x28_64 + 32) = v4;
            v4->f0x28_64 = a2->f0x28_64;
            *(uint128_u *)&a2->f0x20_64 = 0;
        } else {
            a1->f0x70_64 = v3->f0x28_64;
            a2->f0x28_64 = 0;
            v5 = (struct s_142216db0_33 *)a1->f0x70_64;
            if (v5 != NULL) {
                v5->f0x20_64 = 0;
            }
        }
    } else {
        a1->f0x68_64 = v2->f0x20_64;
        a2->f0x20_64 = 0;
        v6 = (struct s_142216db0_32 *)a1->f0x68_64;
        if (v6 != NULL) {
            v6->f0x28_64 = 0;
        } else {
            a1->f0x70_64 = 0;
        }
    }
    a1->f0x78_64 = a1->f0x78_64 - 1;
    sub_145b32780(((void *)(a2->f0x8_64)));
    sub_1422160b0(a2->f0x8_64);
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0xffffffffffffffff;
    CloseHandle(((void *)(a2->f0x18_64)));
    a2->f0x18_64 = 0;
    a2->f0x10_32 = 2;
    sub_144d9dab0(((struct s_140004b40_0 *)(a1))); return;
}

void class_146187af0::vf4()
{
    this->f0x1c_8 = 3;
    return;
}

void sub_142216ee0(struct s_142216ee0_0 *a1)
{
    uint64_t v1, v2, v4, v5, v7, v8, v10, v11;
    struct s_142216ee0_32 *v3;
    struct s_142216ee0_33 *v6;
    struct s_142216ee0_34 *v9;
    struct s_142216ee0_35 *v12;

    sub_142216ff0(a1);
    v1 = a1->f0x78_64;
    if (v1 != 0) {
        do {
            v2 = a1->f0x68_64 + 32;
            a1->f0x68_64 = *(uint64_u *)v2;
            *(uint64_u *)v2 = 0;
            v3 = (struct s_142216ee0_32 *)a1->f0x68_64;
            *(uint64_u *)(v3 == NULL ? (uint64_t)a1 + 112 : (uint64_t)v3 + 40) = 0;
            v1 = v1 - 1;
        } while (v1 != 0);
        a1->f0x78_64 = 0;
    }
    v4 = a1->f0x60_64;
    if (v4 != 0) {
        do {
            v5 = a1->f0x50_64 + 8;
            a1->f0x50_64 = *(uint64_u *)v5;
            *(uint64_u *)v5 = 0;
            v6 = (struct s_142216ee0_33 *)a1->f0x50_64;
            *(uint64_u *)(v6 == NULL ? (uint64_t)a1 + 88 : (uint64_t)v6 + 16) = 0;
            v4 = v4 - 1;
        } while (v4 != 0);
        a1->f0x60_64 = 0;
    }
    v7 = a1->f0x48_64;
    if (v7 != 0) {
        do {
            v8 = a1->f0x38_64 + 8;
            a1->f0x38_64 = *(uint64_u *)v8;
            *(uint64_u *)v8 = 0;
            v9 = (struct s_142216ee0_34 *)a1->f0x38_64;
            *(uint64_u *)(v9 == NULL ? (uint64_t)a1 + 64 : (uint64_t)v9 + 16) = 0;
            v7 = v7 - 1;
        } while (v7 != 0);
        a1->f0x48_64 = 0;
    }
    v10 = a1->f0x30_64;
    if (v10 != 0) {
        do {
            v11 = a1->f0x20_64 + 8;
            a1->f0x20_64 = *(uint64_u *)v11;
            *(uint64_u *)v11 = 0;
            v12 = (struct s_142216ee0_35 *)a1->f0x20_64;
            *(uint64_u *)(v12 == NULL ? (uint64_t)a1 + 40 : (uint64_t)v12 + 16) = 0;
            v10 = v10 - 1;
        } while (v10 != 0);
        a1->f0x30_64 = 0;
    }
    return;
}

void sub_142216ff0(struct s_142216ff0_0 *a1)
{
    struct s_142216ff0_33 *v1, *v2;

    sub_140004b40(((struct s_140004b40_0 *)(a1)));
    if (a1->f0x90_8 != 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(a1))); return;
    }
    for (;;) {
        if (a1->f0x48_64 == 0) break;
        sub_142216c10(a1, *(uint32_u *)(a1->f0x38_64 + 24));
    }
    v1 = (struct s_142216ff0_33 *)a1->f0x68_64;
    while (v1 != NULL) {
        v1->f0x30_8 = v1->f0x30_8 | 1;
        v1 = (struct s_142216ff0_33 *)v1->f0x20_64;
    }
    sub_144daa220(((void *)(a1->f0x88_64)), 1);
    while (a1->f0x78_64 != 0) {
        v2 = (struct s_142216ff0_33 *)a1->f0x68_64;
        sub_144d9dab0(((struct s_140004b40_0 *)(a1)));
        sub_142216db0(a1, v2, 1);
        sub_140004b40(((struct s_140004b40_0 *)(a1)));
    }
    CloseHandle(((void *)(a1->f0x88_64)));
    a1->f0x90_8 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(a1))); return;
}
