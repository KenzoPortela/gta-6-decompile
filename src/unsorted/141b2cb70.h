#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b2cb70_33 s_14014fe30_33
#define s_141b2cfc0_0 s_14014fe30_33
#define s_141b2d050_0 s_14014fe30_33
#define s_141b2d1a0_0 s_14014fe30_33
#define s_141b2d550_0 s_1414e9810_0
#define s_141b2cb70_32 s_1400095e0_32
#define s_141b2d4e0_0 s_140003fc0_0
#define s_141b2d550_1 s_1400095e0_32
#define s_14014fe30_33 s_140054850_0

struct s_141b2d550_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[16];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[24];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b2d550_32) == 48, "");
#define s_141b2cb70_0 class_1465a8b30

struct class_1465a8b30;
struct s_140054850_0;
struct s_140054850_0;
struct s_140054850_0;
struct s_140003fc0_0;
struct s_1414e9810_0;
struct s_1400095e0_32;

int8_t sub_141b2cf30(void *a1, void *a2, int16_t a3);
void sub_141b2cfc0(struct s_141b2cfc0_0 *a1, uint8_t a2);
int32_t sub_141b2d050(struct s_141b2d050_0 *a1, int16_t a2);
void sub_141b2d1a0(struct s_141b2d1a0_0 *a1, uint32_t a2, uint32_t a3);
void sub_141b2d4e0(struct s_141b2d4e0_0 *a1, uint32_t a2);
struct s_141b2d550_0 *sub_141b2d550(struct s_141b2d550_0 *a1, struct s_141b2d550_1 *a2);

#ifdef __cplusplus
}
#endif
