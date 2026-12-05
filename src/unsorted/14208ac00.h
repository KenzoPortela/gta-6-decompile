#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14208ac00_0 s_14002cd70_0
#define s_14208ac00_32 s_14066e510_44

struct s_14208ac00_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[4];
            uint8_t f0xc_8;
            uint8_t _pad_0xd[11];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[12];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[44];
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint8_t _pad_0x60[16];
            uint32_t f0x70_32;
            uint8_t f0x74_8;
            uint8_t _pad_0x75[1];
            uint8_t f0x76_8;
            uint8_t _pad_0x77[9];
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint8_t _pad_0x88[132];
            uint32_t f0x10c_32;
            uint8_t _pad_0x110[4];
            uint8_t f0x114_8;
            uint8_t _pad_0x115[1];
            uint8_t f0x116_8;
            uint8_t _pad_0x117[2];
            uint8_t f0x119_8;
            uint8_t f0x11a_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[116];
            uint32_t f0x74_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14208ac00_1) == 283, "");
#define s_14208ac00_33 class_1462e6510

struct s_14002cd70_0;
struct s_14208ac00_1;

int32_t sub_14208ac00(struct s_14208ac00_0 *a1, struct s_14208ac00_1 *a2);

#ifdef __cplusplus
}
#endif
