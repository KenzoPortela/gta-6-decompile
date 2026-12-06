#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145849df0_32 s_14001b020_1
#define s_145849ed0_0 s_14004cb50_0
#define s_145849f80_32 s_14004cba0_33
#define s_145849f80_33 s_14001b020_1

struct s_145849f20_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145849f20_0) == 16, "");
struct s_145849f80_1 {
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145849f80_1) == 360, "");
#define s_145849ed0_2 class_146561a80

struct class_146561a80;
struct s_14004cb50_0;
#define s_145849ed0_2 class_146561a80
struct class_146561a80;
struct s_145849f20_0;
struct s_145849f80_1;

extern const uint8_t g_146561a80[];
extern const uint8_t g_146561ac0[];

uint64_t sub_145849df0(void *a1, uint64_t a2, uint32_t a3, struct class_146561a80 *a4);
uint64_t sub_145849ed0(struct s_145849ed0_0 *a1, uint64_t a2, struct s_145849ed0_2 *a3);
void sub_145849f20(struct s_145849f20_0 *a1, uint64_t a2);
void sub_145849f80(int32_t a1, struct s_145849f80_1 *a2, uint64_t a3);
struct class_146561a80 *sub_145849fc0(void);

#ifdef __cplusplus
}
#endif
