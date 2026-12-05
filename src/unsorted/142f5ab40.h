#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f5ab40_32 s_140003730_35
#define s_142f5ab40_33 s_140003730_35

struct s_142f5ab40_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[248];
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f5ab40_0) == 316, "");

struct class_14639a458;

int8_t sub_142f5ab40(struct class_14639a458 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
