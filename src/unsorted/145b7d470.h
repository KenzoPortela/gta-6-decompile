#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b7d470_32 s_1400016d0_33
#define s_145b7d470_33 s_14004a9e0_33

struct s_145b7d580_32 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[124];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b7d580_32) == 344, "");

struct class_1466ffd70;
#define s_140b07760_0 class_1462e6510
struct class_1462e6510;

int8_t sub_145b7d580(uint8_t a1, struct s_140b07760_0 *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
