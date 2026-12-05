#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1415dd4f0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint8_t _pad_0x60[5];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[93];
            uint64_t f0x5d_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dd4f0_0) == 101, "");
struct s_1415dd530_0 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[19];
    uint64_t f0x24_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dd530_0) == 44, "");

struct s_1415dd4f0_0;
struct s_1415dd530_0;

int32_t sub_1415dd4f0(struct s_1415dd4f0_0 *a1);
uint128_t sub_1415dd530(struct s_1415dd530_0 *a1);

#ifdef __cplusplus
}
#endif
