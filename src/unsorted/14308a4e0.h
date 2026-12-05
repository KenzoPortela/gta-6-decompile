#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14308a4e0_1 s_14003d350_38
#define s_14308a4e0_32 s_1400019e0_34

struct s_14308a4e0_0 {
    uint8_t _pad_0x0[2808];
    uint32_t f0xaf8_32;
    uint32_t f0xafc_32;
    uint64_t f0xb00_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14308a4e0_0) == 2824, "");

struct s_14308a4e0_0;
struct s_14003d350_38;

void sub_14308a4e0(struct s_14308a4e0_0 *a1, struct s_14308a4e0_1 *a2);

#ifdef __cplusplus
}
#endif
