#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142143320_32 s_1400076c0_35
#define s_140075fa0_3 s_140034e90_1

struct s_142143320_0 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142143320_0) == 136, "");

struct s_140034e90_1;
struct s_142143320_0;

uint64_t sub_142143320(struct s_142143320_0 *a1, struct s_140075fa0_3 *a2);

#ifdef __cplusplus
}
#endif
