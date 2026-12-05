#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a7fa20_0 s_1400016d0_33
#define s_145a7f950_32 s_14026efb0_34
#define s_145a7fa20_32 s_140d5d790_36
#define s_145a7f9d0_0 s_14282fb90_0
#define s_145a7f7d0_3 s_140141810_42
#define s_145a7f7d0_32 s_140141810_42
#define s_145a7f9f0_0 s_1401457e0_32
#define s_145a7fa20_34 s_140001830_35
#define s_1450caf90_0 s_1400016d0_33
#define s_14282fb90_0 s_14001b020_1

struct s_145a7fa20_33 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a7fa20_33) == 304, "");
#define s_145a7f950_0 class_1462f76c0
#define s_145a7fa20_35 class_1463e5de0

struct class_1462f76c0;
struct s_1400016d0_33;
struct s_140141810_42;
struct s_14001b020_1;
struct s_1401457e0_32;
struct s_1400016d0_33;

extern const v256_t g_1461623e0;

uint128_t sub_145a7f9d0(struct s_145a7f9d0_0 *a1);
uint64_t sub_145a7f9f0(struct s_145a7f9f0_0 *a1, struct s_145a7fa20_0 *a2);
void *sub_145a7fa20(struct s_145a7fa20_0 *a1);

#ifdef __cplusplus
}
#endif
