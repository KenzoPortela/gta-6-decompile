#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14173f940_0 {
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173f940_0) == 205, "");

struct s_14173f940_0;

uint64_t sub_14173f940(struct s_14173f940_0 *a1);
uint64_t sub_14173f970(void *a1);

#ifdef __cplusplus
}
#endif
