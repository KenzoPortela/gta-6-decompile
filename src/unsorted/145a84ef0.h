#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a84f30_0 s_140567160_44

struct s_145a84ef0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a84ef0_0) == 92, "");

struct s_145a84ef0_0;
struct s_140567160_44;

void sub_145a84ef0(struct s_145a84ef0_0 *a1, uint64_t a2);
void sub_145a84f30(struct s_145a84f30_0 *a1);

#ifdef __cplusplus
}
#endif
