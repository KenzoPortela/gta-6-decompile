#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a8ce70_34 s_1400016d0_33
#define s_141a8cc00_32 s_140578680_32
#define s_141a8cd00_33 s_140001440_34
#define s_141a8cd00_34 s_140032130_34
#define s_141a8ce70_32 s_140578680_32
#define s_141a8ce70_33 s_140578680_32
#define s_141a8d100_32 s_140578680_32

struct s_141a8cb20_32 {
    uint8_t _pad_0x0[292];
    uint32_t f0x124_32;
    uint8_t _pad_0x128[8];
    uint16_t f0x130_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a8cb20_32) == 306, "");
struct s_141a8cd00_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[76];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[216];
    uint16_t f0x130_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a8cd00_32) == 306, "");
struct s_141a8ce70_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            uint32_t f0x90_32;
            uint8_t f0x94_8;
            uint8_t _pad_0x95[187];
            uint32_t f0x150_32;
            uint8_t f0x154_8;
            uint8_t _pad_0x155[11];
            uint32_t f0x160_32;
            uint8_t _pad_0x164[24];
            uint32_t f0x17c_32;
            uint8_t _pad_0x180[48];
            uint8_t f0x1b0_8;
            uint8_t _pad_0x1b1[543];
            uint64_t f0x3d0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[336];
            uint64_t f0x150_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a8ce70_0) == 984, "");
struct s_141a8ce70_35 {
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
    uint8_t _pad_0x310[304];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a8ce70_35) == 1096, "");
struct s_141a8ce70_36 {
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a8ce70_36) == 784, "");
#define s_141a8cb20_0 class_1465631b0
#define s_141a8cc00_0 class_1465631b0
#define s_141a8ce70_1 class_1465631b0
#define s_141a8d100_0 class_1465631b0

struct class_1465631b0;
#define s_141a8cb20_0 class_1465631b0
struct class_1465631b0;
#define s_141a8cc00_0 class_1465631b0
struct class_1465631b0;
struct s_141a8ce70_0;
#define s_141a8d100_0 class_1465631b0
struct class_1465631b0;

void sub_141a8ca60(void *a1, void *a2, uint32_t a3);
void sub_141a8cb20(struct s_141a8cb20_0 *a1, uint64_t a2);
void sub_141a8cc00(struct s_141a8cc00_0 *a1, uint128_t a2);
void sub_141a8cd00(void *a1);
void sub_141a8ce70(struct s_141a8ce70_0 *a1, struct class_1465631b0 *a2, uint8_t a3);
void sub_141a8d100(struct s_141a8d100_0 *a1, uint64_t a2, uint32_t a3, uint8_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
