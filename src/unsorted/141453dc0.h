#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141453dc0_32 s_14000b5b0_33

struct s_141453f40_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141453f40_32) == 24, "");

extern uint32_t g_1476611ec;
extern uint64_t g_1476611f0;
extern uint32_t g_14766124c;
extern uint64_t g_147661250;
extern uint32_t g_14766125c;
extern uint8_t g_147661288[];
extern uint64_t g_147661290;

void sub_141453dc0(void);
void sub_141453f40(void);
void sub_141454b30(void);

#ifdef __cplusplus
}
#endif
