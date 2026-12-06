#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445d0180_35 s_140285ff0_33
#define s_1445d0140_0 s_140f5f2e0_32
#define s_1445d0180_32 s_140007210_32
#define s_1445d0180_37 s_1410e79b0_0
#define s_1445d0670_0 s_140045f20_0
#define s_1445d0670_33 s_140045f20_0
#define s_1445d0760_0 s_141c8db50_33
#define s_1445d0800_0 s_1401160a0_1
#define s_1445d0800_32 s_1401ff050_39
#define s_1445d0800_33 s_140045f20_0
#define s_1445d0800_34 s_1401ff050_39
#define s_1445d0800_35 s_140045f20_0
#define s_1445d0c70_0 s_1402bc310_32
#define s_141ab6bc0_0 s_140094bc0_1

struct s_1445d0180_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint32_t f0x54_32;
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445d0180_1) == 89, "");
struct s_1445d0180_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[184];
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445d0180_33) == 208, "");
struct s_1445d0180_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445d0180_34) == 32, "");
struct s_1445d0670_32 {
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445d0670_32) == 392, "");
#define s_1445d0180_36 class_146568df0
#define s_1445d00e0_0 class_146637640
#define s_1445d0c70_32 class_146637640

struct s_140094bc0_1;
#define s_1445d00e0_0 class_146637640
struct class_146637640;
struct s_140f5f2e0_32;
struct s_1445d0180_1;
struct s_140045f20_0;
struct s_141c8db50_33;
struct s_1401160a0_1;
struct s_1402bc310_32;

void *sub_1445d00e0(struct s_1445d00e0_0 *a1);
struct s_1445d0140_0 *sub_1445d0140(struct s_1445d0140_0 *a1);
void sub_1445d0180(void *a1, struct s_1445d0180_1 *a2, uint64_t a3, uint64_t a4);
int32_t sub_1445d0670(struct s_1445d0670_0 *a1, uint64_t a2, uint64_t a3);
uint64_t sub_1445d0740(void *a1, uint64_t a2);
void sub_1445d0760(struct s_1445d0760_0 *a1, struct s_141ab6bc0_0 *a2, uint64_t a3, uint64_t a4, uint8_t a5);
void sub_1445d0800(struct s_1445d0800_0 *a1, struct s_141ab6bc0_0 *a2, uint8_t a3);
int32_t sub_1445d0a80(uint64_t a1, int32_t a2, void *a3, uint8_t a4);
uint64_t sub_1445d0c70(struct s_1445d0c70_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
