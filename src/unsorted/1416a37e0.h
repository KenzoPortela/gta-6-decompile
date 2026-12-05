#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416a37e0_0 s_140001440_32
#define s_1416a37e0_32 s_1403e7e90_32
#define s_1416a3870_0 s_140544730_40

struct s_1416a3880_0 {
    uint8_t _pad_0x0[1016];
    uint32_t f0x3f8_32;
    uint32_t f0x3fc_32;
    uint8_t f0x400_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a3880_0) == 1025, "");

struct s_140001440_32;
struct s_140544730_40;
struct s_1416a3880_0;

uint64_t sub_1416a37e0(struct s_1416a37e0_0 *a1);
void sub_1416a3870(struct s_1416a3870_0 *a1);
void sub_1416a3880(struct s_1416a3880_0 *a1);

#ifdef __cplusplus
}
#endif
