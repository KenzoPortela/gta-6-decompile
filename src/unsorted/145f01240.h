#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145f01240_1 s_14403b6f0_38

struct s_145f01240_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f01240_0) == 92, "");
struct s_145f01240_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[60];
            uint8_t f0x44_8;
            uint8_t _pad_0x45[1];
            uint8_t f0x46_8;
            uint8_t _pad_0x47[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[70];
            uint16_t f0x46_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f01240_32) == 72, "");

struct s_145f01240_0;
struct s_14403b6f0_38;

int32_t sub_145f01240(struct s_145f01240_0 *a1, struct s_145f01240_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
