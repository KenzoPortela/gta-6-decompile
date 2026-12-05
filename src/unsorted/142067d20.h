#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142067d20_32 s_140003730_35

struct s_142067d20_1 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[92];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142067d20_1) == 160, "");

struct s_142067d20_1;

int32_t sub_142067d20(uint64_t a1, struct s_142067d20_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
