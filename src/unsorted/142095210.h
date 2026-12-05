#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142095210_32 s_140003ab0_36

struct s_142095210_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[1149];
            uint8_t f0x48d_8;
            uint8_t _pad_0x48e[6];
            uint32_t f0x494_32;
            uint64_t f0x498_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1165];
            uint16_t f0x48d_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142095210_0) == 1184, "");

struct s_142095210_0;

int32_t sub_142095210(struct s_142095210_0 *a1);

#ifdef __cplusplus
}
#endif
