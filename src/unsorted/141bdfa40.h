#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bdfa40_32 s_140007b80_0

struct s_141bdfab0_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[4];
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint8_t _pad_0x30[4];
            uint32_t f0x34_32;
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[13];
            uint64_t f0xd_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bdfab0_2) == 64, "");

#define s_140daac10_0 class_146393b60
struct class_146393b60;
struct s_141bdfab0_2;

int32_t sub_141bdfa40(struct s_140daac10_0 *a1, void *a2, struct s_141bdfab0_2 *a3, void *a4);
int32_t sub_141bdfab0(struct s_140daac10_0 *a1, void *a2, struct s_141bdfab0_2 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
