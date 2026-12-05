#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a95870_1 s_1400016d0_33
#define s_145a95870_33 s_1400019e0_34
#define s_145a95870_34 s_1400019e0_34
#define s_145a95870_35 s_1400019e0_34
#define s_145a95870_36 s_1400019e0_34
#define s_145a95870_37 s_1400019e0_34

struct s_145a95870_0 {
    uint8_t _pad_0x0[2864];
    uint32_t f0xb30_32;
    uint8_t _pad_0xb34[676];
    uint64_t f0xdd8_64;
    uint8_t _pad_0xde0[8];
    uint64_t f0xde8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a95870_0) == 3568, "");
struct s_145a95870_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[76];
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4];
            uint32_t f0x70_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a95870_32) == 116, "");

struct s_145a95870_0;
struct s_1400016d0_33;

extern const uint8_t g_146753cc0[];

uint64_t sub_145a95870(struct s_145a95870_0 *a1, struct s_145a95870_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
