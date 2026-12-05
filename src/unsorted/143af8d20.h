#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143af8d20_0 s_1400016d0_33
#define s_143af8d20_32 s_140001550_32
#define s_143af8d20_33 s_140003a10_33
#define s_143af8d20_34 s_140038eb0_34

struct s_143af8d20_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[532];
            uint8_t f0x214_8;
            uint8_t f0x215_8;
            uint8_t _pad_0x216[238];
            uint8_t f0x304_8;
            uint8_t _pad_0x305[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[532];
            uint16_t f0x214_16;
            uint8_t _pad1_0x216[238];
            uint32_t f0x304_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143af8d20_35) == 776, "");

struct s_1400016d0_33;

int32_t sub_143af8d20(struct s_143af8d20_0 *a1);

#ifdef __cplusplus
}
#endif
