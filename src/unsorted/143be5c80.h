#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143be5c80_33 s_14000bb80_34
#define s_143be5c80_34 s_1400065c0_32
#define s_143be5c80_35 s_1400095a0_32
#define s_143be5c80_36 s_140052c00_37

struct s_143be5c80_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint8_t f0xc_8;
            uint8_t _pad_0xd[19];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint16_t f0x28_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143be5c80_32) == 42, "");
#define s_143be5c80_0 class_146535670

#define s_143be5c80_0 class_146535670
struct class_146535670;

int32_t sub_143be5c80(struct s_143be5c80_0 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
