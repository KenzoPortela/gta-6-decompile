#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459eb430_1 s_140050480_35
#define s_1459eb430_32 s_140003fc0_36
#define s_1459eb4d0_0 s_1400155c0_1

struct s_1459eb430_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459eb430_0) == 16, "");

struct s_1459eb430_0;
struct s_140050480_35;
struct s_1400155c0_1;

void sub_1459eb430(struct s_1459eb430_0 *a1, struct s_1459eb430_1 *a2);
void sub_1459eb480(void);
void sub_1459eb4d0(struct s_1459eb4d0_0 *a1, void *a2);
void sub_1459eb6a0(uint32_t a1);

#ifdef __cplusplus
}
#endif
