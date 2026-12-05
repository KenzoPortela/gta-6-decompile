#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b8dcd0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint16_t f0x2_16;
            uint8_t _pad_0x4[40];
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[12];
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint64_t f0x48_64;
            uint8_t _pad_0x50[48];
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint64_t f0x88_64;
            uint8_t _pad_0x90[48];
            uint8_t f0xc0_8;
            uint8_t _pad_0xc1[3];
            uint32_t f0xc4_32;
            uint8_t f0xc8_8;
            uint8_t _pad_0xc9[43];
            uint8_t f0xf4_8;
            uint8_t f0xf5_8;
            uint8_t f0xf6_8;
            uint8_t _pad_0xf7[73];
            uint32_t f0x140_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[244];
            uint16_t f0xf4_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b8dcd0_0) == 324, "");

struct s_141b8dcd0_0;

void sub_141b8dc70(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6);
void sub_141b8dcd0(struct s_141b8dcd0_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint8_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
