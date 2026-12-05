#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f950e0_1 s_140014c20_0
#define s_144f950e0_2 s_1402150f0_33
#define s_144f950e0_32 s_140001830_35

struct s_144f950e0_3 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[152];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f950e0_3) == 168, "");
#define s_144f950e0_33 class_1462e6510

struct s_140014c20_0;
struct s_1402150f0_33;
struct s_144f950e0_3;

int8_t sub_144f950d0(int32_t a1, struct s_144f950e0_1 *a2, struct s_144f950e0_2 *a3, struct s_144f950e0_3 *a4);
int8_t sub_144f950e0(int32_t a1, struct s_144f950e0_1 *a2, struct s_144f950e0_2 *a3, struct s_144f950e0_3 *a4);

#ifdef __cplusplus
}
#endif
