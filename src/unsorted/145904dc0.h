#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145904f20_0 s_145904ee0_0

struct s_145904ee0_0 {
    uint8_t _pad_0x0[3128];
    uint64_t f0xc38_64;
    uint64_t f0xc40_64;
    uint8_t _pad_0xc48[32];
    uint64_t f0xc68_64;
    uint64_t f0xc70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145904ee0_0) == 3192, "");

struct s_145904ee0_0;
struct s_145904ee0_0;

extern uint8_t g_14688e110[];

void sub_145904dc0(void);
uint64_t sub_145904ee0(struct s_145904ee0_0 *a1, uint8_t a2);
uint64_t sub_145904f20(struct s_145904f20_0 *a1);

#ifdef __cplusplus
}
#endif
