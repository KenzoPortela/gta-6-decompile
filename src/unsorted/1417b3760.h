#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1417b3760_0 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b3760_0) == 104, "");

struct s_1417b3760_0;

extern uint64_t g_147f0a7d8;
extern uint8_t g_147f0a7e0[];

uint64_t sub_1417b3760(struct s_1417b3760_0 *a1);
uint64_t sub_1417b3780(uint32_t a1);

#ifdef __cplusplus
}
#endif
