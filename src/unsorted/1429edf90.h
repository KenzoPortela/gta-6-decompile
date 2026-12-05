#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429edf90_1 s_14224b660_32

struct s_1429edf90_0 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[2];
    uint8_t f0x2a_8;
    uint8_t f0x2b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429edf90_0) == 44, "");

struct s_1429edf90_0;
struct s_14224b660_32;

int8_t sub_1429edf90(struct s_1429edf90_0 *a1, struct s_1429edf90_1 *a2);

#ifdef __cplusplus
}
#endif
