#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143eafc50_1 s_140007b80_0
#define s_143eafc50_32 s_1401aded0_32
#define s_143eafc50_35 s_140257580_34

struct s_143eafc50_33 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143eafc50_33) == 208, "");
struct s_143eafc50_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143eafc50_34) == 40, "");

struct s_140007b80_0;

void sub_143eafc50(void *a1, struct s_143eafc50_1 *a2);

#ifdef __cplusplus
}
#endif
