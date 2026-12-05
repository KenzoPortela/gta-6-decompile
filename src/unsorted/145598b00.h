#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145598b00_32 s_140325e70_32

struct s_145598b00_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[2];
            uint32_t f0x4_32;
            uint8_t _pad_0x8[72];
            uint16_t f0x50_16;
            uint16_t f0x52_16;
            uint16_t f0x54_16;
            uint16_t f0x56_16;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad1_0x4[76];
            uint32_t f0x50_32;
            uint32_t f0x54_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145598b00_0) == 88, "");
struct s_145598b00_33 {
    uint8_t _pad_0x0[208];
    uint16_t f0xd0_16;
    uint16_t f0xd2_16;
    uint16_t f0xd4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145598b00_33) == 214, "");
struct s_145598b00_34 {
    uint8_t _pad_0x0[214];
    uint16_t f0xd6_16;
    uint16_t f0xd8_16;
    uint16_t f0xda_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145598b00_34) == 220, "");

struct s_145598b00_0;

void sub_145598b00(struct s_145598b00_0 *a1);

#ifdef __cplusplus
}
#endif
