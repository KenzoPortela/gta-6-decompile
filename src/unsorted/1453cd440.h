#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453cd440_0 s_1412316f0_0
#define s_1453cd440_1 s_14119cf60_0

struct s_1453cd440_2 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint8_t f0x8_8;
            uint8_t f0x9_8;
            uint8_t _pad_0xa[2];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453cd440_2) == 12, "");

struct s_1412316f0_0;
struct s_14119cf60_0;
struct s_1453cd440_2;

int32_t sub_1453cd440(struct s_1453cd440_0 *a1, struct s_1453cd440_1 *a2, struct s_1453cd440_2 *a3);

#ifdef __cplusplus
}
#endif
