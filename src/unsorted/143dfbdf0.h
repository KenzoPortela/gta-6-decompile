#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419cf1b0_1 s_14138bfe0_33

struct s_143dfbe20_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dfbe20_0) == 16, "");
struct s_143dfbe20_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dfbe20_32) == 32, "");

struct s_14138bfe0_33;
struct s_143dfbe20_0;

uint64_t sub_143dfbdf0(void *a1, uint32_t a2, struct s_1419cf1b0_1 *a3);
uint64_t sub_143dfbe20(struct s_143dfbe20_0 *a1);

#ifdef __cplusplus
}
#endif
