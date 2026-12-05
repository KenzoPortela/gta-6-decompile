#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141de4ab0_33 s_1401808c0_33

struct s_141de4ab0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141de4ab0_0) == 16, "");
struct s_141de4ab0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[96];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141de4ab0_32) == 113, "");

struct s_141de4ab0_0;

extern const v256_t g_14655cbc0;
extern uint8_t g_1498e6380[];

void sub_141de49f0(void);
void sub_141de4ab0(struct s_141de4ab0_0 *a1);

#ifdef __cplusplus
}
#endif
