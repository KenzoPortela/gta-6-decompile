#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418fd380_32 s_140c5ad70_32
#define s_1418fd380_33 s_14098f910_34

struct s_1418fd380_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[13];
            uint64_t f0xd_64;
            uint8_t _pad_0x15[27];
            uint64_t f0x30_64;
            uint8_t _pad_0x38[8];
            uint64_t f0x40_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[68];
            uint32_t f0x44_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fd380_0) == 72, "");

struct s_1418fd380_0;

void sub_1418fd380(struct s_1418fd380_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
