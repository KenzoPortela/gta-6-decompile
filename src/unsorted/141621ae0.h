#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141621ae0_32 s_140006410_0
#define s_1409dfd80_0 s_140107cf0_0

struct s_141621ae0_3 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[120];
            uint8_t f0x78_8;
            uint8_t _pad_0x79[2];
            uint32_t f0x7b_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint32_t f0x78_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621ae0_3) == 127, "");

struct s_140107cf0_0;
struct s_141621ae0_3;

uint64_t sub_141621ae0(struct s_1409dfd80_0 *a1, void *a2, void *a3, struct s_141621ae0_3 *a4);

#ifdef __cplusplus
}
#endif
