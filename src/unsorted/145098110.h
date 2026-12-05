#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145098110_0 s_141816a70_33

struct s_145098110_1 {
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint8_t f0xcc_8;
    uint8_t f0xcd_8;
    uint8_t f0xce_8;
    uint8_t f0xcf_8;
    uint8_t f0xd0_8;
    uint8_t f0xd1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145098110_1) == 210, "");

struct s_141816a70_33;
struct s_145098110_1;

int8_t sub_145098110(struct s_145098110_0 *a1, struct s_145098110_1 *a2);

#ifdef __cplusplus
}
#endif
