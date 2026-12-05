#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141966870_1 s_1401807d0_0
#define s_141966870_32 s_1400027a0_34

struct s_141966870_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141966870_0) == 40, "");

struct s_141966870_0;
struct s_1401807d0_0;

int32_t sub_141966870(struct s_141966870_0 *a1, struct s_141966870_1 *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
