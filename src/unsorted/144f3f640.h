#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f3f8c0_33 s_14007d080_36
#define s_144f3f960_33 s_140f5f2e0_32
#define s_144f3f960_34 s_144f3f960_32
#define s_144f3fad0_32 s_144f3f960_32
#define s_144f3fad0_33 s_144f3f960_32
#define s_144f3fad0_34 s_140f5f2e0_32
#define s_144f3fc40_33 s_14002cb00_32

struct s_144f3f640_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f3f640_0) == 24, "");
struct s_144f3f640_32 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint16_t f0x24_16;
    uint16_t f0x26_16;
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
    uint16_t f0x2c_16;
    uint16_t f0x2e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f3f640_32) == 48, "");
struct s_144f3f960_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f3f960_32) == 36, "");
struct s_144f3fc40_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f3fc40_32) == 49, "");
struct s_144f3fc40_34 {
    uint8_t _pad_0x0[2836];
    uint16_t f0xb14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f3fc40_34) == 2838, "");
#define s_144f3f8c0_32 class_14618dfd0

struct class_1465006b0;
struct class_1465009c0;
struct class_146500cd0;
struct s_144f3f640_0;

extern uint32_t g_146ba7c30;
extern uint8_t g_148fc0180[];
extern uint8_t g_148fc0190[];

int32_t sub_144f3f640(struct s_144f3f640_0 *a1);
void sub_144f3f7b0(struct class_1465006b0 *a1, uint64_t a2);
int32_t class_146500cd0__vf6(void);
void class_1465009c0__vf3(struct class_1465009c0 *self);
void *sub_144f3f960(uint32_t a1, void *a2, uint8_t a3);
void *sub_144f3fad0(void *a1);
void class_1465006b0__vf3(struct class_1465006b0 *self);

#ifdef __cplusplus
}
#endif
