#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432029e0_32 s_140da58e0_33

struct s_1432029e0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[440];
            uint32_t f0x1b8_32;
            uint8_t _pad_0x1bc[9420];
            uint64_t f0x2688_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[442];
            uint8_t f0x1ba_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432029e0_0) == 9872, "");

struct s_1432029e0_0;

void sub_1432029e0(struct s_1432029e0_0 *a1, uint64_t a2, uint64_t a3, int32_t a4);

#ifdef __cplusplus
}
#endif
