#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bece70_32 s_140080e00_33

struct s_142bece70_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[24];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bece70_0) == 112, "");
#define s_142bece70_1 class_1462e6510

struct class_1462e68f0;
struct s_142bece70_0;

int32_t sub_142bece70(struct s_142bece70_0 *a1, struct class_1462e68f0 *a2);

#ifdef __cplusplus
}
#endif
