#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d61200_1 s_14122a900_0

struct s_142d61200_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint8_t f0x18_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[18];
            uint16_t f0x12_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d61200_0) == 25, "");

struct s_142d61200_0;
struct s_14122a900_0;

struct s_142d61200_0 *sub_142d61200(struct s_142d61200_0 *a1, struct s_142d61200_1 *a2);

#ifdef __cplusplus
}
#endif
