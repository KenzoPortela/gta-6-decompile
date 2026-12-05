#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14194e6f0_0 s_14194e550_0
#define s_14194e550_32 s_14001b020_1

struct s_14194e550_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[6];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[7];
            uint32_t f0x28_32;
            uint8_t f0x2c_8;
            uint8_t _pad_0x2d[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[44];
            uint32_t f0x2c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194e550_0) == 48, "");

struct s_14194e550_0;
struct s_14194e550_0;

int8_t sub_14194e550(struct s_14194e550_0 *a1);
void sub_14194e6d0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4);
void sub_14194e6f0(struct s_14194e6f0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
