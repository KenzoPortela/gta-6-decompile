#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425f5690_32 s_14080cea0_32
#define s_1425f56b0_32 s_14080cea0_33
#define s_1425f56e0_0 s_1400715f0_33

struct s_1425f56e0_16 {
    uint8_t _pad_0x0[1944];
    uint16_t f0x798_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425f56e0_16) == 1946, "");

struct class_146546bd0;
struct s_1400715f0_33;

extern uint64_t g_14765b070;
extern uint8_t g_14765b078[];
extern uint8_t g_14765b07a;
extern uint16_t g_14765b07c;
extern uint64_t g_14765b080;
extern uint64_t g_14765b0e0;
extern uint8_t g_14765b0e8[];
extern uint16_t g_14765b0ec;

void sub_1425f55f0(void);
int8_t sub_1425f5690(void);
int8_t sub_1425f56b0(void);
struct class_146546bd0 *sub_1425f56e0(struct s_1425f56e0_0 *a1);

#ifdef __cplusplus
}
#endif
