#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143bdaec0_32 s_140606b60_34
#define s_143bdaec0_33 s_14000b5b0_33

struct s_143bdaec0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bdaec0_0) == 24, "");
struct s_143bdaec0_1 {
    uint8_t _pad_0x0[4416];
    uint32_t f0x1140_32;
    uint32_t f0x1144_32;
    uint64_t f0x1148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bdaec0_1) == 4432, "");

struct s_143bdaec0_0;
struct s_143bdaec0_1;

uint64_t sub_143bdaec0(struct s_143bdaec0_0 *a1, struct s_143bdaec0_1 *a2);

#ifdef __cplusplus
}
#endif
