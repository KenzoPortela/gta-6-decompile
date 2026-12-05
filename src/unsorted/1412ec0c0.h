#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1412ec0c0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t f0x5_8;
            uint8_t f0x6_8;
            uint8_t f0x7_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[5];
            uint16_t f0x5_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ec0c0_0) == 8, "");
struct s_1412ec0c0_1 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[76];
    uint32_t f0x6c_32;
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ec0c0_1) == 113, "");

struct s_1412ec0c0_0;
struct s_1412ec0c0_1;

uint64_t sub_1412ec0c0(struct s_1412ec0c0_0 *a1, struct s_1412ec0c0_1 *a2);

#ifdef __cplusplus
}
#endif
