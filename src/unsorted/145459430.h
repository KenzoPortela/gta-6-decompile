#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145459430_37 s_1440d7d10_0
#define s_145459430_32 s_140004550_1
#define s_145459430_33 s_1401338a0_32
#define s_145459430_34 s_1401338a0_32

struct s_145459430_35 {
    uint8_t _pad_0x0[1984];
    uint16_t f0x7c0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145459430_35) == 1986, "");
struct s_145459430_36 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint32_t f0xc_32;
            uint8_t f0x10_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145459430_36) == 17, "");

extern uint8_t g_1476b9260[];
extern uint8_t g_1476b9264[];

void sub_145459430(void);
uint64_t sub_145459750(void);

#ifdef __cplusplus
}
#endif
