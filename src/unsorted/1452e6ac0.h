#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452e6ac0_2 s_14001b8c0_0

struct s_1452e6ac0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t f0xc_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2];
            uint16_t f0x2_16;
            uint8_t _pad1_0x4[2];
            uint16_t f0x6_16;
            uint8_t _pad1_0x8[2];
            uint16_t f0xa_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452e6ac0_0) == 13, "");

struct s_1452e6ac0_0;
struct s_14001b8c0_0;

int32_t sub_1452e6ac0(struct s_1452e6ac0_0 *a1, void *a2, struct s_1452e6ac0_2 *a3);

#ifdef __cplusplus
}
#endif
