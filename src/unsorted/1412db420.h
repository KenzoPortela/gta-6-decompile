#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412db420_32 s_140001550_33
#define s_1412db420_35 s_140001550_33

struct s_1412db420_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412db420_33) == 16, "");
struct s_1412db420_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412db420_34) == 20, "");

extern uint32_t g_147129220;
extern uint64_t g_147129230;
extern uint32_t g_147129248;
extern uint64_t g_147129250;

void sub_1412db420(void);

#ifdef __cplusplus
}
#endif
