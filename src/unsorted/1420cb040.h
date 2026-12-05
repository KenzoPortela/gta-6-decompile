#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420cb040_0 s_1400df830_32
#define s_1420cb040_33 s_14003eee0_32

struct s_1420cb040_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420cb040_32) == 64, "");

struct s_1400df830_32;

int8_t sub_1420cb040(struct s_1420cb040_0 *a1);

#ifdef __cplusplus
}
#endif
