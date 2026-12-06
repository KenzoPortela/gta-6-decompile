#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144619bf0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144619bf0_0) == 49, "");

struct s_144619bf0_0;

struct s_144619bf0_0 *sub_144619bb0(void);
void sub_144619be0(uint64_t a1, struct s_144619bf0_0 *a2);
struct s_144619bf0_0 *sub_144619bf0(struct s_144619bf0_0 *a1);

#ifdef __cplusplus
}
#endif
