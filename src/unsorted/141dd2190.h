#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141dd2190_32 s_140006c10_32

struct s_141dd2190_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint64_t f0x4_64;
            uint8_t _pad_0xc[28];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[3];
            uint8_t f0x2f_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[9];
            uint64_t f0x9_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dd2190_0) == 48, "");

struct s_141dd2190_0;

extern uint32_t g_1478b0b88;
extern uint32_t g_1478b0b8c;

struct s_141dd2190_0 *sub_141dd2190(struct s_141dd2190_0 *a1);

#ifdef __cplusplus
}
#endif
