#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455617e0_32 s_1400049b0_16

struct s_1455617e0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint16_t f0xc_16;
            uint8_t _pad_0xe[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455617e0_0) == 16, "");

struct s_1455617e0_0;

struct s_1455617e0_0 *sub_1455617e0(struct s_1455617e0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
