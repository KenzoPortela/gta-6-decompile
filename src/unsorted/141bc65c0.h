#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bc65c0_0 s_140040120_33
#define s_141bc67c0_32 s_141956d60_34
#define s_141bc67c0_33 s_140a02170_33
#define s_141bc67c0_34 s_140a02170_34
#define s_141bc6a40_0 s_1400095e0_32

struct s_141bc67c0_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bc67c0_0) == 10, "");

struct s_140040120_33;
struct s_141bc67c0_0;
struct s_1400095e0_32;

extern uint32_t g_14ab567cc;
extern uint16_t g_14ab567ea;
extern uint16_t g_14ab56802;

uint64_t sub_141bc65c0(struct s_141bc65c0_0 *a1);
uint64_t sub_141bc67c0(struct s_141bc67c0_0 *a1);
uint64_t sub_141bc6a40(struct s_141bc6a40_0 *a1);

#ifdef __cplusplus
}
#endif
