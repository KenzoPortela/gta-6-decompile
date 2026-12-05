#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145aafa10_32 s_14001b020_1
#define s_145aafa10_33 s_1403e0260_0

struct s_145aafb20_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[20];
            uint32_t f0x14_32;
            uint8_t _pad_0x18[4];
            uint32_t f0x1c_32;
            uint8_t f0x20_8;
            uint16_t f0x21_16;
            uint8_t f0x23_8;
            uint8_t _pad_0x24[28];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[28];
            uint32_t f0x60_32;
            uint64_t f0x64_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[23];
            uint32_t f0x17_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145aafb20_0) == 108, "");

struct class_14651f500;

extern const uint8_t g_14651f500[];

uint64_t sub_145aafa10(void *a1, uint64_t a2, uint32_t a3, struct class_14651f500 *a4);

#ifdef __cplusplus
}
#endif
