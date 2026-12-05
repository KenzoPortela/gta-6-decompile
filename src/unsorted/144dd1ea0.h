#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144dd1ff0_0 s_140007b80_0

struct s_144dd1ea0_1 {
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64;
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dd1ea0_1) == 360, "");
#define s_144dd1ea0_0 class_14646d6d0

#define s_144dd1ea0_0 class_14646d6d0
struct class_14646d6d0;
struct s_144dd1ea0_1;
struct s_140007b80_0;

void sub_144dd1ea0(struct s_144dd1ea0_0 *a1, struct s_144dd1ea0_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5, uint8_t a6, uint32_t a7, uint8_t a8, uint64_t a9, uint64_t a10, uint32_t a11, uint64_t a12, uint64_t a13);
void *sub_144dd1fc0(void *a1, uint32_t a2);
void sub_144dd1fd0(void *a1, void *a2, void *a3, uint32_t a4);
struct s_144dd1ff0_0 *sub_144dd1ff0(struct s_144dd1ff0_0 *a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif
