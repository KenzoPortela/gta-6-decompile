#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14556aef0_32 s_141ffe210_0
#define s_14556aef0_0 s_140003fc0_0

struct s_14556aef0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint64_t f0x48_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
            uint8_t _pad1_0x38[8];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14556aef0_1) == 80, "");

struct s_140003fc0_0;
struct s_14556aef0_1;

void sub_14556aef0(struct s_14556aef0_0 *a1, struct s_14556aef0_1 *a2);

#ifdef __cplusplus
}
#endif
