#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c2ece0_33 s_140005d90_0
#define s_143c2ece0_0 s_140007b80_0
#define s_143c2ece0_32 s_140295a80_34
#define s_143c2ece0_34 s_1400019e0_34
#define s_143c2ece0_35 s_140005d90_32
#define s_143c2ece0_37 s_1400076c0_35

struct s_143c2ece0_36 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c2ece0_36) == 136, "");

struct s_140007b80_0;

int8_t sub_143c2ece0(struct s_143c2ece0_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
