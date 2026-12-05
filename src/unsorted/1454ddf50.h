#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454ddf50_2 s_1400016d0_33
#define s_1454ddf50_33 s_14039dc10_72
#define s_1454ddf50_34 s_1405906d0_36
#define s_1454ddf50_35 s_1400019e0_34
#define s_1454ddf50_36 s_14000b5b0_33
#define s_1454ddf50_37 s_1408e94d0_0
#define s_1454ddf50_38 s_140590360_32

struct s_1454ddf50_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[326];
    uint8_t f0x156_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454ddf50_1) == 343, "");
struct s_1454ddf50_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454ddf50_32) == 40, "");
#define s_1454ddf50_0 class_14653e240

#define s_1454ddf50_0 class_14653e240
struct class_14653e240;
struct s_1454ddf50_1;
struct s_1400016d0_33;

int32_t sub_1454ddf50(struct s_1454ddf50_0 *a1, struct s_1454ddf50_1 *a2, struct s_1454ddf50_2 *a3, float a4, uint32_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
