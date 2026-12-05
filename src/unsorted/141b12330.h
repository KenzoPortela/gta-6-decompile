#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b12330_32 s_1417507f0_2

struct s_141b12330_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b12330_0) == 16, "");
struct s_141b12330_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[32];
            uint32_t f0x38_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[57];
            uint8_t f0x39_8;
            uint8_t f0x3a_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b12330_1) == 60, "");

struct s_141b12330_0;
struct s_141b12330_1;

int32_t sub_141b12330(struct s_141b12330_0 *a1, struct s_141b12330_1 *a2);

#ifdef __cplusplus
}
#endif
