#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141857430_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint8_t f0x18_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141857430_0) == 25, "");

struct s_141857430_0;

uint64_t sub_141857420(struct s_141857430_0 *a1, uint16_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7);
void *sub_141857430(struct s_141857430_0 *a1, uint16_t a2, void *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
