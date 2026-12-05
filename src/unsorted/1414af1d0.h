#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414af1d0_0 s_140007210_32
#define s_1414af1f0_32 s_140001550_32
#define s_1414af1f0_33 s_1404eb0f0_0
#define s_1414af1f0_34 s_140003a10_33
#define s_1414af1f0_35 s_140050480_35

struct s_1414af1f0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414af1f0_0) == 64, "");

struct s_140007210_32;
struct s_1414af1f0_0;

void sub_1414af1d0(struct s_1414af1d0_0 *a1);
void sub_1414af1f0(struct s_1414af1f0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
