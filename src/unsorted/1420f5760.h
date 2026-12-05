#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420f5760_2 s_1401f45a0_32
#define s_1420f5760_32 s_1417b5360_1
#define s_1420f5760_33 s_14007bb30_1
#define s_1420f5760_35 s_140088aa0_34

struct s_1420f5760_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1];
            uint32_t f0x1_32;
            uint32_t f0x5_32;
            uint8_t _pad_0x9[5];
            uint32_t f0xe_32;
            uint8_t _pad_0x12[2];
            uint32_t f0x14_32;
            uint8_t _pad_0x18[8];
            uint32_t f0x20_32;
            uint16_t f0x24_16;
            uint8_t _pad_0x26[95];
            union { uint32_t f0x85_32; float f0x85_f32; };
            uint8_t _pad_0x89[3];
            uint32_t f0x8c_32;
            uint8_t _pad_0x90[8];
            uint8_t f0x98_8;
            uint8_t _pad_0x99[3];
            uint32_t f0x9c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint8_t f0x10_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420f5760_1) == 160, "");
struct s_1420f5760_34 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[1475];
    uint32_t f0x5d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420f5760_34) == 1492, "");

struct class_146627bd0;
struct s_1420f5760_1;
struct s_1401f45a0_32;

int32_t sub_1420f5760(struct class_146627bd0 *a1, struct s_1420f5760_1 *a2, struct s_1420f5760_2 *a3);

#ifdef __cplusplus
}
#endif
