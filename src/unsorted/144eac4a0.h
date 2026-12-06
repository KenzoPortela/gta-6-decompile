#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144eac4a0_2 s_14000eac0_32
#define s_144eac830_0 s_140ba3960_32
#define s_144eac510_32 s_140001550_32
#define s_144eac600_32 s_140001550_32
#define s_144eac600_34 s_140003a10_33
#define s_144eac600_35 s_140644920_35
#define s_144eac600_36 s_140003a10_33
#define s_144eac600_37 s_140003a10_33
#define s_144eac600_38 s_140003a10_33
#define s_144eac830_32 s_140001550_32
#define s_144eac830_33 s_140003a10_33
#define s_144eac830_35 s_140003a10_33
#define s_144eac830_36 s_140003a10_33
#define s_144eac830_37 s_140644b10_37
#define s_144eac830_38 s_140003a10_33
#define s_144eac830_39 s_140003a10_33
#define s_144eac830_40 s_140003a10_33
#define s_144eac830_41 s_140003a10_33
#define s_141c17f00_1 s_140003340_34

struct s_144eac600_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[96];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eac600_0) == 105, "");
struct s_144eac600_33 {
    uint8_t _pad_0x0[3988];
    uint32_t f0xf94_32;
    uint8_t _pad_0xf98[1216];
    uint32_t f0x1458_32;
    uint8_t _pad_0x145c[20];
    uint64_t f0x1470_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eac600_33) == 5240, "");
struct s_144eac830_34 {
    uint8_t _pad_0x0[3988];
    uint32_t f0xf94_32;
    uint8_t _pad_0xf98[1216];
    uint32_t f0x1458_32;
    uint8_t _pad_0x145c[20];
    uint64_t f0x1470_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eac830_34) == 5240, "");
#define s_144eac510_33 class_14655efe0

struct s_140003340_34;
struct s_14000eac0_32;
struct s_144eac600_0;
struct s_140ba3960_32;

extern const uint8_t g_146560818[];

void sub_144eac4a0(struct s_144eac830_0 *a1, struct s_141c17f00_1 *a2, struct s_144eac4a0_2 *a3, uint32_t a4);
int32_t sub_144eac4f0(uint8_t a1);
void *sub_144eac510(struct s_141c17f00_1 *a1, uint32_t a2);
uint64_t sub_144eac600(struct s_144eac600_0 *a1);
struct s_144eac830_0 *sub_144eac830(struct s_144eac830_0 *a1, void *a2, void *a3, int32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
