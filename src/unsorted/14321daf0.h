#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14321daf0_0 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[20];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14321daf0_0) == 96, "");

struct class_1463da560;

uint64_t sub_14321daf0(struct class_1463da560 *a1);

#ifdef __cplusplus
}
#endif
