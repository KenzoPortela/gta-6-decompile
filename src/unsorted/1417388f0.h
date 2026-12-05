#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417388f0_0 s_1400016d0_33
#define s_141738a00_0 s_1400016d0_33
#define s_141738ad0_0 s_1400016d0_33
#define s_141738b50_2 s_1400016d0_33
#define s_141738a00_1 s_140754e20_0
#define s_1417388f0_32 s_141586040_34
#define s_1417388f0_33 s_140050480_35
#define s_141738b50_32 s_140536990_0
#define s_141738b50_33 s_1400019e0_34
#define s_141738b50_34 s_140127da0_36
#define s_141738b50_35 s_1400019e0_34

struct s_141738b50_36 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[2128];
    uint64_t f0x888_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141738b50_36) == 2192, "");
#define s_141738a00_32 class_1463e5de0

struct class_1465a8b10;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140754e20_0;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_1417388f0(struct s_1417388f0_0 *a1, struct s_141738a00_1 *a2);
int32_t sub_141738a00(struct s_141738a00_0 *a1, struct s_141738a00_1 *a2);
int32_t sub_141738ad0(struct s_141738ad0_0 *a1);
void sub_141738b50(struct class_1465a8b10 *a1, void *a2, struct s_141738b50_2 *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
