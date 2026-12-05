#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455165c0_33 s_14000b5b0_33
#define s_1455165c0_34 s_140001440_34
#define s_1455165c0_35 s_14000b5b0_33

struct s_1455165c0_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint8_t f0x14_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455165c0_32) == 24, "");

extern uint8_t g_149e50652[];
extern uint8_t g_149e5065a[];
extern uint8_t g_149e5065e[];
extern uint8_t g_149e5065f[];
extern uint8_t g_149e50675[];

uint64_t sub_1455165c0(void);

#ifdef __cplusplus
}
#endif
