#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143180e00_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[18];
            uint16_t f0x12_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143180e00_0) == 40, "");

struct s_143180e00_0;

extern uint64_t g_148007a98;

void sub_143180df0(uint64_t a1, struct s_143180e00_0 *a2);
void sub_143180e00(struct s_143180e00_0 *a1);

#ifdef __cplusplus
}
#endif
