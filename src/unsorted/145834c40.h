#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145834c40_0 s_14004cb50_0
#define s_145834cb0_32 s_14004cba0_33
#define s_145834cb0_33 s_14001b020_1

struct s_145834c90_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145834c90_0) == 16, "");
struct s_145834cb0_1 {
    uint8_t _pad_0x0[1384];
    uint64_t f0x568_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145834cb0_1) == 1392, "");
#define s_145834c40_2 class_146378490

struct class_146378490;
struct s_14004cb50_0;
#define s_145834c40_2 class_146378490
struct class_146378490;
struct s_145834c90_0;
struct s_145834cb0_1;

uint64_t sub_145834c40(struct s_145834c40_0 *a1, uint64_t a2, struct s_145834c40_2 *a3);
void sub_145834c90(struct s_145834c90_0 *a1, uint64_t a2);
void sub_145834cb0(int32_t a1, struct s_145834cb0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
