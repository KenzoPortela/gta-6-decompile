#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ab4780_0 s_141ab46f0_0

struct s_141ab46f0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint8_t _pad_0x28[4];
            uint64_t f0x2c_64;
            uint8_t f0x34_8;
            uint16_t f0x35_16;
            uint8_t f0x37_8;
            uint64_t f0x38_64;
            uint8_t _pad_0x40[2];
            uint8_t f0x42_8;
            uint8_t _pad_0x43[2];
            uint8_t f0x45_8;
            uint8_t f0x46_8;
            uint8_t _pad_0x47[9];
            uint8_t f0x50_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint64_t f0x24_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ab46f0_0) == 81, "");

struct s_141ab46f0_0;
struct s_141ab46f0_0;

extern uint8_t g_146842f50[];

struct s_141ab46f0_0 *sub_141ab46f0(struct s_141ab46f0_0 *a1, void *a2, void *a3, float a4, uint8_t a5, uint8_t a6, uint32_t a7);
struct s_141ab4780_0 *sub_141ab4780(struct s_141ab4780_0 *a1);

#ifdef __cplusplus
}
#endif
