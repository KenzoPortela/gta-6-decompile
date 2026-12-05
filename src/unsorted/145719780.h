#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145719780_33 s_1406d1780_2
#define s_145719780_0 s_1406d1780_3
#define s_145719780_34 s_1400560b0_39

struct s_145719780_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145719780_32) == 16, "");

struct s_1406d1780_3;

int8_t sub_145719780(struct s_145719780_0 *a1);

#ifdef __cplusplus
}
#endif
