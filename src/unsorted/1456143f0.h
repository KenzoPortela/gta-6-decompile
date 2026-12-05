#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456143f0_0 s_1455eaf20_0
#define s_1456143f0_2 s_140a9ef80_0

struct s_1456143f0_3 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[15];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456143f0_3) == 32, "");

struct s_1455eaf20_0;
struct s_140a9ef80_0;
struct s_1456143f0_3;

struct s_1456143f0_0 *sub_1456143f0(struct s_1456143f0_0 *a1, uint32_t a2, struct s_1456143f0_2 *a3, struct s_1456143f0_3 *a4);

#ifdef __cplusplus
}
#endif
