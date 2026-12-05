#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a6f020_0 s_1400095e0_32
#define s_141a0c9a0_0 s_140214c90_1

struct s_145a6ef80_0 {
    uint8_t _pad_0x0[2188];
    uint32_t f0x88c_32;
    uint64_t f0x890_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a6ef80_0) == 2200, "");

struct s_140214c90_1;
struct s_145a6ef80_0;
struct s_1400095e0_32;

void sub_145a6ef50(uint32_t a1, void *a2);
void sub_145a6ef80(struct s_145a6ef80_0 *a1, void *a2);
struct s_141a0c9a0_0 *sub_145a6f020(struct s_145a6f020_0 *a1, struct s_141a0c9a0_0 *a2);

#ifdef __cplusplus
}
#endif
