#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145529540_32 s_1400b9980_32
#define s_145529540_33 s_140b8a5d0_36

struct s_145529540_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint16_t f0x20_16;
            uint16_t f0x22_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145529540_0) == 36, "");

struct s_145529540_0;

void sub_145529540(struct s_145529540_0 *a1);

#ifdef __cplusplus
}
#endif
