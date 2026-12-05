#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142062200_36 s_1401a14c0_0
#define s_142062200_32 s_140001440_34
#define s_142062200_35 s_14004cb50_0

struct s_142062200_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142062200_33) == 16, "");
struct s_142062200_34 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142062200_34) == 96, "");
#define s_142062200_0 class_14651a0e0

struct class_14651a0e0;

int32_t sub_142062200(struct class_14651a0e0 *a1);

#ifdef __cplusplus
}
#endif
