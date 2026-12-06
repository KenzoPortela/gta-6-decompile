#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144619f60_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144619f60_0) == 48, "");

struct s_144619f60_0;

struct s_144619f60_0 *sub_144619f20(void);
void sub_144619f50(uint64_t a1, struct s_144619f60_0 *a2);
struct s_144619f60_0 *sub_144619f60(struct s_144619f60_0 *a1);

#ifdef __cplusplus
}
#endif
