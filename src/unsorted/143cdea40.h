#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143cdeaa0_32 s_1401338a0_32
#define s_143cdeaa0_34 s_1401338a0_32

struct s_143cdeaa0_33 {
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cdeaa0_33) == 408, "");
struct s_143cdeaa0_35 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cdeaa0_35) == 432, "");

void sub_143cdea40(uint32_t a1, uint8_t a2);
void sub_143cdeaa0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
