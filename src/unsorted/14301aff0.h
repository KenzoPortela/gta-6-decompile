#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14301aff0_1 s_1400016d0_33
#define s_14301aff0_32 s_1408876e0_33
#define s_14301aff0_34 s_14014da20_63
#define s_14301aff0_36 s_140001440_34
#define s_14301aff0_37 s_140001440_34
#define s_14301aff0_38 s_140001440_34
#define s_14301b400_32 s_140002320_36
#define s_14301b400_33 s_1400019e0_34
#define s_14301b680_32 s_140003340_34
#define s_14301b6a0_0 s_14301b400_0
#define s_14301b710_0 s_14301b400_0
#define s_14301b710_1 s_14045dc30_0
#define s_14301b710_32 s_140001550_32
#define s_14301b710_33 s_140003a10_33
#define s_14301b710_34 s_140003fc0_33
#define s_14301b810_32 s_140002320_36
#define s_14301b810_33 s_140001440_34
#define s_1402096b0_0 s_1400016d0_33
#define s_142377c60_0 s_1400016d0_33
#define s_145750f80_2 s_1400016d0_33

struct s_14301aff0_0 {
    uint8_t _pad_0x0[15376];
    uint32_t f0x3c10_32;
    uint8_t f0x3c14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14301aff0_0) == 15381, "");
struct s_14301aff0_33 {
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14301aff0_33) == 4224, "");
struct s_14301aff0_35 {
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14301aff0_35) == 32, "");
struct s_14301b400_0 {
    uint8_t _pad_0x0[15364];
    uint32_t f0x3c04_32;
    uint32_t f0x3c08_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14301b400_0) == 15372, "");
struct s_14301b810_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14301b810_1) == 44, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14301aff0_0;
struct s_1400016d0_33;
struct s_14301b400_0;
struct s_14301b400_0;
struct s_14301b400_0;
struct s_14045dc30_0;
struct s_14301b810_1;
struct s_1400016d0_33;

int8_t sub_14301aff0(struct s_14301aff0_0 *a1, struct s_14301aff0_1 *a2);
void sub_14301b400(struct s_14301b400_0 *a1, struct s_1402096b0_0 *a2);
int32_t sub_14301b680(struct s_14301b6a0_0 *a1, uint32_t a2);
void *sub_14301b6a0(struct s_14301b6a0_0 *a1, uint32_t a2);
void sub_14301b710(struct s_14301b710_0 *a1, struct s_14301b710_1 *a2, uint32_t a3);
int32_t sub_14301b810(struct s_145750f80_2 *a1, struct s_14301b810_1 *a2, struct s_142377c60_0 *a3);

#ifdef __cplusplus
}
#endif
