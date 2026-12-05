#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141aeec50_0 s_140f984c0_0

struct s_141aeec50_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint64_t f0x40_64;
            uint8_t _pad_0x48[16];
            uint64_t f0x58_64;
            uint8_t _pad_0x60[16];
            uint32_t f0x70_32;
            uint8_t _pad_0x74[20];
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[20];
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[20];
            uint32_t f0xb8_32;
            uint8_t _pad_0xbc[20];
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[20];
            uint32_t f0xe8_32;
            uint8_t _pad_0xec[20];
            uint32_t f0x100_32;
            uint8_t _pad_0x104[20];
            uint32_t f0x118_32;
            uint8_t _pad_0x11c[20];
            uint32_t f0x130_32;
            uint8_t _pad_0x134[20];
            uint32_t f0x148_32;
            uint8_t _pad_0x14c[20];
            uint32_t f0x160_32;
            uint8_t _pad_0x164[48];
            uint32_t f0x194_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[65];
            uint8_t f0x41_8;
            uint8_t f0x42_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aeec50_1) == 408, "");

struct s_140f984c0_0;
struct s_141aeec50_1;

void sub_141aeec30(void *a1, struct s_141aeec50_1 *a2, uint8_t a3);
void sub_141aeec50(struct s_141aeec50_0 *a1, struct s_141aeec50_1 *a2);

#ifdef __cplusplus
}
#endif
