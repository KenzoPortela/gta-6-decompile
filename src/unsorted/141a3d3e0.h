#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a3d3e0_33 s_14001b020_1
#define s_141a3d550_0 s_14004cb50_0
#define s_141a3d5a0_33 s_14004cba0_33
#define s_141a3d5a0_34 s_14001b020_1
#define s_141a3d5f0_32 s_140001550_32
#define s_141a3d5f0_33 s_140003a10_33
#define s_141a3d5f0_34 s_140003fc0_33

struct s_141a3d5a0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a3d5a0_0) == 16, "");
struct s_141a3d5a0_32 {
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a3d5a0_32) == 424, "");
struct s_141a3d7c0_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a3d7c0_0) == 28, "");
#define s_141a3d550_2 class_146535880
#define s_141a3d3e0_32 class_146628a10

struct class_146535880;
struct s_14004cb50_0;
#define s_141a3d550_2 class_146535880
struct class_146535880;
struct s_141a3d5a0_0;
struct s_141a3d7c0_0;

extern const uint8_t g_146535880[];

uint64_t sub_141a3d3e0(void *a1, uint64_t a2, uint32_t a3, struct class_146535880 *a4);
uint64_t sub_141a3d550(struct s_141a3d550_0 *a1, uint64_t a2, struct s_141a3d550_2 *a3);
void sub_141a3d5a0(struct s_141a3d5a0_0 *a1, uint64_t a2);
uint64_t sub_141a3d7c0(struct s_141a3d7c0_0 *a1, float a2, float a3);

#ifdef __cplusplus
}
#endif
