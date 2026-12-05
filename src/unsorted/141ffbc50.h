#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ffbc50_0 s_140005a50_0
#define s_141ffbc50_32 s_140001440_32
#define s_141ffbc50_33 s_140001440_32
#define s_141ffbc50_35 s_141ffbc50_34
#define s_141ffbc50_36 s_141ffbc50_34

struct s_141ffbc50_34 {
    uint8_t _pad_0x0[3128];
    uint64_t f0xc38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ffbc50_34) == 3136, "");

struct s_140005a50_0;

int8_t sub_141ffbc50(struct s_141ffbc50_0 *a1);

#ifdef __cplusplus
}
#endif
