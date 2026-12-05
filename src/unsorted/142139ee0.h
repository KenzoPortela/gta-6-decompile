#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142139ee0_0 s_1405a6a00_1

struct s_142139ee0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[88];
            uint64_t f0x58_64;
            uint8_t _pad_0x60[8];
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint64_t f0x70_64;
            uint8_t _pad_0x78[72];
            uint64_t f0xc0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[196];
            uint32_t f0xc4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142139ee0_32) == 200, "");

struct s_1405a6a00_1;

void sub_142139ee0(struct s_142139ee0_0 *a1);

#ifdef __cplusplus
}
#endif
