#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1413ef370_1 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[220];
    uint8_t f0x114_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ef370_1) == 277, "");

struct s_1413ef370_1;

uint64_t class_14638d570__vf9(uint64_t a1, struct s_1413ef370_1 *a2);

#ifdef __cplusplus
}
#endif
