#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e97100_32 s_1400095e0_32
#define s_141e97100_33 s_140061300_0
#define s_141e97100_34 s_1400095e0_32
#define s_141e97100_35 s_140061300_0
#define s_141e97100_37 s_140057970_32
#define s_141e97100_38 s_140057970_32

struct s_141e97100_36 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[36];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e97100_36) == 100, "");

extern uint32_t g_14a9e8ae4;
extern uint64_t g_14a9e8af0;
extern uint16_t g_14a9e8af8;
extern uint8_t g_14a9e8b00[];
extern uint32_t g_14a9e8b04;
extern uint64_t g_14a9e8b08;

void sub_141e97100(void);

#ifdef __cplusplus
}
#endif
