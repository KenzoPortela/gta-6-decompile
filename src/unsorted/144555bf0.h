#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144555bf0_33 s_1401bc110_34

struct s_144555bf0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[136];
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[136];
            uint64_t f0x88_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144555bf0_32) == 144, "");
#define s_144555bf0_0 class_1462e6510

#define s_144555bf0_0 class_1462e6510
struct class_1462e6510;

void sub_144555bf0(struct s_144555bf0_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
