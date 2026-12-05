#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b819c0_32 s_1429ce340_38
#define s_145b819c0_33 s_1400beae0_2
#define s_145b819c0_34 s_1429ce340_38
#define s_145b819c0_35 s_1400beae0_2
#define s_145b819c0_36 s_1400beae0_2
#define s_145b819c0_37 s_1400beae0_2
#define s_145b819c0_38 s_1429ce340_38

struct s_145b819c0_39 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t _pad_0x16[2];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b819c0_39) == 28, "");

extern uint32_t g_1498c4f94;
extern uint64_t g_1498c4fd0;
extern uint64_t g_1498c4fd8;
extern uint32_t g_1498cb938;

void sub_145b819c0(void);

#ifdef __cplusplus
}
#endif
