#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14346a700_0 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[389];
    uint8_t f0x1f1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14346a700_0) == 498, "");
#define s_14346a700_32 class_146413570

struct s_14346a700_0;

int8_t sub_14346a700(struct s_14346a700_0 *a1);

#ifdef __cplusplus
}
#endif
