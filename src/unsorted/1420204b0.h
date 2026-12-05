#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420204b0_33 s_1400c9040_32
#define s_1420204b0_34 s_1400c9040_32
#define s_1420204b0_32 s_1403d5710_32
#define s_1420204b0_35 s_14001b020_1

struct s_1420204b0_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[60];
            uint32_t f0x40_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[66];
            uint8_t f0x42_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420204b0_1) == 68, "");

struct class_1464015b0;
struct s_1420204b0_1;


#ifdef __cplusplus
}
#endif
