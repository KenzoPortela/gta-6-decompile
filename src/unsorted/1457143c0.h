#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457143c0_1 s_140001830_35

struct s_1457143c0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[56];
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457143c0_0) == 89, "");

struct s_1457143c0_0;
struct s_140001830_35;

void sub_1457143c0(struct s_1457143c0_0 *a1, struct s_1457143c0_1 *a2);

#ifdef __cplusplus
}
#endif
