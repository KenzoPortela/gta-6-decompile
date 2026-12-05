#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143bfc640_0 s_140162420_0
#define s_143bfc640_32 s_1400095a0_32
#define s_143bfc640_35 s_140066dc0_40
#define s_143bfc640_36 s_140007210_32

struct s_143bfc640_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bfc640_33) == 16, "");
struct s_143bfc640_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bfc640_34) == 40, "");

struct s_140162420_0;

void sub_143bfc640(struct s_143bfc640_0 *a1);

#ifdef __cplusplus
}
#endif
