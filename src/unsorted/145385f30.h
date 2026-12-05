#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145385f30_0 s_1406ed3b0_0
#define s_145385f30_32 s_1406ed3b0_1

struct s_145385f30_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[10];
    uint16_t f0x32_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145385f30_33) == 52, "");

struct s_1406ed3b0_0;

extern uint8_t g_148528c08[];
extern uint8_t g_148528c18[];

void sub_145385f30(struct s_145385f30_0 *a1);

#ifdef __cplusplus
}
#endif
