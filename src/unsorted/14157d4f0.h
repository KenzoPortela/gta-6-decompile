#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14157d8a0_35 s_1400016d0_33
#define s_14157d8a0_36 s_1400b3550_1
#define s_14157d4f0_33 s_1400d0610_34
#define s_14157d4f0_35 s_1400535c0_34
#define s_14157d8a0_0 s_14157d5a0_0
#define s_14157d5a0_1 s_1400df830_33
#define s_14157d5a0_2 s_1408c98b0_36
#define s_14157d8a0_3 s_1411fc9a0_33
#define s_14157d8a0_33 s_14019cdd0_37
#define s_14157d8a0_34 s_140210fd0_1
#define s_14157d8a0_37 s_140069d60_32
#define s_1412f59d0_2 s_1412f5880_1
#define s_1412f5880_1 s_1402018a0_1
#define s_144e2ab30_2 s_140034e90_1

struct s_14157d4f0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157d4f0_0) == 24, "");
struct s_14157d4f0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157d4f0_32) == 40, "");
struct s_14157d4f0_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157d4f0_34) == 48, "");
struct s_14157d5a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[168];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157d5a0_0) == 192, "");
struct s_14157d5a0_33 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157d5a0_33) == 216, "");
struct s_14157d5a0_34 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157d5a0_34) == 7864, "");
struct s_14157d5a0_35 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[176];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[784];
    union { uint32_t f0x40c_32; float f0x40c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157d5a0_35) == 1040, "");
struct s_14157d5a0_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157d5a0_36) == 48, "");
struct s_14157d5a0_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157d5a0_37) == 48, "");
struct s_14157d5a0_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157d5a0_38) == 24, "");
struct s_14157d5a0_39 {
    uint8_t _pad_0x0[871];
    uint8_t f0x367_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157d5a0_39) == 872, "");
#define s_14157d5a0_32 class_1462e6510
#define s_14157d8a0_32 class_1462e6510

struct s_1402018a0_1;
struct s_14157d4f0_0;
struct s_14157d5a0_0;
struct s_1400df830_33;
struct s_1408c98b0_36;
struct s_14157d5a0_0;
struct s_1411fc9a0_33;
struct s_140034e90_1;

int8_t sub_14157d4f0(struct s_14157d4f0_0 *a1);
void sub_14157d5a0(struct s_14157d5a0_0 *a1, struct s_14157d5a0_1 *a2, struct s_14157d5a0_2 *a3, struct s_1412f59d0_2 *a4);
uint64_t sub_14157d8a0(struct s_14157d8a0_0 *a1, uint32_t a2, struct s_144e2ab30_2 *a3, struct s_14157d8a0_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
