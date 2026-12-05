#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14506f020_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[192];
    uint64_t f0xc8_64;
    uint16_t f0xd0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14506f020_0) == 210, "");

struct s_14506f020_0;

uint64_t sub_14506f020(struct s_14506f020_0 *a1);

#ifdef __cplusplus
}
#endif
