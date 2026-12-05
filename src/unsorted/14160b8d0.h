#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14160b8d0_32 s_1400016d0_33
#define s_14160ba20_0 s_1400016d0_33
#define s_14160b8d0_0 s_140682190_0

struct s_14160b9b0_0 {
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[4];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160b9b0_0) == 252, "");

struct s_140682190_0;
struct s_14160b9b0_0;
struct s_1400016d0_33;

extern uint32_t g_14a9ae064;

void sub_14160b8d0(struct s_14160b8d0_0 *a1);
void sub_14160b9b0(struct s_14160b9b0_0 *a1, void *a2);
void sub_14160ba20(struct s_14160ba20_0 *a1);

#ifdef __cplusplus
}
#endif
