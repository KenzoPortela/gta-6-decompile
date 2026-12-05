#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144e7f370_0 {
    uint8_t _pad_0x0[1144];
    uint16_t f0x478_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e7f370_0) == 1146, "");

struct s_144e7f370_0;

void sub_144e7f340(struct s_144e7f370_0 *a1, uint8_t a2, uint32_t a3);
void sub_144e7f370(struct s_144e7f370_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
