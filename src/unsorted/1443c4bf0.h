#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443c4bf0_0 s_140037790_32
#define s_1443c4bf0_1 s_140007b80_0

struct s_1443c4bf0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint16_t f0xc_16;
            uint8_t _pad_0xe[10];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c4bf0_32) == 32, "");

struct s_140037790_32;
struct s_140007b80_0;

void sub_1443c4bf0(struct s_1443c4bf0_0 *a1, struct s_1443c4bf0_1 *a2);

#ifdef __cplusplus
}
#endif
