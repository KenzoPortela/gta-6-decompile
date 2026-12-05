#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c975c0_0 s_1400016d0_33

struct s_141c96c90_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint32_t f0x40_32;
            uint64_t f0x44_64;
            uint8_t f0x4c_8;
            uint8_t f0x4d_8;
            uint8_t f0x4e_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint32_t f0x48_32;
            uint16_t f0x4c_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c96c90_0) == 79, "");

struct s_141c96c90_0;
struct s_1400016d0_33;

void sub_141c96c90(struct s_141c96c90_0 *a1, struct s_141c975c0_0 *a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
