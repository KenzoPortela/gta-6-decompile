#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143541ce0_0 s_140280e60_34

struct s_143541ce0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[332];
            uint32_t f0x160_32;
            uint8_t _pad_0x164[4];
            uint64_t f0x168_64;
            uint64_t f0x170_64;
            uint16_t f0x178_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[371];
            uint8_t f0x173_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143541ce0_1) == 378, "");

struct s_140280e60_34;
struct s_143541ce0_1;

void sub_143541ce0(struct s_143541ce0_0 *a1, struct s_143541ce0_1 *a2);

#ifdef __cplusplus
}
#endif
