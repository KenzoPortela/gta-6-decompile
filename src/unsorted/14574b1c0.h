#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14574b1c0_0 {
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64;
    uint64_t f0x208_64;
    uint8_t _pad_0x210[8];
    uint64_t f0x218_64;
    uint64_t f0x220_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14574b1c0_0) == 552, "");
struct s_14574b1c0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14574b1c0_32) == 16, "");

struct s_14574b1c0_0;

void sub_14574b1c0(struct s_14574b1c0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
