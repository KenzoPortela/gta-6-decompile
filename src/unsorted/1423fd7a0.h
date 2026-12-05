#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1423fd7b0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
            uint64_t f0x18_64;
            uint16_t f0x20_16;
            uint16_t f0x22_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423fd7b0_0) == 36, "");

struct s_1423fd7b0_0;

void sub_1423fd7a0(uint64_t a1, struct s_1423fd7b0_0 *a2);
void sub_1423fd7b0(struct s_1423fd7b0_0 *a1);

#ifdef __cplusplus
}
#endif
