#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142c11970_32 s_1402150f0_33
#define s_142c11970_33 s_1402150f0_33
#define s_142c11970_34 s_140214c90_1

struct s_142c11970_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1];
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t _pad1_0x3[1];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c11970_1) == 8, "");

struct s_142c11970_1;

extern uint32_t g_149eddd6c;

void sub_142c11970(void *a1, struct s_142c11970_1 *a2);

#ifdef __cplusplus
}
#endif
