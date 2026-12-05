#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142363d20_0 s_1400016d0_33
#define s_142363d20_34 s_1400016d0_33
#define s_142363d20_36 s_1400016d0_33
#define s_142363d20_33 s_14026c2d0_33
#define s_142363d20_35 s_1404d4da0_38
#define s_142363d20_37 s_1404b7280_35

struct s_142363d20_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1696];
            uint8_t f0x6a0_8;
            uint8_t _pad_0x6a1[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1696];
            uint32_t f0x6a0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142363d20_32) == 1700, "");

struct s_1400016d0_33;

int8_t sub_142363d20(struct s_142363d20_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
