#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14486ebe0_0 s_14021f800_32
#define s_14486ebe0_33 s_140146de0_35

struct s_14486ebe0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14486ebe0_32) == 72, "");

struct s_14021f800_32;

int32_t sub_14486ebe0(struct s_14486ebe0_0 *a1);

#ifdef __cplusplus
}
#endif
