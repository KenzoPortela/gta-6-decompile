#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145032890_0 s_1400bb540_0
#define s_145032b30_0 s_1400bb540_0
#define s_145032000_0 s_140233fd0_0
#define s_145032100_0 s_140233fd0_0
#define s_145032800_0 s_140233fd0_0
#define s_145032890_32 s_140831c50_44
#define s_1450315a0_32 s_140166af0_37
#define s_1450315a0_33 s_140166af0_37
#define s_145031770_32 s_1400bb5d0_32
#define s_145032000_33 s_1401787d0_34
#define s_145032000_35 s_140be6a90_32
#define s_1450322f0_32 s_140001550_32
#define s_1450322f0_33 s_140003a10_33
#define s_1450322f0_34 s_140322b60_33
#define s_145032350_1 s_14025e1e0_0
#define s_1450324c0_33 s_140be6a90_32
#define s_145032610_1 s_14025e1e0_0
#define s_145032b50_32 s_1400bb5d0_32
#define s_145032b50_33 s_1400bb5d0_32
#define s_145033080_32 s_1400bb5d0_32
#define s_145033080_33 s_1400bb5d0_32
#define s_145033590_33 s_1400955c0_34
#define s_145033890_33 s_1400955c0_34
#define s_145033890_34 s_140166af0_37
#define s_145033890_35 s_1400955c0_34
#define s_145033890_36 s_141131f20_36
#define s_140178640_0 s_1400032a0_0

struct s_1450315a0_0 {
    uint8_t _pad_0x0[97];
    uint8_t f0x61_8;
    uint8_t _pad_0x62[14];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[368];
    uint8_t f0x1f0_8;
    uint8_t f0x1f1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450315a0_0) == 498, "");
struct s_145031770_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145031770_0) == 34, "");
struct s_145032000_32 {
    uint8_t _pad_0x0[464];
    uint32_t f0x1d0_32;
    uint32_t f0x1d4_32;
    uint8_t f0x1d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145032000_32) == 473, "");
struct s_145032000_34 {
    uint8_t _pad_0x0[464];
    uint32_t f0x1d0_32;
    uint8_t _pad_0x1d4[5];
    uint8_t f0x1d9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145032000_34) == 474, "");
struct s_145032b50_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[288];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[24];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[40];
    uint8_t f0x180_8;
    uint8_t f0x181_8;
    uint8_t f0x182_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145032b50_0) == 387, "");
struct s_145033080_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[192];
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint8_t f0xe0_8;
    uint8_t f0xe1_8;
    uint8_t f0xe2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145033080_0) == 227, "");
struct s_145033590_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145033590_0) == 32, "");
struct s_145033590_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[26];
    uint8_t f0x42_8;
    uint8_t _pad_0x43[25];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint8_t _pad_0x60[37];
    uint8_t f0x85_8;
    uint8_t _pad_0x86[5];
    uint8_t f0x8b_8;
    uint8_t _pad_0x8c[1];
    uint8_t f0x8d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145033590_32) == 142, "");
struct s_145033890_0 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145033890_0) == 40, "");
struct s_145033890_32 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145033890_32) == 81, "");
#define s_145032890_33 class_14667ad00
#define s_145032100_32 class_14667ae50
#define s_1450324c0_32 class_14667ae50

struct class_14667ae50;
struct class_14667cf40;
struct s_1400032a0_0;
struct s_1450315a0_0;
struct s_145031770_0;
struct s_140233fd0_0;
struct s_140233fd0_0;
struct s_14025e1e0_0;
struct s_14025e1e0_0;
struct s_140233fd0_0;
struct s_1400bb540_0;
struct s_1400bb540_0;
struct s_145032b50_0;
struct s_145033080_0;
struct s_145033590_0;
struct s_145033890_0;

extern const uint8_t g_146767fac[];

void sub_1450313f0(struct s_140178640_0 *a1, uint8_t a2, uint64_t a3);
void sub_145031520(void *a1, uint8_t a2);
void sub_145031540(void *a1, uint8_t a2);
void sub_1450315a0(struct s_1450315a0_0 *a1, uint8_t a2);
__regs_t sub_145031770(struct s_145031770_0 *a1, uint8_t a2);
void *sub_145031fd0(struct s_145032000_0 *a1, uint8_t a2);
void sub_145032000(struct s_145032000_0 *a1, uint8_t a2);
void sub_145032100(struct s_145032100_0 *a1, uint64_t a2);
uint128_t class_14667cf40__vf12(struct class_14667cf40 *self, void *a2, void *a3);
void *sub_1450322f0(void *a1);
uint128_t class_14667ae50__vf12(struct class_14667ae50 *self, struct s_145032350_1 *a2, void *a3);
void sub_1450324c0(void *a1, uint64_t a2);
uint128_t class_14667ae50__vf11(struct class_14667ae50 *self, struct s_145032610_1 *a2, void *a3);
uint128_t class_14667cf40__vf11(struct class_14667cf40 *self, void *a2, void *a3);
void sub_145032800(struct s_145032800_0 *a1, uint8_t a2, void *a3);
void sub_145032890(struct s_145032890_0 *a1, uint8_t a2);
void *sub_145032b30(struct s_145032b30_0 *a1);
float sub_145032b50(struct s_145032b50_0 *a1, uint8_t a2);
float sub_145033080(struct s_145033080_0 *a1, uint64_t a2);
float sub_145033590(struct s_145033590_0 *a1);
void sub_145033890(struct s_145033890_0 *a1);

#ifdef __cplusplus
}
#endif
