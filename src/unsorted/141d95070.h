#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d95070_32 {
    uint8_t _pad_0x0[24552];
    uint64_t f0x5fe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d95070_32) == 24560, "");

extern uint8_t g_149a43804[];
extern uint64_t g_149a43810;
extern uint8_t g_149a43838;
extern uint32_t g_149a43840;

void sub_141d95070(void);
void sub_141d95200(uint32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
