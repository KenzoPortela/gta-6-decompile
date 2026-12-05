#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145aa0330_33 s_14002eb40_35
#define s_145aa0990_32 s_14002eb40_35
#define s_145aa0330_0 s_1437bc5b0_32
#define s_1450349c0_2 s_14002eb40_35

struct s_145aa0330_3 {
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145aa0330_3) == 60, "");
struct s_145aa0330_32 {
    uint8_t _pad_0x0[152];
    uint16_t f0x98_16;
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145aa0330_32) == 156, "");

struct class_14650ef70;
struct class_14667b950;
struct s_14002eb40_35;
struct s_1437bc5b0_32;
struct s_145aa0330_3;

void sub_145aa0330(struct s_145aa0330_0 *a1, uint64_t a2, uint64_t a3, struct s_145aa0330_3 *a4, uint64_t a5, uint8_t a6);
void *sub_145aa08d0(void *a1, uint64_t a2);
void sub_145aa0990(void *a1, void *a2, uint64_t a3, struct s_1450349c0_2 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
