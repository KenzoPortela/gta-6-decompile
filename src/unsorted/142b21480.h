#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142b21480_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[128];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b21480_32) == 137, "");
struct s_142b214b0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            uint8_t f0x90_8;
            uint8_t _pad_0x91[7];
            uint64_t f0x98_64;
            uint32_t f0xa0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[162];
            uint16_t f0xa2_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b214b0_0) == 164, "");

struct s_142b214b0_0;

void sub_142b21480(void *a1);
void sub_142b214b0(struct s_142b214b0_0 *a1);

#ifdef __cplusplus
}
#endif
