#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141a4e890_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[5];
            uint8_t f0xd_8;
            uint8_t _pad_0xe[16];
            uint16_t f0x1e_16;
            uint8_t _pad_0x20[13];
            uint8_t f0x2d_8;
            uint8_t _pad_0x2e[16];
            uint16_t f0x3e_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[5];
            uint64_t f0x5_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a4e890_0) == 64, "");

struct s_141a4e890_0;

void sub_141a4e880(struct s_141a4e890_0 *a1, void *a2);
void sub_141a4e890(struct s_141a4e890_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
