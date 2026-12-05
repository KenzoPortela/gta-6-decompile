#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415a7ec0_0 s_1415a7e80_0
#define s_1415a7ec0_1 s_14005d3e0_1

struct s_1415a7e80_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a7e80_0) == 28, "");

struct s_1415a7e80_0;
struct s_1415a7e80_0;
struct s_14005d3e0_1;

void sub_1415a7e80(struct s_1415a7e80_0 *a1);
void sub_1415a7ec0(struct s_1415a7ec0_0 *a1, struct s_1415a7ec0_1 *a2);

#ifdef __cplusplus
}
#endif
