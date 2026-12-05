#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439ddb00_32 s_14003d350_38
#define s_1439ddb00_34 s_140001440_34
#define s_1439ddb00_35 s_14131a310_37
#define s_1439ddb00_36 s_140032520_53

struct s_1439ddb00_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t f0x14_8;
    uint8_t f0x15_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439ddb00_0) == 22, "");
struct s_1439ddb00_33 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[160];
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439ddb00_33) == 176, "");

struct s_1439ddb00_0;

extern uint8_t g_14a226cd4[];

int32_t sub_1439ddb00(struct s_1439ddb00_0 *a1);

#ifdef __cplusplus
}
#endif
