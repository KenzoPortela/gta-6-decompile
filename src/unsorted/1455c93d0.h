#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455c93d0_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455c93d0_2) == 16, "");
struct s_1455c93d0_16 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[29];
            uint8_t f0x1d_8;
            uint8_t _pad_0x1e[6];
            uint8_t f0x24_8;
            uint8_t _pad_0x25[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint16_t f0x24_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[36];
            uint32_t f0x24_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad3_0x0[36];
            uint64_t f0x24_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455c93d0_16) == 44, "");

struct s_1455c93d0_2;

uint64_t sub_1455c93d0(void *a1, void *a2, struct s_1455c93d0_2 *a3);

#ifdef __cplusplus
}
#endif
