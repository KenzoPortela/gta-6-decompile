#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14212c620_0 s_14002d460_32
#define s_14212c620_32 s_140085df0_32

struct s_14212c620_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14212c620_1) == 88, "");

struct s_14002d460_32;
struct s_14212c620_1;

void sub_14212c620(struct s_14212c620_0 *a1, struct s_14212c620_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
