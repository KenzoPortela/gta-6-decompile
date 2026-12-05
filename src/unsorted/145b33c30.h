#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b33db0_35 s_140abace0_1
#define s_145b33db0_36 s_140abace0_1
#define s_145b34040_0 s_140abace0_1
#define s_145b33db0_33 s_14001bfc0_32
#define s_145b33db0_34 s_14001bfc0_32

struct s_145b33db0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b33db0_0) == 32, "");
#define s_145b33db0_32 class_146696f80

struct s_145b33db0_0;
struct s_140abace0_1;

void sub_145b33c30(void *a1, uint64_t a2, void *a3);
uint128_t sub_145b33d80(void *a1, uint128_t a2, void *a3);
void sub_145b33db0(struct s_145b33db0_0 *a1, uint32_t a2);
int32_t sub_145b34040(struct s_145b34040_0 *a1);
uint128_t sub_145b34080(float a1, void *a2);

#ifdef __cplusplus
}
#endif
