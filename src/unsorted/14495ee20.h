#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14495ee20_32 s_140d2e760_0
#define s_14495ee20_33 s_14002d460_32
#define s_14495ef00_32 s_140de1f90_32

struct s_14495ee20_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495ee20_0) == 33, "");

struct s_14495ee20_0;

extern uint64_t g_146db7418;

void sub_14495ee20(struct s_14495ee20_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4);
void sub_14495ef00(void *a1);

#ifdef __cplusplus
}
#endif
