#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ed8a90_0 s_140003730_35

struct s_144ed8a50_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ed8a50_32) == 16, "");

struct s_140003730_35;

void sub_144ed8a50(uint32_t a1, uint32_t a2);
void sub_144ed8a80(struct s_144ed8a90_0 *a1, uint32_t a2);
void sub_144ed8a90(struct s_144ed8a90_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
