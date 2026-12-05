#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141472550_32 s_1404a9040_32

struct s_141472550_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[68];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141472550_0) == 96, "");

struct s_141472550_0;

extern uint8_t g_14a9ee800[];
extern uint32_t g_14a9efe80;

void sub_141472500(uint32_t a1);
void sub_141472550(struct s_141472550_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
