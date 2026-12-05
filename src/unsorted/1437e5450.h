#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437e5450_32 s_140275110_33
#define s_1437e5450_0 s_140c60400_32

struct s_1437e5480_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[208];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437e5480_0) == 225, "");

struct s_140c60400_32;
struct s_1437e5480_0;

extern uint8_t g_148fe6d28[];
extern uint8_t g_148fe6d68[];
extern uint8_t g_148fe6d70[];

uint64_t sub_1437e5450(struct s_1437e5450_0 *a1, uint8_t a2, uint8_t a3);
uint64_t sub_1437e5480(struct s_1437e5480_0 *a1);

#ifdef __cplusplus
}
#endif
