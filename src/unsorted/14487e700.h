#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14487ec80_33 s_140090fb0_0
#define s_14487e830_35 s_140240890_32
#define s_14487e700_32 s_14487d9d0_37
#define s_14487eda0_32 s_14487d9d0_37
#define s_14487e830_34 s_14487d9d0_38
#define s_14487e700_33 s_140014c20_0
#define s_14487e740_32 s_140001550_32
#define s_14487e740_33 s_140003a10_33
#define s_14487e7d0_32 s_140036d30_32
#define s_14487e7d0_33 s_140014c20_0
#define s_14487e830_32 s_140001550_32
#define s_14487e830_37 s_140003a10_33
#define s_14487ec80_34 s_1400019e0_34
#define s_14487ec80_36 s_1417ee020_40
#define s_14487ec80_37 s_140096250_33
#define s_14487ed60_0 s_14005bce0_47
#define s_14487ed60_1 s_14005bce0_47
#define s_140a11da0_0 s_1400016d0_33

struct s_14487e830_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[60];
            uint32_t f0x3c_32;
            uint8_t _pad_0x40[8];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[104];
            uint64_t f0x68_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14487e830_33) == 116, "");
struct s_14487e830_36 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14487e830_36) == 64, "");
struct s_14487ec80_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14487ec80_0) == 88, "");
struct s_14487ec80_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[64];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[212];
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14487ec80_32) == 316, "");
struct s_14487ec80_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14487ec80_35) == 76, "");
#define s_14487eda0_0 class_146689020

struct class_146689020;
#define s_14023f610_0 class_1466857a0
struct class_1466857a0;
struct s_1400016d0_33;
struct s_1416a9910_0;
struct s_14487ec80_0;
struct s_14005bce0_47;
struct s_14005bce0_47;

extern uint64_t g_146df22b0;

uint64_t sub_14487ec80(struct s_14487ec80_0 *a1);
void sub_14487ed60(struct s_14487ed60_0 *a1, struct s_14487ed60_1 *a2);
void sub_14487ed90(struct s_1416a9910_0 *a1);

#ifdef __cplusplus
}
#endif
