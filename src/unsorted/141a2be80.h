#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141a2bfa0_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[9];
    uint32_t f0xa_32;
    uint8_t _pad_0xe[192];
    uint16_t f0xce_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a2bfa0_32) == 208, "");

extern uint8_t g_14a184b52[];
extern uint32_t g_14a1e78c4;

void sub_141a2be80(void);
void sub_141a2bfa0(void *a1);

#ifdef __cplusplus
}
#endif
